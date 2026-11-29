/**
 * 握手状态机测试
 * Copyright (c) 2026 JularDepick
 */
import test from 'node:test';
import assert from 'node:assert/strict';
import {
  createHandshakeState,
  HANDSHAKE_STATE,
  isEstablished,
  isStopped,
  stepHandshake
} from '../protocol/handshake.js';
import { AUTH_TYPE, PDU_CMD, PDU_STOP_REASON } from '../protocol/constants.js';

const fixedRandom = (size) => Buffer.alloc(size, 0x5a);

test('完整握手链推进到 ESTABLISHED', () => {
  let state = createHandshakeState({ sessionId: 'test-1' });
  assert.equal(state.state, HANDSHAKE_STATE.IDLE);

  let step = stepHandshake(
    state,
    { cmd: PDU_CMD.SYN, ext: { EncryptSynInfo: Buffer.alloc(16, 1) } },
    { randomBytes: fixedRandom }
  );
  assert.equal(step.state.state, HANDSHAKE_STATE.SYN_RECEIVED);
  assert.equal(step.outbound.length, 1);
  assert.equal(step.outbound[0].cmd, PDU_CMD.SYNACK);
  assert.equal(step.outbound[0].ext.EncryptSynInfo.length, 16);
  state = step.state;

  step = stepHandshake(
    state,
    {
      cmd: PDU_CMD.AUTH,
      ext: { AuthType: AUTH_TYPE.JC, AuthData: { Uin: 1001, Sig: Buffer.from('ticket') } }
    },
    { randomBytes: fixedRandom, verifyTicket: () => true }
  );
  assert.equal(step.state.state, HANDSHAKE_STATE.AUTHENTICATED);
  assert.equal(step.state.uin, 1001);
  assert.equal(step.outbound[0].cmd, PDU_CMD.CHGSKEY);
  assert.equal(step.outbound[0].ext.EncryptSkey.length, 16);
  state = step.state;

  step = stepHandshake(state, { cmd: PDU_CMD.IDENT, ext: { EncryptIdent: Buffer.from('ident') } });
  assert.equal(step.state.state, HANDSHAKE_STATE.IDENTIFIED);
  assert.equal(step.outbound.length, 0);
  assert.equal(step.state.ident, Buffer.from('ident').toString('hex'));
  state = step.state;

  step = stepHandshake(state, { cmd: PDU_CMD.PLAIN, body: Buffer.from('business') });
  assert.equal(step.state.state, HANDSHAKE_STATE.ESTABLISHED);
  assert.equal(step.payload.toString('utf8'), 'business');
  assert.equal(isEstablished(step.state), true);
});

test('状态对象不可变', () => {
  const state = createHandshakeState({ sessionId: 'test-2' });
  const step = stepHandshake(state, { cmd: PDU_CMD.SYN, ext: { EncryptSynInfo: Buffer.alloc(16) } }, { randomBytes: fixedRandom });
  assert.equal(state.state, HANDSHAKE_STATE.IDLE);
  assert.equal(state.inboundCount, 0);
  assert.equal(step.state.state, HANDSHAKE_STATE.SYN_RECEIVED);
});

test('首帧不是 SYN 时以连接拒绝收场', () => {
  const state = createHandshakeState();
  const step = stepHandshake(state, { cmd: PDU_CMD.AUTH, ext: { AuthType: AUTH_TYPE.JC, AuthData: { Uin: 1, Sig: Buffer.alloc(1) } } });
  assert.equal(step.state.state, HANDSHAKE_STATE.STOPPED);
  assert.equal(step.state.lastError, 'EXPECT_SYN');
  assert.equal(step.closeRequested, true);
  assert.equal(step.outbound[0].cmd, PDU_CMD.STOP);
  assert.equal(step.outbound[0].ext.StopReason, PDU_STOP_REASON.CONNECTION_REFUSED);
});

test('SYN 随机串超长被拒绝', () => {
  const state = createHandshakeState();
  const step = stepHandshake(state, { cmd: PDU_CMD.SYN, ext: { EncryptSynInfo: Buffer.alloc(129) } }, { randomBytes: fixedRandom });
  assert.equal(step.state.state, HANDSHAKE_STATE.STOPPED);
  assert.equal(step.state.lastError, 'SYN_LEN_INVALID');
});

test('票据校验失败时拒绝握手', () => {
  let state = stepHandshake(
    createHandshakeState(),
    { cmd: PDU_CMD.SYN, ext: { EncryptSynInfo: Buffer.alloc(16) } },
    { randomBytes: fixedRandom }
  ).state;
  const step = stepHandshake(
    state,
    { cmd: PDU_CMD.AUTH, ext: { AuthType: AUTH_TYPE.JC, AuthData: { Uin: 1001, Sig: Buffer.from('bad') } } },
    { randomBytes: fixedRandom, verifyTicket: () => false }
  );
  assert.equal(step.state.state, HANDSHAKE_STATE.STOPPED);
  assert.equal(step.state.lastError, 'AUTH_VERIFY_FAILED');
  assert.equal(step.outbound[0].ext.StopReason, PDU_STOP_REASON.CONNECTION_REFUSED);
});

test('同账号在线时先下发排队信息再以原因码 2 断开', () => {
  const state = stepHandshake(
    createHandshakeState(),
    { cmd: PDU_CMD.SYN, ext: { EncryptSynInfo: Buffer.alloc(16) } },
    { randomBytes: fixedRandom }
  ).state;
  const step = stepHandshake(
    state,
    { cmd: PDU_CMD.AUTH, ext: { AuthType: AUTH_TYPE.JC, AuthData: { Uin: 1001, Sig: Buffer.from('ticket') } } },
    { randomBytes: fixedRandom, isAccountOnline: () => true, queueMax: 5 }
  );
  assert.equal(step.state.state, HANDSHAKE_STATE.STOPPED);
  assert.equal(step.state.stopReason, PDU_STOP_REASON.CONNECTION_SAMEACC_QUE);
  assert.equal(step.outbound.length, 2);
  assert.equal(step.outbound[0].cmd, PDU_CMD.QUEINFO);
  assert.equal(step.outbound[0].ext.Max, 5);
  assert.equal(step.outbound[1].ext.StopReason, 2);
});

test('认证类型不在已证实分支内时拒绝', () => {
  const state = stepHandshake(
    createHandshakeState(),
    { cmd: PDU_CMD.SYN, ext: { EncryptSynInfo: Buffer.alloc(16) } },
    { randomBytes: fixedRandom }
  ).state;
  const step = stepHandshake(state, { cmd: PDU_CMD.AUTH, ext: { AuthType: 2, AuthData: { Raw: Buffer.from([1]) } } });
  assert.equal(step.state.state, HANDSHAKE_STATE.STOPPED);
  assert.equal(step.state.lastError, 'AUTH_TYPE_UNSUPPORTED');
});

test('IDENT 之前收到 PLAIN 时拒绝', () => {
  const state = stepHandshake(
    createHandshakeState(),
    { cmd: PDU_CMD.SYN, ext: { EncryptSynInfo: Buffer.alloc(16) } },
    { randomBytes: fixedRandom }
  ).state;
  const step = stepHandshake(state, { cmd: PDU_CMD.PLAIN, body: Buffer.from('x') });
  assert.equal(step.state.state, HANDSHAKE_STATE.STOPPED);
  assert.equal(step.state.lastError, 'EXPECT_AUTH');
});

test('已建立后收到 STOP 正常收场', () => {
  let state = createHandshakeState();
  state = stepHandshake(state, { cmd: PDU_CMD.SYN, ext: { EncryptSynInfo: Buffer.alloc(16) } }, { randomBytes: fixedRandom }).state;
  state = stepHandshake(
    state,
    { cmd: PDU_CMD.AUTH, ext: { AuthType: AUTH_TYPE.JC, AuthData: { Uin: 7, Sig: Buffer.from('t') } } },
    { randomBytes: fixedRandom }
  ).state;
  state = stepHandshake(state, { cmd: PDU_CMD.IDENT, ext: { EncryptIdent: Buffer.alloc(4) } }).state;
  state = stepHandshake(state, { cmd: PDU_CMD.PLAIN, body: Buffer.from('x') }).state;

  const step = stepHandshake(state, { cmd: PDU_CMD.STOP, ext: { StopReason: PDU_STOP_REASON.NONE } });
  assert.equal(step.state.state, HANDSHAKE_STATE.STOPPED);
  assert.equal(step.state.stopReason, PDU_STOP_REASON.NONE);
  assert.equal(step.closeRequested, true);
  assert.equal(isStopped(step.state), true);
});

test('终止态不再产生出站帧', () => {
  const stopped = { ...createHandshakeState(), state: HANDSHAKE_STATE.STOPPED };
  const step = stepHandshake(stopped, { cmd: PDU_CMD.PLAIN, body: Buffer.from('x') });
  assert.equal(step.outbound.length, 0);
  assert.equal(step.closeRequested, true);
});
