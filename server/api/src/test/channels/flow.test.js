/**
 * 客户端登录通道全链路测试
 * Copyright (c) 2026 JularDepick
 *
 * 用真实 fastify 实例与真实 WebSocket 连接跑完整链路:
 * conn 注册 -> conn 登录 -> 取票据(sign 与 token) -> 房间列表, 以及 HTTP RPC 房间列表.
 * 断言只依赖客户端可见的字段, 不读取服务端内部对象.
 */
import test from 'node:test';
import assert from 'node:assert/strict';
import { buildApp } from '../../app.js';
import { createCounterRandom, createFixedClock, createTestConfig } from '../helpers.js';
import { ConnClient, HttpClient, RPC_ACCOUNT_AUTHINFO_NOT_OK } from './client.js';
import { md5Hex } from '../../channels/codec.js';

const XXTEA_KEY = 'dreammini2026key';
const SIGN_KEY = '2ddb7619717147439c83ab022e9d4d38';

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

/**
 * 启动一个真实的监听实例, 返回客户端连接所需的地址与收尾函数
 */
async function setup(options = {}) {
  const env = { CHANNEL_XXTEA_KEY: XXTEA_KEY, CHANNEL_HTTP_SIGN_KEY: SIGN_KEY, ...(options.env ?? {}) };
  const config = createTestConfig(env);
  const now = createFixedClock();
  const app = await buildApp(config, {
    deps: { now, randomBytes: createCounterRandom(), startedAtMs: now().getTime() },
    logger: false
  });
  await app.listen({ host: '127.0.0.1', port: 0 });
  const address = app.server.address();
  const baseUrl = `http://127.0.0.1:${address.port}`;
  const wsUrl = `ws://127.0.0.1:${address.port}${config.channels.ws.path}`;
  return {
    app,
    config,
    now,
    baseUrl,
    wsUrl,
    serverNow: Math.floor(now().getTime() / 1000),
    async close() {
      await app.close();
    }
  };
}

function connClient(wsUrl) {
  return new ConnClient({ url: wsUrl, xxteaKey: XXTEA_KEY, encrypt: true });
}

function httpClient(baseUrl) {
  return new HttpClient({ baseUrl, signKey: SIGN_KEY, xxteaKey: XXTEA_KEY, encrypt: true });
}

test('conn 通道: 未认证心跳返回 ACCOUNT_AUTHINFO_NOT_OK', async (t) => {
  const context = await setup();
  const client = connClient(context.wsUrl);
  t.after(async () => {
    await client.close();
    await context.close();
  });
  await client.connect();
  const reply = await client.heartbeat();
  assert.equal(reply.code, RPC_ACCOUNT_AUTHINFO_NOT_OK);
  assert.equal(reply.result, '');
  assert.equal(reply.raw.length, 5, '心跳应答必须是 5 元素数组');
});

test('conn 通道: 注册 -> 登录 -> 票据 -> 房间列表全链路', async (t) => {
  const context = await setup();
  const client = connClient(context.wsUrl);
  t.after(async () => {
    await client.close();
    await context.close();
  });
  await client.connect();
  await client.heartbeat();

  const regInfo = {
    DeviceID: 'node-test-device',
    ApiId: 999,
    AccountName: 'chanreg01',
    Longitude: 0,
    Latitude: 0,
    CltVersion: 1,
    CltType: 1,
    OpenString: '',
    Passwd: 'pass1234',
    Country: 'CN'
  };
  const roleInfo = { NickName: '测试角色' };
  const registered = await client.rpc('login', 'reg', [regInfo, roleInfo, 1]);
  assert.equal(registered.code, 0, JSON.stringify(registered));
  assert.equal(typeof registered.result.Uin, 'number');
  assert.equal(registered.result.isnewuser, 1);
  const uin = registered.result.Uin;
  assert.equal(registered.result.token.length > 0, true);
  assert.equal(registered.result.sign.includes('_'), true);
  const [s2, s2t] = registered.result.sign.split('_');
  assert.equal(s2.length >= 6, true);
  assert.equal(s2t.length >= 6, true);

  const authed = await client.heartbeat(registered.result.token);
  assert.equal(authed.code, 0);
  assert.equal(authed.result, registered.result.sign, '认证后的心跳必须回同样的 sign');

  const seeded = await context.app.bundle.handlers.room.register({ ...baseRoom, OwnerUin: uin });
  assert.equal(seeded.statusCode, 200);

  const listed = await client.rpc('room', 'list', [{}]);
  assert.equal(listed.code, 0);
  assert.equal(listed.result.ResultCode, 1);
  assert.equal(listed.result.RoomNum >= 1, true);
  const room = listed.result.RoomInfoList.find((item) => item.OWID === 5001);
  assert.notEqual(room, undefined);
  assert.equal(room.RoomIP, '127.0.0.1');
  assert.equal(room.RoomPort, 61101);
  assert.equal(Object.prototype.hasOwnProperty.call(room, 'Password'), false, '列表不回传房间口令');

  const relogin = await client.rpc('login', 'auth', [{ Uin: uin, Passwd: 'pass1234', ApiId: 999, CltVersion: 1, DeviceID: 'node-test-device', Country: 'CN' }, 1]);
  assert.equal(relogin.code, 0);
  assert.equal(relogin.result.Uin, uin);
  assert.notEqual(relogin.result.token, registered.result.token, '重新登录应换发新票据');

  const roomLogin = await client.rpc('room', 'login', [{ Uin: uin }]);
  assert.equal(roomLogin.code, 0);
  assert.equal(roomLogin.result.ResultCode, 1);
  assert.equal(typeof roomLogin.result.MinVersion, 'number');
});

test('conn 通道: 口令错误返回 ACCOUNT_PASSWD_NOT_OK, 重复注册返回 ACCOUNT_CREATE_ERROR', async (t) => {
  const context = await setup();
  const client = connClient(context.wsUrl);
  t.after(async () => {
    await client.close();
    await context.close();
  });
  await client.connect();
  const regInfo = { AccountName: 'chanreg02', Passwd: 'pass1234', DeviceID: 'd', ApiId: 999, CltVersion: 1 };
  const created = await client.rpc('login', 'reg', [regInfo, {}, 1]);
  assert.equal(created.code, 0);
  const uin = created.result.Uin;

  const wrong = await client.rpc('login', 'auth', [{ Uin: uin, Passwd: 'wrong-pass' }, 1]);
  assert.equal(wrong.code, 7012);
  assert.equal(wrong.result, null);

  const duplicated = await client.rpc('login', 'reg', [regInfo, {}, 1]);
  assert.equal(duplicated.code, 7003);

  const missing = await client.rpc('login', 'auth', [{ Uin: 987654, Passwd: 'pass1234' }, 1]);
  assert.equal(missing.code, 7023);
});

test('conn 通道: 未登记的方法返回错误码而不抛异常', async (t) => {
  const context = await setup();
  const client = connClient(context.wsUrl);
  t.after(async () => {
    await client.close();
    await context.close();
  });
  await client.connect();
  const reply = await client.rpc('nope', 'nothing', []);
  assert.equal(reply.code, 7001);
});

test('HTTP 通道: msg 与 sign 校验通过后返回 [code, result]', async (t) => {
  const context = await setup();
  const http = httpClient(context.baseUrl);
  t.after(async () => {
    await context.close();
  });
  await context.app.bundle.handlers.room.register({ ...baseRoom, OWID: 5002 });

  const listed = await http.rpc('room', 'list', {});
  assert.equal(listed.status, 200);
  assert.equal(Array.isArray(listed.json), true, '应答必须是 JSON 数组');
  assert.equal(listed.code, 0);
  assert.equal(listed.result.ResultCode, 1);
  assert.equal(listed.result.RoomNum, 1);
});

test('HTTP 通道: sign 不匹配返回 403, 缺 msg 返回 400', async (t) => {
  const context = await setup();
  t.after(async () => {
    await context.close();
  });
  const url = new URL(`${context.baseUrl}/room/list`);
  url.searchParams.set('msg', 'AAAA');
  url.searchParams.set('sign', 'deadbeef');
  const bad = await fetch(url);
  assert.equal(bad.status, 403);
  const badBody = await bad.json();
  assert.equal(badBody.error.code, 'SIGN_MISMATCH');

  const missing = await fetch(`${context.baseUrl}/room/list`);
  assert.equal(missing.status, 400);
  assert.equal((await missing.json()).error.code, 'MISSING_MSG');
});

test('HTTP 通道: 携带 s2 鉴权参数按 md5(now+s2+uin) 校验', async (t) => {
  const context = await setup();
  const client = connClient(context.wsUrl);
  const http = httpClient(context.baseUrl);
  t.after(async () => {
    await client.close();
    await context.close();
  });
  await client.connect();
  const created = await client.rpc('login', 'reg', [{ AccountName: 'chanreg03', Passwd: 'pass1234' }, {}, 1]);
  assert.equal(created.code, 0);
  const { Uin: uin } = created.result;
  const [s2, s2t] = created.result.sign.split('_');

  await context.app.bundle.handlers.room.register({ ...baseRoom, OWID: 5003, OwnerUin: uin });

  const time = context.serverNow;
  const auth = md5Hex(`${time}${s2}${uin}`);
  const ok = await http.rpc('room', 'list', {}, { uin, time, auth, s2t });
  assert.equal(ok.status, 200);
  assert.equal(ok.result.ResultCode, 1);
  assert.equal(ok.result.RoomNum, 1);

  const wrong = await http.rpc('room', 'list', {}, { uin, time, auth: 'x'.repeat(32), s2t });
  assert.equal(wrong.status, 401);
  assert.equal(wrong.json.error.code, 'AUTH_MISMATCH');

  const expired = await http.rpc('room', 'list', {}, { uin, time: time - 4000, auth, s2t });
  assert.equal(expired.status, 401);
  assert.equal(expired.json.error.code, 'AUTH_EXPIRED');
});

test('HTTP 通道: 未登录即可注册与登录, 与 conn 通道共用账号数据', async (t) => {
  const context = await setup();
  const http = httpClient(context.baseUrl);
  const client = connClient(context.wsUrl);
  t.after(async () => {
    await client.close();
    await context.close();
  });

  const registered = await http.rpc('login', 'reg', { AccountName: 'chanreg04', Passwd: 'pass1234' });
  assert.equal(registered.status, 200);
  assert.equal(registered.code, 0);
  const uin = registered.result.Uin;

  await client.connect();
  const viaConn = await client.rpc('login', 'auth', [{ Uin: uin, Passwd: 'pass1234' }, 1]);
  assert.equal(viaConn.code, 0);
  assert.equal(viaConn.result.Uin, uin);

  const profile = await context.app.bundle.handlers.account.profile({ Uin: uin });
  assert.equal(profile.statusCode, 200);
  assert.equal(profile.body.AccountName, 'chanreg04');
});

test('通道路径与客户端 conn 地址一致, 其他路径被拒绝', async (t) => {
  const context = await setup();
  t.after(async () => {
    await context.close();
  });
  const wrongPath = new ConnClient({ url: `ws://127.0.0.1:${context.app.server.address().port}/wrong`, xxteaKey: XXTEA_KEY, encrypt: true });
  await assert.rejects(() => wrongPath.connect());
});
