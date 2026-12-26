# r312 status: death screen fixed (r310/r311), vertex explosions fixed (r312), damage numbers open.
# Rewrite the "Known problems" block in both READMEs, both languages.
import os

FILES = [
    r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\dist\Dragon-Age-Origins-Switch-RU-Sound\README.txt",
    r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\dist\Dragon-Age-Origins-Switch\README.txt",
]

RU_OLD = """Известные проблемы
  - При смерти всего отряда экран поражения не появляется: игра продолжает идти,
    на кнопки не отзывается, выйти можно только через домашнее меню консоли.
    Причина известна — потерянное обращение к памяти при разборе стека
    интерфейса, которое порт подменяет нулём; в логе это строка
    "stray guest load ... recovered".
  - Изредка всё ещё проскакивают одиночные растянутые треугольники.
"""

RU_NEW = """Исправлено в r310-r312
  - Экран поражения: при смерти всего отряда меню появляется, можно загрузиться
    или выйти в главное меню. Причина была в маленьких переходных функциях,
    которые игра вызывает только через указатель из таблицы: анализатор не
    считал их функциями, и вызов молча ничего не делал. 18 таких записей
    объявлены разом (r310), плюс запись главного меню (r311).
  - Растянутые треугольники и «вспышки» геометрии — в том числе у обычных
    врагов в основной игре: причина была в порядке байт 16-битных атрибутов
    вершин (позиция из четырёх half-float приходила как y,x,w,z). Теперь
    порядок исправляется при копировании вершин, по каждому атрибуту (r312).

Известные проблемы
  - Числа урона над персонажем накапливаются и не исчезают.
  - Строка "Call to invalid or unregistered function" в логе означает, что игра
    вызвала функцию, которой в порте нет: напишите, какой адрес, — это лечится
    объявлением, и проверяется двумя счётчиками (REX_FATAL и fixpoint).
"""

EN_OLD = """Known problems
  - On the death of the whole party the defeat screen does not appear: the game
    keeps running and does not answer the buttons, so the only way out is the
    console's home menu. The cause is known - a lost memory access while the UI
    stack is popped, which the port substitutes with zero; in the log it is the
    line "stray guest load ... recovered".
  - Single stray triangles still flash occasionally.
"""

EN_NEW = """Fixed in r310-r312
  - The defeat screen: on the death of the whole party the menu appears and you
    can load or quit to the main menu. The cause was the small dispatch stubs
    the game calls only through a table pointer: the analyzer never took them for
    functions, so the call silently did nothing. 18 of them were declared at once
    (r310), plus the main menu's own entry (r311).
  - Stretched triangles and geometry flashes - including the ordinary enemies in
    the main game: the cause was the byte order of 16-bit vertex attributes (a
    four-half position arriving as y,x,w,z). It is corrected while the vertices
    are copied, per attribute (r312).

Known problems
  - Damage numbers above the character pile up and never fade.
  - A "Call to invalid or unregistered function" line in the log means the game
    called a function the port does not have: report the address, it is fixed by
    declaring it, and checked by two counters (REX_FATAL and the fixpoint).
"""

for p in FILES:
    raw = open(p, "rb").read()
    bom = raw.startswith(b"\xef\xbb\xbf")
    s = (raw[3:] if bom else raw).decode("utf-8")
    notes = []
    if RU_OLD in s:
        s = s.replace(RU_OLD, RU_NEW, 1); notes.append("RU")
    if EN_OLD in s:
        s = s.replace(EN_OLD, EN_NEW, 1); notes.append("EN")
    open(p, "wb").write((b"\xef\xbb\xbf" if bom else b"") + s.encode("utf-8"))
    print(f"  {os.path.basename(os.path.dirname(p))}: rewrote {', '.join(notes) or 'nothing'} "
          f"({s.count(chr(10))} lines)")
