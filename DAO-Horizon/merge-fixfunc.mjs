import fs from "node:fs";
const root = "B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon";
const toml = fs.readFileSync(root + "/dao-reference/config/DAO.toml", "utf8");
const block = /# AUTO-FUNCTIONS[\s\S]*?# END AUTO-FUNCTIONS/.exec(toml);
if (!block) { console.log("no AUTO-FUNCTIONS block"); process.exit(1); }
const entries = [...block[0].matchAll(/address = 0x([0-9A-Fa-f]+), size = 0x([0-9A-Fa-f]+)/g)].map((m) => ({ a: parseInt(m[1], 16), s: parseInt(m[2], 16) }));
const p = root + "/build/dao-overrides.toml";
const lines = fs.readFileSync(p, "utf8").split(/\r?\n/);
const index = new Map();
lines.forEach((l, i) => { const m = /^"0x[0-9A-Fa-f]{8}"/.exec(l.trim()); if (m) index.set(m[0].slice(1, -1).toLowerCase(), i); });
let added = 0, replaced = 0;
for (const e of entries) {
  const key = "0x" + e.a.toString(16).padStart(8, "0");
  const line = '"' + key + '" = { size = ' + e.s + " }";
  const at = index.get(key);
  if (at === undefined) { lines.push(line); added++; }
  else if (!/size = /.test(lines[at])) { lines[at] = line; replaced++; }
}
fs.writeFileSync(p, lines.join("\n"));
console.log("fix_functions boundaries:", entries.length, "| merged new:", added, "| sized:", replaced);
