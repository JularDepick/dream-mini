/**
 * 应用装配测试
 * Copyright (c) 2026 JularDepick
 *
 * 用替身工厂代替 fastify, 验证路由表与统一错误响应的装配结果,
 * 不引入任何测试框架与第三方依赖, 也不连接数据库.
 */
import test from 'node:test';
import assert from 'node:assert/strict';
import { buildApp } from '../app.js';
import { createFixedClock, createCounterRandom, createTestConfig } from './helpers.js';

function createFakeFastify() {
  const routes = [];
  const hooks = [];
  const app = {
    routes,
    hooks,
    get(path, handler) {
      routes.push({ method: 'GET', path, handler });
    },
    post(path, handler) {
      routes.push({ method: 'POST', path, handler });
    },
    setNotFoundHandler(handler) {
      app.notFoundHandler = handler;
    },
    setErrorHandler(handler) {
      app.errorHandler = handler;
    },
    addHook(name, handler) {
      hooks.push({ name, handler });
    },
    decorate(name, value) {
      app[name] = value;
    }
  };
  return app;
}

function createReply() {
  return {
    statusCode: 200,
    code(status) {
      this.statusCode = status;
      return this;
    }
  };
}

function routeKey(route) {
  return `${route.method} ${route.path}`;
}

async function setup() {
  const config = createTestConfig({});
  const now = createFixedClock();
  /* 替身工厂没有 server 与真实路由表, 这里只验证 REST 装配, 客户端通道路由由 channels 用例覆盖 */
  const app = await buildApp(config, {
    fastify: createFakeFastify,
    deps: { now, randomBytes: createCounterRandom(), startedAtMs: now().getTime() },
    logger: false,
    channels: false
  });
  return { app, config };
}

test('注册全部业务路由到统一前缀下', async () => {
  const { app } = await setup();
  const keys = app.routes.map(routeKey).sort();
  const expected = [
    'GET /api/v1/account/profile',
    'GET /api/v1/health',
    'GET /api/v1/mail/list',
    'GET /api/v1/map/chunk',
    'GET /api/v1/map/summary',
    'GET /api/v1/version',
    'POST /api/v1/account/login',
    'POST /api/v1/account/logout',
    'POST /api/v1/account/register',
    'POST /api/v1/account/verify',
    'POST /api/v1/check-string',
    'POST /api/v1/mail/read',
    'POST /api/v1/mail/send',
    'POST /api/v1/map/chunk',
    'POST /api/v1/room/create',
    'POST /api/v1/room/delete',
    'POST /api/v1/room/heartbeat',
    'POST /api/v1/room/join',
    'POST /api/v1/room/list',
    'POST /api/v1/room/login',
    'POST /api/v1/room/register',
    'POST /api/v1/room/unregister',
    'POST /api/v1/room/update'
  ].sort();
  assert.deepEqual(keys, expected);
  assert.equal(app.bundle !== undefined, true);
});

test('健康检查路由经适配层返回 200 与 JSON 体', async () => {
  const { app } = await setup();
  const route = app.routes.find((item) => routeKey(item) === 'GET /api/v1/health');
  const reply = createReply();
  const body = await route.handler({ query: {}, method: 'GET', url: '/api/v1/health' }, reply);
  assert.equal(reply.statusCode, 200);
  assert.equal(body.Status, 'ok');
  assert.equal(body.Service, 'dream-mini-api-server');
  assert.equal(body.Storage, 'memory');
});

test('领域错误经统一错误处理器映射为对应状态码', async () => {
  const { app } = await setup();
  const route = app.routes.find((item) => routeKey(item) === 'POST /api/v1/room/join');
  let caught = null;
  try {
    await route.handler({ body: { Uin: 1 }, method: 'POST', url: '/api/v1/room/join' }, createReply());
  } catch (error) {
    caught = error;
  }
  assert.notEqual(caught, null);
  assert.equal(caught.code, 'INVALID_ARGUMENT');

  const reply = createReply();
  const mapped = app.errorHandler(caught, { method: 'POST', url: '/api/v1/room/join', log: { error() {} } }, reply);
  assert.equal(reply.statusCode, 400);
  assert.deepEqual(mapped, { error: { code: 'INVALID_ARGUMENT', message: caught.message } });
});

test('未实现接口返回 NOT_FOUND', async () => {
  const { app } = await setup();
  const reply = createReply();
  const body = app.notFoundHandler({ method: 'GET', url: '/api/v1/nope' }, reply);
  assert.equal(reply.statusCode, 404);
  assert.equal(body.error.code, 'NOT_FOUND');
});
