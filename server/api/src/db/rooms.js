/**
 * PostgreSQL 房间仓储
 * Copyright (c) 2026 JularDepick
 *
 * 列表过滤, 游标与排序全部下推到 SQL, 与内存实现语义保持一致.
 */
const ROOM_COLUMNS = Object.freeze([
  ['OwnerUin', 'owner_uin'],
  ['PlayerCount', 'player_count'],
  ['MaxPlayerCount', 'max_player_count'],
  ['GameType', 'game_type'],
  ['GpsLatitude', 'gps_latitude'],
  ['GpsLongtitude', 'gps_longtitude'],
  ['Timestamp', 'room_timestamp'],
  ['RoomTitle', 'room_title'],
  ['OwnerName', 'owner_name'],
  ['Description', 'description'],
  ['ExtraData', 'extra_data'],
  ['LastPing', 'last_ping'],
  ['Province', 'province'],
  ['Isp', 'isp'],
  ['GameLabel', 'game_label'],
  ['RegionIp', 'region_ip'],
  ['ApiID', 'api_id'],
  ['RoomIP', 'room_ip'],
  ['RoomPort', 'room_port'],
  ['GameEnv', 'game_env'],
  ['MapType', 'map_type'],
  ['ConnectMode', 'connect_mode'],
  ['Password', 'password'],
  ['RegisteredAt', 'registered_at'],
  ['UpdatedAt', 'updated_at']
]);

const ROOM_SELECT = 'owid, ' + ROOM_COLUMNS.map(([, column]) => column).join(', ');

function toRoom(row) {
  if (!row) return null;
  const room = { OWID: Number(row.owid) };
  for (const [field, column] of ROOM_COLUMNS) {
    const value = row[column];
    if (value === null || value === undefined) continue;
    room[field] = field === 'Timestamp' || field === 'RegisteredAt' || field === 'UpdatedAt' ? Number(value) : value;
  }
  return room;
}

/**
 * 创建房间仓储
 * @param {object} pool pg 连接池
 * @returns {object} 仓储
 */
export function createRoomRepository(pool) {
  return {
    async count() {
      const result = await pool.query('SELECT COUNT(*)::int AS total FROM rooms');
      return Number(result.rows[0].total);
    },
    async upsert(row) {
      const columns = ['owid'];
      const values = [row.OWID];
      for (const [field, column] of ROOM_COLUMNS) {
        if (row[field] === undefined) continue;
        columns.push(column);
        values.push(row[field]);
      }
      const placeholders = values.map((_value, index) => '$' + (index + 1));
      const updates = columns
        .filter((column) => column !== 'owid')
        .map((column) => column + ' = EXCLUDED.' + column)
        .join(', ');
      const result = await pool.query(
        `INSERT INTO rooms (${columns.join(', ')}) VALUES (${placeholders.join(', ')})
         ON CONFLICT (owid) DO UPDATE SET ${updates}
         RETURNING ${ROOM_SELECT}`,
        values
      );
      return toRoom(result.rows[0]);
    },
    async findByOwid(owid) {
      const result = await pool.query(`SELECT ${ROOM_SELECT} FROM rooms WHERE owid = $1`, [owid]);
      return toRoom(result.rows[0]);
    },
    async findByOwnerUin(ownerUin) {
      const result = await pool.query(
        `SELECT ${ROOM_SELECT} FROM rooms WHERE owner_uin = $1 ORDER BY room_timestamp DESC NULLS LAST, owid DESC LIMIT 1`,
        [ownerUin]
      );
      return toRoom(result.rows[0]);
    },
    async remove(owid) {
      const result = await pool.query('DELETE FROM rooms WHERE owid = $1', [owid]);
      return result.rowCount > 0;
    },
    /**
     * 条件检索
     * @param {object} filters { gameType, gameLabel, ownerUin, isp, province, hasPassword, keyword, lastTimestamp, offset, limit }
     * @returns {Promise<object[]>} 房间行
     */
    async query(filters = {}) {
      const conditions = [];
      const values = [];
      const push = (value) => {
        values.push(value);
        return '$' + values.length;
      };
      if (filters.gameType !== undefined) conditions.push('game_type = ' + push(filters.gameType));
      if (filters.gameLabel !== undefined) conditions.push('game_label = ' + push(filters.gameLabel));
      if (filters.ownerUin !== undefined) conditions.push('owner_uin = ' + push(filters.ownerUin));
      if (filters.isp !== undefined) conditions.push('isp = ' + push(filters.isp));
      if (filters.province !== undefined) conditions.push('province = ' + push(filters.province));
      if (filters.hasPassword !== undefined) {
        conditions.push(
          '(CASE WHEN COALESCE(password, \'\') <> \'\' THEN 1 ELSE 0 END) = ' + push(filters.hasPassword)
        );
      }
      if (filters.keyword !== undefined) {
        const pattern = '%' + filters.keyword + '%';
        const placeholder = push(pattern);
        conditions.push(
          `(COALESCE(room_title, '') ILIKE ${placeholder} OR COALESCE(owner_name, '') ILIKE ${placeholder} OR COALESCE(description, '') ILIKE ${placeholder})`
        );
      }
      if (filters.lastTimestamp !== undefined) {
        conditions.push('COALESCE(room_timestamp, 0) < ' + push(filters.lastTimestamp));
      }
      const where = conditions.length > 0 ? 'WHERE ' + conditions.join(' AND ') : '';
      const limit = push(filters.limit ?? 20);
      const offset = push(filters.offset ?? 0);
      const result = await pool.query(
        `SELECT ${ROOM_SELECT} FROM rooms ${where}
         ORDER BY room_timestamp DESC NULLS LAST, player_count DESC NULLS LAST, owid DESC
         LIMIT ${limit} OFFSET ${offset}`,
        values
      );
      return result.rows.map(toRoom);
    }
  };
}
