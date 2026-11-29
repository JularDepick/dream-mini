/**
 * 运行时生命周期
 * Copyright (c) 2026 JularDepick
 *
 * 把启动与关闭顺序集中在本文件, 便于入口与测试复用:
 * 启动: 数据库 -> 迁移 -> 存储 -> 应用装配 -> HTTP 监听 -> 可选 PDU 监听.
 * 关闭: PDU -> HTTP -> 连接池 -> 嵌入式实例.
 */
import { startDatabase } from './db/database.js';
import { createStores } from './store/index.js';
import { assemble } from './assembly.js';
import { buildApp } from './app.js';
import { createPduServer } from './tcp/pduServer.js';

/**
 * 启动日志适配器, 数据库阶段早于 fastify 日志器
 * @returns {object} 日志器
 */
export function createStartupLogger() {
  return {
    info: (message, detail) => console.log('[db]', message, detail ?? ''),
    warn: (message, detail) => console.warn('[db]', message, detail ?? ''),
    error: (message, detail) => console.error('[db]', message, detail ?? '')
  };
}

/**
 * 启动完整运行时
 * @param {object} config 配置
 * @param {object} options { logger, appOptions }
 * @returns {Promise<object>} 含 app, stores, database 与 close 的句柄
 */
export async function startRuntime(config, options = {}) {
  const logger = options.logger ?? createStartupLogger();
  const database = await startDatabase(config, { logger });
  let app = null;
  let pduServer = null;
  let stores = null;
  try {
    stores = createStores({ uinStart: config.account.uinStart, pool: database.pool });
    const bundle = assemble(config, { stores });
    app = await buildApp(config, { bundle, ...(options.appOptions ?? {}) });
    await app.listen({ host: config.server.host, port: config.server.port });
    app.log.info(
      {
        host: config.server.host,
        port: config.server.port,
        prefix: config.server.apiPrefix,
        mode: config.database.mode,
        storage: stores.backend
      },
      'HTTP 服务已启动'
    );

    if (config.pduTcp.enabled) {
      pduServer = createPduServer({ config, accounts: bundle.services.accounts, logger: app.log });
      await pduServer.listen();
      app.log.info({ host: config.pduTcp.host, port: config.pduTcp.port }, 'PDU 会话层已启动');
    }
  } catch (error) {
    if (app !== null) await app.close().catch(() => {});
    /*
      端口被占用说明多半已经有一个实例在跑, 它可能正用着同一个内嵌实例;
      这时候不能去关数据库, 否则会把在跑的那个实例的库一起停掉.
    */
    if (error && error.code === 'EADDRINUSE') {
      logger.warn?.('端口已被占用, 保留数据库不动', { port: config.server.port });
    } else {
      await database.close().catch(() => {});
    }
    throw error;
  }

  let closed = false;
  return {
    config,
    database,
    stores,
    app,
    pduServer,
    isClosed() {
      return closed;
    },
    /**
     * 按约定顺序关闭: PDU -> HTTP -> 连接池 -> 嵌入式实例
     */
    async close() {
      if (closed) return;
      closed = true;
      if (pduServer !== null) await pduServer.close();
      if (app !== null) await app.close();
      await database.close();
    }
  };
}
