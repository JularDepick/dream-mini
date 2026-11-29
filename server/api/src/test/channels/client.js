/**
 * Node 版客户端协议测试工具
 * Copyright (c) 2026 JularDepick
 *
 * 本文件不复用服务端通道代码, 而是按 lua 侧实现独立拼字节, 用来交叉验证服务端:
 * 1. MessagePack 只实现客户端实际用到的类型(整数, 字符串, 数组, 表), 规则取自
 *    src/lua/luascript/MessagePack.lua 的 array 与 map 分支;
 * 2. XXTEA 独立实现一份, 布局与 channels/xxtea.js 相同, 用于发现任一侧的实现偏差;
 * 3. conn 帧按 container.lua 拼成 {0, 服务, 方法, seq, ts, args} 与 {0, seq, token};
 * 4. HTTP 请求按 client.lua 拼成 msg 与 sign, 见 http_rpc 与 http_encode;
 * 5. 应答同样由本文件解析, 断言链路上没有服务端内部对象泄漏.
 */
import { createHash } from 'node:crypto';
import WebSocket from 'ws';

export const RPC_OK = 0;
export const RPC_ACCOUNT_AUTHINFO_NOT_OK = 7013;

const DELTA = 0x9e3779b9;

/**
 * 独立实现的最小 MessagePack 编码器
 * @param {*} value 任意值
 * @returns {Buffer} 字节
 */
export function pack(value) {
  if (value === null || value === undefined) return Buffer.from([0xc0]);
  if (typeof value === 'boolean') return Buffer.from([value ? 0xc3 : 0xc2]);
  if (typeof value === 'number') {
    if (Number.isInteger(value) && Math.abs(value) <= Number.MAX_SAFE_INTEGER) {
      if (value >= 0 && value <= 0x7f) return Buffer.from([value]);
      if (value >= 0 && value <= 0xffff) {
        const head = Buffer.alloc(3);
        head.writeUInt8(0xcd, 0);
        head.writeUInt16BE(value, 1);
        return head;
      }
      if (value >= 0) {
        const head = Buffer.alloc(5);
        head.writeUInt8(0xce, 0);
        head.writeUInt32BE(value, 1);
        return head;
      }
      const head = Buffer.alloc(5);
      head.writeUInt8(0xd2, 0);
      head.writeInt32BE(value, 1);
      return head;
    }
    const head = Buffer.alloc(9);
    head.writeUInt8(0xcb, 0);
    head.writeDoubleBE(value, 1);
    return head;
  }
  if (typeof value === 'string') {
    const bytes = Buffer.from(value, 'utf8');
    if (bytes.length <= 31) return Buffer.concat([Buffer.from([0xa0 + bytes.length]), bytes]);
    if (bytes.length <= 0xffff) {
      const head = Buffer.alloc(3);
      head.writeUInt8(0xda, 0);
      head.writeUInt16BE(bytes.length, 1);
      return Buffer.concat([head, bytes]);
    }
    const head = Buffer.alloc(5);
    head.writeUInt8(0xdb, 0);
    head.writeUInt32BE(bytes.length, 1);
    return Buffer.concat([head, bytes]);
  }
  if (Array.isArray(value)) {
    const parts = [];
    if (value.length <= 15) parts.push(Buffer.from([0x90 + value.length]));
    else {
      const head = Buffer.alloc(3);
      head.writeUInt8(0xdc, 0);
      head.writeUInt16BE(value.length, 1);
      parts.push(head);
    }
    for (const item of value) parts.push(pack(item));
    return Buffer.concat(parts);
  }
  if (typeof value === 'object') {
    const entries = Object.entries(value).filter(([, item]) => item !== undefined && item !== null);
    const parts = [];
    if (entries.length <= 15) parts.push(Buffer.from([0x80 + entries.length]));
    else {
      const head = Buffer.alloc(3);
      head.writeUInt8(0xde, 0);
      head.writeUInt16BE(entries.length, 1);
      parts.push(head);
    }
    for (const [key, item] of entries) {
      parts.push(pack(key));
      parts.push(pack(item));
    }
    return Buffer.concat(parts);
  }
  throw new Error(`无法打包类型 ${typeof value}`);
}

function unpackAt(buffer, offset) {
  const first = buffer.readUInt8(offset);
  if (first <= 0x7f) return { value: first, offset: offset + 1 };
  if (first >= 0xe0) return { value: first - 0x100, offset: offset + 1 };
  if (first >= 0x80 && first <= 0x8f) return unpackMap(buffer, offset + 1, first - 0x80);
  if (first >= 0x90 && first <= 0x9f) return unpackArray(buffer, offset + 1, first - 0x90);
  if (first >= 0xa0 && first <= 0xbf) {
    const length = first - 0xa0;
    return { value: buffer.toString('utf8', offset + 1, offset + 1 + length), offset: offset + 1 + length };
  }
  switch (first) {
    case 0xc0:
      return { value: null, offset: offset + 1 };
    case 0xc2:
      return { value: false, offset: offset + 1 };
    case 0xc3:
      return { value: true, offset: offset + 1 };
    case 0xca:
      return { value: buffer.readFloatBE(offset + 1), offset: offset + 5 };
    case 0xcb:
      return { value: buffer.readDoubleBE(offset + 1), offset: offset + 9 };
    case 0xcc:
      return { value: buffer.readUInt8(offset + 1), offset: offset + 2 };
    case 0xcd:
      return { value: buffer.readUInt16BE(offset + 1), offset: offset + 3 };
    case 0xce:
      return { value: buffer.readUInt32BE(offset + 1), offset: offset + 5 };
    case 0xcf: {
      const high = buffer.readUInt32BE(offset + 1);
      const low = buffer.readUInt32BE(offset + 5);
      return { value: high * 4294967296 + low, offset: offset + 9 };
    }
    case 0xd0:
      return { value: buffer.readInt8(offset + 1), offset: offset + 2 };
    case 0xd1:
      return { value: buffer.readInt16BE(offset + 1), offset: offset + 3 };
    case 0xd2:
      return { value: buffer.readInt32BE(offset + 1), offset: offset + 5 };
    case 0xd9: {
      const length = buffer.readUInt8(offset + 1);
      return { value: buffer.toString('utf8', offset + 2, offset + 2 + length), offset: offset + 2 + length };
    }
    case 0xda: {
      const length = buffer.readUInt16BE(offset + 1);
      return { value: buffer.toString('utf8', offset + 3, offset + 3 + length), offset: offset + 3 + length };
    }
    case 0xdb: {
      const length = buffer.readUInt32BE(offset + 1);
      return { value: buffer.toString('utf8', offset + 5, offset + 5 + length), offset: offset + 5 + length };
    }
    case 0xdc:
      return unpackArray(buffer, offset + 3, buffer.readUInt16BE(offset + 1));
    case 0xdd:
      return unpackArray(buffer, offset + 5, buffer.readUInt32BE(offset + 1));
    case 0xde:
      return unpackMap(buffer, offset + 3, buffer.readUInt16BE(offset + 1));
    case 0xdf:
      return unpackMap(buffer, offset + 5, buffer.readUInt32BE(offset + 1));
    default:
      throw new Error(`不支持的 MessagePack 首字节 0x${first.toString(16)}`);
  }
}

function unpackArray(buffer, offset, length) {
  const items = [];
  let cursor = offset;
  for (let index = 0; index < length; index += 1) {
    const result = unpackAt(buffer, cursor);
    items.push(result.value);
    cursor = result.offset;
  }
  return { value: items, offset: cursor };
}

function unpackMap(buffer, offset, length) {
  const result = {};
  let cursor = offset;
  for (let index = 0; index < length; index += 1) {
    const key = unpackAt(buffer, cursor);
    cursor = key.offset;
    const value = unpackAt(buffer, cursor);
    cursor = value.offset;
    result[String(key.value)] = value.value;
  }
  return { value: result, offset: cursor };
}

/**
 * 独立实现的 MessagePack 解码器
 * @param {Buffer} buffer 字节
 * @returns {*} 值
 */
export function unpack(buffer) {
  return unpackAt(buffer, 0).value;
}

function keyWords(key) {
  const bytes = Buffer.isBuffer(key) ? key : Buffer.from(key, 'utf8');
  const words = new Uint32Array(4);
  for (let index = 0; index < 4; index += 1) words[index] = bytes.readUInt32LE(index * 4);
  return words;
}

/**
 * 独立实现的 XXTEA 加密, 明文补齐后追加原始长度字
 * @param {Buffer} data 明文
 * @param {string} key 16 字节密钥
 * @returns {Buffer} 密文
 */
export function xxteaEncrypt(data, key) {
  if (data.length === 0) return Buffer.alloc(0);
  const words = Math.ceil(data.length / 4) + 1;
  const v = new Uint32Array(words);
  for (let index = 0; index < data.length; index += 1) {
    v[index >> 2] = (v[index >> 2] | (data[index] << ((index & 3) * 8))) >>> 0;
  }
  v[words - 1] = data.length;
  const k = keyWords(key);
  let rounds = 6 + Math.floor(52 / words);
  let sum = 0;
  let z = v[words - 1];
  do {
    sum = (sum + DELTA) >>> 0;
    const e = (sum >>> 2) & 3;
    for (let p = 0; p < words - 1; p += 1) {
      const y = v[p + 1];
      z = (v[p] + ((((z >>> 5) ^ (y << 2)) + ((y >>> 3) ^ (z << 4))) ^ ((sum ^ y) + (k[(p & 3) ^ e] ^ z)))) >>> 0;
      v[p] = z;
    }
    const y0 = v[0];
    z = (v[words - 1] + ((((z >>> 5) ^ (y0 << 2)) + ((y0 >>> 3) ^ (z << 4))) ^ ((sum ^ y0) + (k[((words - 1) & 3) ^ e] ^ z)))) >>> 0;
    v[words - 1] = z;
    rounds -= 1;
  } while (rounds > 0);
  const out = Buffer.alloc(words * 4);
  for (let index = 0; index < words; index += 1) out.writeUInt32LE(v[index], index * 4);
  return out;
}

/**
 * 独立实现的 XXTEA 解密
 * @param {Buffer} data 密文
 * @param {string} key 16 字节密钥
 * @returns {Buffer} 明文
 */
export function xxteaDecrypt(data, key) {
  if (data.length === 0) return Buffer.alloc(0);
  const words = data.length / 4;
  const v = new Uint32Array(words);
  for (let index = 0; index < words; index += 1) v[index] = data.readUInt32LE(index * 4);
  const k = keyWords(key);
  let rounds = 6 + Math.floor(52 / words);
  let sum = (rounds * DELTA) >>> 0;
  let y = v[0];
  do {
    const e = (sum >>> 2) & 3;
    for (let p = words - 1; p > 0; p -= 1) {
      const z = v[p - 1];
      y = (v[p] - ((((z >>> 5) ^ (y << 2)) + ((y >>> 3) ^ (z << 4))) ^ ((sum ^ y) + (k[(p & 3) ^ e] ^ z)))) >>> 0;
      v[p] = y;
    }
    const z0 = v[words - 1];
    y = (v[0] - ((((z0 >>> 5) ^ (y << 2)) + ((y >>> 3) ^ (z0 << 4))) ^ ((sum ^ y) + (k[0 ^ e] ^ z0)))) >>> 0;
    v[0] = y;
    sum = (sum - DELTA) >>> 0;
    rounds -= 1;
  } while (rounds > 0);
  const declared = v[words - 1];
  const out = Buffer.alloc(declared);
  for (let index = 0; index < declared; index += 1) out[index] = (v[index >> 2] >>> ((index & 3) * 8)) & 0xff;
  return out;
}

/**
 * 客户端 conn 帧编码
 * @param {*} value 消息
 * @param {{ xxteaKey: string, encrypt: boolean }} options 编码选项
 * @returns {Buffer} 线上字节
 */
export function encodeFrame(value, options) {
  const packed = pack(value);
  return options.encrypt ? xxteaEncrypt(packed, options.xxteaKey) : packed;
}

/**
 * 客户端 conn 帧解码
 * @param {Buffer} buffer 线上字节
 * @param {{ xxteaKey: string, encrypt: boolean }} options 解码选项
 * @returns {*} 消息
 */
export function decodeFrame(buffer, options) {
  const plain = options.encrypt ? xxteaDecrypt(buffer, options.xxteaKey) : buffer;
  return unpack(plain);
}

/**
 * URL 安全 base64, 与 client.lua 第 1530 至 1532 行的 gsub 一致
 * @param {Buffer} bytes 字节
 * @returns {string} 编码串
 */
export function base64Url(bytes) {
  return Buffer.from(bytes).toString('base64').replace(/\+/g, '-').replace(/\//g, '_').replace(/=/g, ':');
}

/**
 * URL 安全 base64 还原
 * @param {string} text 编码串
 * @returns {Buffer} 字节
 */
export function fromBase64Url(text) {
  return Buffer.from(String(text).replace(/-/g, '+').replace(/_/g, '/').replace(/:/g, '='), 'base64');
}

/**
 * HTTP RPC 参数编码: pack -> xxtea -> URL 安全 base64
 * @param {*} value 业务参数
 * @param {{ xxteaKey: string, encrypt: boolean }} options 选项
 * @returns {string} msg 参数
 */
export function encodeHttpMsg(value, options) {
  const packed = pack(value);
  const encrypted = options.encrypt ? xxteaEncrypt(packed, options.xxteaKey) : packed;
  return base64Url(encrypted);
}

/**
 * 计算 HTTP RPC 签名, 与 client.lua 第 1543 行一致
 * @param {string} msg 已编码 msg
 * @param {string} signKey http_authkey
 * @returns {string} md5 十六进制
 */
export function httpSign(msg, signKey) {
  return createHash('md5').update(`msg=${msg}&key=${signKey}`, 'utf8').digest('hex');
}

/**
 * conn 长连接测试客户端, 行为对齐 container.lua 的 WebSocketConnection
 */
export class ConnClient {
  /**
   * @param {object} options { url, xxteaKey, encrypt }
   */
  constructor(options) {
    this.options = options;
    this.socket = null;
    this.seq = 0;
    this.pending = new Map();
    this.heartbeats = [];
  }

  /**
   * 建立 WebSocket 连接, 路径由 url 决定
   * @returns {Promise<void>} 连接就绪
   */
  connect() {
    return new Promise((resolve, reject) => {
      const socket = new WebSocket(this.options.url);
      this.socket = socket;
      socket.once('open', () => resolve());
      socket.once('error', (error) => reject(error));
      socket.on('message', (data) => {
        const message = decodeFrame(Buffer.isBuffer(data) ? data : Buffer.from(data), this.options);
        if (Array.isArray(message) && message.length === 6) {
          const [, service, method, seq, , result] = message;
          const waiter = this.pending.get(seq);
          if (waiter) {
            this.pending.delete(seq);
            const [code, value] = Array.isArray(result) ? result : [result, null];
            waiter({ service, method, code, result: value, raw: message });
          }
          return;
        }
        this.heartbeats.push(message);
        const seq = message[1];
        const waiter = this.pending.get(seq);
        if (waiter) {
          this.pending.delete(seq);
          waiter({ heartbeat: true, code: message[2], result: message[3], other: message[4], raw: message });
        }
      });
    });
  }

  nextSeq() {
    this.seq = (this.seq + 1) % 100000000;
    return this.seq;
  }

  /**
   * 发送心跳或认证帧 {0, seq, token?}
   * @param {string} [token] 票据
   * @returns {Promise<object>} 应答
   */
  heartbeat(token) {
    const seq = this.nextSeq();
    const frame = token === undefined ? [0, seq] : [0, seq, token];
    return new Promise((resolve, reject) => {
      this.pending.set(seq, resolve);
      this.socket.send(encodeFrame(frame, this.options), (error) => {
        if (error) reject(error);
      });
    });
  }

  /**
   * 发出 6 元素业务请求 {0, 服务, 方法, seq, ts, args}
   * @param {string} service 服务名
   * @param {string} method 方法名
   * @param {Array} args 位置参数
   * @returns {Promise<object>} 应答 { code, result }
   */
  rpc(service, method, args) {
    const seq = this.nextSeq();
    const ts = Date.now() % 100000000;
    const frame = [0, service, method, seq, ts, args];
    return new Promise((resolve, reject) => {
      this.pending.set(seq, resolve);
      this.socket.send(encodeFrame(frame, this.options), (error) => {
        if (error) reject(error);
      });
    });
  }

  /**
   * 关闭连接
   * @returns {Promise<void>} 关闭完成
   */
  close() {
    return new Promise((resolve) => {
      if (this.socket === null) {
        resolve();
        return;
      }
      this.socket.once('close', () => resolve());
      this.socket.close();
    });
  }
}

/**
 * HTTP RPC 测试客户端, 行为对齐 client.lua 的 http_rpc
 */
export class HttpClient {
  /**
   * @param {object} options { baseUrl, signKey, xxteaKey, encrypt }
   */
  constructor(options) {
    this.options = options;
  }

  /**
   * 发起一次 HTTP RPC
   * @param {string} service 服务名, 对应 URL 路径
   * @param {string} method 方法名
   * @param {*} payload 业务参数, 单表形态与 client.lua 的 http_rpc 一致
   * @param {object} extra 额外查询参数, 如 { auth, time, s2t, uin }
   * @returns {Promise<{ status: number, code: number, result: *, url: string, json: * }>} 应答
   */
  async rpc(service, method, payload, extra = {}) {
    const msg = encodeHttpMsg(payload, this.options);
    const sign = httpSign(msg, this.options.signKey);
    const url = new URL(`${this.options.baseUrl.replace(/\/$/, '')}/${service}/${method}`);
    url.searchParams.set('msg', msg);
    url.searchParams.set('sign', sign);
    for (const [key, value] of Object.entries(extra)) {
      if (value !== undefined && value !== null) url.searchParams.set(key, String(value));
    }
    const response = await fetch(url, { method: 'GET' });
    const text = await response.text();
    let json = null;
    try {
      json = JSON.parse(text);
    } catch {
      json = text;
    }
    const code = Array.isArray(json) ? json[0] : undefined;
    const result = Array.isArray(json) ? json[1] : undefined;
    return { status: response.status, code, result, url: url.toString(), json, text };
  }
}
