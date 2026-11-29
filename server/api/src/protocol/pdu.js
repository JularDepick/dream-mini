/**
 * PDU 帧编解码
 * Copyright (c) 2026 JularDepick
 *
 * 帧结构取自 src/protos/decoded/proto_tconn.meta.xml:
 *   PDUFrame = PDUHead + Body
 *   PDUBase  = Cmd(tinyuint) + HeadLen(tinyuint) + BodyLen(int)
 *   PDUExt   = 按 Cmd 选择的联合体分支
 * HeadLen 是 PDUHead 的总字节数, 等于 6 加扩展头长度; Body 的字节数等于 BodyLen.
 * 全部导出函数为纯函数, 会话状态由调用方持有, 便于单元测试.
 */
import {
  AUTH_LEN,
  PDU_BASE_LEN,
  PDU_BODY_LEN_MAX,
  PDU_HEAD_LEN_MAX,
  PDU_INT_ENDIAN,
  PDU_MAX_ENCRYPTIDENT_LEN,
  PDU_MAX_ENCRYPTSKEY_LEN,
  PDU_MAX_ENCRYPTSYNACK_LEN,
  PDU_MAX_ENCRYPTSYN_LEN
} from '../config.js';
import { AUTH_TYPE, PDU_CMD, PDU_CMD_NAME, SESSION_KEY_TYPE_DEFAULT } from './constants.js';

export const PDU_ERROR_CODE = Object.freeze({
  BAD_FRAME: 'PDU_BAD_FRAME',
  BAD_CMD: 'PDU_BAD_CMD',
  BAD_VALUE: 'PDU_BAD_VALUE',
  BAD_HEAD_LEN: 'PDU_BAD_HEAD_LEN',
  BAD_BODY_LEN: 'PDU_BAD_BODY_LEN',
  HEAD_TOO_LONG: 'PDU_HEAD_TOO_LONG',
  EXT_TOO_LONG: 'PDU_EXT_TOO_LONG',
  EXT_TRUNCATED: 'PDU_EXT_TRUNCATED',
  INCOMPLETE: 'PDU_INCOMPLETE'
});

export class PduFormatError extends Error {
  /**
   * 帧格式错误
   * @param {string} code 错误码, 取值见 PDU_ERROR_CODE
   * @param {string} message 可读的错误说明
   */
  constructor(code, message) {
    super(message);
    this.name = 'PduFormatError';
    this.code = code;
  }
}

/**
 * 把 Buffer / Uint8Array / 字节数组 / 字符串归一化为 Buffer
 */
function toBytes(value, fieldName) {
  if (value === undefined || value === null) return Buffer.alloc(0);
  if (Buffer.isBuffer(value)) return value;
  if (value instanceof Uint8Array) return Buffer.from(value);
  if (typeof value === 'string') return Buffer.from(value, 'utf8');
  if (Array.isArray(value)) return Buffer.from(value);
  throw new PduFormatError(PDU_ERROR_CODE.BAD_VALUE, `${fieldName} 必须是字节序列`);
}

function checkMaxLength(fieldName, bytes, maxLength) {
  if (bytes.length > maxLength) {
    throw new PduFormatError(
      PDU_ERROR_CODE.EXT_TOO_LONG,
      `${fieldName} 长度 ${bytes.length} 超过上限 ${maxLength}`
    );
  }
  return bytes;
}

function readInt32(buffer, offset) {
  return PDU_INT_ENDIAN === 'little' ? buffer.readInt32LE(offset) : buffer.readInt32BE(offset);
}

function readInt16(buffer, offset) {
  return PDU_INT_ENDIAN === 'little' ? buffer.readInt16LE(offset) : buffer.readInt16BE(offset);
}

function writeInt16(buffer, offset, value) {
  if (PDU_INT_ENDIAN === 'little') buffer.writeInt16LE(value, offset);
  else buffer.writeInt16BE(value, offset);
}

function writeInt32(buffer, offset, value) {
  if (PDU_INT_ENDIAN === 'little') buffer.writeInt32LE(value, offset);
  else buffer.writeInt32BE(value, offset);
}

function requireInt(value, fieldName) {
  if (!Number.isInteger(value)) {
    throw new PduFormatError(PDU_ERROR_CODE.BAD_VALUE, `${fieldName} 必须是整数`);
  }
  return value;
}

function requireRange(value, fieldName, min, max) {
  requireInt(value, fieldName);
  if (value < min || value > max) {
    throw new PduFormatError(PDU_ERROR_CODE.BAD_VALUE, `${fieldName} 必须落在 ${min} 到 ${max} 之间`);
  }
  return value;
}

/**
 * 编码扩展头
 * @param {number} cmd 命令号
 * @param {object} ext 扩展头对象, 字段名沿用 metalib 定义
 * @returns {Buffer} 扩展头字节
 */
export function encodeExt(cmd, ext = {}) {
  switch (cmd) {
    case PDU_CMD.NONE:
    case PDU_CMD.PLAIN:
      return Buffer.alloc(0);
    case PDU_CMD.SYN: {
      const payload = checkMaxLength(
        'PDUExtSyn.EncryptSynInfo',
        toBytes(ext.EncryptSynInfo, 'PDUExtSyn.EncryptSynInfo'),
        PDU_MAX_ENCRYPTSYN_LEN
      );
      const head = Buffer.from([payload.length]);
      return Buffer.concat([head, payload]);
    }
    case PDU_CMD.SYNACK: {
      const payload = checkMaxLength(
        'PDUExtSynAck.EncryptSynInfo',
        toBytes(ext.EncryptSynInfo, 'PDUExtSynAck.EncryptSynInfo'),
        PDU_MAX_ENCRYPTSYNACK_LEN
      );
      const head = Buffer.from([payload.length]);
      return Buffer.concat([head, payload]);
    }
    case PDU_CMD.CHGSKEY: {
      const payload = checkMaxLength(
        'PDUExtChgSkey.EncryptSkey',
        toBytes(ext.EncryptSkey, 'PDUExtChgSkey.EncryptSkey'),
        PDU_MAX_ENCRYPTSKEY_LEN
      );
      const head = Buffer.alloc(4);
      writeInt16(head, 0, ext.Type ?? SESSION_KEY_TYPE_DEFAULT);
      writeInt16(head, 2, payload.length);
      return Buffer.concat([head, payload]);
    }
    case PDU_CMD.QUEINFO: {
      const head = Buffer.alloc(8);
      writeInt32(head, 0, requireInt(ext.Pos ?? 0, 'PDUExtQueInfo.Pos'));
      writeInt32(head, 4, requireInt(ext.Max ?? 0, 'PDUExtQueInfo.Max'));
      return head;
    }
    case PDU_CMD.AUTH: {
      const authType = ext.AuthType ?? AUTH_TYPE.JC;
      const head = Buffer.alloc(4);
      writeInt32(head, 0, requireInt(authType, 'PDUExtAuthInfo.AuthType'));
      if (authType === AUTH_TYPE.JC) {
        const data = ext.AuthData ?? {};
        const sig = checkMaxLength(
          'AuthJC.Sig',
          toBytes(data.Sig, 'AuthJC.Sig'),
          AUTH_LEN
        );
        const body = Buffer.alloc(8);
        writeInt32(body, 0, requireInt(data.Uin, 'AuthJC.Uin'));
        writeInt32(body, 4, sig.length);
        return Buffer.concat([head, body, sig]);
      }
      const raw = toBytes(ext.AuthData?.Raw ?? ext.Raw, 'PDUExtAuthData.Raw');
      return Buffer.concat([head, raw]);
    }
    case PDU_CMD.IDENT: {
      const payload = checkMaxLength(
        'PDUExtIdent.EncryptIdent',
        toBytes(ext.EncryptIdent, 'PDUExtIdent.EncryptIdent'),
        PDU_MAX_ENCRYPTIDENT_LEN
      );
      const head = Buffer.alloc(4);
      writeInt32(head, 0, payload.length);
      return Buffer.concat([head, payload]);
    }
    case PDU_CMD.RELAY: {
      const payload = checkMaxLength(
        'PDUExtRelay.EncryptIdent',
        toBytes(ext.EncryptIdent, 'PDUExtRelay.EncryptIdent'),
        PDU_MAX_ENCRYPTIDENT_LEN
      );
      const head = Buffer.alloc(12);
      writeInt32(head, 0, requireInt(ext.RelayType ?? 0, 'PDUExtRelay.RelayType'));
      writeInt32(head, 4, requireInt(ext.OldPos ?? 0, 'PDUExtRelay.OldPos'));
      writeInt32(head, 8, payload.length);
      return Buffer.concat([head, payload]);
    }
    case PDU_CMD.STOP: {
      const head = Buffer.alloc(4);
      writeInt32(head, 0, requireInt(ext.StopReason ?? 0, 'PDUExtStop.StopReason'));
      return head;
    }
    default: {
      return toBytes(ext.Raw, 'PDUExt.Raw');
    }
  }
}

/**
 * 解码扩展头
 * @param {number} cmd 命令号
 * @param {Buffer} bytes 扩展头字节
 * @returns {object} 扩展头对象
 */
export function decodeExt(cmd, bytes) {
  switch (cmd) {
    case PDU_CMD.NONE:
    case PDU_CMD.PLAIN:
      return {};
    case PDU_CMD.SYN:
    case PDU_CMD.SYNACK: {
      if (bytes.length < 1) {
        throw new PduFormatError(PDU_ERROR_CODE.EXT_TRUNCATED, '握手扩展头缺少长度字节');
      }
      const declared = bytes.readUInt8(0);
      const max = cmd === PDU_CMD.SYN ? PDU_MAX_ENCRYPTSYN_LEN : PDU_MAX_ENCRYPTSYNACK_LEN;
      if (declared > max) {
        throw new PduFormatError(PDU_ERROR_CODE.EXT_TOO_LONG, `握手随机串长度 ${declared} 超过上限 ${max}`);
      }
      if (bytes.length < 1 + declared) {
        throw new PduFormatError(PDU_ERROR_CODE.EXT_TRUNCATED, '握手随机串长度超过实际字节数');
      }
      return { Len: declared, EncryptSynInfo: Buffer.from(bytes.subarray(1, 1 + declared)) };
    }
    case PDU_CMD.CHGSKEY: {
      if (bytes.length < 4) {
        throw new PduFormatError(PDU_ERROR_CODE.EXT_TRUNCATED, 'PDUExtChgSkey 长度不足');
      }
      const type = readInt16(bytes, 0);
      const declared = readInt16(bytes, 2);
      if (declared < 0 || declared > PDU_MAX_ENCRYPTSKEY_LEN) {
        throw new PduFormatError(PDU_ERROR_CODE.EXT_TOO_LONG, `会话密钥长度 ${declared} 越界`);
      }
      if (bytes.length < 4 + declared) {
        throw new PduFormatError(PDU_ERROR_CODE.EXT_TRUNCATED, 'PDUExtChgSkey 密钥字节不足');
      }
      return { Type: type, Len: declared, EncryptSkey: Buffer.from(bytes.subarray(4, 4 + declared)) };
    }
    case PDU_CMD.QUEINFO: {
      if (bytes.length < 8) {
        throw new PduFormatError(PDU_ERROR_CODE.EXT_TRUNCATED, 'PDUExtQueInfo 长度不足');
      }
      return { Pos: readInt32(bytes, 0), Max: readInt32(bytes, 4) };
    }
    case PDU_CMD.AUTH: {
      if (bytes.length < 4) {
        throw new PduFormatError(PDU_ERROR_CODE.EXT_TRUNCATED, 'PDUExtAuthInfo 长度不足');
      }
      const authType = readInt32(bytes, 0);
      if (authType === AUTH_TYPE.JC) {
        if (bytes.length < 12) {
          throw new PduFormatError(PDU_ERROR_CODE.EXT_TRUNCATED, 'AuthJC 长度不足');
        }
        const uin = readInt32(bytes, 4);
        const sigLen = readInt32(bytes, 8);
        if (sigLen < 0 || sigLen > AUTH_LEN) {
          throw new PduFormatError(PDU_ERROR_CODE.EXT_TOO_LONG, `AuthJC.SigLen ${sigLen} 越界`);
        }
        if (bytes.length < 12 + sigLen) {
          throw new PduFormatError(PDU_ERROR_CODE.EXT_TRUNCATED, 'AuthJC.Sig 字节不足');
        }
        return {
          AuthType: authType,
          AuthData: { Uin: uin, SigLen: sigLen, Sig: Buffer.from(bytes.subarray(12, 12 + sigLen)) }
        };
      }
      return { AuthType: authType, AuthData: { Raw: Buffer.from(bytes.subarray(4)) } };
    }
    case PDU_CMD.IDENT: {
      if (bytes.length < 4) {
        throw new PduFormatError(PDU_ERROR_CODE.EXT_TRUNCATED, 'PDUExtIdent 长度不足');
      }
      const declared = readInt32(bytes, 0);
      if (declared < 0 || declared > PDU_MAX_ENCRYPTIDENT_LEN) {
        throw new PduFormatError(PDU_ERROR_CODE.EXT_TOO_LONG, `身份标识长度 ${declared} 越界`);
      }
      if (bytes.length < 4 + declared) {
        throw new PduFormatError(PDU_ERROR_CODE.EXT_TRUNCATED, 'PDUExtIdent 标识字节不足');
      }
      return { Len: declared, EncryptIdent: Buffer.from(bytes.subarray(4, 4 + declared)) };
    }
    case PDU_CMD.RELAY: {
      if (bytes.length < 12) {
        throw new PduFormatError(PDU_ERROR_CODE.EXT_TRUNCATED, 'PDUExtRelay 长度不足');
      }
      const declared = readInt32(bytes, 8);
      if (declared < 0 || declared > PDU_MAX_ENCRYPTIDENT_LEN) {
        throw new PduFormatError(PDU_ERROR_CODE.EXT_TOO_LONG, `中继标识长度 ${declared} 越界`);
      }
      if (bytes.length < 12 + declared) {
        throw new PduFormatError(PDU_ERROR_CODE.EXT_TRUNCATED, 'PDUExtRelay 标识字节不足');
      }
      return {
        RelayType: readInt32(bytes, 0),
        OldPos: readInt32(bytes, 4),
        Len: declared,
        EncryptIdent: Buffer.from(bytes.subarray(12, 12 + declared))
      };
    }
    case PDU_CMD.STOP: {
      if (bytes.length < 4) {
        throw new PduFormatError(PDU_ERROR_CODE.EXT_TRUNCATED, 'PDUExtStop 长度不足');
      }
      return { StopReason: readInt32(bytes, 0) };
    }
    default:
      return { Raw: Buffer.from(bytes) };
  }
}

/**
 * 编码一个完整帧
 * @param {{ cmd: number, ext?: object, body?: Buffer | string | number[] }} frame 帧描述
 * @returns {Buffer} 帧字节
 */
export function encodeFrame(frame) {
  if (frame === null || typeof frame !== 'object') {
    throw new PduFormatError(PDU_ERROR_CODE.BAD_FRAME, '帧必须是对象');
  }
  const cmd = requireRange(frame.cmd, 'PDUBase.Cmd', 0, 255);
  const extBytes = encodeExt(cmd, frame.ext ?? {});
  const body = toBytes(frame.body, 'PDUFrame.Body');
  if (body.length > PDU_BODY_LEN_MAX) {
    throw new PduFormatError(PDU_ERROR_CODE.BAD_BODY_LEN, `消息体长度 ${body.length} 超过上限 ${PDU_BODY_LEN_MAX}`);
  }
  const headLen = PDU_BASE_LEN + extBytes.length;
  if (headLen > PDU_HEAD_LEN_MAX) {
    throw new PduFormatError(PDU_ERROR_CODE.HEAD_TOO_LONG, `头部长度 ${headLen} 超过上限 ${PDU_HEAD_LEN_MAX}`);
  }
  const head = Buffer.alloc(headLen);
  head.writeUInt8(cmd, 0);
  head.writeUInt8(headLen, 1);
  writeInt32(head, 2, body.length);
  if (extBytes.length > 0) extBytes.copy(head, PDU_BASE_LEN);
  return Buffer.concat([head, body]);
}

/**
 * 尝试从字节缓冲解出一帧
 * @param {Buffer | Uint8Array} buffer 待解码字节
 * @returns {{ frame: object, bytesRead: number } | null} 字节不足时返回 null
 */
export function tryDecodeFrame(buffer) {
  const bytes = toBytes(buffer, 'buffer');
  if (bytes.length < PDU_BASE_LEN) return null;
  const cmd = bytes.readUInt8(0);
  const headLen = bytes.readUInt8(1);
  const bodyLen = readInt32(bytes, 2);
  if (headLen < PDU_BASE_LEN) {
    throw new PduFormatError(PDU_ERROR_CODE.BAD_HEAD_LEN, `头部长度 ${headLen} 小于固定头长度 ${PDU_BASE_LEN}`);
  }
  if (bodyLen < 0 || bodyLen > PDU_BODY_LEN_MAX) {
    throw new PduFormatError(PDU_ERROR_CODE.BAD_BODY_LEN, `消息体长度 ${bodyLen} 越界`);
  }
  const total = headLen + bodyLen;
  if (bytes.length < total) return null;
  const ext = decodeExt(cmd, bytes.subarray(PDU_BASE_LEN, headLen));
  const body = Buffer.from(bytes.subarray(headLen, total));
  return { frame: { cmd, headLen, bodyLen, ext, body }, bytesRead: total };
}

/**
 * 解码一个完整帧, 字节不足时抛错
 * @param {Buffer | Uint8Array} buffer 待解码字节
 * @returns {{ cmd: number, headLen: number, bodyLen: number, ext: object, body: Buffer }} 帧对象
 */
export function decodeFrame(buffer) {
  const result = tryDecodeFrame(buffer);
  if (result === null) {
    throw new PduFormatError(PDU_ERROR_CODE.INCOMPLETE, '字节不足, 无法解出一个完整帧');
  }
  return result.frame;
}

/**
 * 从流式缓冲中切分尽可能多的帧
 * @param {Buffer | Uint8Array} buffer 流式缓冲
 * @returns {{ frames: object[], rest: Buffer }} 已解出的帧与剩余半帧字节
 */
export function splitFrames(buffer) {
  const bytes = toBytes(buffer, 'buffer');
  const frames = [];
  let offset = 0;
  while (offset < bytes.length) {
    const result = tryDecodeFrame(bytes.subarray(offset));
    if (result === null) break;
    frames.push(result.frame);
    offset += result.bytesRead;
  }
  return { frames, rest: Buffer.from(bytes.subarray(offset)) };
}

/**
 * 命令号对应的宏名
 * @param {number} cmd 命令号
 * @returns {string} 宏名, 未知命令返回占位名
 */
export function frameName(cmd) {
  return PDU_CMD_NAME[cmd] ?? `PDU_CMD_UNKNOWN_${cmd}`;
}
