// Diagnostic: print the label problems fix-labels.mjs would act on, with the offending line.
import fs from "node:fs";
const dir = "B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon/build/generated/dao";
const problems = [];
for (const name of fs.readdirSync(dir)) {
  if (!/^dao_recomp\.\d+\.cpp$/.test(name)) continue;
  const text = fs.readFileSync(dir + "/" + name, "utf8");
  const lines = text.split(/\r?\n/);
  const defined = new Set();
  for (const m of text.matchAll(/^(loc_[0-9A-Fa-f]{8}):/gm)) defined.add(m[1].toLowerCase());
  let current = -1;
  for (let i = 0; i < lines.length; i++) {
    const fn = /DEFINE_REX_FUNC\(sub_([0-9A-Fa-f]{8})\)/.exec(lines[i]);
    if (fn) { current = parseInt(fn[1], 16); continue; }
    if (current < 0) continue;
    for (const m of lines[i].matchAll(/loc_([0-9A-Fa-f]{8})/g)) {
      const label = "loc_" + m[1].toLowerCase();
      if (defined.has(label)) continue;
      if (/^loc_[0-9A-Fa-f]{8}:/.test(lines[i].trim())) continue;
      const target = parseInt(m[1], 16);
      if (target > current) problems.push({ file: name, line: i + 1, function: current, address: target, text: lines[i].trim() });
    }
    const err = /ERROR: conditional branch to unknown address 0x([0-9A-Fa-f]{8})/.exec(lines[i]);
    if (err) { const target = parseInt(err[1], 16); if (target > current) problems.push({ file: name, line: i + 1, function: current, address: target, text: lines[i].trim() }); }
  }
}
console.log("problems:", problems.length);
for (const p of problems.slice(0, 25)) {
  console.log(`  ${p.file}:${p.line} in sub_${p.function.toString(16)} -> 0x${p.address.toString(16)} | ${p.text}`);
}
