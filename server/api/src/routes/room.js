/**
 * 房间服路由
 * Copyright (c) 2026 JularDepick
 *
 * 字段语义来源: docs/api/design.md 第 4 节房间服阶段与房间生命周期,
 * docs/api/servers.md 第 8 节接入链路, src/protos/room.proto 的 PB_* 消息定义,
 * 以及 src/protos/decoded/proto_room.meta.xml 的 CS* 结构与 CSRoomCmd 宏组.
 * create, update, delete 对应 CS 结构的 CREATE_ROOM_REQ, UPDATE_ROOM_INFO_REQ, DELETE_ROOM_REQ;
 * register, heartbeat, unregister 为房主上线维护端点, 字段取自 PB_RoomInfo,
 * 属本项目自定义的 HTTP 承载方式, 不对应线上既有 HTTP 契约.
 */
import { ok, toReply } from './helpers.js';

export function createRoomHandlers(context) {
  const rooms = context.services.rooms;

  return {
    /**
     * POST /room/login
     * @param {object} input { Uin }
     * @returns {Promise<{ statusCode: number, body: object }>} PB_LoginRoomServerRes 形态
     */
    async login(input) {
      return ok(await rooms.login(input));
    },

    /**
     * POST /room/list
     * @param {object} input 过滤与分页参数
     * @returns {Promise<{ statusCode: number, body: object }>} PB_GetRoomsInfoRes 形态
     */
    async list(input) {
      return ok(await rooms.list(input));
    },

    /**
     * POST /room/join
     * @param {object} input { Uin, OwnerUin 或 OWID, Password }
     * @returns {Promise<{ statusCode: number, body: object }>} PB_JoinRoomRes 形态
     */
    async join(input) {
      return ok(await rooms.join(input));
    },

    /**
     * POST /room/create
     * @param {object} input { ClientVersion, RoomInfo }
     * @returns {Promise<{ statusCode: number, body: object }>} 结果码
     */
    async create(input) {
      return ok(await rooms.create(input));
    },

    /**
     * POST /room/update
     * @param {object} input { RoomInfo }
     * @returns {Promise<{ statusCode: number, body: object }>} 结果码
     */
    async update(input) {
      return ok(await rooms.update(input));
    },

    /**
     * POST /room/delete
     * @param {object} input { OwnerUin } 或 { OWID }
     * @returns {Promise<{ statusCode: number, body: object }>} 结果码
     */
    async delete(input) {
      return ok(await rooms.delete(input));
    },

    /**
     * POST /room/register
     * @param {object} input PB_RoomInfo 字段子集
     * @returns {Promise<{ statusCode: number, body: object }>} 登记结果
     */
    async register(input) {
      return ok(await rooms.register(input));
    },

    /**
     * POST /room/heartbeat
     * @param {object} input { OWID, PlayerCount, LastPing }
     * @returns {Promise<{ statusCode: number, body: object }>} 心跳结果
     */
    async heartbeat(input) {
      return ok(await rooms.heartbeat(input));
    },

    /**
     * POST /room/unregister
     * @param {object} input { OWID }
     * @returns {Promise<{ statusCode: number, body: object }>} 下线结果
     */
    async unregister(input) {
      return ok(await rooms.unregister(input));
    }
  };
}

export function registerRoomRoutes(app, handlers, prefix) {
  app.post(`${prefix}/room/login`, async (request, reply) => toReply(reply, await handlers.login(request.body)));
  app.post(`${prefix}/room/list`, async (request, reply) => toReply(reply, await handlers.list(request.body)));
  app.post(`${prefix}/room/join`, async (request, reply) => toReply(reply, await handlers.join(request.body)));
  app.post(`${prefix}/room/create`, async (request, reply) => toReply(reply, await handlers.create(request.body)));
  app.post(`${prefix}/room/update`, async (request, reply) => toReply(reply, await handlers.update(request.body)));
  app.post(`${prefix}/room/delete`, async (request, reply) => toReply(reply, await handlers.delete(request.body)));
  app.post(`${prefix}/room/register`, async (request, reply) => toReply(reply, await handlers.register(request.body)));
  app.post(`${prefix}/room/heartbeat`, async (request, reply) => toReply(reply, await handlers.heartbeat(request.body)));
  app.post(`${prefix}/room/unregister`, async (request, reply) => toReply(reply, await handlers.unregister(request.body)));
}
