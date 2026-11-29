/**
 * 配置模块测试
 * Copyright (c) 2026 JularDepick
 */
import test from 'node:test';
import assert from 'node:assert/strict';
import path from 'node:path';
import { ConfigError, loadConfig, SERVER_ROOT } from '../config.js';

test('缺省配置使用约定的默认端口与监听地址', () => {
  const config = loadConfig({});
  assert.equal(config.server.port, 61127);
  assert.equal(config.server.host, '127.0.0.1');
  assert.equal(config.server.apiPrefix, '/api/v1');
  assert.equal(config.server.logLevel, 'info');
  assert.equal(config.data.dir, path.join(SERVER_ROOT, 'var'));
  assert.equal(config.pduTcp.enabled, false);
  assert.equal(config.pduTcp.port, 61128);
  assert.equal(config.room.minVersion, 0);
  assert.equal(config.room.useProxy, undefined);
  assert.equal(config.database.mode, 'embedded');
  assert.equal(config.database.host, '127.0.0.1');
  assert.equal(config.database.port, 55432);
  assert.equal(config.database.user, 'postgres');
  assert.equal(config.database.name, 'dream_mini');
  assert.equal(config.database.poolMax, 10);
  assert.equal(config.database.ssl, false);
  assert.equal(config.database.pgdataDir, path.join(SERVER_ROOT, 'var', 'pgdata'));
});

test('环境变量可以覆盖端口, 地址, 日志级别与数据目录', () => {
  const config = loadConfig({
    PORT: '62000',
    HOST: '0.0.0.0',
    LOG_LEVEL: 'debug',
    DATA_DIR: 'temp-data',
    API_PREFIX: '/v2',
    PDU_TCP_ENABLED: 'true',
    PDU_TCP_PORT: '62001',
    ROOM_USE_PROXY: '1',
    ROOM_PROVINCE: '11',
    ROOM_ISP: '2',
    TICKET_TTL_SECONDS: '120',
    CHECK_TEXT_BLOCKED_WORDS: '甲, 乙 ,丙'
  });
  assert.equal(config.server.port, 62000);
  assert.equal(config.server.host, '0.0.0.0');
  assert.equal(config.server.logLevel, 'debug');
  assert.equal(config.data.dir, path.join(SERVER_ROOT, 'temp-data'));
  assert.equal(config.server.apiPrefix, '/v2');
  assert.equal(config.pduTcp.enabled, true);
  assert.equal(config.pduTcp.port, 62001);
  assert.equal(config.room.useProxy, 1);
  assert.equal(config.room.province, 11);
  assert.equal(config.room.isp, 2);
  assert.equal(config.account.ticketTtlSeconds, 120);
  assert.deepEqual([...config.checkString.blockedWords], ['甲', '乙', '丙']);
});

test('数据库环境变量可覆盖模式与连接参数', () => {
  const config = loadConfig({
    DB_MODE: 'external',
    DB_HOST: '10.0.0.5',
    DB_PORT: '6543',
    DB_USER: 'svc',
    DB_PASSWORD: 'secret',
    DB_NAME: 'mini_prod',
    PGDATA_DIR: 'data/pg',
    DB_POOL_MAX: '25',
    DB_SSL: 'true',
    DATABASE_URL: 'postgres://svc:secret@10.0.0.5:6543/mini_prod'
  });
  assert.equal(config.database.mode, 'external');
  assert.equal(config.database.host, '10.0.0.5');
  assert.equal(config.database.port, 6543);
  assert.equal(config.database.user, 'svc');
  assert.equal(config.database.name, 'mini_prod');
  assert.equal(config.database.poolMax, 25);
  assert.equal(config.database.ssl, true);
  assert.equal(config.database.url, 'postgres://svc:secret@10.0.0.5:6543/mini_prod');
  assert.equal(config.database.pgdataDir, path.join(SERVER_ROOT, 'data', 'pg'));
});

test('非法数据库模式与库名被拒绝', () => {
  assert.throws(() => loadConfig({ DB_MODE: 'sqlite' }), (error) => error instanceof ConfigError);
  assert.throws(() => loadConfig({ DB_NAME: 'bad-name' }), (error) => error instanceof ConfigError);
  assert.throws(() => loadConfig({ DATABASE_URL: 'mysql://x' }), (error) => error instanceof ConfigError);
});

test('包根目录定位到 server/api, 数据目录落在包内 var', () => {
  assert.equal(path.basename(SERVER_ROOT), 'api');
  assert.equal(path.basename(path.dirname(SERVER_ROOT)), 'server');
  assert.equal(loadConfig({}).database.pgdataDir, path.join(SERVER_ROOT, 'var', 'pgdata'));
});

test('非法端口与非法布尔值被拒绝', () => {
  assert.throws(() => loadConfig({ PORT: 'abc' }), (error) => error instanceof ConfigError);
  assert.throws(() => loadConfig({ PORT: '70000' }), (error) => error instanceof ConfigError);
  assert.throws(() => loadConfig({ PDU_TCP_ENABLED: 'maybe' }), (error) => error instanceof ConfigError);
  assert.throws(() => loadConfig({ API_PREFIX: 'api' }), (error) => error instanceof ConfigError);
});

test('配置对象被冻结', () => {
  const config = loadConfig({});
  assert.equal(Object.isFrozen(config), true);
});
