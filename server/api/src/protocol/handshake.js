/**
 * 握手状态机
 * Copyright (c) 2026 JularDepick
 *
 * 握手链来自 src/protos/decoded/proto_tconn.meta.xml 与 docs/api/design.md 第 3 节:
 *   C->S SYN -> S->C SYNACK -> C->S AUTH -> S->C CHGSKEY -> C->S IDENT -> 双向 PLAIN
 * 状态对象不可变, stepHandshake 返回新状态与待发送帧, 不直接做 IO, 便于单元测试.
 * 加密算法与密钥协商细节文档未能证实, 此处把随机串与密钥当作不透明字节处理.
 */
import {
  AUTH_LEN,
  DEFAULT_QUEUE_MAX,
  DEFAULT_QUEUE_POSITION,
  IDENT_LEN,
  KEY_LEN,
  PDU_MAX_ENCRYPTIDENT_LEN,
  PDU_MAX_ENCRYPTSKEY_LEN,
  PDU_MAX_ENCRYPTSYN_LEN
} from '../config.js';
import { AUTH_TYPE, PDU_CMD, PDU_STOP_REASON } from './constants.js';

export const HANDSHAKE_STATE = Object.freeze({
  IDLE: 'IDLE',
  SYN_RECEIVED: 'SYN_RECEIVED',
  AUTHENTICATED: 'AUTHENTICATED',
  IDENTIFIED: 'IDENTIFIED',
  ESTABLISHED: 'ESTABLISHED',
  STOPPED: 'STOPPED'
});

/**
 * 创建初始握手状态
 * @param {{ sessionId?: string }} options 会话级选项
 * @returns {object} 状态对象
 */
export function createHandshakeState(options = {}) {
  return {
    state: HANDSHAKE_STATE.IDLE,
    sessionId: options.sessionId ?? null,
    clientRandstr: null,
    serverRandstr: null,
    sessionKey: null,
    uin: null,
    authType: null,
    sig: null,
    ident: null,
    stopReason: null,
    lastError: null,
    inboundCount: 0,
    outboundCount: 0,
    lastBody: null
  };
}

function nextState(state, patch, outbound = []) {
  return {
    state: { ...state, ...patch, inboundCount: state.inboundCount + 1, outboundCount: state.outboundCount + outbound.length },
    outbound,
    closeRequested: false,
    payload: null
  };
}

function stopState(state, reason, errorCode) {
  const outbound = [{ cmd: PDU_CMD.STOP, ext: { StopReason: reason } }];
  return {
    state: {
      ...state,
      state: HANDSHAKE_STATE.STOPPED,
      stopReason: reason,
      lastError: errorCode,
      inboundCount: state.inboundCount + 1,
      outboundCount: state.outboundCount + outbound.length
    },
    outbound,
    closeRequested: true,
    payload: null
  };
}

function toPayload(value) {
  if (value === undefined || value === null) return Buffer.alloc(0);
  if (Buffer.isBuffer(value)) return value;
  if (value instanceof Uint8Array) return Buffer.from(value);
  return Buffer.alloc(0);
}

/**
 * 推进握手状态机
 * @param {object} state 当前状态
 * @param {{ cmd: number, ext?: object, body?: Buffer }} frame 已解码的入站帧
 * @param {object} options 依赖注入: randomBytes, verifyTicket, isAccountOnline, queueMax
 * @returns {{ state: object, outbound: object[], closeRequested: boolean, payload: Buffer | null }}
 */
export function stepHandshake(state, frame, options = {}) {
  if (!state || typeof state !== 'object') throw new TypeError('state 必须是握手状态对象');
  if (!frame || !Number.isInteger(frame.cmd)) throw new TypeError('frame 必须是已解码的帧');
  const randomBytes = options.randomBytes ?? ((size) => Buffer.alloc(size, 0));
  const cmd = frame.cmd;
  const ext = frame.ext ?? {};

  if (state.state === HANDSHAKE_STATE.STOPPED) {
    return {
      state: { ...state, inboundCount: state.inboundCount + 1 },
      outbound: [],
      closeRequested: true,
      payload: null
    };
  }

  if (cmd === PDU_CMD.STOP) {
    return {
      state: {
        ...state,
        state: HANDSHAKE_STATE.STOPPED,
        stopReason: ext.StopReason ?? PDU_STOP_REASON.NONE,
        lastError: 'CLIENT_STOP',
        inboundCount: state.inboundCount + 1
      },
      outbound: [],
      closeRequested: true,
      payload: null
    };
  }

  switch (state.state) {
    case HANDSHAKE_STATE.IDLE: {
      if (cmd !== PDU_CMD.SYN) return stopState(state, PDU_STOP_REASON.CONNECTION_REFUSED, 'EXPECT_SYN');
      const clientRandstr = toPayload(ext.EncryptSynInfo);
      if (clientRandstr.length === 0 || clientRandstr.length > PDU_MAX_ENCRYPTSYN_LEN) {
        return stopState(state, PDU_STOP_REASON.CONNECTION_REFUSED, 'SYN_LEN_INVALID');
      }
      const serverRandstr = randomBytes(IDENT_LEN);
      const outbound = [{ cmd: PDU_CMD.SYNACK, ext: { EncryptSynInfo: serverRandstr } }];
      return nextState(
        state,
        {
          state: HANDSHAKE_STATE.SYN_RECEIVED,
          clientRandstr,
          serverRandstr,
          lastError: null
        },
        outbound
      );
    }
    case HANDSHAKE_STATE.SYN_RECEIVED: {
      if (cmd !== PDU_CMD.AUTH) return stopState(state, PDU_STOP_REASON.CONNECTION_REFUSED, 'EXPECT_AUTH');
      const authData = ext.AuthData ?? {};
      if (ext.AuthType !== AUTH_TYPE.JC || !Number.isInteger(authData.Uin)) {
        return stopState(state, PDU_STOP_REASON.CONNECTION_REFUSED, 'AUTH_TYPE_UNSUPPORTED');
      }
      const sig = toPayload(authData.Sig);
      if (sig.length > AUTH_LEN) {
        return stopState(state, PDU_STOP_REASON.CONNECTION_REFUSED, 'AUTH_SIG_TOO_LONG');
      }
      if (typeof options.verifyTicket === 'function') {
        const accepted = options.verifyTicket({ uin: authData.Uin, sig });
        if (accepted === false) return stopState(state, PDU_STOP_REASON.CONNECTION_REFUSED, 'AUTH_VERIFY_FAILED');
      }
      if (typeof options.isAccountOnline === 'function' && options.isAccountOnline(authData.Uin)) {
        const outbound = [
          { cmd: PDU_CMD.QUEINFO, ext: { Pos: DEFAULT_QUEUE_POSITION, Max: options.queueMax ?? DEFAULT_QUEUE_MAX } },
          { cmd: PDU_CMD.STOP, ext: { StopReason: PDU_STOP_REASON.CONNECTION_SAMEACC_QUE } }
        ];
        return {
          state: {
            ...state,
            state: HANDSHAKE_STATE.STOPPED,
            uin: authData.Uin,
            authType: ext.AuthType,
            sig,
            stopReason: PDU_STOP_REASON.CONNECTION_SAMEACC_QUE,
            lastError: 'SAME_ACCOUNT_QUEUE',
            inboundCount: state.inboundCount + 1,
            outboundCount: state.outboundCount + outbound.length
          },
          outbound,
          closeRequested: true,
          payload: null
        };
      }
      const sessionKey = randomBytes(KEY_LEN);
      if (sessionKey.length > PDU_MAX_ENCRYPTSKEY_LEN) {
        return stopState(state, PDU_STOP_REASON.CONNECTION_REFUSED, 'SESSION_KEY_TOO_LONG');
      }
      const outbound = [{ cmd: PDU_CMD.CHGSKEY, ext: { EncryptSkey: sessionKey } }];
      return nextState(
        state,
        {
          state: HANDSHAKE_STATE.AUTHENTICATED,
          uin: authData.Uin,
          authType: ext.AuthType,
          sig,
          sessionKey,
          lastError: null
        },
        outbound
      );
    }
    case HANDSHAKE_STATE.AUTHENTICATED: {
      if (cmd !== PDU_CMD.IDENT) return stopState(state, PDU_STOP_REASON.CONNECTION_REFUSED, 'EXPECT_IDENT');
      const identBytes = toPayload(ext.EncryptIdent);
      if (identBytes.length > PDU_MAX_ENCRYPTIDENT_LEN) {
        return stopState(state, PDU_STOP_REASON.CONNECTION_REFUSED, 'IDENT_TOO_LONG');
      }
      return nextState(state, {
        state: HANDSHAKE_STATE.IDENTIFIED,
        ident: identBytes.toString('hex'),
        lastError: null
      });
    }
    case HANDSHAKE_STATE.IDENTIFIED: {
      if (cmd !== PDU_CMD.PLAIN) return stopState(state, PDU_STOP_REASON.CONNECTION_REFUSED, 'EXPECT_PLAIN');
      const result = nextState(state, { state: HANDSHAKE_STATE.ESTABLISHED, lastError: null, lastBody: frame.body ?? null });
      result.payload = frame.body ?? Buffer.alloc(0);
      return result;
    }
    case HANDSHAKE_STATE.ESTABLISHED: {
      if (cmd === PDU_CMD.PLAIN || cmd === PDU_CMD.RELAY || cmd === PDU_CMD.QUEINFO) {
        const result = nextState(state, { lastBody: frame.body ?? null });
        result.payload = frame.body ?? Buffer.alloc(0);
        return result;
      }
      return stopState(state, PDU_STOP_REASON.CONNECTION_REFUSED, 'UNEXPECTED_CMD');
    }
    default:
      return stopState(state, PDU_STOP_REASON.CONNECTION_REFUSED, 'UNKNOWN_STATE');
  }
}

/**
 * 判断握手是否已完成
 * @param {object} state 握手状态
 * @returns {boolean} 是否已进入 PLAIN 阶段
 */
export function isEstablished(state) {
  return state?.state === HANDSHAKE_STATE.ESTABLISHED;
}

/**
 * 判断握手是否已终止
 * @param {object} state 握手状态
 * @returns {boolean} 是否处于 STOPPED
 */
export function isStopped(state) {
  return state?.state === HANDSHAKE_STATE.STOPPED;
}
