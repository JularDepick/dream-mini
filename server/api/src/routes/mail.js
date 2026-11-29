/**
 * 站内信路由
 * Copyright (c) 2026 JularDepick
 *
 * docs/api/servers.md 只证实 HttpMail(gnmail.mini1.cn:8080) 端点存在,
 * 请求与响应字段未能证实, 此处为本项目自定义的最小集合.
 */
import { ok, toReply } from './helpers.js';

export function createMailHandlers(context) {
  const mails = context.services.mails;

  return {
    /**
     * POST /mail/send
     * @param {object} input { Uin, Title, Content, Sender }
     * @returns {Promise<{ statusCode: number, body: object }>} 新邮件编号
     */
    async send(input) {
      return ok(await mails.send(input));
    },

    /**
     * GET /mail/list
     * @param {object} input 查询参数 { Uin, IncludeRead }
     * @returns {Promise<{ statusCode: number, body: object }>} 邮件列表
     */
    async list(input) {
      return ok(await mails.list(input));
    },

    /**
     * POST /mail/read
     * @param {object} input { Uin, MailID }
     * @returns {Promise<{ statusCode: number, body: object }>} 标记结果
     */
    async read(input) {
      return ok(await mails.read(input));
    }
  };
}

export function registerMailRoutes(app, handlers, prefix) {
  app.post(`${prefix}/mail/send`, async (request, reply) => toReply(reply, await handlers.send(request.body)));
  app.get(`${prefix}/mail/list`, async (request, reply) => toReply(reply, await handlers.list(request.query)));
  app.post(`${prefix}/mail/read`, async (request, reply) => toReply(reply, await handlers.read(request.body)));
}
