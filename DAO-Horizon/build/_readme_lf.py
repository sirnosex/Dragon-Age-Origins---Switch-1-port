# Restore the original LF-only line endings (the READMEs shipped with LF, not CRLF),
# keeping the UTF-8 BOM.
import io
for p in [
    r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\dist\Dragon-Age-Origins-Switch-RU-Sound\README.txt",
    r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\dist\Dragon-Age-Origins-Switch\README.txt",
]:
    raw = open(p, "rb").read()
    bom = raw.startswith(b"\xef\xbb\xbf")
    body = raw[3:] if bom else raw
    body = body.replace(b"\r\n", b"\n")
    open(p, "wb").write((b"\xef\xbb\xbf" if bom else b"") + body)
    n_crlf = body.count(b"\r\n")
    print(f"{p.split(chr(92))[-2]}: {len(body)} bytes, {body.count(chr(10).encode())} lines, CRLF={n_crlf}, BOM={bom}")
