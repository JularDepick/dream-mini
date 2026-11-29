/**
 * 嵌入式实例生命周期测试
 * Copyright (c) 2026 JularDepick
 *
 * 用替身实例与替身子进程验证初始化, 启动与停止的调用顺序, 不真正拉起进程.
 * 每个用例使用 var 下的临时目录, 结束后删除.
 */
import test from 'node:test';
import assert from 'node:assert/strict';
import { mkdtemp, rm } from 'node:fs/promises';
import path from 'node:path';
import { SERVER_ROOT } from '../config.js';
import { createTestConfig } from './helpers.js';
import { createEmbeddedDatabase, loadPlatformBinaries, stopWithPgCtl } from '../db/embedded.js';

const silentLogger = { info() {}, warn() {} };

async function setup(t, overrides = {}) {
  const dir = await mkdtemp(path.join(SERVER_ROOT, 'var', 'unit-pg-'));
  t.after(async () => {
    await rm(dir, { recursive: true, force: true });
  });
  const calls = [];
  const instance = {
    initialise: async () => {
      calls.push('initialise');
    },
    start: async () => {
      calls.push('instance-start');
    },
    stop: async () => {
      calls.push('instance-stop');
    },
    process: { pid: 1234 }
  };
  const child = {
    pid: 4321,
    kill: () => {
      calls.push('kill-child');
    }
  };
  const config = createTestConfig({ PGDATA_DIR: dir });
  const database = createEmbeddedDatabase(config, silentLogger, {
    createInstance: () => instance,
    spawnInstance: async () => {
      calls.push('spawn');
      return child;
    },
    gracefulStop: async () => {
      calls.push('graceful-stop');
      if (overrides.gracefulStopFails) throw new Error('pg_ctl 不可用');
    }
  });
  return { database, calls, instance, config };
}

test('初始化, 启动与优雅停止按顺序调用', async (t) => {
  const { database, calls, instance } = await setup(t);
  await database.initialise();
  assert.equal(database.isStarted(), false);
  await database.start();
  assert.equal(database.isStarted(), true);
  await database.stop();
  assert.equal(database.isStarted(), false);
  assert.deepEqual(calls, ['initialise', 'spawn', 'graceful-stop']);
  assert.equal(instance.process, undefined);
});

test('优雅停止失败时回退到强杀子进程', async (t) => {
  const { database, calls } = await setup(t, { gracefulStopFails: true });
  await database.initialise();
  await database.start();
  await database.stop();
  assert.deepEqual(calls, ['initialise', 'spawn', 'graceful-stop', 'kill-child']);
});

test('未启动时停止是空操作', async (t) => {
  const { database, calls } = await setup(t);
  await database.stop();
  assert.deepEqual(calls, []);
});

test('已初始化的数据目录不再重复初始化', async (t) => {
  const { database, calls, config } = await setup(t);
  await database.initialise();
  const { writeFile } = await import('node:fs/promises');
  await writeFile(path.join(config.database.pgdataDir, 'PG_VERSION'), '19', 'utf8');
  await database.initialise();
  assert.deepEqual(calls, ['initialise']);
});

test('平台二进制可解析或明确缺少 pg_ctl', async (t) => {
  const binaries = await loadPlatformBinaries();
  if (binaries === null) {
    await assert.rejects(() => stopWithPgCtl('var/none'), (error) => /pg_ctl/.test(error.message));
    return;
  }
  assert.equal(typeof binaries.pg_ctl, 'string');
  assert.equal(binaries.pg_ctl.endsWith('pg_ctl.exe') || binaries.pg_ctl.endsWith('pg_ctl'), true);
  assert.equal(typeof binaries.postgres, 'string');
});
