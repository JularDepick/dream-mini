/**
 * 存储装配
 * Copyright (c) 2026 JularDepick
 *
 * 传入连接池时使用 PostgreSQL 仓储, 否则回落到内存仓储; 两者接口一致,
 * 领域层只依赖接口, 不感知实现.
 */
import { createAccountRepository as createMemoryAccountRepository } from './accounts.js';
import { createRoomRepository as createMemoryRoomRepository } from './rooms.js';
import { createMailRepository as createMemoryMailRepository } from './mail.js';
import { createMapRepository as createMemoryMapRepository } from './maps.js';
import { createAccountRepository as createPgAccountRepository } from '../db/accounts.js';
import { createRoomRepository as createPgRoomRepository } from '../db/rooms.js';
import { createMailRepository as createPgMailRepository } from '../db/mail.js';
import { createMapRepository as createPgMapRepository } from '../db/maps.js';

/**
 * 创建存储集合
 * @param {object} options { uinStart, pool }
 * @returns {object} 四个仓储与 counters
 */
export function createStores(options = {}) {
  const { pool } = options;
  const stores = pool
    ? {
        accounts: createPgAccountRepository(pool),
        rooms: createPgRoomRepository(pool),
        mails: createPgMailRepository(pool),
        maps: createPgMapRepository(pool)
      }
    : {
        accounts: createMemoryAccountRepository({ uinStart: options.uinStart }),
        rooms: createMemoryRoomRepository(),
        mails: createMemoryMailRepository(),
        maps: createMemoryMapRepository()
      };

  stores.backend = pool ? 'postgres' : 'memory';

  stores.counters = async () => ({
    accounts: await stores.accounts.count(),
    rooms: await stores.rooms.count(),
    mails: await stores.mails.count(),
    mapChunks: await stores.maps.count()
  });

  return stores;
}
