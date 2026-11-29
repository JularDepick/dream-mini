/**
 * 会话层 TCP 监听测试
 * Copyright (c) 2026 JularDepick
 *
 * 用 127.0.0.1 回环连接验证握手链在真实套接字上的推进, 端口取 0 由系统分配.
 */
import test from 'node:test';
import assert from 'node:assert/strict';
import net from 'node:net';
import { createPduServer } from '../tcp/pduServer.js';
import { encodeFrame, splitFrames } from '../protocol/pdu.js';
import { AUTH_TYPE, PDU_CMD, PDU_STOP_REASON } from '../protocol/constants.js';
import { createTestBundle } from './helpers.js';

const READ_TIMEOUT_MS = 3000;

function createClient(port) {
  const socket = net.connect(port, '127.0.0.1');
  let pending = Buffer.alloc(0);
  const queue = [];
  let closed = false;
  socket.on('data', (chunk) => {
    pending = Buffer.concat([pending, chunk]);
    const batch = splitFrames(pending);
    pending = batch.rest;
    queue.push(...batch.frames);
  });
  socket.on('close', () => {
    closed = true;
  });
  socket.on('error', () => {});

  return {
    socket,
    get closed() {
      return closed;
    },
    readFrame() {
      return new Promise((resolve, reject) => {
        const startedAt = Date.now();
        const timer = setInterval(() => {
          if (queue.length > 0) {
            clearInterval(timer);
            resolve(queue.shift());
            return;
          }
          if (Date.now() - startedAt > READ_TIMEOUT_MS) {
            clearInterval(timer);
            reject(new Error('等待服务端帧超时'));
          }
        }, 5);
      });
    },
    waitClosed() {
      return new Promise((resolve, reject) => {
        const startedAt = Date.now();
        const timer = setInterval(() => {
          if (closed) {
            clearInterval(timer);
            resolve();
            return;
          }
          if (Date.now() - startedAt > READ_TIMEOUT_MS) {
            clearInterval(timer);
            reject(new Error('等待连接关闭超时'));
          }
        }, 5);
      });
    }
  };
}

async function startServer(bundle) {
  const server = createPduServer({
    config: { pduTcp: { port: 0, host: '127.0.0.1' } },
    accounts: bundle.services.accounts,
    logger: {}
  });
  const address = await server.listen();
  return { server, port: address.port };
}

test('回环连接完成 SYN, AUTH, IDENT, PLAIN 全握手', async () => {
  const { bundle } = createTestBundle();
  await bundle.handlers.account.register({ AccountName: 'tcp-user', AccountPasswd: 'p1' });
  const login = (await bundle.handlers.account.login({ AccountName: 'tcp-user', AccountPasswd: 'p1' })).body;
  const { server, port } = await startServer(bundle);
  const client = createClient(port);

  try {
    client.socket.write(encodeFrame({ cmd: PDU_CMD.SYN, ext: { EncryptSynInfo: Buffer.alloc(16, 3) } }));
    const synack = await client.readFrame();
    assert.equal(synack.cmd, PDU_CMD.SYNACK);
    assert.equal(synack.ext.EncryptSynInfo.length, 16);

    client.socket.write(
      encodeFrame({
        cmd: PDU_CMD.AUTH,
        ext: { AuthType: AUTH_TYPE.JC, AuthData: { Uin: login.Uin, Sig: Buffer.from(login.Sig, 'base64') } }
      })
    );
    const chgsKey = await client.readFrame();
    assert.equal(chgsKey.cmd, PDU_CMD.CHGSKEY);
    assert.equal(chgsKey.ext.EncryptSkey.length, 16);

    client.socket.write(encodeFrame({ cmd: PDU_CMD.IDENT, ext: { EncryptIdent: Buffer.alloc(8, 9) } }));
    client.socket.write(encodeFrame({ cmd: PDU_CMD.PLAIN, body: Buffer.from('hello') }));
    client.socket.write(encodeFrame({ cmd: PDU_CMD.STOP, ext: { StopReason: PDU_STOP_REASON.NONE } }));
    await client.waitClosed();
    assert.equal(client.closed, true);
  } finally {
    client.socket.destroy();
    await server.close();
  }
});

test('票据无效时服务端以连接拒绝收场', async () => {
  const { bundle } = createTestBundle();
  const { server, port } = await startServer(bundle);
  const client = createClient(port);

  try {
    client.socket.write(encodeFrame({ cmd: PDU_CMD.SYN, ext: { EncryptSynInfo: Buffer.alloc(16, 4) } }));
    const synack = await client.readFrame();
    assert.equal(synack.cmd, PDU_CMD.SYNACK);

    client.socket.write(
      encodeFrame({
        cmd: PDU_CMD.AUTH,
        ext: { AuthType: AUTH_TYPE.JC, AuthData: { Uin: 4242, Sig: Buffer.from('bad-ticket') } }
      })
    );
    const stop = await client.readFrame();
    assert.equal(stop.cmd, PDU_CMD.STOP);
    assert.equal(stop.ext.StopReason, PDU_STOP_REASON.CONNECTION_REFUSED);
    await client.waitClosed();
  } finally {
    client.socket.destroy();
    await server.close();
  }
});
