
const fs = require('fs');
const zlib = require('zlib');
const path = process.argv[2];
const out = process.argv[3];
const raw = zlib.zstdDecompressSync(fs.readFileSync(path));
const text = raw.toString('utf8');
const lines = text.split('\n');
const outLines = [];
let lineNo = 0;
for (const line of lines) {
  lineNo++;
  if (!line.trim()) continue;
  let obj;
  try { obj = JSON.parse(line); } catch (e) { outLines.push('RAW ' + lineNo + ': ' + line.slice(0, 400)); continue; }
  const s = JSON.stringify(obj);
  outLines.push('--- line ' + lineNo + ' keys=' + Object.keys(obj).join(',') + ' len=' + line.length + ' ---');
  outLines.push(s.length > 4000 ? s.slice(0, 4000) + ' …[truncated]' : s);
}
fs.writeFileSync(out, outLines.join('\n'));
console.log('decompressed bytes', raw.length, 'lines', lines.length);
