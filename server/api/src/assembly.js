/**
 * 应用装配
 * Copyright (c) 2026 JularDepick
 *
 * 把配置, 存储, 领域服务与路由处理器组合成上下文, 不依赖 HTTP 框架与数据库,
 * 因此路由处理器可以在 node:test 中直接调用; 未注入存储时回落到内存仓储.
 */
import { randomBytes as nodeRandomBytes } from 'node:crypto';
import { createStores } from './store/index.js';
import { createAccountService } from './domain/accounts.js';
import { createRoomService } from './domain/rooms.js';
import { createMailService } from './domain/mail.js';
import { createMapService } from './domain/maps.js';
import { createCheckStringService } from './domain/checkString.js';
import { createHandlers } from './routes/index.js';

/**
 * 装配上下文
 * @param {object} config 由 loadConfig 产出的配置
 * @param {object} deps 依赖注入: now, randomBytes, stores, startedAtMs
 * @returns {{ context: object, stores: object, services: object, handlers: object }} 装配产物
 */
export function assemble(config, deps = {}) {
  const now = deps.now ?? (() => new Date());
  const randomBytes = deps.randomBytes ?? nodeRandomBytes;
  const stores = deps.stores ?? createStores({ uinStart: config.account.uinStart });

  const services = {
    accounts: createAccountService({ store: stores.accounts, account: config.account, now, randomBytes }),
    rooms: createRoomService({ store: stores.rooms, room: config.room, now }),
    mails: createMailService({ store: stores.mails, now }),
    maps: createMapService({ store: stores.maps, now }),
    checkString: createCheckStringService({ checkString: config.checkString })
  };

  const context = {
    config,
    stores,
    services,
    now,
    startedAtMs: deps.startedAtMs ?? now().getTime()
  };

  return { context, stores, services, handlers: createHandlers(context) };
}
