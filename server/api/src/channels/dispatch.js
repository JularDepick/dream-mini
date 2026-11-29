/**
 * 客户端 RPC 分派
 * Copyright (c) 2026 JularDepick
 *
 * 把 conn 长连接与 HTTP RPC 两种入口统一成"服务名 + 方法名 + 位置参数数组"的调用,
 * 再转交给现有 domain 服务, 通道层不复制任何业务规则.
 * 方法清单取自 src/lua/luascript/config.lua 的服务表:
 * login 服务见第 102 至 123 行(auth / reg / test), room 服务见第 2704 至 2707 行(客户端侧为空,
 * 房间列表在客户端走原生房间服, 本项目的 room.list 属对照入口, 见 docs/api/client-rpc.md).
 * 返回码取 mini 世界客户端 ErrorCode 表, 见 src/lua/luascript/errorcode.lua:
 * OK = 0 第 2 行, EXCEPTION = 3000 第 33 行, ACCOUNT_PASSWD_NOT_OK = 7012 第 286 行,
 * ACCOUNT_AUTHINFO_NOT_OK = 7013 第 287 行, ACCOUNT_UIN_NOT_EXIST = 7023 第 297 行.
 */
import { DomainError, ERROR_CODES } from '../domain/errors.js';

export const RPC_CODE = Object.freeze({
  OK: 0,
  TIMEOUT: 1000,
  EXCEPTION: 3000,
  PRECHECK_ACCOUNT_IS_FREEZED: 4075,
  ACCOUNT_CREATE_ERROR: 7003,
  ACCOUNT_AUTHINFO_ERROR: 7001,
  ACCOUNT_PASSWD_NOT_OK: 7012,
  ACCOUNT_AUTHINFO_NOT_OK: 7013,
  ACCOUNT_UIN_NOT_EXIST: 7023,
  ROOM_OP_FAILED: 10
});

/**
 * 领域错误到客户端错误码的映射, 未列出的错误回落为 ACCOUNT_AUTHINFO_ERROR
 */
const DOMAIN_CODE_MAP = Object.freeze({
  [ERROR_CODES.ACCOUNT_NOT_FOUND]: RPC_CODE.ACCOUNT_UIN_NOT_EXIST,
  [ERROR_CODES.PASSWORD_MISMATCH]: RPC_CODE.ACCOUNT_PASSWD_NOT_OK,
  [ERROR_CODES.ACCOUNT_EXISTS]: RPC_CODE.ACCOUNT_CREATE_ERROR,
  [ERROR_CODES.ACCOUNT_BANNED]: RPC_CODE.PRECHECK_ACCOUNT_IS_FREEZED,
  [ERROR_CODES.ROOM_NOT_FOUND]: RPC_CODE.ROOM_OP_FAILED,
  [ERROR_CODES.INVALID_ARGUMENT]: RPC_CODE.ACCOUNT_AUTHINFO_ERROR
});

/**
 * 取位置参数中的第 index 个对象
 * @param {Array} args 位置参数
 * @param {number} index 下标, 从 0 开始
 * @returns {object} 对象, 缺省为空对象
 */
function argObject(args, index) {
  const value = Array.isArray(args) ? args[index] : undefined;
  if (value === null || typeof value !== 'object' || Array.isArray(value)) return {};
  return value;
}

/**
 * 构建分派器
 * @param {object} options { services, sessions, logger, now }
 * @returns {{ call: Function, has: Function, list: Function }} 分派器
 */
export function createChannelDispatcher(options) {
  const services = options.services;
  const sessions = options.sessions;
  const logger = options.logger ?? { warn: () => {} };

  /**
   * 登录成功后的 authinfo 载荷, 字段名取自 client.lua 第 3590 至 3605 行与第 3110 至 3128 行
   */
  function buildAuthInfo(payload, isNewUser) {
    const session = sessions.issue({ Uin: payload.Uin, Sig: payload.Sig, Token: payload.Sig });
    return {
      Uin: payload.Uin,
      token: session.Token,
      sign: session.Sign,
      isnewuser: isNewUser ? 1 : 0,
      other: []
    };
  }

  function toErrorCode(error) {
    if (error instanceof DomainError) {
      const mapped = DOMAIN_CODE_MAP[error.code];
      if (mapped !== undefined) return mapped;
    }
    return RPC_CODE.ACCOUNT_AUTHINFO_ERROR;
  }

  const handlers = {
    login: {
      /**
       * 账号口令登录, 参数形状见 client.lua 第 3109 至 3116 行
       * @param {Array} args [{ Uin, Passwd, ApiId, CltVersion, DeviceID, Country }, version]
       */
      async auth(args) {
        const info = argObject(args, 0);
        const payload = await services.accounts.loginByUin({
          Uin: info.Uin,
          Passwd: info.Passwd
        });
        return buildAuthInfo(payload, false);
      },

      /**
       * 注册并直接登录, 参数形状见 client.lua 第 3538 至 3551 行与第 3590 行
       * @param {Array} args [{ AccountName, Passwd, DeviceID, ApiId, ... }, RoleInfo, version]
       */
      async reg(args) {
        const info = argObject(args, 0);
        const created = await services.accounts.register({
          AccountName: info.AccountName,
          AccountPasswd: info.Passwd
        });
        const payload = await services.accounts.login({
          AccountName: info.AccountName,
          AccountPasswd: info.Passwd
        });
        if (payload.Uin !== created.Uin) {
          logger.warn?.({ created: created.Uin, logged: payload.Uin }, '注册与登录返回的 Uin 不一致');
        }
        return buildAuthInfo(payload, true);
      },

      /**
       * 连通性自检, config.lua 第 118 至 120 行只登记了方法名
       */
      async test() {
        return { ok: 1 };
      }
    },
    room: {
      /**
       * 登录房间服, 对应 PB_LoginRoomServerReq 与 PB_LoginRoomServerRes
       */
      async login(args) {
        return services.rooms.login(argObject(args, 0));
      },

      /**
       * 拉取房间列表, 对应 PB_GetRoomsInfoReq 与 PB_GetRoomsInfoRes
       */
      async list(args) {
        return services.rooms.list(argObject(args, 0));
      }
    }
  };

  return {
    /**
     * 是否登记了某个服务与方法
     * @param {string} service 服务名
     * @param {string} method 方法名
     * @returns {boolean} 是否存在
     */
    has(service, method) {
      return Boolean(handlers[service] && handlers[service][method]);
    },

    /**
     * 列出已登记的服务与方法
     * @returns {string[]} "服务.方法" 列表
     */
    list() {
      const names = [];
      for (const [service, methods] of Object.entries(handlers)) {
        for (const method of Object.keys(methods)) names.push(`${service}.${method}`);
      }
      return names;
    },

    /**
     * 执行一次 RPC
     * @param {{ service: string, method: string, args?: Array }} request 请求
     * @returns {Promise<{ code: number, result: *, error?: object }>} 客户端可读的返回码与结果
     */
    async call(request) {
      const service = String(request.service ?? '');
      const method = String(request.method ?? '');
      const args = Array.isArray(request.args) ? request.args : [];
      const handler = handlers[service]?.[method];
      if (handler === undefined) {
        return { code: RPC_CODE.ACCOUNT_AUTHINFO_ERROR, result: null, error: { code: 'METHOD_NOT_FOUND' } };
      }
      try {
        const result = await handler(args);
        return { code: RPC_CODE.OK, result };
      } catch (error) {
        const code = toErrorCode(error);
        if (error instanceof DomainError) {
          return { code, result: null, error: { code: error.code } };
        }
        logger.warn?.({ err: error, service, method }, '通道 RPC 执行异常');
        return { code: RPC_CODE.EXCEPTION, result: null, error: { code: 'EXCEPTION' } };
      }
    }
  };
}
