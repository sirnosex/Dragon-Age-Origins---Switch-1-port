// declare-fatals.mjs - take the branch targets the recompiler still marks unresolved and declare them, so the
// analysis resolves them itself and no generated-code rewriting is needed.
import fs from "node:fs";
const root = "B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon";
const dir = root + "/build/generated/dao";
const targets = new Set();
for (const f of fs.readdirSync(dir)) {
  if (!/^dao_recomp\.\d+\.cpp$/.test(f)) continue;
  const t = fs.readFileSync(dir + "/" + f, "utf8");
  for (const m of t.matchAll(/REX_FATAL\("Unresolved branch from 0x[0-9A-Fa-f]+ to 0x([0-9A-Fa-f]+)"\)/g)) targets.add(m[1].toUpperCase());
}
const p = root + "/build/dao-overrides.toml";
let ov = fs.readFileSync(p, "utf8");
const add = [...targets].filter((x) => !ov.toLowerCase().includes('"0x' + x.toLowerCase() + '"'));
if (add.length) {
  ov = ov.replace("[functions]", "[functions]\n# r232: branch targets the analysis still marks unresolved\n" + add.map((a) => '"0x' + a + '" = {}').join("\n"));
  fs.writeFileSync(p, ov);
}
console.log("unresolved targets found:", targets.size, "| newly declared:", add.length, add.join(", "));
