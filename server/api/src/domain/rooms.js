/**
 * 房间服领域逻辑
 * Copyright (c) 2026 JularDepick
 *
 * 字段语义来源: docs/api/design.md 第 4 节, src/protos/room.proto 的 PB_* 消息,
 * 以及 src/protos/decoded/proto_room.meta.xml 的 CS* 结构与 CSRoomCmd 宏组.
 * 文档未给出的字段一律不出现, 可选项缺失时直接省略.
 * 列表过滤, 游标与排序下推到仓储, 内存实现与 PostgreSQL 实现语义一致.
 */
import {
  MAX_EXTRA_DATA_LEN,
  MAX_ROOM_DESC_LEN,
  MAX_ROOM_LIST_PAGE_NUM,
  MAX_ROOM_OWNER_NAME_LEN,
  MAX_ROOM_PASSWORD_LEN,
  MAX_ROOM_TITTLE_LEN
} from '../config.js';
import { JOIN_ROOM_RESULT, ROOM_AUTH_RESULT, ROOM_RESULT } from '../protocol/constants.js';
import { invalidArgument, notFound, ERROR_CODES } from './errors.js';
import { readInt, readNumber, readString, requireObject } from './validate.js';

/**
 * 对外可见的房间字段, 与 PB_RoomInfo 同名字段一一对应
 */
const ROOM_PUBLIC_FIELDS = [
  'OwnerUin',
  'PlayerCount',
  'MaxPlayerCount',
  'GameType',
  'GpsLatitude',
  'GpsLongtitude',
  'Timestamp',
  'RoomTitle',
  'OwnerName',
  'Description',
  'ExtraData',
  'LastPing',
  'Province',
  'Isp',
  'GameLabel',
  'OWID',
  'RegionIp',
  'ApiID',
  'RoomIP',
  'RoomPort',
  'GameEnv',
  'MapType',
  'ConnectMode'
];

function toPublicRoom(row) {
  const result = {};
  for (const field of ROOM_PUBLIC_FIELDS) {
    if (row[field] !== undefined && row[field] !== null) result[field] = row[field];
  }
  return result;
}

export function createRoomService(options) {
  const store = options.store;
  const config = options.room;
  const now = options.now ?? (() => new Date());
  const pageSize = Math.max(1, Math.min(config.pageSize ?? MAX_ROOM_LIST_PAGE_NUM, MAX_ROOM_LIST_PAGE_NUM));

  function timestamp() {
    return Math.floor(now().getTime() / 1000);
  }

  /**
   * 读取 PB_RoomInfo 字段子集, 缺省字段直接省略
   */
  function readRoomFields(body) {
    const fields = {
      OwnerUin: readInt(body, 'OwnerUin', { min: 0 }),
      PlayerCount: readInt(body, 'PlayerCount', { min: 0, max: 65535 }),
      MaxPlayerCount: readInt(body, 'MaxPlayerCount', { min: 0, max: 65535 }),
      GameType: readInt(body, 'GameType', { min: 0, max: 32767 }),
      GpsLatitude: readNumber(body, 'GpsLatitude'),
      GpsLongtitude: readNumber(body, 'GpsLongtitude'),
      Timestamp: readInt(body, 'Timestamp', { min: 0 }),
      RoomTitle: readString(body, 'RoomTitle', { maxLength: MAX_ROOM_TITTLE_LEN }),
      OwnerName: readString(body, 'OwnerName', { maxLength: MAX_ROOM_OWNER_NAME_LEN }),
      Description: readString(body, 'Description', { maxLength: MAX_ROOM_DESC_LEN }),
      ExtraData: readString(body, 'ExtraData', { maxLength: MAX_EXTRA_DATA_LEN }),
      LastPing: readInt(body, 'LastPing', { min: 0 }),
      Province: readInt(body, 'Province', { min: 0, max: 65535 }),
      Isp: readInt(body, 'Isp', { min: 0, max: 65535 }),
      GameLabel: readInt(body, 'GameLabel', { min: 0, max: 32767 }),
      RegionIp: readInt(body, 'RegionIp', { min: 0 }),
      ApiID: readInt(body, 'ApiID', { min: 0 }),
      RoomIP: readString(body, 'RoomIP', { maxLength: 64 }),
      RoomPort: readInt(body, 'RoomPort', { min: 1, max: 65535 }),
      GameEnv: readInt(body, 'GameEnv', { min: 0 }),
      MapType: readString(body, 'MapType', { maxLength: 32 }),
      ConnectMode: readInt(body, 'ConnectMode', { min: 0 })
    };
    for (const key of Object.keys(fields)) {
      if (fields[key] === undefined) delete fields[key];
    }
    return fields;
  }

  /**
   * 由 PB_RoomInfo 形态的输入装配房间行, 已有行作为底稿以支持增量更新
   */
  function buildRow(body, existing) {
    const owid = readInt(body, 'OWID', { required: true, min: 1 });
    const fields = readRoomFields(body);
    const base = existing ?? {};
    const merged = { ...base, ...fields, OWID: owid };
    if (merged.RoomIP === undefined) throw invalidArgument('缺少必填字段 RoomIP');
    if (merged.RoomPort === undefined) throw invalidArgument('缺少必填字段 RoomPort');
    const password = readString(body, 'Password', { maxLength: MAX_ROOM_PASSWORD_LEN });
    return {
      ...merged,
      OWID: owid,
      RoomPort: merged.RoomPort,
      Password: password ?? base.Password ?? '',
      Timestamp: fields.Timestamp ?? base.Timestamp ?? timestamp(),
      RegisteredAt: base.RegisteredAt ?? timestamp(),
      UpdatedAt: timestamp()
    };
  }

  /**
   * 按 OwnerUin 或 OWID 定位房间
   */
  async function locateRoom(body) {
    const ownerUin = readInt(body, 'OwnerUin', { min: 0 });
    const owid = readInt(body, 'OWID', { min: 1 });
    if (ownerUin === undefined && owid === undefined) {
      throw invalidArgument('缺少必填字段 OwnerUin 或 OWID');
    }
    if (owid !== undefined) {
      const byOwid = await store.findByOwid(owid);
      if (byOwid !== null) return byOwid;
    }
    if (ownerUin !== undefined) return store.findByOwnerUin(ownerUin);
    return null;
  }

  return {
    /**
     * 创建房间, 对应 CSRoomCmd.CREATE_ROOM_REQ 与 CSCreateRoomInfoReq{ClientVersion, RoomInfo}
     * @param {object} input { ClientVersion, RoomInfo }
     * @returns {Promise<{ ResultCode: number }>} 结果码
     */
    async create(input) {
      const body = requireObject(input);
      readInt(body, 'ClientVersion', { min: 0 });
      if (body.RoomInfo === undefined || body.RoomInfo === null) throw invalidArgument('缺少必填字段 RoomInfo');
      const roomInfo = requireObject(body.RoomInfo, 'RoomInfo');
      await store.upsert(buildRow(roomInfo, null));
      return { ResultCode: ROOM_RESULT.SUCCESS };
    },

    /**
     * 更新房间, 对应 CSRoomCmd.UPDATE_ROOM_INFO_REQ 与 CSUpdateRoomInfoReq{RoomInfo}
     * @param {object} input { RoomInfo }
     * @returns {Promise<{ ResultCode: number }>} 结果码
     */
    async update(input) {
      const body = requireObject(input);
      if (body.RoomInfo === undefined || body.RoomInfo === null) throw invalidArgument('缺少必填字段 RoomInfo');
      const roomInfo = requireObject(body.RoomInfo, 'RoomInfo');
      const owid = readInt(roomInfo, 'OWID', { required: true, min: 1 });
      const existing = await store.findByOwid(owid);
      if (existing === null) throw notFound(ERROR_CODES.ROOM_NOT_FOUND, `房间 ${owid} 不存在`);
      await store.upsert(buildRow(roomInfo, existing));
      return { ResultCode: ROOM_RESULT.SUCCESS };
    },

    /**
     * 删除房间, 对应 CSRoomCmd.DELETE_ROOM_REQ 与 CSDeleteRoomInfoReq{OwnerUin}
     * @param {object} input { OwnerUin } 或 { OWID }
     * @returns {Promise<{ ResultCode: number }>} 结果码
     */
    async delete(input) {
      const body = requireObject(input);
      const row = await locateRoom(body);
      if (row === null) throw notFound(ERROR_CODES.ROOM_NOT_FOUND, '房间不存在');
      await store.remove(row.OWID);
      return { ResultCode: ROOM_RESULT.SUCCESS };
    },

    /**
     * 房间上线登记, 扁平 PB_RoomInfo 输入, 返回主键便于后续维护
     * @param {object} input PB_RoomInfo 字段子集, 至少包含 OWID, RoomIP, RoomPort
     * @returns {Promise<{ OWID: number, ResultCode: number }>} 登记结果
     */
    async register(input) {
      const body = requireObject(input);
      const owid = readInt(body, 'OWID', { required: true, min: 1 });
      const existing = await store.findByOwid(owid);
      const row = buildRow(body, existing);
      await store.upsert(row);
      return { OWID: row.OWID, ResultCode: ROOM_RESULT.SUCCESS };
    },

    /**
     * 房间心跳, 更新玩家数与延迟; 心跳间隔上限见 MAX_ROOM_HEARTBEAT
     * @param {object} input { OWID, PlayerCount, LastPing }
     * @returns {Promise<{ OWID: number, ResultCode: number }>} 心跳结果
     */
    async heartbeat(input) {
      const body = requireObject(input);
      const owid = readInt(body, 'OWID', { required: true, min: 1 });
      const row = await store.findByOwid(owid);
      if (row === null) throw notFound(ERROR_CODES.ROOM_NOT_FOUND, `房间 ${owid} 不存在`);
      const patch = { UpdatedAt: timestamp() };
      const playerCount = readInt(body, 'PlayerCount', { min: 0, max: 65535 });
      const lastPing = readInt(body, 'LastPing', { min: 0 });
      if (playerCount !== undefined) patch.PlayerCount = playerCount;
      if (lastPing !== undefined) patch.LastPing = lastPing;
      await store.upsert({ ...row, ...patch });
      return { OWID: owid, ResultCode: ROOM_RESULT.SUCCESS };
    },

    /**
     * 房间下线
     * @param {object} input { OWID }
     * @returns {Promise<{ OWID: number, ResultCode: number }>} 下线结果
     */
    async unregister(input) {
      const body = requireObject(input);
      const owid = readInt(body, 'OWID', { required: true, min: 1 });
      const removed = await store.remove(owid);
      if (!removed) throw notFound(ERROR_CODES.ROOM_NOT_FOUND, `房间 ${owid} 不存在`);
      return { OWID: owid, ResultCode: ROOM_RESULT.SUCCESS };
    },

    /**
     * 拉取房间列表, 对应 CSGetRoomsInfoReq{LastTimestamp} 与 CSGetRoomsInfoRes{ResultCode, RoomNum, RoomInfoList}
     * PageNum 为 HTTP 侧的便捷分页, 与 LastTimestamp 游标二选一
     * @param {object} input { LastTimestamp, PageNum, GameType, GameLabel, OwnerUin, Isp, Province, HasPassword, Keyword }
     * @returns {Promise<{ ResultCode: number, RoomNum: number, RoomInfoList: object[] }>} 列表应答
     */
    async list(input) {
      const body = requireObject(input);
      const pageNum = readInt(body, 'PageNum', { min: 1, fallback: 1 });
      const lastTimestamp = readInt(body, 'LastTimestamp', { min: 0 });
      const gameType = readInt(body, 'GameType', { min: 0, max: 32767 });
      const gameLabel = readInt(body, 'GameLabel', { min: 0, max: 32767 });
      const ownerUin = readInt(body, 'OwnerUin', { min: 0 });
      const isp = readInt(body, 'Isp', { min: 0, max: 65535 });
      const province = readInt(body, 'Province', { min: 0, max: 65535 });
      const hasPassword = readInt(body, 'HasPassword', { min: 0, max: 1 });
      const keyword = readString(body, 'Keyword', { maxLength: 50 });

      const offset = lastTimestamp !== undefined ? 0 : (pageNum - 1) * pageSize;
      const rows = await store.query({
        gameType,
        gameLabel,
        ownerUin,
        isp,
        province,
        hasPassword,
        keyword,
        lastTimestamp,
        offset,
        limit: pageSize
      });

      return {
        ResultCode: ROOM_RESULT.SUCCESS,
        RoomNum: rows.length,
        RoomInfoList: rows.map(toPublicRoom)
      };
    },

    /**
     * 登录房间服, 对应 LOGIN_ROOM_SERVER_REQ 与 PB_LoginRoomServerRes
     * @param {object} input { Uin }
     * @returns {Promise<object>} 版本闸门与代理开关
     */
    async login(input) {
      const body = requireObject(input);
      readInt(body, 'Uin', { required: true, min: 0 });
      const result = {
        ResultCode: ROOM_AUTH_RESULT.SUCCESS,
        MaxVersion: config.maxVersion,
        MinVersion: config.minVersion,
        LatestVersion: config.latestVersion
      };
      if (config.province !== undefined) result.Province = config.province;
      if (config.isp !== undefined) result.Isp = config.isp;
      if (config.useProxy !== undefined) result.UseProxy = config.useProxy;
      return result;
    },

    /**
     * 加入房间, 对应 JOIN_ROOM_REQ 与 CSJoinRoomReq{OwnerUin, Password},
     * 应答槽位为 PB_JoinRoomRes{Result}, 取值见 CSJoinRoomResCode
     * @param {object} input { Uin, OwnerUin 或 OWID, Password }
     * @returns {Promise<{ Result: number }>} 准入结果码
     */
    async join(input) {
      const body = requireObject(input);
      readInt(body, 'Uin', { required: true, min: 0 });
      const password = readString(body, 'Password', { maxLength: MAX_ROOM_PASSWORD_LEN });
      const room = await locateRoom(body);
      if (room === null) return { Result: JOIN_ROOM_RESULT.NOT_EXISTS };
      if (typeof room.Password === 'string' && room.Password.length > 0 && room.Password !== password) {
        return { Result: JOIN_ROOM_RESULT.WRONG_PASSWD };
      }
      if (room.MaxPlayerCount > 0 && (room.PlayerCount ?? 0) >= room.MaxPlayerCount) {
        return { Result: JOIN_ROOM_RESULT.FULL };
      }
      return { Result: JOIN_ROOM_RESULT.SUCCESS };
    }
  };
}
