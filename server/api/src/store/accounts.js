/**
 * 账号内存仓储
 * Copyright (c) 2026 JularDepick
 *
 * 与 PostgreSQL 仓储同接口, 供单元测试与 DB_MODE 之外的降级场景使用.
 * 方法返回普通值, 领域层统一 await, 两种实现可互换.
 */
import { MemoryTable } from './memory.js';

export function createAccountRepository(options = {}) {
  const uinStart = options.uinStart ?? 1000;
  const accounts = new MemoryTable('Uin');
  const tickets = new MemoryTable('Sig');
  const nameIndex = new Map();
  let lastUin = uinStart - 1;

  function reindex() {
    nameIndex.clear();
    for (const row of accounts.all()) nameIndex.set(row.AccountName, row.Uin);
  }

  function allocateUin() {
    do {
      lastUin += 1;
    } while (accounts.has(lastUin));
    return lastUin;
  }

  reindex();

  return {
    async count() {
      return accounts.size;
    },
    async allocateUin() {
      return allocateUin();
    },
    async create(row) {
      accounts.set(row.Uin, row);
      nameIndex.set(row.AccountName, row.Uin);
      return row;
    },
    async findByUin(uin) {
      return accounts.get(uin);
    },
    async findByName(accountName) {
      const uin = nameIndex.get(accountName);
      return uin === undefined ? null : accounts.get(uin);
    },
    async update(uin, patch) {
      const row = accounts.get(uin);
      if (row === null) return null;
      const updated = { ...row, ...patch };
      accounts.set(uin, updated);
      if (patch.AccountName !== undefined && patch.AccountName !== row.AccountName) {
        nameIndex.delete(row.AccountName);
        nameIndex.set(updated.AccountName, uin);
      }
      return updated;
    },
    async issueTicket(record) {
      tickets.set(record.Sig, record);
      return record;
    },
    async findTicket(sig) {
      return tickets.get(sig);
    },
    async revokeTicket(sig) {
      return tickets.delete(sig);
    },
    async revokeTicketsOfUin(uin) {
      let removed = 0;
      for (const row of tickets.all()) {
        if (row.Uin === uin) {
          tickets.delete(row.Sig);
          removed += 1;
        }
      }
      return removed;
    },
    async pruneTickets(nowSeconds) {
      let removed = 0;
      for (const row of tickets.all()) {
        if (row.ExpiresAt <= nowSeconds) {
          tickets.delete(row.Sig);
          removed += 1;
        }
      }
      return removed;
    }
  };
}
