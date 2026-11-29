/**
 * 账号路由
 * Copyright (c) 2026 JularDepick
 *
 * 字段语义来源: docs/api/design.md 第 3 节认证分支与 docs/api/metalib.md 的 AuthInfo,
 * AuthJC, SigInfo 结构; 端点形态对应 docs/api/servers.md 的 AccountServer(6724) 与
 * AccountAuthedServer(6725). 签名票据算法文档未能证实, 仍以不透明随机票据表达.
 */
import { created, ok, toReply } from './helpers.js';

export function createAccountHandlers(context) {
  const accounts = context.services.accounts;

  return {
    /**
     * POST /account/register
     * @param {object} input { AccountName, AccountPasswd }
     * @returns {Promise<{ statusCode: number, body: object }>} 新账号 Uin
     */
    async register(input) {
      return created(await accounts.register(input));
    },

    /**
     * POST /account/login
     * @param {object} input { AccountName, AccountPasswd }
     * @returns {Promise<{ statusCode: number, body: object }>} AuthJC 形态的票据
     */
    async login(input) {
      return ok(await accounts.login(input));
    },

    /**
     * POST /account/verify
     * @param {object} input { Uin, Sig }
     * @returns {Promise<{ statusCode: number, body: object }>} 票据校验结果
     */
    async verify(input) {
      return ok(await accounts.verify(input));
    },

    /**
     * POST /account/logout
     * @param {object} input { Sig }
     * @returns {Promise<{ statusCode: number, body: object }>} 注销结果
     */
    async logout(input) {
      return ok(await accounts.logout(input));
    },

    /**
     * GET /account/profile
     * @param {object} input 查询参数 { Uin }
     * @returns {Promise<{ statusCode: number, body: object }>} 账号公开字段
     */
    async profile(input) {
      return ok(await accounts.profile(input));
    }
  };
}

export function registerAccountRoutes(app, handlers, prefix) {
  app.post(`${prefix}/account/register`, async (request, reply) => toReply(reply, await handlers.register(request.body)));
  app.post(`${prefix}/account/login`, async (request, reply) => toReply(reply, await handlers.login(request.body)));
  app.post(`${prefix}/account/verify`, async (request, reply) => toReply(reply, await handlers.verify(request.body)));
  app.post(`${prefix}/account/logout`, async (request, reply) => toReply(reply, await handlers.logout(request.body)));
  app.get(`${prefix}/account/profile`, async (request, reply) => toReply(reply, await handlers.profile(request.query)));
}
