import fs from "node:fs";
const dir = "B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon" + "/build/generated/dao";
let undefinedUses = 0, files = 0;
const undef = new Map();
for (const f of fs.readdirSync(dir)) {
  if (!/^dao_recomp\.\d+\.cpp$/.test(f)) continue;
  const t = fs.readFileSync(dir + "/" + f, "utf8");
  const def = new Set([...t.matchAll(/^(loc_[0-9A-Fa-f]{8}):/gm)].map((m) => m[1].toLowerCase()));
  const used = new Set([...t.matchAll(/goto (loc_[0-9A-Fa-f]{8})/g)].map((m) => m[1].toLowerCase()));
  let n = 0;
  for (const u of used) if (!def.has(u)) { n++; undef.set(u, (undef.get(u) || 0) + 1); }
  if (n) { undefinedUses += n; files++; }
}
console.log("files with undefined labels:", files, "| undefined label uses:", undefinedUses);
if (undef.size) console.log("missing:", [...undef.keys()].slice(0, 10).join(" "));
