
const fs = require('fs'), zlib = require('zlib');
const b = fs.readFileSync(process.argv[2]);
const magic = Buffer.from([0x28,0xb5,0x2f,0xfd]);
const offs = []; let i = 0;
while (true) { const j = b.indexOf(magic, i); if (j < 0) break; offs.push(j); i = j + 1; }
const parts = [];
offs.forEach((off, idx) => {
  const end = idx + 1 < offs.length ? offs[idx+1] : b.length;
  try { parts.push(zlib.zstdDecompressSync(b.subarray(off, end)).toString('utf8')); }
  catch (e) { try { parts.push(zlib.zstdDecompressSync(b.subarray(off)).toString('utf8')); } catch (e2) { parts.push(''); } }
});
fs.writeFileSync(process.argv[3], parts.join('\n'));
console.log('frames', offs.length);
