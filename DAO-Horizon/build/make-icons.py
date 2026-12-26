import os
from PIL import Image

src = "C:/Users/Work/.dsh/attachments/v1/objects/22/22b31379c292c82a00f404dd77b1afbfb47649940620e7ddc0e346ca48da9649"
out = "DAO-Horizon/sd/switch/dao-horizon/forwarder"
os.makedirs(out, exist_ok=True)

im = Image.open(src).convert("RGB")
print("source:", im.size)
for size, name in ((256, "icon_AmericanEnglish.jpg"), (256, "icon_Japanese.jpg"), (128, "icon_small.jpg")):
    im.resize((size, size), Image.LANCZOS).save(os.path.join(out, name), "JPEG", quality=95, optimize=True)
    print("wrote", name, size, os.path.getsize(os.path.join(out, name)), "bytes")
