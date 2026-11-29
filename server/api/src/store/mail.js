/**
 * 站内信内存仓储
 * Copyright (c) 2026 JularDepick
 */
import { MemoryTable } from './memory.js';

export function createMailRepository() {
  const mails = new MemoryTable('MailID');
  let lastMailId = 0;

  return {
    async count() {
      return mails.size;
    },
    async allocateMailId() {
      lastMailId += 1;
      return lastMailId;
    },
    async insert(row) {
      mails.set(row.MailID, row);
      return row;
    },
    async findByMailId(mailId) {
      return mails.get(mailId);
    },
    async listByUin(uin, includeRead) {
      return mails
        .filter((row) => row.Uin === uin && (includeRead === true || row.ReadFlag !== true))
        .sort((left, right) => left.MailID - right.MailID);
    },
    async markRead(mailId) {
      const row = mails.get(mailId);
      if (row === null) return null;
      const updated = { ...row, ReadFlag: true };
      mails.set(mailId, updated);
      return updated;
    }
  };
}
