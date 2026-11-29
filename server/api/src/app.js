/**
 * HTTP 应用装配
 * Copyright (c) 2026 JularDepick
 *
 * 负责 Fastify 实例, 路由注册与统一错误响应; 业务逻辑不写在本文件.
 * fastify 按需动态载入, 便于在未安装依赖的环境里用替身工厂测试路由.
 */
import { assemble } from './assembly.js';
import { registerApiRoutes } from './routes/index.js';
import { createChannels } from './channels/index.js';
import { DomainError } from './domain/errors.js';
import { PduFormatError } from './protocol/pdu.js';

async function loadFastify(factory) {
  if (typeof factory === 'function') return factory;
  const module = await import('fastify');
  return module.default ?? module;
}

function errorPayload(code, message) {
  return { error: { code, message } };
}

/**
 * 构建 HTTP 应用
 * @param {object} config 配置
 * @param {object} options 可注入的依赖: bundle, deps, logger, fastify
 * @returns {Promise<object>} 应用实例
 */
export async function buildApp(config, options = {}) {
  const factory = await loadFastify(options.fastify);
  const app = factory({
    logger: options.logger ?? { level: config.server.logLevel },
    bodyLimit: config.server.bodyLimitBytes
  });
  const bundle = options.bundle ?? assemble(config, options.deps ?? {});

  registerApiRoutes(app, bundle.handlers, config.server.apiPrefix);

  /* 客户端登录通道: 与 REST 同一端口, 共用 domain 服务; 测试可用 options.channels = false 关闭 */
  const channelsEnabled = config.channels?.enabled === true && options.channels !== false;
  const channels = channelsEnabled
    ? createChannels(app, { config, bundle, logger: options.logger ?? app.log })
    : null;
  if (channels !== null) app.decorate('channels', channels);

  app.setNotFoundHandler((request, reply) => {
    reply.code(404);
    return errorPayload('NOT_FOUND', `未实现的接口 ${request.method} ${request.url}`);
  });

  app.setErrorHandler((error, request, reply) => {
    if (error instanceof DomainError) {
      reply.code(error.statusCode);
      return errorPayload(error.code, error.message);
    }
    if (error instanceof PduFormatError) {
      reply.code(400);
      return errorPayload(error.code, error.message);
    }
    if (typeof error.statusCode === 'number' && error.statusCode < 500) {
      reply.code(error.statusCode);
      return errorPayload('INVALID_ARGUMENT', error.message);
    }
    request?.log?.error?.(error);
    reply.code(500);
    return errorPayload('INTERNAL_ERROR', '服务端内部错误');
  });

  app.decorate('bundle', bundle);
  return app;
}
