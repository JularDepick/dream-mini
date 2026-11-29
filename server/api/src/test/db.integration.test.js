/**
 * PostgreSQL 集成测试
 * Copyright (c) 2026 JularDepick
 *
 * 默认跳过; 设置 DB_INTEGRATION=1 后运行, 连接参数取自环境变量:
 *   DB_INTEGRATION=1 DB_MODE=external DATABASE_URL=postgres://... npm test
 * 该测试会清空四张业务表, 只允许指向专用库.
 */
import test from 'node:test';
import assert from 'node:assert/strict';
import { loadConfig } from '../config.js';
import { startDatabase, runMigrations, readSchemaVersion } from '../db/database.js';
import { createStores } from '../store/index.js';

const ENABLED = process.env.DB_INTEGRATION === '1';
const SKIP_REASON = '设置 DB_INTEGRATION=1 并指向专用数据库后运行';

const quietLogger = { info() {}, warn() {}, error() {} };

test('PostgreSQL 迁移与四个仓储的读写', { skip: ENABLED ? false : SKIP_REASON }, async () => {
  const config = loadConfig(process.env);
  const database = await startDatabase(config, { logger: quietLogger });
  const stores = createStores({ pool: database.pool, uinStart: config.account.uinStart });

  try {
    await database.pool.query('TRUNCATE map_chunks, mails, tickets, rooms, accounts RESTART IDENTITY');
    await database.pool.query('ALTER SEQUENCE account_uin_seq RESTART WITH 1000');
    await database.pool.query('ALTER SEQUENCE mail_id_seq RESTART WITH 1');

    const account = await stores.accounts.create({
      Uin: await stores.accounts.allocateUin(),
      AccountName: 'integration-user',
      PasswdHash: 'hash',
      Salt: 'salt',
      UinFlag: 0,
      AccountCreateTime: 10,
      LastLoginTime: 0,
      SilenceEndTime: 0
    });
    assert.equal(account.Uin, 1000);
    assert.equal((await stores.accounts.findByName('integration-user')).Uin, 1000);
    assert.equal((await stores.accounts.update(1000, { LastLoginTime: 20 })).LastLoginTime, 20);

    await stores.accounts.issueTicket({ Sig: 'sig-1', Uin: 1000, SigLen: 5, IssuedAt: 10, ExpiresAt: 100 });
    assert.equal((await stores.accounts.findTicket('sig-1')).Uin, 1000);
    await stores.accounts.pruneTickets(200);
    assert.equal(await stores.accounts.findTicket('sig-1'), null);

    await stores.rooms.upsert({ OWID: 5001, RoomIP: '127.0.0.1', RoomPort: 61101, OwnerUin: 1000, GameType: 3, PlayerCount: 2, MaxPlayerCount: 4, RoomTitle: '集成房间', Timestamp: 100, Password: '', RegisteredAt: 100, UpdatedAt: 100 });
    await stores.rooms.upsert({ OWID: 5002, RoomIP: '127.0.0.1', RoomPort: 61102, OwnerUin: 1001, GameType: 4, PlayerCount: 1, MaxPlayerCount: 4, RoomTitle: '建筑房间', Timestamp: 200, Password: 'pw', RegisteredAt: 200, UpdatedAt: 200 });
    assert.equal((await stores.rooms.query({ gameType: 3 })).length, 1);
    assert.equal((await stores.rooms.query({ keyword: '建筑' })).length, 1);
    assert.equal((await stores.rooms.query({ lastTimestamp: 200 }))[0].OWID, 5001);
    assert.equal((await stores.rooms.query({ limit: 1, offset: 1 }))[0].OWID, 5001);
    assert.equal((await stores.rooms.findByOwnerUin(1001)).OWID, 5002);
    assert.equal((await stores.rooms.remove(5001)), true);

    const mailId = await stores.mails.allocateMailId();
    await stores.mails.insert({ MailID: mailId, Uin: 1000, Title: '标题', Content: '内容', Sender: '系统', SendTime: 30, ReadFlag: false });
    assert.equal((await stores.mails.listByUin(1000, false)).length, 1);
    await stores.mails.markRead(mailId);
    assert.equal((await stores.mails.listByUin(1000, false)).length, 0);
    assert.equal((await stores.mails.listByUin(1000, true)).length, 1);

    const blob = Buffer.from('chunk-bytes', 'utf8').toString('base64');
    await stores.maps.save({ OWID: 9001, MapID: 1, X: 2, Z: 3, Version: 1, ShareFlag: 0, ChunkBlob: blob, UpdatedAt: 40 });
    assert.equal((await stores.maps.find(9001, 1, 2, 3)).ChunkBlob, blob);
    const summary = await stores.maps.summary(9001);
    assert.equal(summary.chunkCount, 1);
    assert.deepEqual(summary.mapIds, [1]);

    const executed = await runMigrations(database.pool, config, quietLogger);
    assert.deepEqual(executed, []);
    const schema = await readSchemaVersion(database.pool, config.database.schemaTable);
    assert.equal(schema.version, 1);
    assert.equal(schema.count, 1);
  } finally {
    await database.close();
  }
});
