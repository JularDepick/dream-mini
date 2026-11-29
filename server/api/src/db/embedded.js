/**
 * 嵌入式 PostgreSQL 实例
 * Copyright (c) 2026 JularDepick
 *
 * 只在 DB_MODE=embedded 时启用; 数据目录取 PGDATA_DIR, 默认 var/pgdata.
 * 该模块只负责实例生命周期, 建库与迁移由 db/database.js 负责.
 *
 * 为什么不用 pg_ctl 或 embedded-postgres 自带的 start:
 * 两者在 Windows 下都依赖等待子进程的就绪行或句柄, 在本项目实测会一直挂住.
 * 因此这里直接拉起 postgres 二进制, 用端口探测判定就绪; 停止优先走 pg_ctl 优雅停,
 * 失败才强杀子进程, 并在停完后清理可能残留的 postmaster.pid.
 */
import { spawn } from 'node:child_process';
import { createWriteStream, existsSync } from 'node:fs';
import { mkdir, readFile, unlink } from 'node:fs/promises';
import net from 'node:net';
import path from 'node:path';
import EmbeddedPostgres from 'embedded-postgres';
import {
  DB_LOG_FILE_NAME,
  DB_PID_FILE_NAME,
  DB_PLATFORM_PACKAGE_NAMES,
  DB_READY_RETRY_MS,
  DB_START_TIMEOUT_MS,
  DB_STOP_TIMEOUT_SECONDS
} from '../config.js';

const PG_VERSION_FILE = 'PG_VERSION';
const PG_CTL_STOP_ARGS = ['-m', 'fast', '-w', '-t', String(DB_STOP_TIMEOUT_SECONDS), 'stop'];

/**
 * 判断数据目录是否已经初始化过
 * @param {string} dataDir 数据目录
 * @returns {boolean} 是否已有 PG_VERSION
 */
export function isInitialised(dataDir) {
  return existsSync(path.join(dataDir, PG_VERSION_FILE));
}

/**
 * 按平台与架构载入二进制包
 * @returns {Promise<{ pg_ctl?: string, postgres?: string, initdb?: string } | null>} 二进制路径
 */
export async function loadPlatformBinaries() {
  const platform = DB_PLATFORM_PACKAGE_NAMES[process.platform] ?? process.platform;
  const key = `${platform}-${process.arch}`;
  try {
    return await import(`@embedded-postgres/${key}`);
  } catch {
    return null;
  }
}

/**
 * 探测端口是否已可连接
 * @param {object} options host, port, timeoutMs, intervalMs
 * @returns {Promise<void>} 就绪时返回, 超时抛错
 */
export async function waitForPort(options) {
  const deadline = Date.now() + options.timeoutMs;
  const interval = options.intervalMs ?? DB_READY_RETRY_MS;
  for (;;) {
    const connected = await new Promise((resolve) => {
      const socket = net.connect({ host: options.host, port: options.port });
      socket.setTimeout(1000);
      socket.once('connect', () => {
        socket.destroy();
        resolve(true);
      });
      socket.once('timeout', () => {
        socket.destroy();
        resolve(false);
      });
      socket.once('error', () => {
        socket.destroy();
        resolve(false);
      });
    });
    if (connected) return;
    if (Date.now() > deadline) {
      throw new Error(`嵌入式 PostgreSQL 未在 ${options.timeoutMs} 毫秒内就绪 ${options.host}:${options.port}`);
    }
    await new Promise((resolve) => setTimeout(resolve, interval));
  }
}

/**
 * 直接拉起 postgres 二进制并等待端口就绪
 * @param {object} options dataDir, host, port, logFile, timeoutMs
 * @returns {Promise<import('node:child_process').ChildProcess>} 子进程句柄
 */
export async function startWithPostgresBinary(options) {
  const binaries = await loadPlatformBinaries();
  if (!binaries || typeof binaries.postgres !== 'string') throw new Error('未找到 postgres 二进制');
  const log = createWriteStream(options.logFile, { flags: 'a' });
  const child = spawn(
    binaries.postgres,
    ['-D', options.dataDir, '-p', String(options.port), '-h', options.host],
    { stdio: ['ignore', 'pipe', 'pipe'], windowsHide: true }
  );
  child.stdout?.pipe(log);
  child.stderr?.pipe(log);
  child.on('error', () => {});
  await waitForPort({ host: options.host, port: options.port, timeoutMs: options.timeoutMs ?? DB_START_TIMEOUT_MS });
  return child;
}

/**
 * 用 pg_ctl 优雅停止实例
 * @param {string} dataDir 数据目录
 * @returns {Promise<void>} 停止完成
 */
export async function stopWithPgCtl(dataDir) {
  const binaries = await loadPlatformBinaries();
  if (!binaries || typeof binaries.pg_ctl !== 'string') throw new Error('未找到 pg_ctl 二进制');
  await new Promise((resolve, reject) => {
    const child = spawn(binaries.pg_ctl, ['-D', dataDir, ...PG_CTL_STOP_ARGS], {
      stdio: ['ignore', 'pipe', 'pipe'],
      windowsHide: true
    });
    let stderr = '';
    child.stderr?.on('data', (chunk) => {
      stderr += String(chunk);
    });
    child.on('error', reject);
    child.on('exit', (code) => {
      if (code === 0) resolve();
      else reject(new Error(`pg_ctl 停止失败, 退出码 ${code}: ${stderr.trim()}`));
    });
  });
}

/**
 * 用 pg_ctl status 判断实例是否在运行
 * @param {string} dataDir 数据目录
 * @returns {Promise<boolean>} 是否运行中; 拿不到 pg_ctl 时按进程号判断
 */
export async function isRunning(dataDir) {
  const pidPath = path.join(dataDir, DB_PID_FILE_NAME);
  if (!existsSync(pidPath)) return false;
  const binaries = await loadPlatformBinaries();
  if (binaries && typeof binaries.pg_ctl === 'string') {
    const code = await new Promise((resolve) => {
      const child = spawn(binaries.pg_ctl, ['-D', dataDir, 'status'], { stdio: 'ignore', windowsHide: true });
      child.on('error', () => resolve(1));
      child.on('exit', (exitCode) => resolve(exitCode ?? 1));
    });
    return code === 0;
  }
  try {
    const text = await readFile(pidPath, 'utf8');
    const pid = Number.parseInt(text.split('\n')[0], 10);
    if (!Number.isInteger(pid) || pid <= 0) return false;
    process.kill(pid, 0);
    return true;
  } catch {
    return false;
  }
}

/**
 * 清理上次异常退出遗留的 postmaster.pid
 * @param {string} dataDir 数据目录
 * @param {object} logger 日志器
 * @returns {Promise<boolean>} 是否清理了文件
 */
export async function clearStalePidFile(dataDir, logger = console) {
  const pidPath = path.join(dataDir, DB_PID_FILE_NAME);
  if (!existsSync(pidPath)) return false;
  if (await isRunning(dataDir)) return false;
  await unlink(pidPath).catch(() => {});
  logger.warn?.('清理陈旧的 postmaster.pid', { path: pidPath });
  return true;
}

/**
 * 创建嵌入式实例封装
 * @param {object} config 全局配置
 * @param {object} logger 日志器, 需要 info 与 warn
 * @param {object} deps 可注入依赖: createInstance, gracefulStop, spawnInstance, 便于单元测试
 * @returns {{ initialise: Function, start: Function, stop: Function, isStarted: Function }} 实例封装
 */
export function createEmbeddedDatabase(config, logger = console, deps = {}) {
  const database = config.database;
  const createInstance = deps.createInstance ?? ((options) => new EmbeddedPostgres(options));
  const gracefulStop = deps.gracefulStop ?? stopWithPgCtl;
  const spawnInstance = deps.spawnInstance ?? startWithPostgresBinary;

  const instance = createInstance({
    databaseDir: database.pgdataDir,
    user: database.user,
    password: database.password,
    port: database.port,
    persistent: true,
    autoRehydrateSymlinks: true,
    onLog: () => {},
    onError: (error) => logger.warn?.('嵌入式 PostgreSQL 输出错误', { message: String(error) })
  });

  let started = false;
  let child = null;

  return {
    isStarted() {
      return started;
    },
    async initialise() {
      await mkdir(database.pgdataDir, { recursive: true });
      await clearStalePidFile(database.pgdataDir, logger);
      if (isInitialised(database.pgdataDir)) {
        logger.info?.('复用已初始化的数据目录', { dir: database.pgdataDir });
        return;
      }
      logger.info?.('初始化嵌入式 PostgreSQL 数据目录', { dir: database.pgdataDir });
      await instance.initialise();
    },
    async start() {
      logger.info?.('启动嵌入式 PostgreSQL', { host: database.host, port: database.port });
      child = await spawnInstance({
        dataDir: database.pgdataDir,
        host: database.host,
        port: database.port,
        logFile: path.join(path.dirname(database.pgdataDir), DB_LOG_FILE_NAME),
        timeoutMs: DB_START_TIMEOUT_MS
      });
      started = true;
      logger.info?.('嵌入式 PostgreSQL 已就绪', { port: database.port });
    },
    async stop() {
      if (!started) return;
      try {
        await gracefulStop(database.pgdataDir);
        logger.info?.('嵌入式 PostgreSQL 已优雅停止');
        instance.process = undefined;
        child = null;
        started = false;
        return;
      } catch (error) {
        logger.warn?.('pg_ctl 停止失败, 回退到强杀子进程', { message: error.message });
      }
      if (child !== null) {
        child.kill();
        child = null;
      }
      await clearStalePidFile(database.pgdataDir, logger);
      started = false;
    }
  };
}
