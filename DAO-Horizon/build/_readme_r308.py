# Update the RU distro README for r308: the stale "campaigns don't work" text is wrong
# (the player plays Awakening and Darkspawn Chronicles), plus what changed and what is known broken.
import io, sys, os

P = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\dist\Dragon-Age-Origins-Switch-RU-Sound\README.txt"
EN = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\dist\Dragon-Age-Origins-Switch\README.txt"

RU_OLD = """  Кода обновления здесь нет: порт перекомпилирует *дисковый* исполняемый файл,
  поэтому два дополнения, которые работают только как кампании обновлённого
  движка — Awakening и The Darkspawn Chronicles, — читаются, загружаются и
  затем объявляются повреждёнными или неизвестными, и в New Game их нет. Это
  ограничение сборки, а не файлов: тот же контент работает на консоли с
  установленным обновлением. Всё остальное не затронуто: The Stone Prisoner
  (Шейл, в Хоннлите), Warden's Keep (Пик Стража и сундук в лагере), Возвращение
  в Остагар, Доспех Кровавого Дракона, семь предметов из наборов и обе
  праздничные пачки работают.
"""

RU_NEW = """  Обе кампании обновлённого движка работают: Awakening и The Darkspawn
  Chronicles читаются, монтируются и появляются в New Game. (В сборках до r274
  они объявлялись повреждёнными и в New Game их не было; это исправлено.)
  Так же работают The Stone Prisoner (Шейл, в Хоннлите), Warden's Keep (Пик
  Стража и сундук в лагере), Возвращение в Остагар, Доспех Кровавого Дракона,
  семь предметов из наборов и обе праздничные пачки.
"""

EN_OLD = """  The code half is not. The port recompiles the *launch* executable, so two
  add-ons that only work as campaigns of the updated engine - Awakening and The
  Darkspawn Chronicles - are read, loaded and then reported as damaged or
  unknown, and they do not appear in New Game. That is a limitation of this
  build, not of the files: the same content works on a console with the update
  installed. Everything else is unaffected - The Stone Prisoner (Shale, in
  Honnleath), Warden's Keep (Soldier's Peak, with the camp storage chest),
  Return to Ostagar, Blood Dragon Armor, the seven promotional items and both
  Feastday packs all work.
"""

EN_NEW = """  Both campaigns of the updated engine work: Awakening and The Darkspawn
  Chronicles are read, mounted and appear in New Game. (Builds before r274
  reported them damaged and left them out of New Game; that is fixed.) So do
  The Stone Prisoner (Shale, in Honnleath), Warden's Keep (Soldier's Peak, with
  the camp storage chest), Return to Ostagar, Blood Dragon Armor, the seven
  promotional items and both Feastday packs.
"""

RU_ADD = """
Что нового в этой сборке (r308)
  - Геометрия: у персонажей The Darkspawn Chronicles больше не «взрываются»
    вершины, и исправлена раскладка вершин у мировых мешей — те растянутые
    треугольники поперёк экрана. Раскладка определяется на каждой отрисовке по
    самим данным, поэтому здоровые меши не трогаются.
  - Скорость: разбор вершин, который в r302 занимал почти весь кадр (vtx 874 мс
    из 1000), теперь берёт выборку в 64 вершины. 30 кадров в секунду в норме.
  - Строки Debug tools: Auto vertex layout (включён по умолчанию — это он
    исправляет меши Chronicles) и 16-bit attribute endian (выключен).
  - Строка запуска в логе печатает состояние переключателей (auto_layout=,
    half_position=, endian_8in16=, dump_vfetch=), так что по логу видно, как он
    снят.
  - В логе появились строки "vertex layout fix" (какие отрисовки исправлены) и
    "stray guest ... recovered" (потерянные обращения к памяти).

Известные проблемы
  - При смерти всего отряда экран поражения не появляется: игра продолжает идти,
    на кнопки не отзывается, выйти можно только через домашнее меню консоли.
    Причина известна — потерянное обращение к памяти при разборе стека
    интерфейса, которое порт подменяет нулём; в логе это строка
    "stray guest load ... recovered".
  - Изредка всё ещё проскакивают одиночные растянутые треугольники.
"""

EN_ADD = """
What changed in this build (r308)
  - Geometry: the companion characters in The Darkspawn Chronicles no longer
    explode, and the world meshes' vertex layout is corrected - the stretched
    triangles across the screen. The layout is decided per draw from the data
    itself, so healthy meshes are left alone.
  - Speed: the vertex scan that took almost the whole frame in r302 (vtx 874 ms
    of 1000) now samples 64 vertices. 30 fps is the normal case.
  - Debug tools rows: Auto vertex layout (on by default - it is what fixes the
    Chronicles meshes) and 16-bit attribute endian (off).
  - The launch line in the log prints the switch states (auto_layout=,
    half_position=, endian_8in16=, dump_vfetch=), so a log says how it was
    taken.
  - New log lines: "vertex layout fix" (which draws were corrected) and
    "stray guest ... recovered" (lost memory accesses).

Known problems
  - On the death of the whole party the defeat screen does not appear: the game
    keeps running and does not answer the buttons, so the only way out is the
    console's home menu. The cause is known - a lost memory access while the UI
    stack is popped, which the port substitutes with zero; in the log it is the
    line "stray guest load ... recovered".
  - Single stray triangles still flash occasionally.
"""

def patch(path, pairs, adds):
    s = io.open(path, encoding="utf-8").read()
    for old, new in pairs:
        if old not in s:
            print(f"  !! anchor not found in {os.path.basename(path)}: {old.splitlines()[0][:60]}")
            return False
        s = s.replace(old, new, 1)
    for anchor, add in adds:
        if anchor not in s:
            print(f"  !! add anchor not found: {anchor[:60]}")
            return False
        s = s.replace(anchor, anchor + add, 1)
    io.open(path, "w", encoding="utf-8", newline="\r\n").write(s)
    print(f"  patched {os.path.basename(path)}: {len(s)} bytes, {s.count(chr(10))} lines")
    return True

ok = True
ok &= patch(P, [(RU_OLD, RU_NEW)], [("  " + "и каждый файл, который игра внутри него открыла.\n", RU_ADD)])
ok &= patch(EN, [(EN_OLD, EN_NEW)], [("  it mounts, and every file the game opened inside one.\n", EN_ADD)])
print("done" if ok else "FAILED")
