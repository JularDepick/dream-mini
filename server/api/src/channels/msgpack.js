/**
 * MessagePack 编解码
 * Copyright (c) 2026 JularDepick
 *
 * 与客户端 src/lua/luascript/MessagePack.lua 的打包结果对齐:
 * 1. container.lua 第 15 行调用 set_number('float'), 整数按整数族打包, 非整数按 float32 打包;
 * 2. container.lua 第 16 行调用 set_array('without_hole'), 只有"连续正整数键且无空洞"的表才打包成数组.
 * 本实现只用整数与双精度浮点两种数字编码, 客户端 unpack 对 float32 与 float64 都能解析.
 * 空表按数组打包, 与 Lua 侧 {code, result} 形态一致.
 */

export class MsgpackError extends Error {
  /**
   * @param {string} message 可读的错误说明
   */
  constructor(message) {
    super(message);
    this.name = 'MsgpackError';
    this.code = 'MSGPACK_INVALID';
  }
}

const TEXT_ENCODER = new TextEncoder();
const TEXT_DECODER = new TextDecoder('utf-8', { fatal: false });

function isPlainObject(value) {
  if (value === null || typeof value !== 'object') return false;
  const proto = Object.getPrototypeOf(value);
  return proto === Object.prototype || proto === null;
}

function writeUInt64(buffer, offset, value) {
  const high = Math.floor(value / 4294967296);
  const low = value % 4294967296;
  buffer.writeUInt32BE(high, offset);
  buffer.writeUInt32BE(low, offset + 4);
}

/**
 * 打包一个字符串, 按长度选择 fixstr / str8 / str16 / str32
 */
function encodeString(text) {
  const bytes = Buffer.from(TEXT_ENCODER.encode(text));
  const length = bytes.length;
  if (length <= 31) return Buffer.concat([Buffer.from([0xa0 + length]), bytes]);
  if (length <= 0xff) return Buffer.concat([Buffer.from([0xd9, length]), bytes]);
  if (length <= 0xffff) {
    const head = Buffer.alloc(3);
    head.writeUInt8(0xda, 0);
    head.writeUInt16BE(length, 1);
    return Buffer.concat([head, bytes]);
  }
  const head = Buffer.alloc(5);
  head.writeUInt8(0xdb, 0);
  head.writeUInt32BE(length, 1);
  return Buffer.concat([head, bytes]);
}

/**
 * 打包二进制, 按长度选择 bin8 / bin16 / bin32
 */
function encodeBinary(bytes) {
  const length = bytes.length;
  if (length <= 0xff) return Buffer.concat([Buffer.from([0xc4, length]), bytes]);
  if (length <= 0xffff) {
    const head = Buffer.alloc(3);
    head.writeUInt8(0xc5, 0);
    head.writeUInt16BE(length, 1);
    return Buffer.concat([head, bytes]);
  }
  const head = Buffer.alloc(5);
  head.writeUInt8(0xc6, 0);
  head.writeUInt32BE(length, 1);
  return Buffer.concat([head, bytes]);
}

/**
 * 打包整数, 按数值范围选择最小编码
 */
function encodeInteger(value) {
  if (value >= 0) {
    if (value <= 0x7f) return Buffer.from([value]);
    if (value <= 0xff) return Buffer.from([0xcc, value]);
    if (value <= 0xffff) {
      const head = Buffer.alloc(3);
      head.writeUInt8(0xcd, 0);
      head.writeUInt16BE(value, 1);
      return head;
    }
    if (value <= 0xffffffff) {
      const head = Buffer.alloc(5);
      head.writeUInt8(0xce, 0);
      head.writeUInt32BE(value, 1);
      return head;
    }
    const head = Buffer.alloc(9);
    head.writeUInt8(0xcf, 0);
    writeUInt64(head, 1, value);
    return head;
  }
  if (value >= -32) return Buffer.from([0xe0 + (value + 32)]);
  if (value >= -128) return Buffer.from([0xd0, value + 0x100]);
  if (value >= -32768) {
    const head = Buffer.alloc(3);
    head.writeUInt8(0xd1, 0);
    head.writeInt16BE(value, 1);
    return head;
  }
  if (value >= -2147483648) {
    const head = Buffer.alloc(5);
    head.writeUInt8(0xd2, 0);
    head.writeInt32BE(value, 1);
    return head;
  }
  const head = Buffer.alloc(9);
  head.writeUInt8(0xd3, 0);
  head.writeInt32BE(Math.ceil(value / 4294967296), 1);
  head.writeUInt32BE(((value % 4294967296) + 4294967296) % 4294967296, 5);
  return head;
}

/**
 * 打包数字: 整数走整数族, 非整数走 float64
 */
function encodeNumber(value) {
  if (Number.isInteger(value) && Number.isSafeInteger(value)) return encodeInteger(value);
  const head = Buffer.alloc(9);
  head.writeUInt8(0xcb, 0);
  head.writeDoubleBE(value, 1);
  return head;
}

function encodeArray(items) {
  const length = items.length;
  const parts = [];
  if (length <= 15) parts.push(Buffer.from([0x90 + length]));
  else if (length <= 0xffff) {
    const head = Buffer.alloc(3);
    head.writeUInt8(0xdc, 0);
    head.writeUInt16BE(length, 1);
    parts.push(head);
  } else {
    const head = Buffer.alloc(5);
    head.writeUInt8(0xdd, 0);
    head.writeUInt32BE(length, 1);
    parts.push(head);
  }
  for (const item of items) parts.push(encode(item));
  return Buffer.concat(parts);
}

function encodeMap(entries) {
  const length = entries.length;
  const parts = [];
  if (length <= 15) parts.push(Buffer.from([0x80 + length]));
  else if (length <= 0xffff) {
    const head = Buffer.alloc(3);
    head.writeUInt8(0xde, 0);
    head.writeUInt16BE(length, 1);
    parts.push(head);
  } else {
    const head = Buffer.alloc(5);
    head.writeUInt8(0xdf, 0);
    head.writeUInt32BE(length, 1);
    parts.push(head);
  }
  for (const [key, value] of entries) {
    parts.push(encode(key));
    parts.push(encode(value));
  }
  return Buffer.concat(parts);
}

/**
 * 打包任意可序列化值
 * @param {*} value 待打包的值
 * @returns {Buffer} 字节序列
 */
export function encode(value) {
  if (value === undefined || value === null) return Buffer.from([0xc0]);
  if (typeof value === 'boolean') return Buffer.from([value ? 0xc3 : 0xc2]);
  if (typeof value === 'number') {
    if (!Number.isFinite(value)) throw new MsgpackError('数字必须是有限值');
    return encodeNumber(value);
  }
  if (typeof value === 'string') return encodeString(value);
  if (Buffer.isBuffer(value)) return encodeBinary(value);
  if (value instanceof Uint8Array) return encodeBinary(Buffer.from(value));
  if (Array.isArray(value)) return encodeArray(value);
  if (value instanceof Map) return encodeMap([...value.entries()]);
  if (isPlainObject(value)) return encodeMap(Object.entries(value));
  throw new MsgpackError(`不支持的值类型 ${typeof value}`);
}

function ensure(buffer, offset, need) {
  if (offset + need > buffer.length) throw new MsgpackError('字节不足, 无法解出完整对象');
}

function decodeString(buffer, offset, length) {
  ensure(buffer, offset, length);
  return { value: TEXT_DECODER.decode(buffer.subarray(offset, offset + length)), offset: offset + length };
}

function decodeArray(buffer, offset, length) {
  const items = [];
  let cursor = offset;
  for (let index = 0; index < length; index += 1) {
    const result = decodeAt(buffer, cursor);
    items.push(result.value);
    cursor = result.offset;
  }
  return { value: items, offset: cursor };
}

function decodeMap(buffer, offset, length) {
  const result = {};
  let cursor = offset;
  for (let index = 0; index < length; index += 1) {
    const key = decodeAt(buffer, cursor);
    cursor = key.offset;
    const value = decodeAt(buffer, cursor);
    cursor = value.offset;
    result[String(key.value)] = value.value;
  }
  return { value: result, offset: cursor };
}

function decodeAt(buffer, offset) {
  ensure(buffer, offset, 1);
  const first = buffer.readUInt8(offset);
  if (first <= 0x7f) return { value: first, offset: offset + 1 };
  if (first >= 0xe0) return { value: first - 0x100, offset: offset + 1 };
  if (first >= 0x80 && first <= 0x8f) return decodeMap(buffer, offset + 1, first - 0x80);
  if (first >= 0x90 && first <= 0x9f) return decodeArray(buffer, offset + 1, first - 0x90);
  if (first >= 0xa0 && first <= 0xbf) return decodeString(buffer, offset + 1, first - 0xa0);
  switch (first) {
    case 0xc0:
      return { value: null, offset: offset + 1 };
    case 0xc2:
      return { value: false, offset: offset + 1 };
    case 0xc3:
      return { value: true, offset: offset + 1 };
    case 0xc4:
      ensure(buffer, offset, 2);
      return { value: Buffer.from(buffer.subarray(offset + 2, offset + 2 + buffer.readUInt8(offset + 1))), offset: offset + 2 + buffer.readUInt8(offset + 1) };
    case 0xc5: {
      ensure(buffer, offset, 3);
      const length = buffer.readUInt16BE(offset + 1);
      ensure(buffer, offset + 3, length);
      return { value: Buffer.from(buffer.subarray(offset + 3, offset + 3 + length)), offset: offset + 3 + length };
    }
    case 0xc6: {
      ensure(buffer, offset, 5);
      const length = buffer.readUInt32BE(offset + 1);
      ensure(buffer, offset + 5, length);
      return { value: Buffer.from(buffer.subarray(offset + 5, offset + 5 + length)), offset: offset + 5 + length };
    }
    case 0xca: {
      ensure(buffer, offset, 5);
      const value = buffer.readFloatBE(offset + 1);
      return { value: Number.isInteger(value) ? value : value, offset: offset + 5 };
    }
    case 0xcb: {
      ensure(buffer, offset, 9);
      return { value: buffer.readDoubleBE(offset + 1), offset: offset + 9 };
    }
    case 0xcc: {
      ensure(buffer, offset, 2);
      return { value: buffer.readUInt8(offset + 1), offset: offset + 2 };
    }
    case 0xcd: {
      ensure(buffer, offset, 3);
      return { value: buffer.readUInt16BE(offset + 1), offset: offset + 3 };
    }
    case 0xce: {
      ensure(buffer, offset, 5);
      return { value: buffer.readUInt32BE(offset + 1), offset: offset + 5 };
    }
    case 0xcf: {
      ensure(buffer, offset, 9);
      const high = buffer.readUInt32BE(offset + 1);
      const low = buffer.readUInt32BE(offset + 5);
      return { value: high * 4294967296 + low, offset: offset + 9 };
    }
    case 0xd0: {
      ensure(buffer, offset, 2);
      return { value: buffer.readInt8(offset + 1), offset: offset + 2 };
    }
    case 0xd1: {
      ensure(buffer, offset, 3);
      return { value: buffer.readInt16BE(offset + 1), offset: offset + 3 };
    }
    case 0xd2: {
      ensure(buffer, offset, 5);
      return { value: buffer.readInt32BE(offset + 1), offset: offset + 5 };
    }
    case 0xd3: {
      ensure(buffer, offset, 9);
      const high = buffer.readInt32BE(offset + 1);
      const low = buffer.readUInt32BE(offset + 5);
      return { value: high * 4294967296 + low, offset: offset + 9 };
    }
    case 0xd9:
      ensure(buffer, offset, 2);
      return decodeString(buffer, offset + 2, buffer.readUInt8(offset + 1));
    case 0xda: {
      ensure(buffer, offset, 3);
      return decodeString(buffer, offset + 3, buffer.readUInt16BE(offset + 1));
    }
    case 0xdb: {
      ensure(buffer, offset, 5);
      return decodeString(buffer, offset + 5, buffer.readUInt32BE(offset + 1));
    }
    case 0xdc: {
      ensure(buffer, offset, 3);
      return decodeArray(buffer, offset + 3, buffer.readUInt16BE(offset + 1));
    }
    case 0xdd: {
      ensure(buffer, offset, 5);
      return decodeArray(buffer, offset + 5, buffer.readUInt32BE(offset + 1));
    }
    case 0xde: {
      ensure(buffer, offset, 3);
      return decodeMap(buffer, offset + 3, buffer.readUInt16BE(offset + 1));
    }
    case 0xdf: {
      ensure(buffer, offset, 5);
      return decodeMap(buffer, offset + 5, buffer.readUInt32BE(offset + 1));
    }
    default:
      throw new MsgpackError(`不支持的 MessagePack 类型字节 0x${first.toString(16)}`);
  }
}

/**
 * 解包一个值, 允许尾部存在剩余字节
 * @param {Buffer | Uint8Array} bytes 字节序列
 * @returns {{ value: *, offset: number }} 解出的值与消费的字节数
 */
export function decodeWithOffset(bytes) {
  const buffer = Buffer.isBuffer(bytes) ? bytes : Buffer.from(bytes);
  const result = decodeAt(buffer, 0);
  return { value: result.value, offset: result.offset };
}

/**
 * 解包一个值, 要求整段字节恰好被一个对象消费
 * @param {Buffer | Uint8Array} bytes 字节序列
 * @returns {*} 解出的值
 */
export function decode(bytes) {
  const buffer = Buffer.isBuffer(bytes) ? bytes : Buffer.from(bytes);
  const result = decodeAt(buffer, 0);
  if (result.offset !== buffer.length) {
    throw new MsgpackError(`尾部存在 ${buffer.length - result.offset} 字节未解析`);
  }
  return result.value;
}
