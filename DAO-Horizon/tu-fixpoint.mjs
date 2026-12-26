// tu-fixpoint.mjs - drive fix-overlaps and fix-labels to a fixpoint and report the gates that matter:
//   * every `REX_FATAL(` in the generated units (unresolved call, unresolved branch - the game aborts on any),
//   * unresolved label uses (a unit that uses a label it never defines -> the C++ will not compile).
// fix-labels.mjs stops as soon as its own codegen fails, and fix-overlaps.mjs stops on a non-overlap failure,
// so neither converges alone: alternate them. Run: node tu-fixpoint.mjs
import fs from "node:fs";
import { execFileSync } from "node:child_process";

const root = "B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon";
const node = process.execPath;
const generated = root + "/build/generated/dao";

// tw2de (2026-12-07): count **every** `REX_FATAL(` in the generated units, whatever the recompiler called it.
// This gate has now been blind three times, each time in a new way:
//   * `holes()` matched only `// ERROR: conditional branch to unknown address` and then kept only targets
//     *greater than* the enclosing function's start - so `beq 0x82602728` from 0x82602748 (a backward branch into
//     a split-off tail) was never counted, and the game aborted on it;
//   * `unresolvedCalls()` had to be added later for `// FATAL: unresolved function ...`;
//   * and a *failed* analysis writes no units at all, so both read 0 on the worst configs.
// Generated code has no legitimate REX_FATAL: every one is the recompiler saying it could not compile something,
// and every one aborts the game the moment that path runs. Counting them all is the only test that cannot miss.
function holes() {
  const out = [];
  for (const name of fs.readdirSync(generated)) {
    if (!/^dao_recomp\.\d+\.cpp$/.test(name)) continue;
    const lines = fs.readFileSync(generated + "/" + name, "utf8").split(/\r?\n/);
    let current = -1;
    for (const line of lines) {
      const fn = /DEFINE_REX_FUNC\(sub_([0-9A-Fa-f]{8})\)/.exec(line);
      if (fn) { current = parseInt(fn[1], 16); continue; }
      const fatal = /REX_FATAL\("([^"]*)"\)/.exec(line);
      if (!fatal) continue;
      const tgt = /0x([0-9A-Fa-f]{8})\s*$/.exec(fatal[1]);
      out.push({
        file: name,
        function: current,
        target: tgt ? tgt[1] : "?",
        // kept so a report can still tell a forward branch hole from a call hole
        kind: /Unresolved call/.test(fatal[1]) ? "call" : "branch",
        message: fatal[1],
      });
    }
  }
  return out;
}

function unresolvedCalls() {
  return holes().filter((h) => h.kind === "call");
}

function runStep(script) {
  try {
    return execFileSync(node, [root + "/" + script], { cwd: root, stdio: ["ignore", "pipe", "pipe"], maxBuffer: 64 << 20 }).toString();
  } catch (e) {
    return (e.stdout || "").toString() + (e.stderr || "").toString();
  }
}

let previous = -1;
for (let round = 1; round <= 10; round++) {
  const rec = runStep("reconcile-codegen.mjs").trim().split(/\r?\n/).slice(-2).join(" | ");
  const labels = runStep("fix-labels.mjs").trim().split(/\r?\n/).slice(-3).join(" | ");
  const overlaps = runStep("fix-overlaps.mjs").trim().split(/\r?\n/).slice(-4).join(" | ");
  const holesAfter = holes();
  const unresolvedAfter = unresolvedCalls();
  // tw2de (2026-12-07): `holes()` reads the generated units, and a **failed** analysis produces none - so the
  // old test (`holesAfter.length === 0`) declared a fixpoint the moment the config stopped loading at all, which
  // is exactly when it is at its worst. A round only counts as converged when the analysis actually succeeded:
  // reconcile and fix-overlaps must not have reported a failure, the label check must be clean, **and there must
  // be no unresolved calls** (those abort the game the moment the path runs).
  const failed = /failed|Analysis failed|Failed:/i.test(rec) || /failed|Analysis failed|Failed:/i.test(overlaps);
  const labelsAfter = runStep("label-check.mjs");
  const labelsBad = /undefined label uses: ([1-9]\d*)/.exec(labelsAfter);
  console.log(`--- round ${round}`);
  console.log(`    reconcile: ${rec}`);
  console.log(`    fix-labels: ${labels}`);
  console.log(`    overlaps: ${overlaps}`);
  console.log(`    forward-unknown branches: ${holesAfter.length}${failed ? " (analysis FAILED this round)" : ""}`);
  console.log(`    unresolved calls: ${unresolvedAfter.length}`);
  console.log(`    undefined label uses: ${labelsBad ? labelsBad[1] : 0}`);
  if (holesAfter.length === 0 && unresolvedAfter.length === 0 && !failed && !labelsBad) {
    console.log("FIXPOINT: analysis clean, no forward-unknown branches, no unresolved calls, no undefined labels");
    break;
  }
  if (holesAfter.length === previous && !failed) { console.log("NO PROGRESS; stopping"); break; }
  previous = holesAfter.length;
}
const finalHoles = holes();
const finalCalls = unresolvedCalls();
console.log("final forward-unknown branches:", finalHoles.length);
for (const h of finalHoles.slice(0, 10)) console.log(`  ${h.file} sub_${h.function.toString(16)} -> 0x${h.target}`);
console.log("final unresolved calls:", finalCalls.length);
for (const c of finalCalls.slice(0, 10)) console.log(`  ${c.file} sub_${c.function.toString(16)} -> 0x${c.target}`);
