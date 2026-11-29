/**
 * 文本审核路由
 * Copyright (c) 2026 JularDepick
 *
 * docs/api/servers.md 只证实 HttpCheckString(check-text.mini1.cn:8088) 端点存在,
 * 审核结果码未能证实, 判定字段为本项目自定义.
 */
import { ok, toReply } from './helpers.js';

export function createCheckStringHandlers(context) {
  const checkString = context.services.checkString;

  return {
    /**
     * POST /check-string
     * @param {object} input { Content, Uin }
     * @returns {Promise<{ statusCode: number, body: object }>} 审核结果
     */
    async audit(input) {
      return ok(await checkString.audit(input));
    }
  };
}

export function registerCheckStringRoutes(app, handlers, prefix) {
  app.post(`${prefix}/check-string`, async (request, reply) => toReply(reply, await handlers.audit(request.body)));
}
