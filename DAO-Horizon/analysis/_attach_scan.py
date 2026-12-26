
import os, io, datetime
from PIL import Image
root = r"C:\Users\Puff\.dsh\attachments\v1\objects"
rows = []
for dirpath, _, files in os.walk(root):
    for f in files:
        p = os.path.join(dirpath, f)
        try:
            st = os.stat(p)
            with open(p, "rb") as fh:
                head = fh.read(16)
            dims = ""
            try:
                im = Image.open(p)
                dims = f"{im.format} {im.size[0]}x{im.size[1]} {im.mode}"
            except Exception as e:
                dims = "not-image"
            rows.append((st.st_mtime, f[:12], st.st_size, dims))
        except Exception as e:
            pass
rows.sort(reverse=True)
for m, name, size, dims in rows[:25]:
    print(datetime.datetime.fromtimestamp(m).strftime("%d.%m %H:%M:%S"), name, size, dims)
