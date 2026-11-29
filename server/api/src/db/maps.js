/**
 * PostgreSQL 地图区块仓储
 * Copyright (c) 2026 JularDepick
 *
 * 区块内容以 bytea 落库: 相比 base64 文本省三分之一体积, 且不受字符集影响;
 * 仓储对外仍以 base64 字符串与领域层交互.
 */
function toChunk(row) {
  if (!row) return null;
  return {
    OWID: Number(row.owid),
    MapID: Number(row.map_id),
    X: Number(row.x),
    Z: Number(row.z),
    Version: Number(row.version),
    ShareFlag: Number(row.share_flag),
    ChunkBlob: Buffer.isBuffer(row.chunk_blob) ? row.chunk_blob.toString('base64') : String(row.chunk_blob ?? ''),
    ChunkLen: Number(row.chunk_len),
    UpdatedAt: Number(row.updated_at)
  };
}

/**
 * 创建地图区块仓储
 * @param {object} pool pg 连接池
 * @returns {object} 仓储
 */
export function createMapRepository(pool) {
  return {
    async count() {
      const result = await pool.query('SELECT COUNT(*)::int AS total FROM map_chunks');
      return Number(result.rows[0].total);
    },
    async save(row) {
      const blob = Buffer.from(String(row.ChunkBlob ?? ''), 'base64');
      const result = await pool.query(
        `INSERT INTO map_chunks (owid, map_id, x, z, version, share_flag, chunk_blob, chunk_len, updated_at)
         VALUES ($1, $2, $3, $4, $5, $6, $7, $8, $9)
         ON CONFLICT (owid, map_id, x, z) DO UPDATE SET
           version = EXCLUDED.version,
           share_flag = EXCLUDED.share_flag,
           chunk_blob = EXCLUDED.chunk_blob,
           chunk_len = EXCLUDED.chunk_len,
           updated_at = EXCLUDED.updated_at
         RETURNING owid, map_id, x, z, version, share_flag, chunk_blob, chunk_len, updated_at`,
        [row.OWID, row.MapID, row.X, row.Z, row.Version, row.ShareFlag, blob, blob.length, row.UpdatedAt]
      );
      return toChunk(result.rows[0]);
    },
    async find(owid, mapId, x, z) {
      const result = await pool.query(
        `SELECT owid, map_id, x, z, version, share_flag, chunk_blob, chunk_len, updated_at
         FROM map_chunks WHERE owid = $1 AND map_id = $2 AND x = $3 AND z = $4`,
        [owid, mapId, x, z]
      );
      return toChunk(result.rows[0]);
    },
    async summary(owid) {
      const result = await pool.query(
        `SELECT COUNT(*)::int AS total, COALESCE(MAX(updated_at), 0)::bigint AS updated_at,
                COALESCE(ARRAY_AGG(DISTINCT map_id ORDER BY map_id), '{}') AS map_ids
         FROM map_chunks WHERE owid = $1`,
        [owid]
      );
      const row = result.rows[0];
      return {
        chunkCount: Number(row.total),
        updatedAt: Number(row.updated_at),
        mapIds: (row.map_ids ?? []).map((id) => Number(id))
      };
    }
  };
}
