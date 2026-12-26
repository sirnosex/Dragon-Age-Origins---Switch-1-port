// translate-config.mjs - carry the port's tuned codegen configuration onto the updated image's layout.
//
// Reads the tuned configs from *.tuned-backup (launch-image address space) and writes the live ones translated.
// Mapping rules, chosen so a translation mistake cannot silently corrupt the build:
//   [functions] pins          keep only if the translated start is a known function of the updated image
//   helper lists (decimal)    translate inside the containing function: a misplaced "keep" only disables an
//                             optimisation, while a lost one is what breaks code
//   [[switch_tables]]         translate inside the containing function as well, and require every translated case
//                             label to fall inside that same function's body in the updated layout
//   setjmp/longjmp            translate
//   share-register fragments  keep only if the translated address is a known function
// Then the declarations the fresh (unpinned) run needed are merged in, in updated-image address space.
import fs from "node:fs";

const root = "B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon/build";
const map = JSON.parse(fs.readFileSync(root + "/_function-map.json", "utf8"));
const toUpdate = new Map();
for (const key of Object.keys(map)) toUpdate.set(parseInt(key, 16), parseInt(map[key], 16));
const tr = (a) => toUpdate.get(a);

const readReg = (p) => {
  const s = new Set();
  const text = fs.readFileSync(p, "utf8");
  const re = /\{\s*0x([0-9A-Fa-f]{8}),/g;
  let m;
  while ((m = re.exec(text)) !== null) s.add(parseInt(m[1], 16));
  return s;
};
const launchStarts = [...readReg("B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon/build/generated/dao.r201-unpatched/dao_init.cpp")].sort((x, y) => x - y);
const updateStarts = [...readReg("B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon/build/generated/dao.r204-freshconfig/dao_init.cpp")].sort((x, y) => x - y);
const knownUpdate = new Set(updateStarts);
const ownerOf = (addr, starts) => {
  let lo = 0, hi = starts.length - 1, best = -1;
  while (lo <= hi) { const mid = (lo + hi) >> 1; if (starts[mid] <= addr) { best = starts[mid]; lo = mid + 1; } else hi = mid - 1; }
  return best;
};
const h8 = (n) => "0x" + n.toString(16).padStart(8, "0");

// translate an address that lives inside a function, by that function's offset
const inside = (addr) => {
  const owner = ownerOf(addr, launchStarts);
  if (owner < 0) return undefined;
  const ownerNew = tr(owner);
  if (ownerNew === undefined) return undefined;
  const out = ownerNew + (addr - owner);
  const bound = updateStarts.find((s) => s > ownerNew);
  if (bound !== undefined && out >= bound) return undefined;
  return out;
};

const stats = { pins: 0, pinsDropped: 0, tables: 0, tablesDropped: 0, helpers: 0, helpersDropped: 0, fragments: 0, fragmentsDropped: 0, crt: [] };

// ---- dao-overrides.toml ----
const ov = fs.readFileSync(root + "/dao-overrides.toml.tuned-backup", "utf8").split(/\r?\n/);
const out = [];
for (let i = 0; i < ov.length; i++) {
  const line = ov[i].trim();
  if (line === "[[switch_tables]]") {
    const addrLine = ov[i + 1].trim(), kindLine = ov[i + 2].trim(), labelsLine = ov[i + 3].trim();
    const addr = parseInt(/0x([0-9A-Fa-f]+)/.exec(addrLine)[1], 16);
    const labels = [...labelsLine.matchAll(/0x([0-9A-Fa-f]+)/g)].map((m) => parseInt(m[1], 16));
    const newAddr = inside(addr);
    const newLabels = labels.map(inside);
    if (newAddr !== undefined && newLabels.every((l) => l !== undefined)) {
      out.push("[[switch_tables]]");
      out.push("address = " + h8(newAddr));
      out.push(kindLine);
      out.push("labels = [" + newLabels.map(h8).join(", ") + "]");
      stats.tables++;
    } else stats.tablesDropped++;
    i += 3;
    continue;
  }
  const pin = /^"(0x[0-9A-Fa-f]+)"\s*=\s*\{(.*)\}\s*$/.exec(line);
  if (pin) {
    const a = parseInt(pin[1], 16), body = pin[2].trim();
    const b = tr(a);
    if (b === undefined) { stats.pinsDropped++; continue; }
    const newBody = body.replace(/0x([0-9A-Fa-f]+)/g, (whole, h) => { const t = tr(parseInt(h, 16)); return t !== undefined ? h8(t) : whole; });
    if (!knownUpdate.has(b)) {
      // the launch build needed this pin to declare a function its own discovery missed; keep it as a declaration
      // and let the updated analysis find the extent, since the recorded size belongs to the old layout
      out.push('"' + h8(b) + '" = {}');
      stats.pinsKeptAsDeclaration = (stats.pinsKeptAsDeclaration || 0) + 1;
    } else {
      out.push('"' + h8(b) + '" = { ' + newBody + " }");
      stats.pins++;
    }
    continue;
  }
  const crt = /^(setjmp_address|longjmp_address)\s*=\s*0x([0-9A-Fa-f]+)/.exec(line);
  if (crt) {
    // left out on purpose: the launch build's setjmp/longjmp are special-cased by the codegen (their bodies are not
    // ordinary functions), so the general mapping cannot prove where they went in the updated image. A wrong address
    // would make the codegen rewrite an unrelated function's longjmp, while omitting them only means the guest's own
    // routines are recompiled - which is what the unpinned run did.
    stats.crt.push(crt[1] + " omitted");
    continue;
  }
  out.push(ov[i]);
}

// ---- the fresh run's declarations, in updated-image address space ----
const freshDeclarations = ["0x82AE22B0", "0x8301BD58", "0x82FFA818", "0x82AC86C4", "0x82AE23C8", "0x830350D8", "0x829E8698"];
const freshEnds = { "0x8308188c": 0x83081974, "0x83092338": 0x83092420, "0x8308d824": 0x8308d90c, "0x83074600": 0x830746e8, "0x8308e3a4": 0x8308e48c };
const existing = new Map();
out.forEach((l, idx) => { const m = /^"(0x[0-9A-Fa-f]+)"/.exec(l.trim()); if (m) existing.set(parseInt(m[1], 16), idx); });
const headerAt = out.findIndex((l) => l.trim() === "[functions]");
let added = 0, replaced = 0;
const insert = [];
for (const key of Object.keys(freshEnds)) {
  const a = parseInt(key, 16), end = freshEnds[key];
  const line = '"' + h8(a) + '" = { end = ' + h8(end) + " }";
  if (existing.has(a)) { out[existing.get(a)] = line; replaced++; } else { insert.push(line); added++; }
}
for (const d of freshDeclarations) {
  const a = parseInt(d, 16);
  if (existing.has(a)) continue;
  insert.push('"' + h8(a) + '" = {}');
  added++;
}
out.splice(headerAt + 1, 0, ...insert);
fs.writeFileSync(root + "/dao-overrides.toml", out.join("\n"));
stats.freshAdded = added; stats.freshReplaced = replaced;

// ---- the option lists (decimal addresses) ----
let opt = fs.readFileSync(root + "/dao-codegen-options.toml.tuned-backup", "utf8");
opt = opt.replace(/((?:lr_keep_returns|non_argument_as_local_keep)\s*=\s*\[)([\s\S]*?)(\])/g, (whole, head, body, tail) => {
  const kept = [];
  const numbers = String(body).match(/\d+/g) || [];
  for (const n of numbers) {
    const a = parseInt(n, 10);
    const t = inside(a);
    if (t === undefined) { stats.helpersDropped++; continue; }
    kept.push(String(t));
    stats.helpers++;
  }
  return head + kept.join(", ") + tail;
});
fs.writeFileSync(root + "/dao-codegen-options.toml", opt);

// ---- the share-register fragments ----
let sr = fs.readFileSync(root + "/dao-share-registers.toml.tuned-backup", "utf8");
sr = sr.replace(/^"(0x[0-9A-Fa-f]+)"\s*=\s*(\{[\s\S]*?\})\s*$/gm, (whole, addr, body) => {
  const b = tr(parseInt(addr, 16));
  if (b === undefined || !knownUpdate.has(b)) { stats.fragmentsDropped++; return ""; }
  stats.fragments++;
  return '"' + h8(b) + '" = ' + body;
});
fs.writeFileSync(root + "/dao-share-registers.toml", sr);

console.log(JSON.stringify(stats, null, 1));
