/**
 * 协议消息编解码测试
 * Copyright (c) 2026 JularDepick
 */
import test from 'node:test';
import assert from 'node:assert/strict';
import { decodeMessage, decodeMessageByCode, encodeMessage, messageNameByCode, PB_ENUM_NAMES, PB_MESSAGE_NAMES, PB_SCHEMA } from '../protocol/pb.js';

test('消息与枚举目录覆盖四份 proto 的全量定义', () => {
  assert.equal(PB_MESSAGE_NAMES.length, 378);
  assert.equal(PB_ENUM_NAMES.length, 8);
  assert.equal(Object.values(PB_SCHEMA.messages).reduce((n, f) => n + f.length, 0), 1308);
  assert.equal(Object.values(PB_SCHEMA.enums).reduce((n, e) => n + Object.keys(e).length, 0), 407);
});

test('简单标量、字符串与嵌套消息往返一致', () => {
  const value = { DefID: 12, Idx: 3, Pile: 7, UserDataStr: 'hello' };
  assert.deepEqual(decodeMessage('PB_Item', encodeMessage('PB_Item', value)), value);
  const arm = { DefID: 5, Idx: 1, Color: 2, Dur: 100, RepairNum: 0, Name: 'sword', Fumo: { FumoIDs: [1, 2, 3] } };
  assert.deepEqual(decodeMessage('PB_Arm', encodeMessage('PB_Arm', arm)), arm);
});

test('全部消息空值编码为空且可解码', () => {
  for (const name of PB_MESSAGE_NAMES) {
    const bytes = encodeMessage(name, {});
    assert.equal(bytes.length, 0, name);
    assert.deepEqual(decodeMessage(name, bytes), {}, name);
  }
});

test('未知字段按线型跳过, 不污染结果', () => {
  const known = encodeMessage('PB_HeartBeatCH', { BeatCode: 42 });
  const extra = Buffer.concat([known, Buffer.from([0x78, 0x01])]);
  assert.deepEqual(decodeMessage('PB_HeartBeatCH', extra), { BeatCode: 42n });
});

test('repeated 与枚举目录往返一致', () => {
  const value = { FumoIDs: [10, 20, 30] };
  assert.deepEqual(decodeMessage('PB_ArmFumo', encodeMessage('PB_ArmFumo', value)), value);
  assert.equal(PB_SCHEMA.enums.ePBErrorCode.PB_ERROR_WRONG_ARGS, 13);
  assert.equal(PB_SCHEMA.enums.ePBMsgCode.PB_ROLE_LEAVE_WORLD_CH, 1003);
});

test('ePBMsgCode 取值 1003 对应 PB_RoleLeaveWorldCH 并按码解码', () => {
  assert.equal(messageNameByCode(1003), 'PB_RoleLeaveWorldCH');
  const bytes = encodeMessage('PB_RoleLeaveWorldCH', { Uin: 123 });
  assert.deepEqual(decodeMessageByCode(1003, bytes), {
    code: 1003,
    name: 'PB_RoleLeaveWorldCH',
    value: { Uin: 123 }
  });
  assert.equal(messageNameByCode(999999), null);
});
