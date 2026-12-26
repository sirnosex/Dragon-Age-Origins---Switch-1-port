// finish-tu-build.mjs - grow the boundary of whichever function a partition emitted without the code its own
// branches point at. The generated unit names the label (loc_X) it cannot find; the function that needs it is the
// nearest DEFINE_REX_FUNC(sub_S) above the use, so pin that function's end past X. Regenerate and build again.
import fs from "node:fs";
import { execFileSync } from "node:child_process";

const root = "B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon";
const rexglue = root + "/horizon-reference/sdk/out/win-amd64/rexglue.exe";
const cmake = "C:/Program Files/Microsoft Visual Studio/18/Community/Common7/IDE/CommonExtensions/Microsoft/CMake/CMake/bin/cmake.exe";
const buildDir = root + "/build/guest-deko3d-game";
const generated = root + "/build/generated/dao";
const manifest = root + "/build/dao-manifest.toml";
const overrides = root + "/build/dao-overrides.toml";

const sh = (file, args, log) => {
  try { const out = execFileSync(file, args, { stdio: ["ignore", "pipe", "pipe"], maxBuffer: 64 << 20 }); if (log) fs.writeFileSync(log, out.toString()); return { ok: true, text: out.toString() }; }
  catch (e) { const text = (e.stdout || "").toString() + (e.stderr || "").toString(); if (log) fs.writeFileSync(log, text); return { ok: false, text }; }
};

for (let round = 1; round <= 40; round++) {
  console.log("=== build round " + round);
  const build = sh(cmake, ["--build", buildDir, "--target", "dao-guest-boot", "-j", "12"], root + "/build/_tu_build.log");
  if (build.ok) { console.log("build clean after " + (round - 1) + " boundary pins"); break; }

  const errors = [...build.text.matchAll(/(dao_recomp\.\d+\.cpp):(\d+):\d+: error: label '(?:loc|sub|func)_([0-9A-Fa-f]+)' used but not defined/g)];
  if (!errors.length) { console.log("different failure:\n" + build.text.split(/\r?\n/).filter((l) => /error|FAILED/.test(l)).slice(-5).join("\n")); break; }

  const wanted = new Map();  // function start -> end needed
  for (const [, file, lineStr, target] of errors) {
    const line = Number(lineStr);
    const text = fs.readFileSync(generated + "/" + file, "utf8").split(/\r?\n/);
    let start = -1;
    for (let i = line - 1; i >= 0; i--) {
      const m = /DEFINE_REX_FUNC\(sub_([0-9A-Fa-f]{8})\)/.exec(text[i]);
      if (m) { start = parseInt(m[1], 16); break; }
    }
    if (start < 0) { console.log("  " + file + ":" + line + " target 0x" + target + ": no enclosing function found"); continue; }
    const end = parseInt(target, 16) + 4;
    wanted.set(start, Math.max(wanted.get(start) || 0, end));
    console.log("  0x" + start.toString(16) + " needs to reach 0x" + end.toString(16) + " (" + file + ":" + line + ")");
  }
  if (!wanted.size) { console.log("nothing to pin; stopping"); break; }

  let lines = fs.readFileSync(overrides, "utf8").split(/\r?\n/);
  const header = lines.findIndex((l) => l.trim() === "[functions]");
  // drop existing entries for these functions, then add the grown ones
  for (const [start] of wanted) {
    const tag = '"0x' + start.toString(16).toUpperCase().padStart(8, "0") + '"';
    const tagLower = tag.toLowerCase();
    for (let i = 0; i < lines.length; i++) {
      if (lines[i].startsWith(tag) || lines[i].startsWith(tagLower)) lines[i] = "";
    }
  }
  for (const [start, end] of wanted) {
    lines.splice(header + 1, 0, '"0x' + start.toString(16).toUpperCase().padStart(8, "0") + '" = { end = 0x' + end.toString(16).toUpperCase().padStart(8, "0") + ' }');
  }
  fs.writeFileSync(overrides, lines.join("\n"));

  const codegen = sh(rexglue, ["codegen", manifest], root + "/build/_tu_codegen.log");
  console.log("  codegen " + (codegen.ok ? "clean" : "FAILED"));
  if (!codegen.ok) {
    console.log(codegen.text.split(/\r?\n/).filter((l) => /error|Failed|not in any/.test(l)).slice(-6).join("\n"));
    break;
  }
}
