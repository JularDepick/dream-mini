/**
 * 通道会话与票据
 * Copyright (c) 2026 JularDepick
 *
 * 客户端在 conn 长连接认证成功后拿到 sign, 形态为 "<s2>_<s2t>":
 * 见 src/lua/ui/mobile/http.lua 第 230 至 255 行, 客户端按第一个下划线切成 s2 与 s2t,
 * 并要求两段长度都大于 5; HTTP 侧随后用 md5(now .. s2 .. uin) 作为 auth 参数
 * (同文件第 269 至 275 行), 用 s2t 作为请求附带的会话标识, 因此服务端必须按 uin
 * 记住本次登录签发的 s2 与 s2t. 本文件只保存这些会话状态, 不含业务规则.
 */

import { randomBytes as nodeRandomBytes } from 'node:crypto';

export const S2_LENGTH = 16;
export const S2T_LENGTH = 16;
export const MIN_SIGN_PART_LENGTH = 6;

export function createChannelSessions(options = {}) {
  const now = options.now ?? (() => new Date());
  const randomBytes = options.randomBytes ?? nodeRandomBytes;
  const ttlSeconds = options.ttlSeconds ?? 86400;
  const byUin = new Map();
  const byToken = new Map();
  const bySig = new Map();

  function timestamp() {
    return Math.floor(now().getTime() / 1000);
  }

  function randomHex(size) {
    return Buffer.from(randomBytes(size)).toString('hex').slice(0, size * 2);
  }

  function drop(record) {
    if (record === null || record === undefined) return;
    byUin.delete(record.Uin);
    if (record.Token) byToken.delete(record.Token);
    if (record.Sig) bySig.delete(record.Sig);
  }

  function prune() {
    const current = timestamp();
    for (const record of [...byUin.values()]) {
      if (record.ExpiresAt <= current) drop(record);
    }
  }

  return {
    /**
     * 登录成功后登记会话, 同一 uin 的旧会话被顶替
     * @param {{ Uin: number, Token?: string, Sig?: string }} input 账号标识与票据
     * @returns {{ Uin: number, S2: string, S2t: string, Sign: string, Token: string, ExpiresAt: number }} 会话记录
     */
    issue(input) {
      prune();
      const previous = byUin.get(input.Uin);
      drop(previous);
      const record = {
        Uin: input.Uin,
        S2: randomHex(S2_LENGTH),
        S2t: randomHex(S2T_LENGTH),
        Token: input.Token ?? '',
        Sig: input.Sig ?? '',
        ExpiresAt: timestamp() + ttlSeconds
      };
      record.Sign = `${record.S2}_${record.S2t}`;
      byUin.set(record.Uin, record);
      if (record.Token) byToken.set(record.Token, record);
      if (record.Sig) bySig.set(record.Sig, record);
      return record;
    },

    /**
     * 按 uin 取有效会话
     * @param {number} uin 迷你号
     * @returns {object | null} 会话记录
     */
    findByUin(uin) {
      prune();
      const record = byUin.get(uin);
      return record ?? null;
    },

    /**
     * 按 conn 认证上送的口令票据取有效会话
     * @param {string} token 票据
     * @returns {object | null} 会话记录
     */
    findByToken(token) {
      prune();
      const record = byToken.get(token);
      return record ?? null;
    },

    /**
     * 按账号票据取有效会话
     * @param {string} sig 账号票据
     * @returns {object | null} 会话记录
     */
    findBySig(sig) {
      prune();
      const record = bySig.get(sig);
      return record ?? null;
    },

    /**
     * 注销会话
     * @param {number} uin 迷你号
     */
    revoke(uin) {
      drop(byUin.get(uin));
    },

    /**
     * 会话使用的秒级时钟, 供通道层做时间窗校验, 便于测试注入固定时钟
     * @returns {number} 秒级时间戳
     */
    nowSeconds() {
      return timestamp();
    },

    /**
     * 当前会话数量, 供测试与健康检查使用
     * @returns {number} 会话数量
     */
    size() {
      prune();
      return byUin.size;
    }
  };
}
