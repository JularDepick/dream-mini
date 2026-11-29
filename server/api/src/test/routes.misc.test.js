/**
 * 健康检查, 版本, 邮件, 地图与文本审核路由测试
 * Copyright (c) 2026 JularDepick
 */
import test from 'node:test';
import assert from 'node:assert/strict';
import { createTestBundle } from './helpers.js';

test('健康检查返回服务标识, 存储后端与内存表计数', async () => {
  const { bundle, now } = createTestBundle();
  const result = await bundle.handlers.health.health();
  assert.equal(result.statusCode, 200);
  assert.equal(result.body.Status, 'ok');
  assert.equal(result.body.Service, 'dream-mini-api-server');
  assert.equal(result.body.Storage, 'memory');
  assert.equal(result.body.UptimeSeconds, 0);
  now.advance(65);
  const later = await bundle.handlers.health.health();
  assert.equal(later.body.UptimeSeconds, 65);
  assert.deepEqual(result.body.Counters, { accounts: 0, rooms: 0, mails: 0, mapChunks: 0 });
});

test('版本检查返回闸门字段并按客户端版本判定兼容', async () => {
  const { bundle } = createTestBundle({
    env: { ROOM_MIN_VERSION: '530000', ROOM_MAX_VERSION: '539999', ROOM_LATEST_VERSION: '530000' }
  });
  const handlers = bundle.handlers.version;
  const plain = await handlers.version({});
  assert.equal(plain.body.MinVersion, 530000);
  assert.equal(plain.body.MaxVersion, 539999);
  assert.equal(plain.body.LatestVersion, 530000);
  assert.equal(Object.prototype.hasOwnProperty.call(plain.body, 'Compatible'), false);

  assert.equal((await handlers.version({ ClientVersion: '530500' })).body.Compatible, true);
  assert.equal((await handlers.version({ ClientVersion: '520000' })).body.Compatible, false);
  await assert.rejects(() => handlers.version({ ClientVersion: 'abc' }), (error) => error.code === 'INVALID_ARGUMENT');
});

test('站内信发送, 列表与标记已读', async () => {
  const { bundle } = createTestBundle();
  const handlers = bundle.handlers.mail;
  const sent = await handlers.send({ Uin: 1000, Title: '欢迎', Content: '欢迎来到世界', Sender: '系统' });
  assert.equal(sent.statusCode, 200);
  assert.equal(sent.body.MailID, 1);

  const list = await handlers.list({ Uin: 1000 });
  assert.equal(list.body.Mails.length, 1);
  assert.equal(list.body.Mails[0].ReadFlag, false);

  const read = await handlers.read({ Uin: 1000, MailID: 1 });
  assert.deepEqual(read.body, { MailID: 1, ReadFlag: true });

  assert.equal((await handlers.list({ Uin: 1000 })).body.Mails.length, 0);
  assert.equal((await handlers.list({ Uin: 1000, IncludeRead: 'true' })).body.Mails.length, 1);
  await assert.rejects(() => handlers.read({ Uin: 1001, MailID: 1 }), (error) => error.code === 'MAIL_NOT_FOUND');
});

test('地图区块保存, 读取与汇总', async () => {
  const { bundle } = createTestBundle();
  const handlers = bundle.handlers.map;
  const blob = Buffer.from('chunk-bytes', 'utf8');
  const saved = await handlers.saveChunk({ OWID: 9001, MapID: 1, X: 2, Z: 3, Version: 5, ShareFlag: 1, ChunkBlob: blob.toString('base64') });
  assert.equal(saved.statusCode, 200);
  assert.equal(saved.body.ChunkLen, blob.length);

  const loaded = await handlers.readChunk({ OWID: '9001', MapID: '1', X: '2', Z: '3' });
  assert.equal(loaded.body.ChunkBlob, blob.toString('base64'));
  assert.equal(loaded.body.Version, 5);
  assert.equal(loaded.body.ShareFlag, 1);

  const summary = await handlers.summary({ OWID: 9001 });
  assert.equal(summary.body.ChunkCount, 1);
  assert.deepEqual(summary.body.MapIDs, [1]);

  await assert.rejects(
    () => handlers.readChunk({ OWID: 9001, MapID: 1, X: 9, Z: 9 }),
    (error) => error.code === 'MAP_CHUNK_NOT_FOUND'
  );
});

test('文本审核按敏感词表判定并遮蔽命中词', async () => {
  const { bundle } = createTestBundle({ env: { CHECK_TEXT_BLOCKED_WORDS: '坏词,违规' } });
  const handlers = bundle.handlers.checkString;
  const clean = await handlers.audit({ Content: '正常内容' });
  assert.equal(clean.body.Passed, true);
  assert.deepEqual(clean.body.Hits, []);

  const dirty = await handlers.audit({ Content: '这里有坏词出现' });
  assert.equal(dirty.body.Passed, false);
  assert.deepEqual(dirty.body.Hits, ['坏词']);
  assert.equal(dirty.body.Content, '这里有**出现');

  await assert.rejects(() => handlers.audit({}), (error) => error.code === 'INVALID_ARGUMENT');
});
