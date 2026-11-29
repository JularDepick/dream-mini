/**
 * HTTP RPC 通道
 * Copyright (c) 2026 JularDepick
 *
 * 与客户端 client.lua 的 http_rpc / http_login 以及 ui/mobile/http.lua 的 s2 鉴权对齐:
 * 1. 请求地址由 base + "/" + 路径 + "/" + 方法名 组成, 见 client.lua 第 1546 至 1553 行;
 * 2. msg 参数是 MessagePack 打包后经 encrypt_zip 与 URL 安全 base64 的串, 见第 1528 至 1537 行;
 * 3. sign 参数是 md5("msg=<msg>&key=<http_authkey>"), 见第 1543 至 1545 行;
 * 4. 已登录请求额外携带 time 与 auth, auth = md5(now .. s2 .. uin), 见 ui/mobile/http.lua 第 269 至 275 行;
 * 5. 应答被客户端按 JSON 解析后 unpack 成 (code, result), 见 init.lua 第 191 至 239 行,
 *    因此本通道统一返回 JSON 数组 [code, result].
 */
import { decodeHttpMsg, httpSign, md5Hex } from './codec.js';

export const HTTP_RPC_SERVICE_PATTERN = /^[A-Za-z_][A-Za-z0-9_]{0,31}$/;
export const HTTP_RPC_METHOD_PATTERN = /^[A-Za-z_][A-Za-z0-9_]{0,63}$/;
const DEFAULT_CLOCK_SKEW_SECONDS = 300;

function errorPayload(code, message) {
  return { error: { code, message } };
}

/**
 * 注册 HTTP RPC 路由
 * @param {object} app fastify 实例
 * @param {object} options { config, dispatcher, sessions, logger }
 * @returns {{ routes: string[] }} 注册结果
 */
export function registerHttpChannel(app, options) {
  const config = options.config;
  const dispatcher = options.dispatcher;
  const sessions = options.sessions;
  const logger = options.logger ?? { warn: () => {} };
  const signKey = config.channels.http.signKey;
  const clockSkew = config.channels.http.clockSkewSeconds ?? DEFAULT_CLOCK_SKEW_SECONDS;
  const codecOptions = {
    encrypt: config.channels.xxtea.enabled,
    xxteaKey: config.channels.xxtea.key,
    compress: config.channels.http.compress
  };

  /**
   * 校验 s2 鉴权参数
   * @param {object} query 查询参数
   * @returns {{ ok: boolean, code?: string, message?: string }} 校验结果
   */
  function verifyS2(query) {
    if (typeof query.auth !== 'string' || query.auth.length === 0) return { ok: true };
    const uin = Number(query.uin);
    const time = Number(query.time);
    if (!Number.isInteger(uin) || !Number.isInteger(time)) {
      return { ok: false, code: 'AUTH_INCOMPLETE', message: '携带 auth 时必须同时给出 uin 与 time' };
    }
    const drift = Math.abs(sessions.nowSeconds() - time);
    if (drift > clockSkew) {
      return { ok: false, code: 'AUTH_EXPIRED', message: `请求时间与服务器相差 ${drift} 秒, 超过上限 ${clockSkew} 秒` };
    }
    const session = sessions.findByUin(uin);
    if (session === null) {
      return { ok: false, code: 'AUTH_REQUIRED', message: `迷你号 ${uin} 没有有效的连接会话, 请先登录 conn 通道` };
    }
    const expectedList = [md5Hex(`${time}${session.S2}${uin}`), md5Hex(`${uin}${session.S2}${time}`)];
    const given = String(query.auth).toLowerCase();
    if (!expectedList.includes(given)) {
      return { ok: false, code: 'AUTH_MISMATCH', message: 'auth 摘要与服务器记录不一致' };
    }
    if (typeof query.s2t === 'string' && query.s2t.length > 0 && query.s2t !== session.S2t) {
      return { ok: false, code: 'AUTH_MISMATCH', message: 's2t 与服务器记录不一致' };
    }
    return { ok: true };
  }

  async function handle(request, reply) {
    const service = String(request.params.service ?? '');
    const method = String(request.params.method ?? '');
    if (!HTTP_RPC_SERVICE_PATTERN.test(service) || !HTTP_RPC_METHOD_PATTERN.test(method)) {
      reply.code(400);
      return errorPayload('INVALID_PATH', '路径不符合 服务名/方法名 形态');
    }
    const query = request.query ?? {};
    const msg = typeof query.msg === 'string' ? query.msg : '';
    if (msg.length === 0) {
      reply.code(400);
      return errorPayload('MISSING_MSG', '缺少 msg 参数');
    }
    if (typeof query.sign === 'string' && query.sign.length > 0) {
      const expected = httpSign(msg, signKey);
      if (expected !== query.sign.toLowerCase()) {
        reply.code(403);
        return errorPayload('SIGN_MISMATCH', 'sign 与 msg 不匹配');
      }
    }
    const auth = verifyS2(query);
    if (!auth.ok) {
      reply.code(401);
      return errorPayload(auth.code, auth.message);
    }
    let payload;
    try {
      payload = decodeHttpMsg(msg, codecOptions);
    } catch (error) {
      reply.code(400);
      logger.warn?.({ err: error instanceof Error ? error.message : String(error) }, 'HTTP RPC 的 msg 解码失败');
      return errorPayload('MSG_DECODE_FAILED', 'msg 不是合法的 MessagePack 或密文');
    }
    const args = Array.isArray(payload) ? payload : [payload];
    const outcome = await dispatcher.call({ service, method, args });
    reply.type('application/json; charset=utf-8');
    return [outcome.code, outcome.result];
  }

  const routes = ['/:service/:method'];
  for (const route of routes) {
    app.get(route, handle);
    app.post(route, handle);
  }
  return { routes };
}
