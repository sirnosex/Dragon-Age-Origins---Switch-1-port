#!/usr/bin/env node
// stfs_tool.mjs - list and extract Xbox 360 STFS content packages (marketplace content, title updates).
//
// Built for this port's needs: the console keeps each download as one STFS file and the port has to be able to
// look inside one without booting the game. The layout follows rex/filesystem/devices/stfs_xbox.h:
//   XContentHeader  @0x000 (magic, signature, licenses, content_id, header_size @0x340)
//   XContentMetadata@0x344 (content_type, metadata_version, content_size, execution_info, volume descriptor...)
//   StfsVolumeDescriptor: length 0x24, version, flags, file_table_block_count, file_table_block_number(uint24 LE),
//                          top hash (0x14), total_block_count(BE), free_block_count(BE)
//   blocks are 0x1000 and are separated by hash tables: BlockToOffsetSTFS walks kBlocksPerHashLevel = 170/28900.
//   StfsDirectoryBlock: 0x1000 bytes of 0x40-byte entries; entry = name[40], flags(1), valid[3], allocated[3],
//   start_block[3], directory_index(BE u16), length(BE u32), dates...
import fs from "node:fs";
import path from "node:path";

const BLOCK = 0x1000;
const K_BLOCKS_PER_HASH_LEVEL = [170, 28900, 4913000];
const U24LE = (b, o) => b[o] | (b[o + 1] << 8) | (b[o + 2] << 16);

function parsePackage(file) {
  const buf = fs.readFileSync(file);
  const magic = buf.toString("latin1", 0, 4);
  if (!["CON ", "LIVE", "PIRS"].includes(magic)) throw new Error("not an STFS package (magic " + magic + ")");
  const headerSize = buf.readUInt32BE(0x340);
  const contentId = buf.toString("hex", 0x32c, 0x340);
  // Find the STFS volume descriptor: 0x24 length, then values that make sense for this file.
  let vd = -1;
  for (let o = 0x344; o < 0x344 + 0x120; o++) {
    if (buf[o] !== 0x24) continue;
    const flags = buf[o + 2];
    const ftCount = buf.readUInt16LE(o + 3);
    const ftBlock = U24LE(buf, o + 5);
    const total = buf.readUInt32BE(o + 0x1c);
    const free = buf.readUInt32BE(o + 0x20);
    if (ftCount < 1 || ftCount > 16) continue;
    if (total < 8 || Math.abs(total * BLOCK - buf.length) > buf.length * 0.5) continue;
    if (free > total) continue;
    if (ftBlock >= total) continue;
    vd = o;
    break;
  }
  if (vd < 0) throw new Error("no STFS volume descriptor found");
  const flags = buf[vd + 2];
  const readOnly = flags & 1;
  const fileTableBlockCount = buf.readUInt16LE(vd + 3);
  const fileTableBlock = U24LE(buf, vd + 5);
  const totalBlocks = buf.readUInt32BE(vd + 0x1c);
  return { buf, magic, headerSize, contentId, vd, readOnly, fileTableBlockCount, fileTableBlock, totalBlocks };
}

function blockToOffset(pkg, blockIndex) {
  const blocksPerHashTable = pkg.readOnly ? 1 : 2;
  const base0 = K_BLOCKS_PER_HASH_LEVEL[0];
  let base = base0;
  let block = blockIndex;
  for (let i = 0; i < 3; i++) {
    block += Math.floor((blockIndex + base) / base) * blocksPerHashTable;
    if (blockIndex < base) break;
    base *= base0;
  }
  const headerBlocks = Math.ceil(pkg.headerSize / BLOCK);
  return headerBlocks * BLOCK + block * BLOCK;
}

function readDirectory(pkg) {
  const entries = [];
  const start = blockToOffset(pkg, pkg.fileTableBlock);
  for (let b = 0; b < pkg.fileTableBlockCount; b++) {
    const off = start + b * BLOCK;
    for (let e = 0; e < BLOCK / 0x40; e++) {
      const o = off + e * 0x40;
      if (o + 0x40 > pkg.buf.length) break;
      if (pkg.buf[o] === 0) continue;
      const flags = pkg.buf[o + 0x28];
      const nameLength = flags & 0x3f;
      if (nameLength === 0 || nameLength > 40) continue;
      const name = pkg.buf.toString("latin1", o, o + nameLength);
      if (!/^[\x20-\x7e]+$/.test(name)) continue;
      entries.push({
        name,
        directory: (flags >> 7) & 1,
        contiguous: (flags >> 6) & 1,
        startBlock: U24LE(pkg.buf, o + 0x2f),
        directoryIndex: pkg.buf.readUInt16BE(o + 0x32),
        length: pkg.buf.readUInt32BE(o + 0x34),
        raw: o,
      });
    }
  }
  return entries;
}

function readFile(pkg, entry) {
  const out = Buffer.alloc(entry.length);
  let written = 0;
  let block = entry.startBlock;
  const blocks = Math.ceil(entry.length / BLOCK);
  let used = 0;
  while (written < entry.length && used <= blocks + 4) {
    const off = blockToOffset(pkg, block);
    const n = Math.min(BLOCK, entry.length - written);
    pkg.buf.copy(out, written, off, off + n);
    written += n;
    used++;
    if (entry.contiguous) {
      block += 1;
    } else {
      // follow the hash chain: hash entry for this block lives in the level-0 hash table
      const perTable = 170;
      const hashBlock = pkg.blockHash(block);
      const he = blockToOffset(pkg, hashBlock) + (block % perTable) * 0x18;
      const info = pkg.buf.readUInt32BE(he + 0x14);
      block = info & 0xffffff;
      if (block === 0xffffff) break;
    }
  }
  return out;
}

function fileTree(pkg, entries) {
  const dirs = entries.filter((e) => e.directory);
  const byIndex = entries;
  const out = [];
  const walk = (parentIndex, prefix) => {
    for (const e of entries) {
      if (e.directoryIndex !== parentIndex) continue;
      const full = prefix + e.name;
      out.push({ path: full, entry: e });
      if (e.directory) {
        const idx = entries.indexOf(e);
        walk(idx, full + "/");
      }
    }
  };
  walk(0xffff, "");
  return out;
}

const [cmd, file, outDir] = process.argv.slice(2);
if (!cmd || !file) {
  console.log("usage: node stfs_tool.mjs list|extract <package> [outdir]");
  process.exit(1);
}
const pkg = parsePackage(file);
pkg.blockHash = (blockIndex) => {
  const perTable = 170;
  if (blockIndex < perTable) return 0;
  const blockStep0 = K_BLOCKS_PER_HASH_LEVEL[0] + (pkg.readOnly ? 1 : 2);
  const bpt = pkg.readOnly ? 1 : 2;
  let block = Math.floor(blockIndex / perTable) * blockStep0;
  block += (Math.floor(blockIndex / K_BLOCKS_PER_HASH_LEVEL[1]) + 1) * bpt;
  if (blockIndex < K_BLOCKS_PER_HASH_LEVEL[1]) return block;
  return block + bpt;
};
const entries = readDirectory(pkg);
const tree = fileTree(pkg, entries);
console.log(`${path.basename(file)}: ${pkg.magic.trim()} content_id ${pkg.contentId} header 0x${pkg.headerSize.toString(16)} blocks ${pkg.totalBlocks} read_only ${pkg.readOnly} file_table block ${pkg.fileTableBlock} x${pkg.fileTableBlockCount} entries ${entries.length}`);
for (const t of tree) {
  console.log(`  ${t.entry.directory ? "d" : "f"} ${t.entry.length.toString().padStart(10)}  ${t.path}`);
}
if (cmd === "extract") {
  if (!outDir) { console.error("extract needs an output directory"); process.exit(1); }
  for (const t of tree) {
    if (t.entry.directory) continue;
    const dest = path.join(outDir, ...t.path.split("/"));
    fs.mkdirSync(path.dirname(dest), { recursive: true });
    fs.writeFileSync(dest, readFile(pkg, t.entry));
  }
  console.log("extracted to " + outDir);
}
