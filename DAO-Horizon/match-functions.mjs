// match-functions.mjs - map the launch image's functions onto the updated image's, then prove each mapping.
//
// Fingerprint: a function's first instructions as decoded, with operands masked (relocation rewrites absolute
// constants; registers and offsets survive). Anchors: the longest strictly increasing match chain. Coverage: the
// rearrange happens in whole blocks, so between two anchors that moved by the same offset, everything moved by it.
// Proof: every pair whose prologue also exists on the other side must agree, or the pair is dropped.
import fs from "node:fs";

const root = "B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon";
const LAUNCH = root + "/build/generated/dao.r201-unpatched";
const UPDATE = root + "/build/generated/dao.r204-freshconfig";
const K = 48, MIN = 6, PROOF = 8;

const hex8 = (n) => "0x" + n.toString(16).padStart(8, "0");
const mask = (s) => s.replace(/0x[0-9A-Fa-f]+/g, "#").replace(/-?\d+/g, "#");

// address -> fingerprint; xstart functions take their address from the tree's registration table
const collect = (dir) => {
  const reg = new Map();
  for (const x of fs.readFileSync(dir + "/dao_init.cpp", "utf8").matchAll(/\{\s*0x([0-9A-Fa-f]{8}),\s*xstart\s*\}/g)) reg.set(parseInt(x[1], 16), true);
  const starts = new Set(reg.keys());
  const out = new Map();
  for (const name of fs.readdirSync(dir)) {
    if (!/^dao_recomp\.\d+\.cpp$/.test(name)) continue;
    const lines = fs.readFileSync(dir + "/" + name, "utf8").split(/\r?\n/);
    let addr = -1, ops = [];
    const flush = (isX) => {
      if (addr >= 0 && ops.length >= MIN) {
        let address = addr;
        if (isX) { const hit = [...starts].find((s) => s > addr - 0x100 && s <= addr + 0x100); if (hit === undefined) return; address = hit; }
        out.set(address, ops.slice(0, K));
      }
      ops = [];
    };
    let isX = false;
    for (const line of lines) {
      const fn = /DEFINE_REX_FUNC\((?:sub_([0-9A-Fa-f]{8})|xstart)\)/.exec(line);
      if (fn) { flush(isX); isX = !fn[1]; addr = fn[1] ? parseInt(fn[1], 16) : -2; continue; }
      if (addr < 0) continue;
      const cm = /^\s*\/\/ (.+)$/.exec(line);
      if (cm) ops.push(mask(cm[1].trim()));
    }
    flush(isX);
  }
  return out;
};

console.log("reading the launch image..."); const A = collect(LAUNCH); console.log("  functions:", A.size);
console.log("reading the updated image..."); const B = collect(UPDATE); console.log("  functions:", B.size);

const byPrint = new Map();
for (const [addr, ops] of B) { const key = ops.join(" "); const l = byPrint.get(key); if (l) l.push(addr); else byPrint.set(key, [addr]); }
const raw = []; let ambiguous = 0;
for (const [a, ops] of A) { const c = byPrint.get(ops.join(" ")); if (!c) continue; if (c.length > 1) { ambiguous++; continue; } raw.push([a, c[0]]); }
raw.sort((x, y) => x[0] - y[0]);
console.log("unambiguous matches:", raw.length, "| ambiguous:", ambiguous);

const tails = [], tailIdx = [], prev = new Array(raw.length).fill(-1);
for (let i = 0; i < raw.length; i++) {
  const b = raw[i][1];
  let lo = 0, hi = tails.length;
  while (lo < hi) { const mid = (lo + hi) >> 1; if (tails[mid] < b) lo = mid + 1; else hi = mid; }
  if (lo > 0) prev[i] = tailIdx[lo - 1];
  tails[lo] = b; tailIdx[lo] = i;
}
const chain = []; for (let i = tailIdx[tails.length - 1]; i >= 0; i = prev[i]) chain.push(raw[i]); chain.reverse();
console.log("monotone anchors:", chain.length);

const map = new Map(chain);
const anchors = chain.map(([a, b]) => ({ a, b, d: b - a }));
for (let i = 0; i + 1 < chain.length; i++) {
  const [a1, b1] = chain[i], [a2, b2] = chain[i + 1];
  if (b2 - b1 === a2 - a1) for (const a of A.keys()) if (a > a1 && a < a2) map.set(a, a + (b1 - a1));
}
for (const [a, ops] of A) {
  if (map.has(a)) continue;
  let left = null, right = null;
  for (const an of anchors) { if (an.a < a) left = an; else { right = an; break; } }
  const an = left && right && left.d === right.d ? left : left ?? right;
  if (an) map.set(a, a + an.d);
}
console.log("mapped before proof:", map.size, "of", A.size);

// proof: where both sides have a prologue, they must agree
let dropped = 0;
for (const [a, b] of [...map.entries()]) {
  const left = A.get(a), right = B.get(b);
  if (!left || !right) continue;
  if (left.slice(0, PROOF).join(" ") !== right.slice(0, PROOF).join(" ")) { map.delete(a); dropped++; }
}
console.log("dropped by proof:", dropped, "| mapped after proof:", map.size);
for (const [a, b] of chain) if (!map.has(a)) map.set(a, b);   // anchors are exact matches; keep them regardless
console.log("final:", map.size);

const out = {};
for (const [a, b] of [...map.entries()].sort((x, y) => x[0] - y[0])) out[hex8(a)] = hex8(b);
fs.writeFileSync(root + "/build/_function-map.json", JSON.stringify(out));
console.log("entry point 0x829e8698 ->", out["0x829e8698"] ?? "(absent)");
for (const a of ["0x83116840", "0x83116400"]) console.log("  " + a + " -> " + (out[a] ?? "(absent)"));
let known = 0; for (const b of Object.values(out)) if (B.has(parseInt(b, 16))) known++;
console.log("targets that are known updated functions:", known, "of", Object.keys(out).length);
