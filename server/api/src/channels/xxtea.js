/**
 * XXTEA 编解码
 * Copyright (c) 2026 JularDepick
 *
 * 客户端调用形态见 src/lua/luascript/container.lua 第 356 至 380 行与 client.lua 第 1528 至 1537 行:
 * xxtea.encrypt(data, len) / xxtea.decrypt(data, len) / xxtea.encrypt_zip(data, len, 'b64').
 * 算法按 xxtea-c 的通行实现对齐(见 src/engine/symbols_all.txt 第 10914 至 10919 行的
 * xxtea_need_size / xxtea_encrypt / xxtea_decrypt 三个导出符号): 32 位小端字, DELTA 0x9e3779b9,
 * 明文补齐到 4 字节整数倍后追加一个"原始字节长度"字, 与密文一起参与运算.
 * 该布局为推断; 密钥由客户端原生侧内置, 本实现通过配置注入, 待真实客户端抓包核对.
 */

export const XXTEA_DELTA = 0x9e3779b9;
export const XXTEA_KEY_BYTES = 16;

/**
 * 占位密钥, 正式对接真实客户端时必须用 CHANNEL_XXTEA_KEY 覆盖
 */
export const XXTEA_PLACEHOLDER_KEY = 'dreammini2026key';

export class XxteaError extends Error {
  /**
   * @param {string} message 可读的错误说明
   */
  constructor(message) {
    super(message);
    this.name = 'XxteaError';
    this.code = 'XXTEA_INVALID';
  }
}

/**
 * 把密钥文本或十六进制串归一化为 16 字节
 * @param {string | Buffer | Uint8Array} key 密钥
 * @returns {Buffer} 16 字节密钥
 */
export function normalizeKey(key) {
  let bytes;
  if (Buffer.isBuffer(key)) bytes = key;
  else if (key instanceof Uint8Array) bytes = Buffer.from(key);
  else if (typeof key === 'string') {
    bytes = key.startsWith('hex:') ? Buffer.from(key.slice(4), 'hex') : Buffer.from(key, 'utf8');
  } else {
    throw new XxteaError('密钥必须是字符串或字节序列');
  }
  if (bytes.length !== XXTEA_KEY_BYTES) {
    throw new XxteaError(`密钥必须是 ${XXTEA_KEY_BYTES} 字节, 当前 ${bytes.length} 字节`);
  }
  return bytes;
}

function keyWords(key) {
  const bytes = normalizeKey(key);
  const words = new Uint32Array(4);
  for (let index = 0; index < 4; index += 1) words[index] = bytes.readUInt32LE(index * 4);
  return words;
}

function mx(sum, y, z, p, e, k) {
  const part1 = ((z >>> 5) ^ (y << 2)) + ((y >>> 3) ^ (z << 4));
  const part2 = (sum ^ y) + (k[(p & 3) ^ e] ^ z);
  return (part1 ^ part2) >>> 0;
}

/**
 * 原始块运算, 与 xxtea-c 的 btea 一致
 * @param {Uint32Array} v 字数组
 * @param {number} n 字的个数, 正数加密, 负数解密
 * @param {Uint32Array} k 4 个密钥字
 */
export function btea(v, n, k) {
  const count = v.length;
  let rounds;
  let sum = 0;
  let y;
  let z;
  let e;
  let p;
  if (n > 1) {
    if (n > count) throw new XxteaError('加密字数超过缓冲区');
    rounds = 6 + Math.floor(52 / n);
    z = v[n - 1];
    do {
      sum = (sum + XXTEA_DELTA) >>> 0;
      e = (sum >>> 2) & 3;
      for (p = 0; p < n - 1; p += 1) {
        y = v[p + 1];
        const updated = (v[p] + mx(sum, y, z, p, e, k)) >>> 0;
        v[p] = updated;
        z = updated;
      }
      y = v[0];
      const last = (v[n - 1] + mx(sum, y, z, n - 1, e, k)) >>> 0;
      v[n - 1] = last;
      z = last;
      rounds -= 1;
    } while (rounds > 0);
    return;
  }
  if (n < -1) {
    const size = -n;
    if (size > count) throw new XxteaError('解密字数超过缓冲区');
    rounds = 6 + Math.floor(52 / size);
    sum = (rounds * XXTEA_DELTA) >>> 0;
    y = v[0];
    do {
      e = (sum >>> 2) & 3;
      for (p = size - 1; p > 0; p -= 1) {
        z = v[p - 1];
        const updated = (v[p] - mx(sum, y, z, p, e, k)) >>> 0;
        v[p] = updated;
        y = updated;
      }
      z = v[size - 1];
      const first = (v[0] - mx(sum, y, z, 0, e, k)) >>> 0;
      v[0] = first;
      y = first;
      sum = (sum - XXTEA_DELTA) >>> 0;
      rounds -= 1;
    } while (rounds > 0);
  }
}

/**
 * 加密字节序列
 * @param {Buffer | Uint8Array} data 明文
 * @param {string | Buffer | Uint8Array} key 16 字节密钥
 * @returns {Buffer} 密文, 长度为 4 的整数倍
 */
export function encrypt(data, key) {
  const bytes = Buffer.isBuffer(data) ? data : Buffer.from(data);
  if (bytes.length === 0) return Buffer.alloc(0);
  const words = Math.ceil(bytes.length / 4) + 1;
  const v = new Uint32Array(words);
  for (let index = 0; index < bytes.length; index += 1) {
    const position = index >> 2;
    v[position] = (v[position] | (bytes[index] << ((index & 3) * 8))) >>> 0;
  }
  v[words - 1] = bytes.length;
  btea(v, words, keyWords(key));
  const out = Buffer.alloc(words * 4);
  for (let index = 0; index < words; index += 1) out.writeUInt32LE(v[index], index * 4);
  return out;
}

/**
 * 解密字节序列
 * @param {Buffer | Uint8Array} data 密文
 * @param {string | Buffer | Uint8Array} key 16 字节密钥
 * @returns {Buffer} 明文
 */
export function decrypt(data, key) {
  const bytes = Buffer.isBuffer(data) ? data : Buffer.from(data);
  if (bytes.length === 0) return Buffer.alloc(0);
  if (bytes.length % 4 !== 0) throw new XxteaError(`密文长度 ${bytes.length} 不是 4 的整数倍`);
  const words = bytes.length / 4;
  if (words < 2) throw new XxteaError('密文至少包含两个 32 位字');
  const v = new Uint32Array(words);
  for (let index = 0; index < words; index += 1) v[index] = bytes.readUInt32LE(index * 4);
  btea(v, -words, keyWords(key));
  const declared = v[words - 1];
  if (declared > (words - 1) * 4) throw new XxteaError(`明文长度 ${declared} 超过密文容量`);
  const out = Buffer.alloc(declared);
  for (let index = 0; index < declared; index += 1) {
    out[index] = (v[index >> 2] >>> ((index & 3) * 8)) & 0xff;
  }
  return out;
}
