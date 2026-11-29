/**
 * 通道编解码测试
 * Copyright (c) 2026 JularDepick
 *
 * 用独立实现的客户端编解码与服端编解码互相验证, 避免同一份代码自证正确.
 */
import test from 'node:test';
import assert from 'node:assert/strict';
import { encode as serverEncode, decode as serverDecode } from '../../channels/msgpack.js';
import { encrypt as serverEncrypt, decrypt as serverDecrypt } from '../../channels/xxtea.js';
import {
  decodeHttpMsg,
  encodeHttpMsg,
  encodeConnMessage,
  decodeConnMessage,
  fromBase64Url,
  httpSign,
  md5Hex,
  toBase64Url
} from '../../channels/codec.js';
import {
  encodeFrame,
  decodeFrame,
  encodeHttpMsg as clientEncodeHttpMsg,
  pack,
  unpack,
  xxteaDecrypt,
  xxteaEncrypt
} from './client.js';

const KEY = 'dreammini2026key';

test('MessagePack 客户端打包与服务端解包互通', () => {
  const sample = [0, 'login', 'auth', 41, 12345678, [{ Uin: 1000, Passwd: 'p@ss', Country: 'CN' }, 1]];
  const packed = pack(sample);
  assert.deepEqual(serverDecode(packed), sample);
});

test('MessagePack 服务端打包与客户端解包互通, 含中文字符串与浮点数', () => {
  const sample = [1, 'room', 'list', 7, 99, [{ ResultCode: 1, RoomNum: 2, RoomInfoList: [{ RoomTitle: '测试房间', GpsLatitude: 22.5 }] }]];
  const packed = serverEncode(sample);
  assert.deepEqual(unpack(packed), sample);
});

test('MessagePack 拒绝尾部多余字节', () => {
  const packed = Buffer.concat([pack([1, 2]), Buffer.from([0x00])]);
  assert.throws(() => serverDecode(packed), (error) => error.code === 'MSGPACK_INVALID');
});

test('XXTEA 两侧实现对同一密钥互相可解', () => {
  const plain = Buffer.from('abcdefghijklmnopqrstuvwxyz0123456789', 'utf8');
  const clientCipher = xxteaEncrypt(plain, KEY);
  assert.equal(serverDecrypt(clientCipher, KEY).toString('utf8'), plain.toString('utf8'));

  const serverCipher = serverEncrypt(plain, KEY);
  assert.equal(xxteaDecrypt(serverCipher, KEY).toString('utf8'), plain.toString('utf8'));
  assert.equal(clientCipher.equals(serverCipher), true, '两侧密文应逐字节一致');
});

test('XXTEA 密文长度为 4 的整数倍且带长度字', () => {
  const cipher = serverEncrypt(Buffer.from('12345', 'utf8'), KEY);
  assert.equal(cipher.length, 12);
  assert.equal(serverDecrypt(cipher, KEY).toString('utf8'), '12345');
});

test('URL 安全 base64 与客户端替换规则一致', () => {
  const bytes = Buffer.from([0xfb, 0xff, 0xbf, 0x00, 0x10]);
  const encoded = toBase64Url(bytes);
  assert.equal(encoded.includes('+'), false);
  assert.equal(encoded.includes('/'), false);
  assert.equal(encoded.includes('='), false);
  assert.equal(fromBase64Url(encoded).equals(bytes), true);
});

test('HTTP 签名与客户端一致', () => {
  const msg = 'AAAA';
  const expected = md5Hex(`msg=${msg}&key=2ddb7619717147439c83ab022e9d4d38`);
  assert.equal(httpSign(msg, '2ddb7619717147439c83ab022e9d4d38'), expected);
  assert.equal(httpSign(msg, '2ddb7619717147439c83ab022e9d4d38').length, 32);
});

test('HTTP msg 参数在两侧互相可解', () => {
  const payload = { Uin: 1000, Passwd: 'secret' };
  const fromClient = clientEncodeHttpMsg(payload, { encrypt: true, xxteaKey: KEY });
  assert.deepEqual(decodeHttpMsg(fromClient, { encrypt: true, xxteaKey: KEY }), payload);

  const fromServer = encodeHttpMsg(payload, { encrypt: true, xxteaKey: KEY });
  assert.deepEqual(unpack(Buffer.from(decodeHttpMsgPlain(fromServer))), payload);
});

function decodeHttpMsgPlain(text) {
  const raw = fromBase64Url(text);
  return xxteaDecrypt(raw, KEY);
}

test('conn 帧编解码在两侧一致', () => {
  const options = { encrypt: true, xxteaKey: KEY };
  const frame = [0, 'room', 'list', 3, 1, [{}]];
  const fromClient = encodeFrame(frame, options);
  assert.deepEqual(decodeConnMessage(fromClient, options), frame);

  const fromServer = encodeConnMessage([1, 3, 0, 'sign_s2t', []], options);
  assert.deepEqual(decodeFrame(fromServer, options), [1, 3, 0, 'sign_s2t', []]);
});

test('关闭加密时帧就是裸 MessagePack', () => {
  const options = { encrypt: false };
  const buffer = encodeConnMessage([0, 1, 0, '', []], options);
  assert.equal(buffer[0], 0x95, '五元素数组的 fixarray 头');
  assert.deepEqual(decodeFrame(buffer, options), [0, 1, 0, '', []]);
});
