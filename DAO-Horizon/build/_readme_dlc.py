# The distro now carries the add-ons, so the DLC section must say so (both languages, both files).
import os

FILES = [
    r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\dist\Dragon-Age-Origins-Switch-RU-Sound\README.txt",
    r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\dist\Dragon-Age-Origins-Switch\README.txt",
]

RU_ANCHOR = "  дополнения для 360, а не .dazip от PC.\n"
RU_ADD = """  Восемь дополнений уже лежат в комплекте по этому пути: The Stone Prisoner,
  Warden's Keep, Возвращение в Остагар, The Darkspawn Chronicles, Awakening,
  Доспех Кровавого Дракона и обе праздничные пачки. Это те же пакеты, что и на
  консоли (имена — 42 hex-знака), ничего распаковывать не нужно.
"""

EN_ANCHOR = "  the 360 add-ons, not the PC .dazip files - no conversion needed.\n"
EN_ADD = """  Eight add-ons already ship in that place: The Stone Prisoner, Warden's Keep,
  Return to Ostagar, The Darkspawn Chronicles, Awakening, Blood Dragon Armor and
  both Feastday packs. They are the console's own packages (names of 42 hex
  characters) and nothing needs unpacking.
"""

for p in FILES:
    raw = open(p, "rb").read()
    bom = raw.startswith(b"\xef\xbb\xbf")
    s = (raw[3:] if bom else raw).decode("utf-8")
    notes = []
    if "Восемь дополнений уже лежат" not in s and RU_ANCHOR in s:
        s = s.replace(RU_ANCHOR, RU_ANCHOR + RU_ADD, 1); notes.append("RU")
    if "Eight add-ons already ship" not in s and EN_ANCHOR in s:
        s = s.replace(EN_ANCHOR, EN_ANCHOR + EN_ADD, 1); notes.append("EN")
    open(p, "wb").write((b"\xef\xbb\xbf" if bom else b"") + s.encode("utf-8"))
    print(f"  {os.path.basename(os.path.dirname(p))}: added {', '.join(notes) or 'nothing'} "
          f"({len(s)} chars, {s.count(chr(10))} lines)")
