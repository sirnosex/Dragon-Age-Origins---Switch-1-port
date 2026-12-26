
const fs = require('fs');
const zlib = require('zlib');
const path = process.argv[2], out = process.argv[3];
const input = fs.createReadStream(path);
const dec = zlib.createZstdDecompress();
const chunks = [];
dec.on('data', c => chunks.push(c));
dec.on('error', e => { console.error('ERR', e.message); process.exit(1); });
dec.on('end', () => {
  const text = Buffer.concat(chunks).toString('utf8');
  fs.writeFileSync(out, text);
  console.log('decompressed bytes', Buffer.byteLength(text), 'lines', text.split('\n').length);
});
input.pipe(dec);
