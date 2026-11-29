/**
 * 地图区块内存仓储
 * Copyright (c) 2026 JularDepick
 */
import { MemoryTable } from './memory.js';

function chunkKey(owid, mapId, x, z) {
  return `${owid}:${mapId}:${x}:${z}`;
}

export function createMapRepository() {
  const chunks = new MemoryTable('ChunkKey');

  return {
    async count() {
      return chunks.size;
    },
    async save(row) {
      const key = chunkKey(row.OWID, row.MapID, row.X, row.Z);
      chunks.set(key, { ...row, ChunkKey: key });
      return chunks.get(key);
    },
    async find(owid, mapId, x, z) {
      return chunks.get(chunkKey(owid, mapId, x, z));
    },
    async summary(owid) {
      const rows = chunks.filter((row) => row.OWID === owid);
      const mapIds = Array.from(new Set(rows.map((row) => row.MapID))).sort((left, right) => left - right);
      let updatedAt = 0;
      for (const row of rows) updatedAt = Math.max(updatedAt, row.UpdatedAt ?? 0);
      return { chunkCount: rows.length, updatedAt, mapIds };
    }
  };
}
