#include <switch.h>
#include <pthread.h>
#include <errno.h>
#include <stdlib.h>

// NVK's Rust runtime and libstdc++ share pthread TLS. Keep these values out
// of the fixed libnx TLS page and run their destructors before native exit.
#define KEY_COUNT 64
typedef struct Values {
    struct Values* next;
    Thread* thread;
    void* slots[KEY_COUNT];
} Values;
static Mutex lock;
static Values* threads;
static bool used[KEY_COUNT];
static void (*destructors[KEY_COUNT])(void*);

static Values* find_values(Thread* thread) {
    for (Values* v = threads; v; v = v->next) if (v->thread == thread) return v;
    return NULL;
}

int __wrap_pthread_key_create(pthread_key_t* key, void (*destructor)(void*)) {
    mutexLock(&lock);
    for (unsigned i = 0; i < KEY_COUNT; ++i) {
        if (used[i]) continue;
        used[i] = true;
        destructors[i] = destructor;
        *key = (pthread_key_t)i;
        mutexUnlock(&lock);
        return 0;
    }
    mutexUnlock(&lock);
    return EAGAIN;
}

int __wrap_pthread_key_delete(pthread_key_t key) {
    mutexLock(&lock);
    if ((unsigned)key >= KEY_COUNT || !used[key]) { mutexUnlock(&lock); return EINVAL; }
    used[key] = false;
    destructors[key] = NULL;
    for (Values* v = threads; v; v = v->next) v->slots[key] = NULL;
    mutexUnlock(&lock);
    return 0;
}

void* __wrap_pthread_getspecific(pthread_key_t key) {
    mutexLock(&lock);
    Values* v = find_values(threadGetSelf());
    void* value = (unsigned)key < KEY_COUNT && used[key] && v ? v->slots[key] : NULL;
    mutexUnlock(&lock);
    return value;
}

int __wrap_pthread_setspecific(pthread_key_t key, const void* value) {
    mutexLock(&lock);
    if ((unsigned)key >= KEY_COUNT || !used[key]) { mutexUnlock(&lock); return EINVAL; }
    Values* v = find_values(threadGetSelf());
    if (!v) {
        v = calloc(1, sizeof(*v));
        if (!v) { mutexUnlock(&lock); return ENOMEM; }
        v->thread = threadGetSelf();
        v->next = threads;
        threads = v;
    }
    v->slots[key] = (void*)value;
    mutexUnlock(&lock);
    return 0;
}

void __real_threadExit(void) __attribute__((noreturn));
void __wrap_threadExit(void) {
    Thread* thread = threadGetSelf();
    for (unsigned pass = 0; pass < 4; ++pass) {
        for (unsigned key = 0; key < KEY_COUNT; ++key) {
            mutexLock(&lock);
            Values* v = find_values(thread);
            void* value = v ? v->slots[key] : NULL;
            void (*destructor)(void*) = used[key] ? destructors[key] : NULL;
            if (v) v->slots[key] = NULL;
            mutexUnlock(&lock);
            if (value && destructor) destructor(value);
        }
    }
    mutexLock(&lock);
    Values** entry = &threads;
    while (*entry && (*entry)->thread != thread) entry = &(*entry)->next;
    if (*entry) { Values* old = *entry; *entry = old->next; free(old); }
    mutexUnlock(&lock);
    __real_threadExit();
}
