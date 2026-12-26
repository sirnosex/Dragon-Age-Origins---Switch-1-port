// fix-branches.mjs - rewrite the recompiler's REX_FATAL for conditional branches the analysis called unknown.
// If the target's label is in the same unit, it should have been a goto. If it is not, the target is a function in
// another partition, and the recompiler's own model for a resolved conditional tail branch (call, then return) is
// the right shape.
import fs from "node:fs";
const dir = "B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon/build/generated/dao";
let files = 0, gotos = 0, calls = 0;
for (const name of fs.readdirSync(dir)) {
  if (!/^dao_recomp\.\d+\.cpp$/.test(name)) continue;
  const p = dir + "/" + name;
  const text = fs.readFileSync(p, "utf8");
  if (!text.includes("Unresolved branch")) continue;
  const labels = new Set([...text.matchAll(/^(loc_[0-9A-Fa-f]{8}):/gm)].map((m) => m[1].toLowerCase()));
  const out = text.replace(/(if \(([^)]*)\) )REX_FATAL\("Unresolved branch from 0x[0-9A-Fa-f]+ to 0x([0-9A-Fa-f]+)"\);/g, (whole, prefix, cond, target) => {
    if (labels.has("loc_" + target.toLowerCase())) { gotos++; return prefix + "goto loc_" + target + ";"; }
    calls++;
    return prefix + "{ sub_" + target.toUpperCase() + "(ctx, base); return; }";
  });
  fs.writeFileSync(p, out);
  files++;
}
console.log("files rewritten:", files, "| gotos:", gotos, "| cross-unit tail calls:", calls);
