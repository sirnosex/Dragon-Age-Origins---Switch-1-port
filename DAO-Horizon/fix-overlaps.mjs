import fs from "node:fs";
import { execFileSync } from "node:child_process";
const root = "B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon";
const overrides = root + "/build/dao-overrides.toml";
const logPath = root + "/build/_r218_codegen.log";
for (let round = 1; round <= 25; round++) {
  let ok = true, text = "";
  try { execFileSync(root + "/horizon-reference/sdk/out/win-amd64/rexglue.exe", ["codegen", root + "/build/dao-manifest.toml"], { stdio: ["ignore", "pipe", "pipe"], maxBuffer: 64 << 20 }); }
  catch (e) { ok = false; text = (e.stdout || "").toString() + (e.stderr || "").toString(); }
  fs.writeFileSync(logPath, text || "clean");
  if (ok) { console.log("codegen clean after", round - 1, "overlap fixes"); break; }
  const overlaps = [...text.matchAll(/Overlapping boundaries: 0x([0-9A-Fa-f]+)\+0x([0-9A-Fa-f]+) overlaps 0x([0-9A-Fa-f]+)\+0x([0-9A-Fa-f]+)/g)];
  if (!overlaps.length) { console.log("failed for another reason:"); console.log(text.split(/\r?\n/).slice(-6).join("\n")); break; }
  let lines = fs.readFileSync(overrides, "utf8").split(/\r?\n/);
  let dropped = 0, truncated = 0;
  for (const m of overlaps) {
    const small = parseInt(m[3], 16), smallSize = parseInt(m[4], 16);
    const big = parseInt(m[1], 16), bigSize = parseInt(m[2], 16);
    // one side is a declaration (size 0), the other an extent. Keep both: truncate the extent so it ends where
    // the declared function begins. If that would leave nothing, drop the declaration instead.
    const decl = smallSize === 0 ? small : (bigSize === 0 ? big : -1);
    const pin = smallSize === 0 ? big : small;
    const pinSize = smallSize === 0 ? bigSize : smallSize;
    if (decl < 0) { lines = lines.map((l) => (l.toLowerCase().startsWith('"0x' + small.toString(16).padStart(8, "0") + '"') ? "" : l)); dropped++; continue; }
    const pinKey = "0x" + pin.toString(16).padStart(8, "0");
    const declKey = "0x" + decl.toString(16).padStart(8, "0");
    if (decl <= pin) { lines = lines.map((l) => (l.toLowerCase().startsWith('"' + declKey + '"') ? "" : l)); dropped++; continue; }
    const newSize = decl - pin;
    lines = lines.map((l) => (l.toLowerCase().startsWith('"' + pinKey + '"') ? '"' + pinKey + '" = { size = ' + newSize + " }" : l));
    truncated++;
  }
  fs.writeFileSync(overrides, lines.join("\n"));
  console.log("round", round, ": dropped", dropped, "declarations, truncated", truncated, "extents");
}
