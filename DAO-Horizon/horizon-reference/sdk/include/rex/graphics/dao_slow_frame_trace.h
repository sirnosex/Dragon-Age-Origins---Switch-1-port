#pragma once
#include <cstdint>

#if defined(__SWITCH__)
extern "C" {
bool RexSwitchDaoSlowTraceEnabled();
void RexSwitchPerfHitch(uint64_t start, uint64_t end);
// A zero return means no wait was recorded. Object IDs are stable for the lifetime of a runtime object.
uint64_t RexSwitchDaoWaitBegin(const void* object, uint32_t guest_lr);
void RexSwitchDaoWaitEnd(uint64_t start, const void* object, uint32_t result);
// dao_wait_profile: per call site, the count and the total time of every guest wait, zero-timeout polls kept
// apart from blocking waits. Begin returns a tick when the profile is on, else 0; End then records the wait.
uint64_t RexSwitchWaitProfileBegin();
// r99: object is the waited-on object (for identification) and found_signalled is true when a zero-timeout
// poll returned success, i.e. the object was already signalled and a fast path would have avoided the wait.
void RexSwitchWaitProfileEnd(uint64_t begin, uint32_t guest_lr, bool poll, const void* object,
                             bool found_signalled);
void RexSwitchDaoGuestSignal(const void* object, const char* operation);
// The same, with the guest-side identity of the signalled object: the address of its guest dispatch
// header and its guest kernel handle. The report can otherwise only name a host pointer, and the
// guest handle is what the guest code itself uses to signal the object.
void RexSwitchDaoGuestSignalEx(const void* object, uint32_t guest_ptr, uint32_t handle,
                                const char* operation);
void RexSwitchDaoFileRead(uint64_t start, uint64_t end, uint64_t offset,
                          uint32_t requested, uint32_t actual, uint32_t status, const char* name);
}
#endif
