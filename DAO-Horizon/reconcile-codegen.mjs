// reconcile-codegen.mjs - make the recompiler accept the title-updated image.
//
// The port's dao-overrides.toml pins boundaries/sizes for hundreds of functions (and declares some), all derived
// from analysis of the unpatched image. The update changes functions and relocates image data, so:
//   * a pin can cut a function short -> a branch whose target is "not in any function" (the pin covering the
//     branching instruction is stale; drop it),
//   * a pin can name an address the patched image no longer has code for ("not in any code region"; drop it),
//   * a branch target can fall in a gap no pin covers -> declare it a function ("0xADDR" = {}), the same
//     mechanism the port already uses for 0x822957D0.
// Run this until the codegen is clean; it prints each round's changes.
import fs from "node:fs";
import { execFileSync } from "node:child_process";

const root = "B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon";
const rexglue = root + "/horizon-reference/sdk/out/win-amd64/rexglue.exe";
const manifest = root + "/build/dao-manifest.toml";
const overrides = root + "/build/dao-overrides.toml";
const logPath = root + "/build/_reconcile_codegen.log";

if (!fs.existsSync(overrides + ".before-reconcile")) fs.copyFileSync(overrides, overrides + ".before-reconcile");

const run = () => {
  try {
    execFileSync(rexglue, ["codegen", manifest], { stdio: ["ignore", "pipe", "pipe"] });
    return 0;
  } catch (e) {
    fs.writeFileSync(logPath, (e.stdout || "").toString() + (e.stderr || "").toString());
    return 1;
  }
};

const parse = () => {
  const lines = fs.readFileSync(overrides, "utf8").split(/\r?\n/);
  const pins = [];
  lines.forEach((line, index) => {
    const m = /^"(0x[0-9A-Fa-f]+)"\s*=\s*\{\s*(?:(size)\s*=\s*(\d+)|(end)\s*=\s*(0x[0-9A-Fa-f]+))?\s*\}/.exec(line.trim());
    if (!m) return;
    const start = parseInt(m[1], 16);
    const end = m[3] ? start + Number(m[3]) : m[5] ? parseInt(m[5], 16) : start + 4;
    pins.push({ line: index, start, end: Math.max(end, start + 4) });
  });
  return { lines, pins };
};

for (let round = 1; round <= 14; round++) {
  console.log("=== round " + round);
  if (run() === 0) { console.log("codegen clean after " + (round - 1) + " rounds"); break; }
  const log = fs.readFileSync(logPath, "utf8");
  const branches = [...log.matchAll(/^\s*(0x[0-9A-Fa-f]+) from (0x[0-9A-Fa-f]+):/gm)].map((m) => ({ target: m[1], from: parseInt(m[2], 16) }));
  const regions = [...new Set([...log.matchAll(/Analyze: function (0x[0-9A-Fa-f]+) not in any code region/g)].map((m) => m[1]))].map((s) => parseInt(s, 16));
  if (!branches.length && !regions.length) { console.log("failed for another reason; log at " + logPath); break; }

  const { lines, pins } = parse();
  const drop = new Set();
  const declare = new Set();
  for (const address of regions) {
    const hits = pins.filter((p) => p.start === address);
    for (const p of hits) drop.add(p.line);
    console.log("  0x" + address.toString(16) + ": outside every code region -> drop " + (hits.length ? hits.map((p) => "0x" + p.start.toString(16)).join(", ") : "nothing"));
  }
  for (const b of branches) {
    const covering = pins.filter((p) => p.start <= b.from && b.from < p.end);
    if (covering.length) {
      for (const p of covering) drop.add(p.line);
      console.log("  " + b.target + " from 0x" + b.from.toString(16) + ": stale pin " + covering.map((p) => "0x" + p.start.toString(16)).join(", ") + " -> drop");
    } else {
      declare.add(b.target);
      console.log("  " + b.target + " from 0x" + b.from.toString(16) + ": no pin covers this -> declare " + b.target + " a function");
    }
  }

  const header = lines.findIndex((l) => l.trim() === "[functions]");
  if (declare.size && header < 0) { console.log("no [functions] section; stopping"); break; }
  for (const address of declare) lines.splice(header + 1, 0, '"' + address + '" = {}');
  let out = lines.join("\n");
  if (drop.size) {
    const keep = out.split(/\r?\n/);
    for (const i of drop) keep[i] = "";
    out = keep.join("\n");
  }
  fs.writeFileSync(overrides, out);
}
