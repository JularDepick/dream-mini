/**
 * PostgreSQL 连接, 建库与迁移
 * Copyright (c) 2026 JularDepick
 *
 * 启动顺序: 嵌入式实例启动 -> 确保数据库存在 -> 建立连接池 -> 执行迁移.
 * 关闭顺序由调用方控制: 先关 HTTP, 再 end 连接池, 最后停嵌入式实例.
 */
import pg from 'pg';
import { setTimeout as delay } from 'node:timers/promises';
import {
  DB_MODE_EMBEDDED,
  DB_NAME_PATTERN,
  DB_READY_RETRY_MS,
  DB_READY_TIMEOUT_MS
} from '../config.js';
import { createEmbeddedDatabase } from './embedded.js';
import { MIGRATIONS } from './migrations.js';

const { Client, Pool } = pg;

function sslOption(config) {
  return config.database.ssl ? { rejectUnauthorized: false } : undefined;
}

/**
 * 连接池配置
 * @param {object} config 全局配置
 * @returns {object} pg Pool 选项
 */
export function buildPoolConfig(config) {
  const database = config.database;
  const base = {
    max: database.poolMax,
    connectionTimeoutMillis: database.connectTimeoutMs,
    idleTimeoutMillis: database.idleTimeoutMs,
    ssl: sslOption(config)
  };
  if (database.url) return { ...base, connectionString: database.url };
  return {
    ...base,
    host: database.host,
    port: database.port,
    user: database.user,
    password: database.password,
    database: database.name
  };
}

/**
 * 创建连接池
 *
 * 空闲连接出错时 pg 会向连接池抛 error, 不接住会终止进程, 因此统一记日志后丢弃该连接.
 * @param {object} config 配置
 * @param {object} logger 日志器, 可缺省
 * @returns {import('pg').Pool} 连接池
 */
export function createPool(config, logger = console) {
  const pool = new Pool(buildPoolConfig(config));
  pool.on('error', (error) => {
    logger.warn?.('连接池空闲连接出错', { message: error.message });
  });
  return pool;
}

export async function closePool(pool) {
  if (!pool) return;
  await pool.end();
}

/**
 * 建立一条管理连接, 用于建库
 */
async function connectAdmin(config) {
  const database = config.database;
  const client = new Client({
    host: database.host,
    port: database.port,
    user: database.user,
    password: database.password,
    database: database.adminDatabase,
    connectionTimeoutMillis: database.connectTimeoutMs,
    ssl: sslOption(config)
  });
  await client.connect();
  return client;
}

/**
 * 确保目标数据库存在; DATABASE_URL 模式下假定由外部预先建好
 * @param {object} config 全局配置
 * @param {object} logger 日志器
 * @returns {Promise<boolean>} 是否本次新建
 */
export async function ensureDatabase(config, logger = console) {
  const database = config.database;
  if (database.url) {
    logger.info?.('外部数据库模式, 跳过建库', { database: database.name });
    return false;
  }
  if (!DB_NAME_PATTERN.test(database.name)) throw new Error('数据库名不合法');
  const deadline = Date.now() + DB_READY_TIMEOUT_MS;
  let lastError = null;
  while (Date.now() < deadline) {
    let client = null;
    try {
      client = await connectAdmin(config);
      const existing = await client.query('SELECT 1 FROM pg_database WHERE datname = $1', [database.name]);
      if (existing.rowCount === 0) {
        await client.query('CREATE DATABASE "' + database.name + '"');
        logger.info?.('已创建数据库', { database: database.name });
        return true;
      }
      logger.info?.('数据库已存在', { database: database.name });
      return false;
    } catch (error) {
      lastError = error;
      await delay(DB_READY_RETRY_MS);
    } finally {
      if (client !== null) await client.end().catch(() => {});
    }
  }
  throw new Error('等待 PostgreSQL 就绪超时: ' + (lastError?.message ?? '未知原因'));
}

/**
 * 等待连接池可用
 * @param {object} pool pg 连接池
 * @param {object} logger 日志器
 */
export async function waitForPool(pool, logger = console) {
  const deadline = Date.now() + DB_READY_TIMEOUT_MS;
  let lastError = null;
  while (Date.now() < deadline) {
    try {
      await pool.query('SELECT 1');
      return;
    } catch (error) {
      lastError = error;
      await delay(DB_READY_RETRY_MS);
    }
  }
  throw new Error('连接池不可用: ' + (lastError?.message ?? '未知原因'));
}

/**
 * 执行迁移, 已应用版本跳过
 * @param {object} pool pg 连接池
 * @param {object} config 全局配置
 * @param {object} logger 日志器
 * @returns {Promise<number[]>} 本次新应用的版本号
 */
export async function runMigrations(pool, config, logger = console) {
  const table = config.database.schemaTable;
  await pool.query(
    `CREATE TABLE IF NOT EXISTS ${table} (version integer PRIMARY KEY, name text NOT NULL, applied_at bigint NOT NULL)`
  );
  const appliedRows = await pool.query(`SELECT version FROM ${table}`);
  const applied = new Set(appliedRows.rows.map((row) => Number(row.version)));
  const executed = [];
  for (const migration of MIGRATIONS) {
    if (applied.has(migration.version)) continue;
    const client = await pool.connect();
    try {
      await client.query('BEGIN');
      for (const statement of migration.statements) await client.query(statement);
      await client.query(
        `INSERT INTO ${table} (version, name, applied_at) VALUES ($1, $2, $3) ON CONFLICT (version) DO NOTHING`,
        [migration.version, migration.name, Math.floor(Date.now() / 1000)]
      );
      await client.query('COMMIT');
      executed.push(migration.version);
      logger.info?.('已应用迁移', { version: migration.version, name: migration.name });
    } catch (error) {
      await client.query('ROLLBACK').catch(() => {});
      throw error;
    } finally {
      client.release();
    }
  }
  return executed;
}

/**
 * 读取当前 schema 版本与记录条数
 * @param {object} pool pg 连接池
 * @param {string} table 版本表名
 * @returns {Promise<{ version: number, count: number }>} 版本信息
 */
export async function readSchemaVersion(pool, table) {
  const result = await pool.query(
    `SELECT COALESCE(MAX(version), 0)::int AS version, COUNT(*)::int AS count FROM ${table}`
  );
  return { version: Number(result.rows[0].version), count: Number(result.rows[0].count) };
}

/**
 * 启动数据库整套依赖
 * @param {object} config 全局配置
 * @param {object} options { logger, embedded }
 * @returns {Promise<object>} 含 pool, embedded, schema 与 close 的句柄
 */
export async function startDatabase(config, options = {}) {
  const logger = options.logger ?? console;
  const embedded = options.embedded
    ?? (config.database.mode === DB_MODE_EMBEDDED ? createEmbeddedDatabase(config, logger) : null);

  if (embedded !== null) {
    await embedded.initialise();
    await embedded.start();
  }

  try {
    await ensureDatabase(config, logger);
    const pool = createPool(config, logger);
    await waitForPool(pool, logger);
    const executed = await runMigrations(pool, config, logger);
    const schema = await readSchemaVersion(pool, config.database.schemaTable);
    logger.info?.('数据库就绪', {
      mode: config.database.mode,
      database: config.database.name,
      schemaVersion: schema.version,
      applied: executed.length
    });
    return {
      mode: config.database.mode,
      pool,
      embedded,
      schema,
      async close() {
        await closePool(pool);
        if (embedded !== null) await embedded.stop();
      }
    };
  } catch (error) {
    if (embedded !== null) await embedded.stop().catch(() => {});
    throw error;
  }
}
