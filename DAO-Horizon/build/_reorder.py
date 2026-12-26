import re
from pathlib import Path
p = Path(r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\build-manifest.md")
text = p.read_text(encoding="utf-8")
# cut the 2.4 and 2.5 blocks out and re-insert them after section 2.3
m24 = text.index("### 2.4 The canonical SDK tree")
m26 = text.index("### 2.1 The two trees")
block = text[m24:m26]
text = text[:m24] + text[m26:]
anchor = text.index("## 3. Safety net on every build")
text = text[:anchor] + block + text[anchor:]
p.write_text(text, encoding="utf-8", newline="\n")
print("reordered")
