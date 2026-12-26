// Probe: what the fixpoint gate should be seeing in the generated tree.
import fs from "node:fs";

const generated = "B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon/build/generated/dao";

const out = [];
for (const name of fs.readdirSync(generated)) {
  if (!/^dao_recomp\.\d+\.cpp$/.test(name)) continue;
  const lines = fs.readFileSync(generated + "/" + name, "utf8").split(/\r?\n/);
  let current = -1;
  for (const line of lines) {
    const fn = /DEFINE_REX_FUNC\(sub_([0-9A-Fa-f]{8})\)/.exec(line);
    if (fn) {
      current = parseInt(fn[1], 16);
      continue;
    }
    const fatal = /REX_FATAL\("([^"]*)"\)/.exec(line);
    if (!fatal) continue;
    const tgt = /0x([0-9A-Fa-f]{8})\s*$/.exec(fatal[1]);
    out.push({
      file: name,
      function: "0x" + current.toString(16),
      target: tgt ? tgt[1] : "?",
      kind: /Unresolved call/.test(fatal[1]) ? "call" : "branch",
      message: fatal[1],
    });
  }
}

console.log("REX_FATAL sites:", out.length);
for (const h of out) console.log(`  ${h.file} ${h.function} -> 0x${h.target}  [${h.kind}] ${h.message}`);
