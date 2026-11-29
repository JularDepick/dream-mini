/**
 * 房间路由测试
 * Copyright (c) 2026 JularDepick
 */
import test from 'node:test';
import assert from 'node:assert/strict';
import { createTestBundle } from './helpers.js';

const baseRoom = {
  OWID: 5001,
  RoomIP: '127.0.0.1',
  RoomPort: 61101,
  OwnerUin: 1000,
  OwnerName: '房主',
  RoomTitle: '测试房间',
  GameType: 3,
  GameLabel: 1,
  PlayerCount: 2,
  MaxPlayerCount: 4,
  Description: '房间描述'
};

test('房间登记返回 PB_RoomInfo 主键与成功码', async () => {
  const { bundle } = createTestBundle();
  const result = await bundle.handlers.room.register({ ...baseRoom, Password: '1234' });
  assert.equal(result.statusCode, 200);
  assert.deepEqual(result.body, { OWID: 5001, ResultCode: 1 });
});

test('登记缺少必填字段或超长字段时报参数错误', async () => {
  const { bundle } = createTestBundle();
  const handlers = bundle.handlers.room;
  await assert.rejects(() => handlers.register({ OWID: 1, RoomIP: '127.0.0.1' }), (error) => error.code === 'INVALID_ARGUMENT');
  await assert.rejects(() => handlers.register({ ...baseRoom, OWID: undefined }), (error) => error.code === 'INVALID_ARGUMENT');
  await assert.rejects(
    () => handlers.register({ ...baseRoom, RoomTitle: '标'.repeat(51) }),
    (error) => error.code === 'INVALID_ARGUMENT'
  );
  await assert.rejects(
    () => handlers.register({ ...baseRoom, Password: 'p'.repeat(13) }),
    (error) => error.code === 'INVALID_ARGUMENT'
  );
});

test('列表按 PB_GetRoomsInfoRes 形态返回且不回传房间口令', async () => {
  const { bundle } = createTestBundle();
  const handlers = bundle.handlers.room;
  await handlers.register({ ...baseRoom, Password: '1234' });
  const list = await handlers.list({});
  assert.equal(list.body.ResultCode, 1);
  assert.equal(list.body.RoomInfoList.length, 1);
  const row = list.body.RoomInfoList[0];
  assert.equal(row.OWID, 5001);
  assert.equal(row.RoomIP, '127.0.0.1');
  assert.equal(row.RoomPort, 61101);
  assert.equal(Object.prototype.hasOwnProperty.call(row, 'Password'), false);
});

test('列表支持按游戏类型与关键字过滤', async () => {
  const { bundle } = createTestBundle();
  const handlers = bundle.handlers.room;
  await handlers.register({ ...baseRoom });
  await handlers.register({ ...baseRoom, OWID: 5002, RoomTitle: '建筑大赛', GameType: 4 });
  assert.equal((await handlers.list({ GameType: 3 })).body.RoomInfoList.length, 1);
  assert.equal((await handlers.list({ GameType: 4 })).body.RoomInfoList.length, 1);
  assert.equal((await handlers.list({ Keyword: '建筑' })).body.RoomInfoList.length, 1);
  assert.equal((await handlers.list({ Keyword: '不存在' })).body.RoomInfoList.length, 0);
});

test('列表按页大小分页', async () => {
  const { bundle } = createTestBundle({ env: { ROOM_LIST_PAGE_SIZE: '2' } });
  const handlers = bundle.handlers.room;
  await handlers.register({ ...baseRoom, OWID: 6001 });
  await handlers.register({ ...baseRoom, OWID: 6002 });
  await handlers.register({ ...baseRoom, OWID: 6003 });
  assert.equal((await handlers.list({ PageNum: 1 })).body.RoomInfoList.length, 2);
  assert.equal((await handlers.list({ PageNum: 2 })).body.RoomInfoList.length, 1);
  assert.equal((await handlers.list({ PageNum: 3 })).body.RoomInfoList.length, 0);
});

test('加入房间按 ePBJoinRoomResCode 返回结果码', async () => {
  const { bundle } = createTestBundle();
  const handlers = bundle.handlers.room;
  await handlers.register({ ...baseRoom, Password: '1234' });

  assert.deepEqual((await handlers.join({ Uin: 1001, OWID: 5001 })).body, { Result: 2 });
  assert.deepEqual((await handlers.join({ Uin: 1001, OWID: 5001, Password: '1234' })).body, { Result: 0 });
  assert.deepEqual((await handlers.join({ Uin: 1001, OWID: 9999 })).body, { Result: 3 });

  await handlers.register({ ...baseRoom, OWID: 5003, MaxPlayerCount: 1, PlayerCount: 1, Password: '' });
  assert.deepEqual((await handlers.join({ Uin: 1001, OWID: 5003 })).body, { Result: 1 });
});

test('登录房间服返回版本闸门, 可选字段缺省时省略', async () => {
  const { bundle } = createTestBundle();
  const result = await bundle.handlers.room.login({ Uin: 1000 });
  assert.equal(result.body.ResultCode, 1);
  assert.equal(result.body.MinVersion, 0);
  assert.equal(result.body.MaxVersion, 0);
  assert.equal(result.body.LatestVersion, 0);
  assert.equal(Object.prototype.hasOwnProperty.call(result.body, 'UseProxy'), false);
  assert.equal(Object.prototype.hasOwnProperty.call(result.body, 'Province'), false);
  await assert.rejects(() => bundle.handlers.room.login({}), (error) => error.code === 'INVALID_ARGUMENT');
});

test('环境变量给定代理与地域时补全响应字段', async () => {
  const { bundle } = createTestBundle({
    env: { ROOM_MIN_VERSION: '530000', ROOM_MAX_VERSION: '539999', ROOM_LATEST_VERSION: '530000', ROOM_USE_PROXY: '1', ROOM_PROVINCE: '11', ROOM_ISP: '2' }
  });
  const body = (await bundle.handlers.room.login({ Uin: 1000 })).body;
  assert.equal(body.MinVersion, 530000);
  assert.equal(body.MaxVersion, 539999);
  assert.equal(body.LatestVersion, 530000);
  assert.equal(body.UseProxy, 1);
  assert.equal(body.Province, 11);
  assert.equal(body.Isp, 2);
});

test('心跳更新玩家数, 下线后列表为空', async () => {
  const { bundle } = createTestBundle();
  const handlers = bundle.handlers.room;
  await handlers.register({ ...baseRoom });
  const beat = await handlers.heartbeat({ OWID: 5001, PlayerCount: 3, LastPing: 40 });
  assert.deepEqual(beat.body, { OWID: 5001, ResultCode: 1 });
  assert.equal((await handlers.list({})).body.RoomInfoList[0].PlayerCount, 3);

  const removed = await handlers.unregister({ OWID: 5001 });
  assert.deepEqual(removed.body, { OWID: 5001, ResultCode: 1 });
  assert.equal((await handlers.list({})).body.RoomInfoList.length, 0);

  await assert.rejects(() => handlers.unregister({ OWID: 5001 }), (error) => error.code === 'ROOM_NOT_FOUND' && error.statusCode === 404);
  await assert.rejects(() => handlers.heartbeat({ OWID: 5001 }), (error) => error.code === 'ROOM_NOT_FOUND');
});

test('创建房间按 CSCreateRoomInfoReq 形态接受 ClientVersion 与 RoomInfo', async () => {
  const { bundle } = createTestBundle();
  const handlers = bundle.handlers.room;
  const created = await handlers.create({ ClientVersion: 530000, RoomInfo: { ...baseRoom, Password: '1234' } });
  assert.deepEqual(created.body, { ResultCode: 1 });
  const list = await handlers.list({});
  assert.equal(list.body.RoomNum, 1);
  assert.equal(list.body.RoomInfoList[0].OWID, 5001);
  assert.equal(Object.prototype.hasOwnProperty.call(list.body.RoomInfoList[0], 'Password'), false);
  await assert.rejects(() => handlers.create({ ClientVersion: 1 }), (error) => error.code === 'INVALID_ARGUMENT');
  await assert.rejects(
    () => handlers.create({ RoomInfo: { ...baseRoom, RoomPort: undefined } }),
    (error) => error.code === 'INVALID_ARGUMENT'
  );
});

test('更新房间按 CSUpdateRoomInfoReq 形态覆盖字段, 缺房返回 404', async () => {
  const { bundle } = createTestBundle();
  const handlers = bundle.handlers.room;
  await handlers.create({ RoomInfo: { ...baseRoom } });
  const updated = await handlers.update({ RoomInfo: { ...baseRoom, RoomTitle: '改名', PlayerCount: 5 } });
  assert.deepEqual(updated.body, { ResultCode: 1 });
  assert.equal((await handlers.list({})).body.RoomInfoList[0].RoomTitle, '改名');
  assert.equal((await handlers.list({})).body.RoomInfoList[0].PlayerCount, 5);
  await assert.rejects(
    () => handlers.update({ RoomInfo: { ...baseRoom, OWID: 9999 } }),
    (error) => error.code === 'ROOM_NOT_FOUND' && error.statusCode === 404
  );
});

test('删除房间按 CSDeleteRoomInfoReq 的 OwnerUin 定位', async () => {
  const { bundle } = createTestBundle();
  const handlers = bundle.handlers.room;
  await handlers.create({ RoomInfo: { ...baseRoom } });
  assert.deepEqual((await handlers.delete({ OwnerUin: 1000 })).body, { ResultCode: 1 });
  assert.equal((await handlers.list({})).body.RoomInfoList.length, 0);
  await assert.rejects(() => handlers.delete({ OwnerUin: 1000 }), (error) => error.code === 'ROOM_NOT_FOUND');
  await assert.rejects(() => handlers.delete({}), (error) => error.code === 'INVALID_ARGUMENT');
});

test('列表游标按 LastTimestamp 过滤并按时间倒序返回 RoomNum', async () => {
  const { bundle } = createTestBundle();
  const handlers = bundle.handlers.room;
  await handlers.create({ RoomInfo: { ...baseRoom, OWID: 7001, Timestamp: 100 } });
  await handlers.create({ RoomInfo: { ...baseRoom, OWID: 7002, Timestamp: 200 } });
  const first = await handlers.list({ LastTimestamp: 201 });
  assert.equal(first.body.RoomNum, 2);
  assert.deepEqual(first.body.RoomInfoList.map((row) => row.OWID), [7002, 7001]);
  const second = await handlers.list({ LastTimestamp: 200 });
  assert.deepEqual(second.body.RoomInfoList.map((row) => row.OWID), [7001]);
});

test('加入房间支持用 OwnerUin 定位', async () => {
  const { bundle } = createTestBundle();
  const handlers = bundle.handlers.room;
  await handlers.create({ RoomInfo: { ...baseRoom, Password: '1234' } });
  assert.deepEqual((await handlers.join({ Uin: 1001, OwnerUin: 1000 })).body, { Result: 2 });
  assert.deepEqual((await handlers.join({ Uin: 1001, OwnerUin: 1000, Password: '1234' })).body, { Result: 0 });
  await assert.rejects(() => handlers.join({ Uin: 1001 }), (error) => error.code === 'INVALID_ARGUMENT');
});
