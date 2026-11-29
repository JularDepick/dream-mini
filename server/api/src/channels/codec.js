/**
 * 通道编解码
 * Copyright (c) 2026 JularDepick
 *
 * 把客户端两套封装集中在本文件, 不掺业务逻辑:
 * 1. conn 长连接(container.lua 第 356 至 380 行): MessagePack 打包, config.xxtea 为真时再整体 XXTEA 加密;
 * 2. HTTP RPC(client.lua 第 1527 至 1537 行): MessagePack 打包, 压缩后 XXTEA 加密, 再做 URL 安全的 base64,
 *    并把 + / = 三个字符替换为 - _ :.
 * HTTP 请求的签名为 md5("msg=<msg>&key=<http_authkey>"), 见 client.lua 第 21 行与第 1543 行.
 */
import { createHash } from 'node:crypto';
import { deflateRawSync, inflateRawSync, deflateSync, inflateSync } from 'node:zlib';
import { decode as msgpackDecode, encode as msgpackEncode } from './msgpack.js';
import { encrypt as xxteaEncrypt, decrypt as xxteaDecrypt } from './xxtea.js';

export { msgpackDecode, msgpackEncode };

export const HTTP_COMPRESS_MODES = Object.freeze(['none', 'deflate', 'deflate-raw']);

/**
 * 标准 base64 转客户端使用的 URL 安全形态
 * @param {Buffer} bytes 字节
 * @returns {string} 替换过 + / = 的 base64
 */
export function toBase64Url(bytes) {
  return Buffer.from(bytes).toString('base64').replace(/\+/g, '-').replace(/\//g, '_').replace(/=/g, ':');
}

/**
 * 客户端 URL 安全 base64 还原为标准 base64
 * @param {string} text 客户端编码串
 * @returns {Buffer} 字节
 */
export function fromBase64Url(text) {
  const standard = String(text).replace(/-/g, '+').replace(/_/g, '/').replace(/:/g, '=');
  return Buffer.from(standard, 'base64');
}

/**
 * md5 十六进制小写摘要
 * @param {string} text 待摘要文本
 * @returns {string} 32 位十六进制
 */
export function md5Hex(text) {
  return createHash('md5').update(text, 'utf8').digest('hex');
}

function compress(bytes, mode) {
  if (mode === 'deflate') return deflateSync(bytes);
  if (mode === 'deflate-raw') return deflateRawSync(bytes);
  return bytes;
}

function decompress(bytes, mode) {
  if (mode === 'deflate') return inflateSync(bytes);
  if (mode === 'deflate-raw') return inflateRawSync(bytes);
  return bytes;
}

/**
 * conn 长连接编码: 打包后按需加密
 * @param {*} value 待发送的消息
 * @param {object} options { xxteaKey, encrypt }
 * @returns {Buffer} 线上字节
 */
export function encodeConnMessage(value, options = {}) {
  const packed = msgpackEncode(value);
  if (options.encrypt && options.xxteaKey) return xxteaEncrypt(packed, options.xxteaKey);
  return packed;
}

/**
 * conn 长连接解码: 按需解密后解包
 * @param {Buffer | Uint8Array} bytes 线上字节
 * @param {object} options { xxteaKey, encrypt }
 * @returns {*} 解出的消息
 */
export function decodeConnMessage(bytes, options = {}) {
  const raw = Buffer.isBuffer(bytes) ? bytes : Buffer.from(bytes);
  const packed = options.encrypt && options.xxteaKey ? xxteaDecrypt(raw, options.xxteaKey) : raw;
  return msgpackDecode(packed);
}

/**
 * HTTP RPC 的 msg 参数编码
 * @param {*} value 业务参数
 * @param {object} options { xxteaKey, encrypt, compress }
 * @returns {string} URL 安全 base64
 */
export function encodeHttpMsg(value, options = {}) {
  const packed = msgpackEncode(value);
  const compressed = compress(packed, options.compress ?? 'none');
  const encrypted = options.encrypt && options.xxteaKey ? xxteaEncrypt(compressed, options.xxteaKey) : compressed;
  return toBase64Url(encrypted);
}

/**
 * HTTP RPC 的 msg 参数解码
 * @param {string} text URL 安全 base64
 * @param {object} options { xxteaKey, encrypt, compress }
 * @returns {*} 业务参数
 */
export function decodeHttpMsg(text, options = {}) {
  const raw = fromBase64Url(text);
  const decrypted = options.encrypt && options.xxteaKey ? xxteaDecrypt(raw, options.xxteaKey) : raw;
  const packed = decompress(decrypted, options.compress ?? 'none');
  return msgpackDecode(packed);
}

/**
 * 计算 HTTP RPC 签名
 * @param {string} msg 已编码的 msg 参数
 * @param {string} signKey 客户端内置的 http_authkey
 * @returns {string} 32 位十六进制 md5
 */
export function httpSign(msg, signKey) {
  return md5Hex(`msg=${msg}&key=${signKey}`);
}
