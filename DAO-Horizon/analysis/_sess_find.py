
import json, re, sys, io
p, outp = sys.argv[1], sys.argv[2]
pat = re.compile(sys.argv[3], re.I)
recs = [json.loads(l) for l in open(p, encoding="utf-8") if l.strip()]
buf = io.StringIO()
buf.write("records %d\n" % len(recs))
def texts(o, out):
    if isinstance(o, dict):
        for k, v in o.items():
            if k == "text" and isinstance(v, str): out.append(v)
            elif isinstance(v, (dict, list)): texts(v, out)
    elif isinstance(o, list):
        for x in o: texts(x, out)
    return out
def roles(o):
    rs = []
    if isinstance(o, dict):
        r = o.get("role")
        if isinstance(r, str): rs.append(r)
        for v in o.values():
            if isinstance(v, (dict, list)): rs.extend(roles(v))
    elif isinstance(o, list):
        for x in o: rs.extend(roles(x))
    return rs
for i, rec in enumerate(recs):
    data = rec.get("data") or rec
    if rec.get("type") == "system/message": continue
    joined = "\n".join(texts(data, []))
    if not pat.search(joined): continue
    rs = set(roles(data))
    buf.write("--- rec %d type=%s seq=%s roles=%s\n" % (i, rec.get("type"), rec.get("seq"), sorted(rs)))
    buf.write(joined[:1500].replace("\n", " | ") + "\n")
open(outp, "w", encoding="utf-8").write(buf.getvalue())
print("wrote", outp)
