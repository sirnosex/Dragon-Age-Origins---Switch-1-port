import fs from "node:fs";
const root = "B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon";
const init = fs.readFileSync(root + "/build/generated/dao/dao_init.cpp", "utf8");
const addrs = [...new Set([...init.matchAll(/\{\s*0x([0-9A-Fa-f]{8}),/g)].map((m) => parseInt(m[1], 16)))];
fs.writeFileSync(root + "/build/_emitted_patched.txt", addrs.map((a) => "0x" + a.toString(16).toUpperCase()).join("\n") + "\n");
console.log("emitted functions:", addrs.length);
