/**
 * 路由装配
 * Copyright (c) 2026 JularDepick
 *
 * 每个业务域一个文件, 本文件只做集中注册, 统一前缀由配置提供.
 */
import { createHealthHandlers, registerHealthRoutes } from './health.js';
import { createVersionHandlers, registerVersionRoutes } from './version.js';
import { createAccountHandlers, registerAccountRoutes } from './account.js';
import { createRoomHandlers, registerRoomRoutes } from './room.js';
import { createMailHandlers, registerMailRoutes } from './mail.js';
import { createCheckStringHandlers, registerCheckStringRoutes } from './checkString.js';
import { createMapHandlers, registerMapRoutes } from './map.js';

export function createHandlers(context) {
  return {
    health: createHealthHandlers(context),
    version: createVersionHandlers(context),
    account: createAccountHandlers(context),
    room: createRoomHandlers(context),
    mail: createMailHandlers(context),
    map: createMapHandlers(context),
    checkString: createCheckStringHandlers(context)
  };
}

export function registerApiRoutes(app, handlers, prefix) {
  registerHealthRoutes(app, handlers.health, prefix);
  registerVersionRoutes(app, handlers.version, prefix);
  registerAccountRoutes(app, handlers.account, prefix);
  registerRoomRoutes(app, handlers.room, prefix);
  registerMailRoutes(app, handlers.mail, prefix);
  registerMapRoutes(app, handlers.map, prefix);
  registerCheckStringRoutes(app, handlers.checkString, prefix);
}
