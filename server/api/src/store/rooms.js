/**
 * 房间内存仓储
 * Copyright (c) 2026 JularDepick
 *
 * 与 PostgreSQL 仓储同接口; 过滤, 游标与排序语义与 SQL 侧一一对应.
 */
import { MemoryTable } from './memory.js';

function matches(row, filters) {
  if (filters.gameType !== undefined && row.GameType !== filters.gameType) return false;
  if (filters.gameLabel !== undefined && row.GameLabel !== filters.gameLabel) return false;
  if (filters.ownerUin !== undefined && row.OwnerUin !== filters.ownerUin) return false;
  if (filters.isp !== undefined && row.Isp !== filters.isp) return false;
  if (filters.province !== undefined && row.Province !== filters.province) return false;
  if (filters.hasPassword !== undefined) {
    const locked = typeof row.Password === 'string' && row.Password.length > 0;
    if ((filters.hasPassword === 1) !== locked) return false;
  }
  if (filters.keyword !== undefined) {
    const text = `${row.RoomTitle ?? ''} ${row.OwnerName ?? ''} ${row.Description ?? ''}`;
    if (!text.includes(filters.keyword)) return false;
  }
  if (filters.lastTimestamp !== undefined && (row.Timestamp ?? 0) >= filters.lastTimestamp) return false;
  return true;
}

export function createRoomRepository() {
  const rooms = new MemoryTable('OWID');

  return {
    async count() {
      return rooms.size;
    },
    async upsert(row) {
      rooms.set(row.OWID, row);
      return row;
    },
    async findByOwid(owid) {
      return rooms.get(owid);
    },
    async findByOwnerUin(ownerUin) {
      const rows = rooms
        .filter((row) => row.OwnerUin === ownerUin)
        .sort((left, right) => (right.Timestamp ?? 0) - (left.Timestamp ?? 0) || right.OWID - left.OWID);
      return rows.length > 0 ? rows[0] : null;
    },
    async remove(owid) {
      return rooms.delete(owid);
    },
    async query(filters = {}) {
      const rows = rooms
        .filter((row) => matches(row, filters))
        .sort(
          (left, right) =>
            (right.Timestamp ?? 0) - (left.Timestamp ?? 0)
            || (right.PlayerCount ?? 0) - (left.PlayerCount ?? 0)
            || right.OWID - left.OWID
        );
      const offset = filters.offset ?? 0;
      const limit = filters.limit ?? 20;
      return rows.slice(offset, offset + limit);
    }
  };
}
