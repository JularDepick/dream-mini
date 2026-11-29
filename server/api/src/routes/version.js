/**
 * 版本检查路由
 * Copyright (c) 2026 JularDepick
 *
 * 版本字段语义来源: docs/api/design.md 第 4 节版本闸门与 src/protos/room.proto 的
 * PB_LoginRoomServerRes 的 MinVersion, MaxVersion, LatestVersion.
 * 可选查询参数 ClientVersion 用于判定兼容性, 判定字段为本项目自定义.
 */
import { describeVersion } from '../domain/version.js';
import { ok, toReply } from './helpers.js';

export function createVersionHandlers(context) {
  return {
    /**
     * GET /version
     * @param {object} input 查询参数 { ClientVersion }
     * @returns {Promise<{ statusCode: number, body: object }>} 版本信息
     */
    async version(input) {
      return ok(describeVersion(context.config, input));
    }
  };
}

export function registerVersionRoutes(app, handlers, prefix) {
  app.get(`${prefix}/version`, async (request, reply) => toReply(reply, await handlers.version(request.query)));
}
