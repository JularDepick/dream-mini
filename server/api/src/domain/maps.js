/**
 * 地图区块领域逻辑
 * Copyright (c) 2026 JularDepick
 *
 * 字段语义来源: src/protos/common.proto 的 PB_ChunkSaveDB{ChunkBlob, MapID, OWID, X, Z, Version, ShareFlag}.
 * docs/api/servers.md 只证实 HttpMap 端点存在, 请求形态未能证实, 分层字段沿用 PB_ChunkSaveDB.
 */
import { notFound, ERROR_CODES } from './errors.js';
import { readBase64, readInt, requireObject } from './validate.js';

const MAX_CHUNK_BYTES = 256 * 1024;

function readCoord(body, name) {
  return readInt(body, name, { required: true, min: 0 });
}

export function createMapService(options) {
  const store = options.store;
  const now = options.now ?? (() => new Date());

  function timestamp() {
    return Math.floor(now().getTime() / 1000);
  }

  return {
    /**
     * 保存区块
     * @param {object} input { OWID, MapID, X, Z, Version, ShareFlag, ChunkBlob }
     * @returns {Promise<object>} 区块元信息
     */
    async saveChunk(input) {
      const body = requireObject(input);
      const owid = readInt(body, 'OWID', { required: true, min: 1 });
      const mapId = readInt(body, 'MapID', { required: true, min: 0 });
      const x = readCoord(body, 'X');
      const z = readCoord(body, 'Z');
      const version = readInt(body, 'Version', { min: 0, fallback: 0 });
      const shareFlag = readInt(body, 'ShareFlag', { min: 0, max: 1, fallback: 0 });
      const blob = readBase64(body, 'ChunkBlob', { required: true, maxBytes: MAX_CHUNK_BYTES });
      const row = await store.save({
        OWID: owid,
        MapID: mapId,
        X: x,
        Z: z,
        Version: version,
        ShareFlag: shareFlag,
        ChunkBlob: blob.toString('base64'),
        ChunkLen: blob.length,
        UpdatedAt: timestamp()
      });
      return {
        OWID: row.OWID,
        MapID: row.MapID,
        X: row.X,
        Z: row.Z,
        Version: row.Version,
        ShareFlag: row.ShareFlag,
        ChunkLen: row.ChunkLen
      };
    },

    /**
     * 读取区块
     * @param {object} input { OWID, MapID, X, Z }
     * @returns {Promise<object>} 含 ChunkBlob 的区块
     */
    async readChunk(input) {
      const body = requireObject(input);
      const owid = readInt(body, 'OWID', { required: true, min: 1 });
      const mapId = readInt(body, 'MapID', { required: true, min: 0 });
      const x = readCoord(body, 'X');
      const z = readCoord(body, 'Z');
      const row = await store.find(owid, mapId, x, z);
      if (row === null) throw notFound(ERROR_CODES.MAP_CHUNK_NOT_FOUND, '区块不存在');
      return {
        OWID: row.OWID,
        MapID: row.MapID,
        X: row.X,
        Z: row.Z,
        Version: row.Version,
        ShareFlag: row.ShareFlag,
        ChunkBlob: row.ChunkBlob
      };
    },

    /**
     * 地图区块汇总
     * @param {object} input { OWID }
     * @returns {Promise<object>} 区块数量与地图编号集合
     */
    async summary(input) {
      const body = requireObject(input);
      const owid = readInt(body, 'OWID', { required: true, min: 1 });
      const summary = await store.summary(owid);
      return { OWID: owid, ChunkCount: summary.chunkCount, MapIDs: summary.mapIds, UpdatedAt: summary.updatedAt };
    }
  };
}
