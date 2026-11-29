#!/usr/bin/env node
/* dex 校验与修复: 检查文件头, 必要时重算 checksum 与 signature。
 *
 * 用法: node scripts/verify_dex.mjs <dex 路径...> [--fix]
 *
 * dex 头部布局:
 *   0x00 magic 8 字节, 0x08 checksum, 0x0c signature 20 字节,
 *   0x20 file_size, 0x24 header_size, 0x28 endian_tag, 0x2c link_size 与 link_off,
 *   0x34 map_off
 *
 * checksum 是 adler32(自 0x0c 起的全部字节), signature 是 sha1(自 0x20 起的全部字节)。
 * Node 只内置 crc32, 没有 adler32, 因此这里按 RFC 1950 的定义手算, 二十行即可。
 */
import { createHash } from "node:crypto";
import { readFileSync, writeFileSync } from "node:fs";
import { basename } from "node:path";
import { pathToFileURL } from "node:url";
import { parseArgs } from "node:util";

const ADLER_MOD = 65521;
const ADLER_CHUNK = 5552;

/* adler32, 分块取模避免大文件上反复求余 */
export function adler32(buf) {
  let a = 1;
  let b = 0;
  let off = 0;
  while (off < buf.length) {
    const end = Math.min(off + ADLER_CHUNK, buf.length);
    for (let i = off; i < end; i += 1) {
      a += buf[i];
      b += a;
    }
    a %= ADLER_MOD;
    b %= ADLER_MOD;
    off = end;
  }
  return ((b << 16) | a) >>> 0;
}

function inspect(path, fix) {
  const data = Buffer.from(readFileSync(path));
  const info = { path, size: data.length };
  const magic = data.subarray(0, 8);
  info.magic = magic;
  const magicText = magic.toString("latin1");
  if (!magicText.startsWith("dex\n") || !/^\d\d\d$/.test(magicText.slice(4, 7))) {
    info.error = "bad magic";
    return info;
  }
  const checksum = data.readUInt32LE(8);
  const signature = data.subarray(12, 32);
  const fileSize = data.readUInt32LE(0x20);
  const headerSize = data.readUInt32LE(0x24);
  const endianTag = data.readUInt32LE(0x28);
  const linkSize = data.readUInt32LE(0x2c);
  const linkOff = data.readUInt32LE(0x30);
  const mapOff = data.readUInt32LE(0x34);
  const body = data.subarray(12);
  const code = data.subarray(32);
  info.checksum_ok = checksum === adler32(body);
  info.signature_ok = signature.equals(createHash("sha1").update(code).digest());
  info.file_size = fileSize;
  info.file_size_ok = fileSize === data.length;
  info.header_size = headerSize;
  info.header_ok = headerSize === 0x70;
  info.endian = "0x" + endianTag.toString(16);
  info.endian_ok = endianTag === 0x12345678;
  info.map_off = mapOff;
  info.map_ok = mapOff > 0 && mapOff < data.length;
  info.link_size = linkSize;
  info.link_off = linkOff;
  if (fix && (!info.checksum_ok || !info.signature_ok) && fileSize === data.length) {
    createHash("sha1").update(code).digest().copy(data, 12);
    data.writeUInt32LE(adler32(data.subarray(12)), 8);
    writeFileSync(path, data);
    info.fixed = true;
    info.checksum_ok = data.readUInt32LE(8) === adler32(data.subarray(12));
    info.signature_ok = true;
  }
  return info;
}

const CHECKS = ["checksum_ok", "signature_ok", "file_size_ok", "header_ok", "endian_ok", "map_ok"];
const USAGE = "用法: node scripts/verify_dex.mjs <dex 路径...> [--fix]";

function main(argv = process.argv.slice(2)) {
  const { values, positionals } = parseArgs({
    args: argv,
    allowPositionals: true,
    options: {
      fix: { type: "boolean", default: false },
      help: { type: "boolean", short: "h", default: false },
    },
  });
  if (values.help || positionals.length === 0) {
    console.log(USAGE);
    return values.help ? 0 : 2;
  }
  let okAll = true;
  for (const path of positionals) {
    const info = inspect(path, values.fix);
    const name = basename(path);
    if (info.error) {
      console.log(name + ": " + info.error);
      okAll = false;
      continue;
    }
    const flags = CHECKS.filter((k) => !info[k]);
    const status = flags.length === 0 ? "OK" : info.fixed ? "FIXED" : "BAD:" + flags.join(",");
    console.log(
      name.padEnd(28) +
      " size=" + String(info.size).padEnd(9) +
      " header=0x" + info.header_size.toString(16) +
      " map_off=0x" + String(info.map_off.toString(16)).padEnd(6) +
      " checksum=" + (info.checksum_ok ? "ok" : "bad") +
      " signature=" + (info.signature_ok ? "ok" : "bad") +
      " -> " + status
    );
    okAll = okAll && flags.length === 0;
  }
  return okAll ? 0 : 1;
}

if (process.argv[1] && import.meta.url === pathToFileURL(process.argv[1]).href) {
  process.exit(main());
}
