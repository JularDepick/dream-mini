/**
 * 由 client/android/game/src/main/proto/*.proto 自动生成的线格式编解码表
 * Copyright (c) 2026 JularDepick
 *
 * 支持 proto2 标量、字符串与嵌套消息的 required/optional/repeated 字段;
 * 字段号与类型严格取自已证实的四份 proto 定义, 不依赖第三方解码库。
 */
import { readFileSync } from 'node:fs';
import { dirname, join } from 'node:path';
import { fileURLToPath } from 'node:url';

const PROTO_DIR = join(dirname(fileURLToPath(import.meta.url)), '..', '..', '..', '..', 'client', 'android', 'game', 'src', 'main', 'proto');
const FILES = ['common.proto', 'ch.proto', 'hc.proto', 'room.proto'];

const SCALAR_WIRE = Object.freeze({
  int32: 0, int64: 0, uint32: 0, uint64: 0, bool: 0, sint32: 0,
  double: 1, float: 5, string: 2
});

function parseProto(text) {
  const messages = new Map();
  const enums = new Map();
  const lines = text.split(/\r?\n/);
  let current = null;
  let kind = null;
  for (const line of lines) {
    const msg = line.match(/^\s*message\s+(\w+)\s*\{/);
    if (msg) {
      current = msg[1];
      kind = 'message';
      messages.set(current, []);
      continue;
    }
    const en = line.match(/^\s*enum\s+(\w+)\s*\{/);
    if (en) {
      current = en[1];
      kind = 'enum';
      enums.set(current, new Map());
      continue;
    }
    if (/^\s*\}/.test(line)) {
      current = null;
      kind = null;
      continue;
    }
    if (!current) continue;
    if (kind === 'enum') {
      const item = line.match(/^\s*([A-Za-z_]\w*)\s*=\s*(-?\d+)\s*;/);
      if (item) enums.get(current).set(item[1], Number(item[2]));
      continue;
    }
    const field = line.match(/^\s*(optional|required|repeated)\s+([.\w]+)\s+(\w+)\s*=\s*(\d+)\s*;/);
    if (field) messages.get(current).push({ label: field[1], type: field[2], name: field[3], number: Number(field[4]) });
  }
  return { messages, enums };
}

function merge(target, source) {
  for (const [name, fields] of source.messages) {
    if (!target.messages.has(name)) target.messages.set(name, []);
    target.messages.get(name).push(...fields);
  }
  for (const [name, values] of source.enums) {
    if (!target.enums.has(name)) target.enums.set(name, new Map());
    for (const [key, value] of values) target.enums.get(name).set(key, value);
  }
}

const catalog = { messages: new Map(), enums: new Map() };
for (const file of FILES) merge(catalog, parseProto(readFileSync(join(PROTO_DIR, file), 'utf8')));

function resolveType(type) {
  const short = type.startsWith('.') ? type.split('.').pop() : type;
  if (Object.prototype.hasOwnProperty.call(SCALAR_WIRE, short)) return { kind: 'scalar', name: short };
  if (catalog.messages.has(short)) return { kind: 'message', name: short };
  if (catalog.enums.has(short)) return { kind: 'enum', name: short };
  throw new Error(`未知协议类型 ${type}`);
}

function wireType(type) {
  const info = resolveType(type);
  return info.kind === 'message' || info.name === 'string' ? 2 : SCALAR_WIRE[info.name];
}

function varintSize(value) {
  let v = BigInt.asUintN(64, BigInt(value));
  let size = 1;
  while (v >= 0x80n) { v >>= 7n; size += 1; }
  return size;
}

function writeVarint(bytes, value) {
  let v = BigInt.asUintN(64, BigInt(value));
  while (v >= 0x80n) { bytes.push(Number(v & 0x7fn) | 0x80); v >>= 7n; }
  bytes.push(Number(v));
}

function readVarint(cursor) {
  const limit = cursor.limit ?? cursor.buf.length;
  let result = 0n;
  let shift = 0n;
  while (cursor.pos < limit) {
    const byte = cursor.buf[cursor.pos++];
    result |= BigInt(byte & 0x7f) << shift;
    if ((byte & 0x80) === 0) return result;
    shift += 7n;
    if (shift > 63n) throw new Error('varint 越界');
  }
  throw new Error('varint 截断');
}

function zigzag(value, bits) {
  const v = BigInt.asUintN(bits, BigInt(value));
  return (v << 1n) ^ BigInt.asUintN(bits, v >> BigInt(bits - 1));
}

function unzigzag(value, bits) {
  const v = BigInt.asUintN(bits, value);
  return BigInt.asIntN(bits, (v >> 1n) ^ -(v & 1n));
}

function encodeScalar(info, value) {
  if (info.kind === 'enum') {
    const values = catalog.enums.get(info.name);
    if (values.has(value)) return { wire: 0, value: BigInt(values.get(value)) };
    if (typeof value === 'number' || typeof value === 'bigint') return { wire: 0, value: BigInt(value) };
    for (const [key, number] of values) if (Number(number) === Number(value)) return { wire: 0, value: BigInt(number) };
    throw new Error(`未知枚举值 ${info.name}.${value}`);
  }
  switch (info.name) {
    case 'int32': case 'int64': case 'uint32': case 'uint64': case 'bool':
      return { wire: 0, value: BigInt(value) };
    case 'sint32': return { wire: 0, value: zigzag(value, 32) };
    case 'double': { const buf = Buffer.alloc(8); buf.writeDoubleLE(Number(value)); return { wire: 1, bytes: buf }; }
    case 'float': { const buf = Buffer.alloc(4); buf.writeFloatLE(Number(value)); return { wire: 5, bytes: buf }; }
    case 'string': return { wire: 2, bytes: Buffer.from(String(value), 'utf8') };
    default: throw new Error(`不支持标量类型 ${info.name}`);
  }
}

function decodeScalar(info, wire, cursor) {
  const end = cursor.limit ?? cursor.buf.length;
  if (info.kind === 'enum') {
    const raw = Number(readVarint(cursor));
    const found = [...catalog.enums.get(info.name)].find(([, v]) => v === raw);
    return found ? found[0] : raw;
  }
  switch (info.name) {
    case 'int32': return Number(BigInt.asIntN(32, readVarint(cursor)));
    case 'int64': return BigInt.asIntN(64, readVarint(cursor));
    case 'uint32': return Number(BigInt.asUintN(32, readVarint(cursor)));
    case 'uint64': return BigInt.asUintN(64, readVarint(cursor));
    case 'bool': return readVarint(cursor) !== 0n;
    case 'sint32': return Number(BigInt.asIntN(32, unzigzag(readVarint(cursor), 32)));
    case 'double': {
      if (cursor.pos + 8 > end) throw new Error('double 截断');
      const v = cursor.buf.readDoubleLE(cursor.pos); cursor.pos += 8; return v;
    }
    case 'float': {
      if (cursor.pos + 4 > end) throw new Error('float 截断');
      const v = cursor.buf.readFloatLE(cursor.pos); cursor.pos += 4; return v;
    }
    case 'string': {
      const text = cursor.buf.subarray(cursor.pos, end).toString('utf8');
      cursor.pos = end;
      return text;
    }
    default: throw new Error(`不支持标量类型 ${info.name}`);
  }
}

function encodeLengthDelimited(bytes) {
  const out = [];
  writeVarint(out, bytes.length);
  return Buffer.concat([Buffer.from(out), bytes]);
}

/**
 * 按消息名与对象编码为 protobuf 线格式
 * @param {string} name 消息名(短名)
 * @param {object} value 字段对象
 * @returns {Buffer} 编码字节
 */
export function encodeMessage(name, value = {}) {
  const fields = catalog.messages.get(name);
  if (!fields) throw new Error(`未知消息 ${name}`);
  const chunks = [];
  for (const field of fields) {
    const raw = value[field.name];
    const values = raw === undefined || raw === null ? [] : field.label === 'repeated' ? raw : [raw];
    for (const item of values) {
      const info = resolveType(field.type);
      const tag = (field.number << 3) | wireType(field.type);
      const head = [];
      writeVarint(head, tag);
      if (info.kind === 'message') {
        chunks.push(Buffer.from(head), encodeLengthDelimited(encodeMessage(info.name, item)));
      } else {
        const enc = encodeScalar(info, item);
        if (enc.wire === 0) {
          chunks.push(Buffer.from(head), (() => { const v = []; writeVarint(v, enc.value); return Buffer.from(v); })());
        } else {
          chunks.push(Buffer.from(head), encodeLengthDelimited(enc.bytes));
        }
      }
    }
  }
  return Buffer.concat(chunks);
}

/**
 * 按消息名解析 protobuf 线格式
 * @param {string} name 消息名(短名)
 * @param {Buffer} bytes 待解字节
 * @returns {object} 字段对象
 */
export function decodeMessage(name, bytes) {
  const fields = catalog.messages.get(name);
  if (!fields) throw new Error(`未知消息 ${name}`);
  const byNumber = new Map();
  for (const f of fields) if (!byNumber.has(f.number)) byNumber.set(f.number, f);
  const result = {};
  const cursor = { buf: Buffer.from(bytes), pos: 0, limit: bytes.length };
  while (cursor.pos < cursor.buf.length) {
    const key = readVarint(cursor);
    const number = Number(key >> 3n);
    const wire = Number(key & 7n);
    const field = byNumber.get(number);
    if (!field) {
      if (wire === 0) readVarint(cursor);
      else if (wire === 1) cursor.pos += 8;
      else if (wire === 5) cursor.pos += 4;
      else if (wire === 2) cursor.pos += Number(readVarint(cursor));
      else throw new Error(`未知 wire type ${wire}`);
      continue;
    }
    if (wire !== wireType(field.type)) throw new Error(`字段 ${field.name} 线型不匹配`);
    const info = resolveType(field.type);
    let value;
    if (info.kind === 'message') {
      const len = Number(readVarint(cursor));
      value = decodeMessage(info.name, cursor.buf.subarray(cursor.pos, cursor.pos + len));
      cursor.pos += len;
    } else if (wire === 0) {
      value = decodeScalar(info, wire, cursor);
    } else {
      const len = Number(readVarint(cursor));
      const sub = { buf: cursor.buf, pos: cursor.pos, limit: cursor.pos + len };
      value = decodeScalar(info, wire, sub);
      if (sub.pos !== cursor.pos + len) throw new Error(`字段 ${field.name} 长度不匹配`);
      cursor.pos += len;
    }
    if (field.label === 'repeated') {
      if (!Array.isArray(result[field.name])) result[field.name] = [];
      result[field.name].push(value);
    } else {
      result[field.name] = value;
    }
  }
  return result;
}

export const PB_MESSAGE_NAMES = Object.freeze([...catalog.messages.keys()].sort());
export const PB_ENUM_NAMES = Object.freeze([...catalog.enums.keys()].sort());
export const PB_SCHEMA = Object.freeze({
  messages: Object.fromEntries([...catalog.messages].map(([name, fields]) => [name, fields.map((f) => ({ ...f }))])),
  enums: Object.fromEntries([...catalog.enums].map(([name, values]) => [name, Object.fromEntries(values)]))
});

/**
 * 枚举取值到消息名的映射, 统一大小写后再按短名比对.
 * 仅列出 ePBMsgCode 中有同名消息定义的分支; 其余取值为服务端独有或旧版本残留.
 */
const normalizeName = (name) => name.toLowerCase().replace(/_/g, '');
const MESSAGE_BY_NORMALIZED = new Map([...catalog.messages.keys()].map((name) => [normalizeName(name), name]));
const MSG_CODE_TO_MESSAGE = Object.freeze(Object.fromEntries(
  Object.entries(PB_SCHEMA.enums.ePBMsgCode ?? {})
    .map(([name, code]) => [String(code), MESSAGE_BY_NORMALIZED.get(normalizeName(name))])
    .filter(([, name]) => name !== undefined)
));

/**
 * 按消息码取对应消息名, 未定义返回 null
 * @param {number} code ePBMsgCode 取值
 * @returns {string|null} 消息名
 */
export function messageNameByCode(code) {
  return MSG_CODE_TO_MESSAGE[Number(code)] ?? null;
}

/**
 * 按消息码解码 protobuf 业务载荷
 * @param {number} code ePBMsgCode 取值
 * @param {Buffer} bytes 载荷字节
 * @returns {{ code: number, name: string, value: object }}
 */
export function decodeMessageByCode(code, bytes) {
  const name = messageNameByCode(code);
  if (name === null) throw new Error(`未知消息码 ${code}`);
  return { code: Number(code), name, value: decodeMessage(name, bytes) };
}
