/**
 * 站内信领域逻辑
 * Copyright (c) 2026 JularDepick
 *
 * docs/api/servers.md 只证实 HttpMail 端点存在, 字段语义未能证实;
 * 此处字段为本项目自定义, 不冒充线上契约.
 */
import { invalidArgument, notFound, ERROR_CODES } from './errors.js';
import { readBoolean, readInt, readString, requireObject } from './validate.js';

export function createMailService(options) {
  const store = options.store;
  const now = options.now ?? (() => new Date());

  function timestamp() {
    return Math.floor(now().getTime() / 1000);
  }

  function readMailId(body) {
    return readInt(body, 'MailID', { required: true, min: 1 });
  }

  return {
    /**
     * 发送站内信
     * @param {object} input { Uin, Title, Content, Sender }
     * @returns {Promise<{ MailID: number }>} 新邮件编号
     */
    async send(input) {
      const body = requireObject(input);
      const uin = readInt(body, 'Uin', { required: true, min: 0 });
      const title = readString(body, 'Title', { required: true, minLength: 1, maxLength: 100 });
      const content = readString(body, 'Content', { required: true, minLength: 1, maxLength: 4000 });
      const sender = readString(body, 'Sender', { maxLength: 50 }) ?? '';
      const row = await store.insert({
        MailID: await store.allocateMailId(),
        Uin: uin,
        Title: title,
        Content: content,
        Sender: sender,
        SendTime: timestamp(),
        ReadFlag: false
      });
      return { MailID: row.MailID };
    },

    /**
     * 拉取站内信列表
     * @param {object} input { Uin, IncludeRead }
     * @returns {Promise<{ Mails: object[] }>} 邮件列表
     */
    async list(input) {
      const body = requireObject(input);
      const uin = readInt(body, 'Uin', { required: true, min: 0 });
      const includeRead = readBoolean(body, 'IncludeRead', { fallback: false });
      return { Mails: await store.listByUin(uin, includeRead) };
    },

    /**
     * 标记已读
     * @param {object} input { Uin, MailID }
     * @returns {Promise<{ MailID: number, ReadFlag: boolean }>} 标记结果
     */
    async read(input) {
      const body = requireObject(input);
      const uin = readInt(body, 'Uin', { required: true, min: 0 });
      const mailId = readMailId(body);
      const row = await store.findByMailId(mailId);
      if (row === null || row.Uin !== uin) throw notFound(ERROR_CODES.MAIL_NOT_FOUND, `邮件 ${mailId} 不存在`);
      const updated = await store.markRead(mailId);
      if (updated === null) throw invalidArgument(`邮件 ${mailId} 标记失败`);
      return { MailID: updated.MailID, ReadFlag: updated.ReadFlag };
    }
  };
}
