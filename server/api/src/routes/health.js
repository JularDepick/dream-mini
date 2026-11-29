/**
 * 健康检查路由
 * Copyright (c) 2026 JularDepick
 *
 * 应答字段为本项目自定义, 只表达进程存活, 存储后端与各表规模.
 */
import { ok, toReply } from './helpers.js';

export function createHealthHandlers(context) {
  return {
    /**
     * GET /health
     * @returns {Promise<{ statusCode: number, body: object }>} 健康检查应答
     */
    async health() {
      const nowMs = context.now().getTime();
      return ok({
        Service: context.config.service.name,
        ServiceVersion: context.config.service.version,
        Status: 'ok',
        Storage: context.stores.backend,
        UptimeSeconds: Math.max(0, Math.floor((nowMs - context.startedAtMs) / 1000)),
        Timestamp: Math.floor(nowMs / 1000),
        Counters: await context.stores.counters()
      });
    }
  };
}

export function registerHealthRoutes(app, handlers, prefix) {
  app.get(`${prefix}/health`, async (request, reply) => toReply(reply, await handlers.health(request.query)));
}
