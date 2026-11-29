/**
 * 地图路由
 * Copyright (c) 2026 JularDepick
 *
 * docs/api/servers.md 只证实 HttpMap(map0.mini1.cn:8080) 端点存在;
 * 区块字段沿用 src/protos/common.proto 的 PB_ChunkSaveDB, 请求形态为本项目自定义.
 */
import { ok, toReply } from './helpers.js';

export function createMapHandlers(context) {
  const maps = context.services.maps;

  return {
    /**
     * POST /map/chunk
     * @param {object} input { OWID, MapID, X, Z, Version, ShareFlag, ChunkBlob }
     * @returns {Promise<{ statusCode: number, body: object }>} 区块元信息
     */
    async saveChunk(input) {
      return ok(await maps.saveChunk(input));
    },

    /**
     * GET /map/chunk
     * @param {object} input 查询参数 { OWID, MapID, X, Z }
     * @returns {Promise<{ statusCode: number, body: object }>} 区块内容
     */
    async readChunk(input) {
      return ok(await maps.readChunk(input));
    },

    /**
     * GET /map/summary
     * @param {object} input 查询参数 { OWID }
     * @returns {Promise<{ statusCode: number, body: object }>} 地图汇总
     */
    async summary(input) {
      return ok(await maps.summary(input));
    }
  };
}

export function registerMapRoutes(app, handlers, prefix) {
  app.post(`${prefix}/map/chunk`, async (request, reply) => toReply(reply, await handlers.saveChunk(request.body)));
  app.get(`${prefix}/map/chunk`, async (request, reply) => toReply(reply, await handlers.readChunk(request.query)));
  app.get(`${prefix}/map/summary`, async (request, reply) => toReply(reply, await handlers.summary(request.query)));
}
