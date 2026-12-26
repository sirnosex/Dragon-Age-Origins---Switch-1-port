// fix-labels.mjs - make every translation unit self-consistent before compiling anything.
//
// Compiling to discover "label used but not defined" costs a full rebuild per round. The generated units are plain
// text: a unit defines the labels it emits (lines "loc_X:") and uses the ones its branches need ("goto loc_X;").
// Any use without a definition in the same file means the function the use belongs to was emitted without the code
// its own branch points at - the updated image's boundaries. Pin that function's end past the label, regenerate,
// and repeat until no unit is missing a label. Then build once.
import fs from "node:fs";
import { execFileSync } from "node:child_process";

const root = "B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon";
const rexglue = root + "/horizon-reference/sdk/out/win-amd64/rexglue.exe";
const generated = root + "/build/generated/dao";
const manifest = root + "/build/dao-manifest.toml";
const overrides = root + "/build/dao-overrides.toml";

const codegen = () => {
  try { execFileSync(rexglue, ["codegen", manifest], { stdio: ["ignore", "pipe", "pipe"], maxBuffer: 64 << 20 }); return true; }
  catch (e) { fs.writeFileSync(root + "/build/_tu_codegen.log", (e.stdout || "").toString() + (e.stderr || "").toString()); return false; }
};

const scan = () => {
  const problems = [];  // { file, function, address }
  for (const name of fs.readdirSync(generated)) {
    if (!/^dao_recomp\.\d+\.cpp$/.test(name)) continue;
    const text = fs.readFileSync(generated + "/" + name, "utf8");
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
        { const target = parseInt(m[1], 16); if (target > current) problems.push({ file: name, function: current, address: target }); }
      }
      // the emitter also reports branches whose target it decided was unknown while still laying the label down:
      // the analysis needs the enclosing function extended past that address too
      const err = /ERROR: conditional branch to unknown address 0x([0-9A-Fa-f]{8})/.exec(lines[i]);
      if (err) { const target = parseInt(err[1], 16); if (target > current) problems.push({ file: name, function: current, address: target }); }
    }
  }
  return problems;
};

for (let round = 1; round <= 12; round++) {
  const problems = scan();
  console.log("=== round " + round + ": " + problems.length + " unresolved label uses");
  if (!problems.length) { console.log("every unit is self-consistent"); break; }
  const wanted = new Map();
  for (const p of problems) wanted.set(p.function, Math.max(wanted.get(p.function) || 0, p.address + 4));
  const sample = [...wanted.entries()].slice(0, 8).map(([s, e]) => "0x" + s.toString(16) + " -> 0x" + e.toString(16));
  console.log("  pinning " + wanted.size + " function(s): " + sample.join(", ") + (wanted.size > 8 ? ", ..." : ""));

  let lines = fs.readFileSync(overrides, "utf8").split(/\r?\n/);
  const header = lines.findIndex((l) => l.trim() === "[functions]");
  for (const [start] of wanted) {
    const tag = '"0x' + start.toString(16).padStart(8, "0") + '"';
    for (let i = 0; i < lines.length; i++) {
      const lower = lines[i].toLowerCase();
      if (lower.startsWith(tag.toLowerCase())) lines[i] = "";
    }
  }
  for (const [start, end] of wanted) {
    lines.splice(header + 1, 0, '"0x' + start.toString(16).padStart(8, "0") + '" = { end = 0x' + end.toString(16).padStart(8, "0") + ' }');
  }
  fs.writeFileSync(overrides, lines.join("\n"));
  if (!codegen()) { console.log("codegen failed; see build/_tu_codegen.log"); break; }
}
