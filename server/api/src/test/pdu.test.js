/**
 * PDU 帧编解码测试
 * Copyright (c) 2026 JularDepick
 */
import test from 'node:test';
import assert from 'node:assert/strict';
import {
  decodeFrame,
  encodeFrame,
  PduFormatError,
  PDU_ERROR_CODE,
  splitFrames,
  tryDecodeFrame
} from '../protocol/pdu.js';
import { AUTH_TYPE, PDU_CMD, PDU_STOP_REASON } from '../protocol/constants.js';

test('固定帧头按命令号, 头长与体长排布', () => {
  const buffer = encodeFrame({ cmd: PDU_CMD.PLAIN, body: Buffer.from([1, 2, 3]) });
  assert.equal(buffer.readUInt8(0), PDU_CMD.PLAIN);
  assert.equal(buffer.readUInt8(1), 6);
  assert.equal(buffer.readInt32LE(2), 3);
  assert.equal(buffer.length, 9);
});

test('SYN 扩展头带长度字节与随机串', () => {
  const rand = Buffer.from([9, 8, 7, 6]);
  const buffer = encodeFrame({ cmd: PDU_CMD.SYN, ext: { EncryptSynInfo: rand } });
  assert.equal(buffer.readUInt8(1), 11);
  const frame = decodeFrame(buffer);
  assert.equal(frame.cmd, PDU_CMD.SYN);
  assert.equal(frame.headLen, 11);
  assert.equal(frame.bodyLen, 0);
  assert.equal(frame.ext.Len, 4);
  assert.deepEqual([...frame.ext.EncryptSynInfo], [9, 8, 7, 6]);
});

test('SYNACK 编解码往返', () => {
  const buffer = encodeFrame({ cmd: PDU_CMD.SYNACK, ext: { EncryptSynInfo: Buffer.alloc(16, 0x2a) } });
  const frame = decodeFrame(buffer);
  assert.equal(frame.cmd, PDU_CMD.SYNACK);
  assert.equal(frame.ext.EncryptSynInfo.length, 16);
});

test('AUTH 编解码往返, AUTH_JC 分支保留字段名', () => {
  const sig = Buffer.from('sig-bytes', 'utf8');
  const buffer = encodeFrame({
    cmd: PDU_CMD.AUTH,
    ext: { AuthType: AUTH_TYPE.JC, AuthData: { Uin: 1001, Sig: sig } },
    body: Buffer.from('payload')
  });
  const frame = decodeFrame(buffer);
  assert.equal(frame.ext.AuthType, AUTH_TYPE.JC);
  assert.equal(frame.ext.AuthData.Uin, 1001);
  assert.equal(frame.ext.AuthData.SigLen, sig.length);
  assert.deepEqual([...frame.ext.AuthData.Sig], [...sig]);
  assert.equal(frame.body.toString('utf8'), 'payload');
});

test('CHGSKEY 编解码往返', () => {
  const key = Buffer.alloc(16, 7);
  const buffer = encodeFrame({ cmd: PDU_CMD.CHGSKEY, ext: { Type: 0, EncryptSkey: key } });
  const frame = decodeFrame(buffer);
  assert.equal(frame.ext.Type, 0);
  assert.equal(frame.ext.Len, 16);
  assert.deepEqual([...frame.ext.EncryptSkey], [...key]);
});

test('QUEINFO 编解码往返', () => {
  const buffer = encodeFrame({ cmd: PDU_CMD.QUEINFO, ext: { Pos: 3, Max: 120 } });
  const frame = decodeFrame(buffer);
  assert.deepEqual(frame.ext, { Pos: 3, Max: 120 });
});

test('IDENT 编解码往返', () => {
  const ident = Buffer.alloc(8, 0x11);
  const buffer = encodeFrame({ cmd: PDU_CMD.IDENT, ext: { EncryptIdent: ident } });
  const frame = decodeFrame(buffer);
  assert.equal(frame.ext.Len, 8);
  assert.deepEqual([...frame.ext.EncryptIdent], [...ident]);
});

test('RELAY 编解码往返', () => {
  const buffer = encodeFrame({
    cmd: PDU_CMD.RELAY,
    ext: { RelayType: 2, OldPos: 5, EncryptIdent: Buffer.from([1, 2]) },
    body: Buffer.from('relay')
  });
  const frame = decodeFrame(buffer);
  assert.equal(frame.ext.RelayType, 2);
  assert.equal(frame.ext.OldPos, 5);
  assert.equal(frame.ext.Len, 2);
  assert.equal(frame.body.toString('utf8'), 'relay');
});

test('STOP 编解码往返', () => {
  const buffer = encodeFrame({ cmd: PDU_CMD.STOP, ext: { StopReason: PDU_STOP_REASON.CONNECTION_REFUSED } });
  const frame = decodeFrame(buffer);
  assert.equal(frame.ext.StopReason, 1);
  assert.equal(frame.bodyLen, 0);
});

test('未知命令号按原始字节往返', () => {
  const buffer = encodeFrame({ cmd: 42, ext: { Raw: Buffer.from([1, 2, 3]) } });
  const frame = decodeFrame(buffer);
  assert.equal(frame.cmd, 42);
  assert.deepEqual([...frame.ext.Raw], [1, 2, 3]);
});

test('超长扩展头被拒绝', () => {
  assert.throws(
    () => encodeFrame({ cmd: PDU_CMD.CHGSKEY, ext: { EncryptSkey: Buffer.alloc(129) } }),
    (error) => error instanceof PduFormatError && error.code === PDU_ERROR_CODE.EXT_TOO_LONG
  );
  assert.throws(
    () => encodeFrame({ cmd: 200, ext: { Raw: Buffer.alloc(250) } }),
    (error) => error instanceof PduFormatError && error.code === PDU_ERROR_CODE.HEAD_TOO_LONG
  );
});

test('字节不足时 tryDecodeFrame 返回 null, decodeFrame 抛错', () => {
  const buffer = encodeFrame({ cmd: PDU_CMD.SYN, ext: { EncryptSynInfo: Buffer.alloc(4) } });
  assert.equal(tryDecodeFrame(buffer.subarray(0, 3)), null);
  assert.equal(tryDecodeFrame(buffer.subarray(0, buffer.length - 1)), null);
  assert.throws(
    () => decodeFrame(buffer.subarray(0, 3)),
    (error) => error instanceof PduFormatError && error.code === PDU_ERROR_CODE.INCOMPLETE
  );
});

test('头长小于固定头长度时报错', () => {
  const buffer = Buffer.alloc(10);
  buffer.writeUInt8(PDU_CMD.PLAIN, 0);
  buffer.writeUInt8(4, 1);
  buffer.writeInt32LE(0, 2);
  assert.throws(
    () => tryDecodeFrame(buffer),
    (error) => error instanceof PduFormatError && error.code === PDU_ERROR_CODE.BAD_HEAD_LEN
  );
});

test('流式切分返回完整帧与剩余半帧', () => {
  const first = encodeFrame({ cmd: PDU_CMD.SYN, ext: { EncryptSynInfo: Buffer.alloc(16, 1) } });
  const second = encodeFrame({ cmd: PDU_CMD.STOP, ext: { StopReason: 2 } });
  const stream = Buffer.concat([first, second, Buffer.from([8, 9])]);
  const result = splitFrames(stream);
  assert.equal(result.frames.length, 2);
  assert.equal(result.frames[0].cmd, PDU_CMD.SYN);
  assert.equal(result.frames[1].cmd, PDU_CMD.STOP);
  assert.deepEqual([...result.rest], [8, 9]);
});

test('扩展头声明长度与实体不符时报错', () => {
  const head = Buffer.from([PDU_CMD.SYN, 8, 0, 0, 0, 0, 16, 1, 2, 3]);
  assert.throws(
    () => tryDecodeFrame(head),
    (error) => error instanceof PduFormatError && error.code === PDU_ERROR_CODE.EXT_TRUNCATED
  );
});
