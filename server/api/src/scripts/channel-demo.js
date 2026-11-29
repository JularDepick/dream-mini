/**
 * 客户端登录通道实机演练
 * Copyright (c) 2026 JularDepick
 *
 * 对已启动的服务端跑一遍 注册 -> 登录 -> 拿票据 -> 房间列表, 并打印请求与响应的原始字节.
 * 用法:
 *   node src/scripts/channel-demo.js
 *   CHANNEL_BASE=http://127.0.0.1:61127 CHANNEL_WS=ws://127.0.0.1:61127/ node src/scripts/channel-demo.js
 * 环境变量:
 *   CHANNEL_BASE / CHANNEL_WS 服务地址
 *   CHANNEL_XXTEA_KEY 16 字节密钥
 *   CHANNEL_SIGN_KEY HTTP 签名密钥
 *   DEMO_ACCOUNT / DEMO_PASSWD 演练账号, 已存在时改走登录分支
 */
import { ConnClient, HttpClient, encodeFrame, encodeHttpMsg, httpSign } from '../test/channels/client.js';

const BASE = process.env.CHANNEL_BASE ?? 'http://127.0.0.1:61127';
const WS = process.env.CHANNEL_WS ?? 'ws://127.0.0.1:61127/';
const XXTEA_KEY = process.env.CHANNEL_XXTEA_KEY ?? 'dreammini2026key';
const SIGN_KEY = process.env.CHANNEL_SIGN_KEY ?? '2ddb7619717147439c83ab022e9d4d38';
const ACCOUNT = process.env.DEMO_ACCOUNT ?? 'dreamtest';
const PASSWD = process.env.DEMO_PASSWD ?? 'dream1234';

const codecOptions = { encrypt: true, xxteaKey: XXTEA_KEY };

function hex(buffer) {
  return Buffer.from(buffer).toString('hex');
}

function print(title) {
  console.log('');
  console.log(`=== ${title} ===`);
}

function printRequest(label, frame) {
  const raw = encodeFrame(frame, codecOptions);
  console.log(`[请求] ${label}`);
  console.log(`  明文: ${JSON.stringify(frame)}`);
  console.log(`  密文长度 ${raw.length} 字节, 前 16 字节: ${hex(raw.subarray(0, 16))}`);
}

function printReply(label, reply) {
  console.log(`[响应] ${label}`);
  console.log(`  code = ${reply.code}`);
  console.log(`  result = ${JSON.stringify(reply.result)}`);
}

async function main() {
  const conn = new ConnClient({ url: WS, ...codecOptions });
  await conn.connect();
  console.log(`已连接 conn 通道 ${WS}`);

  print('1. 未认证心跳');
  printRequest('{0, seq}', [0, 1]);
  const anonymous = await conn.heartbeat();
  printReply('未认证心跳应答', anonymous);
  console.log(`  元素个数 = ${anonymous.raw.length}`);

  print('2. 注册或登录');
  let uin;
  let authinfo;
  const regInfo = {
    DeviceID: 'channel-demo',
    ApiId: 999,
    AccountName: ACCOUNT,
    Longitude: 0,
    Latitude: 0,
    CltVersion: 1,
    CltType: 1,
    OpenString: '',
    Passwd: PASSWD,
    Country: 'CN'
  };
  printRequest('{0, login, reg, seq, ts, [info, RoleInfo, version]}', [0, 'login', 'reg', 2, 1, [regInfo, { NickName: '演练角色' }, 1]]);
  const registered = await conn.rpc('login', 'reg', [regInfo, { NickName: '演练角色' }, 1]);
  printReply('注册应答', registered);
  if (registered.code === 0) {
    uin = registered.result.Uin;
    authinfo = registered.result;
  } else {
    const loginInfo = { Uin: 0, Passwd: PASSWD, ApiId: 999, CltVersion: 1, DeviceID: 'channel-demo', Country: 'CN' };
    console.log('  (注册被拒说明账号已存在, 改走 REST /account/login 取 Uin 后再登录)');
    const login = await fetch(`${BASE}/api/v1/account/login`, {
      method: 'POST',
      headers: { 'content-type': 'application/json' },
      body: JSON.stringify({ AccountName: ACCOUNT, AccountPasswd: PASSWD })
    });
    const ticket = await login.json();
    console.log(`[REST] POST /api/v1/account/login -> ${JSON.stringify(ticket)}`);
    if (typeof ticket.Uin !== 'number') throw new Error('账号登录失败, 请检查 DEMO_ACCOUNT 与 DEMO_PASSWD');
    uin = ticket.Uin;
    loginInfo.Uin = uin;
    printRequest('{0, login, auth, seq, ts, [info, version]}', [0, 'login', 'auth', 3, 1, [loginInfo, 1]]);
    const authed = await conn.rpc('login', 'auth', [loginInfo, 1]);
    printReply('登录应答', authed);
    if (authed.code !== 0) throw new Error(`登录失败, code = ${authed.code}`);
    authinfo = authed.result;
  }
  console.log(`\n票据: Uin = ${authinfo.Uin}, token = ${authinfo.token}`);
  console.log(`票据: sign = ${authinfo.sign}  (s2 与 s2t 用下划线拼接)`);

  print('3. 用票据认证心跳');
  printRequest(`{0, seq, token}`, [0, 4, authinfo.token]);
  const authedHeartbeat = await conn.heartbeat(authinfo.token);
  printReply('认证心跳应答', authedHeartbeat);
  console.log(`  result 与 sign 一致 = ${authedHeartbeat.result === authinfo.sign}`);

  print('4. 房间列表(conn 通道)');
  printRequest(`{0, room, list, seq, ts, [{}]}`, [0, 'room', 'list', 5, 1, [{}]]);
  const listed = await conn.rpc('room', 'list', [{}]);
  printReply('房间列表应答', listed);
  if (listed.code === 0) {
    console.log(`  RoomNum = ${listed.result.RoomNum}, 首条 = ${JSON.stringify((listed.result.RoomInfoList ?? [])[0] ?? null)}`);
  }

  print('5. 房间列表(HTTP 通道, 仅 msg 与 sign)');
  const http = new HttpClient({ baseUrl: BASE, signKey: SIGN_KEY, ...codecOptions });
  const msg = encodeHttpMsg({}, codecOptions);
  console.log(`[请求] GET ${BASE}/room/list?msg=${msg}&sign=${httpSign(msg, SIGN_KEY)}`);
  const httpList = await http.rpc('room', 'list', {});
  console.log(`[响应] status = ${httpList.status}, JSON = ${JSON.stringify(httpList.json)}`);

  print('6. 房间列表(HTTP 通道, 附带 s2 鉴权)');
  const [s2, s2t] = authinfo.sign.split('_');
  const time = Math.floor(Date.now() / 1000);
  const auth = (await import('node:crypto')).createHash('md5').update(`${time}${s2}${uin}`, 'utf8').digest('hex');
  const signed = await http.rpc('room', 'list', {}, { uin, time, auth, s2t });
  console.log(`[请求] auth = md5(${time} + ${s2} + ${uin}) = ${auth}, s2t = ${s2t}`);
  console.log(`[响应] status = ${signed.status}, JSON = ${JSON.stringify(signed.json)}`);

  await conn.close();
  console.log('\n演练结束');
}

main().catch((error) => {
  console.error('[演练失败]', error);
  process.exitCode = 1;
});
