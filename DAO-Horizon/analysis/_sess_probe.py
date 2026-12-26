
import json, sys
p = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\_sess_e8d67238.jsonl"
recs = [json.loads(l) for l in open(p, encoding="utf-8") if l.strip()]
print("records", len(recs))
def walk(o, out):
    if isinstance(o, dict):
        for k, v in o.items():
            if k in ("text",) and isinstance(v, str):
                out.append(v)
            elif k in ("content",) and isinstance(v, (list, str)):
                if isinstance(v, str): out.append(v)
                else: walk(v, out)
            elif k in ("message","payload","data","parts","body"):
                walk(v, out)
    elif isinstance(o, list):
        for x in o: walk(x, out)
for i, r in enumerate(recs[:6]):
    print("=== rec", i, "keys", list(r.keys()))
    print(json.dumps(r)[:800])
