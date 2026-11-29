/**
 * 账号领域逻辑
 * Copyright (c) 2026 JularDepick
 *
 * 依据 docs/api/design.md 第 3 节的认证分支: AuthJC{Uin, SigLen, Sig} 与 AuthInfo{AccountName, AccountPasswd}.
 * 签名票据的生成算法文档未能证实, 此处用随机字节加有效期表达不透明票据.
 * 仓储接口为异步, 内存实现与 PostgreSQL 实现可互换.
 */
import { randomBytes as nodeRandomBytes, scryptSync, timingSafeEqual } from 'node:crypto';
import { ACCOUNT_LOGIN_PASSWD_LEN } from '../config.js';
import { AUTH_TYPE } from '../protocol/constants.js';
import { DomainError, ERROR_CODES, invalidArgument, notFound } from './errors.js';
import { readInt, readString, requireObject } from './validate.js';

const SALT_BYTES = 16;
const HASH_BYTES = 32;
const TICKET_BYTES = 48;

function hashPasswd(passwd, salt) {
  return scryptSync(passwd, salt, HASH_BYTES).toString('hex');
}

function equalHash(left, right) {
  const a = Buffer.from(left, 'hex');
  const b = Buffer.from(right, 'hex');
  if (a.length !== b.length || a.length === 0) return false;
  return timingSafeEqual(a, b);
}

export function createAccountService(options) {
  const store = options.store;
  const config = options.account;
  const now = options.now ?? (() => new Date());
  const randomBytes = options.randomBytes ?? nodeRandomBytes;

  function timestamp() {
    return Math.floor(now().getTime() / 1000);
  }

  function publicProfile(row) {
    return {
      Uin: row.Uin,
      AccountName: row.AccountName,
      UinFlag: row.UinFlag,
      AccountCreateTime: row.AccountCreateTime,
      LastLoginTime: row.LastLoginTime,
      SilenceEndTime: row.SilenceEndTime
    };
  }

  /**
   * 校验口令, 失败时抛出与 Rest 路由一致的领域错误
   * @param {object} row 账号行
   * @param {string} passwd 明文口令
   */
  function assertPasswd(row, passwd) {
    if (!equalHash(hashPasswd(passwd, row.Salt), row.PasswdHash)) {
      throw new DomainError(ERROR_CODES.PASSWORD_MISMATCH, '账号口令不匹配', 401);
    }
  }

  /**
   * 登录收尾: 禁言检查, 票据清理, 登录时间更新与票据签发
   * @param {object} row 已通过口令校验的账号行
   * @returns {Promise<object>} AuthJC 形态的票据载荷
   */
  async function completeLogin(row) {
    if (row.SilenceEndTime > timestamp()) {
      throw new DomainError(ERROR_CODES.ACCOUNT_BANNED, '账号处于禁言期, 暂不允许登录', 403);
    }
    await store.pruneTickets(timestamp());
    const updated = await store.update(row.Uin, { LastLoginTime: timestamp() });
    const ticket = await issueTicket(row.Uin);
    return {
      Uin: updated.Uin,
      AuthType: AUTH_TYPE.JC,
      Sig: ticket.Sig,
      SigLen: ticket.SigLen,
      UinFlag: updated.UinFlag,
      AccSilenceEnd: updated.SilenceEndTime
    };
  }

  async function issueTicket(uin) {
    const sigBytes = randomBytes(TICKET_BYTES);
    const record = {
      Sig: sigBytes.toString('base64'),
      Uin: uin,
      SigLen: sigBytes.length,
      IssuedAt: timestamp(),
      ExpiresAt: timestamp() + config.ticketTtlSeconds
    };
    await store.issueTicket(record);
    return record;
  }

  return {
    /**
     * 注册账号
     * @param {object} input { AccountName, AccountPasswd }
     * @returns {Promise<{ Uin: number }>} 新账号的 Uin
     */
    async register(input) {
      const body = requireObject(input);
      const accountName = readString(body, 'AccountName', {
        required: true,
        minLength: 1,
        maxLength: config.nameMaxLength
      });
      const accountPasswd = readString(body, 'AccountPasswd', {
        required: true,
        minLength: 1,
        maxLength: ACCOUNT_LOGIN_PASSWD_LEN,
        trim: false
      });
      if ((await store.findByName(accountName)) !== null) {
        throw new DomainError(ERROR_CODES.ACCOUNT_EXISTS, `账号 ${accountName} 已存在`, 409);
      }
      const salt = randomBytes(SALT_BYTES).toString('hex');
      const row = await store.create({
        Uin: await store.allocateUin(),
        AccountName: accountName,
        PasswdHash: hashPasswd(accountPasswd, salt),
        Salt: salt,
        UinFlag: 0,
        AccountCreateTime: timestamp(),
        LastLoginTime: 0,
        SilenceEndTime: 0
      });
      return { Uin: row.Uin };
    },

    /**
     * 账号口令登录, 成功后签发一次性票据
     * @param {object} input { AccountName, AccountPasswd }
     * @returns {Promise<object>} AuthJC 形态的票据载荷
     */
    async login(input) {
      const body = requireObject(input);
      const accountName = readString(body, 'AccountName', { required: true, maxLength: config.nameMaxLength });
      const accountPasswd = readString(body, 'AccountPasswd', {
        required: true,
        maxLength: ACCOUNT_LOGIN_PASSWD_LEN,
        trim: false
      });
      const row = await store.findByName(accountName);
      if (row === null) throw new DomainError(ERROR_CODES.ACCOUNT_NOT_FOUND, '账号不存在', 404);
      assertPasswd(row, accountPasswd);
      return completeLogin(row);
    },

    /**
     * 按迷你号与口令登录, 供客户端 conn 长连接的 login.auth 使用
     * 与 login 共用同一套口令校验与票据签发, 不复制业务规则
     * @param {object} input { Uin, Passwd }
     * @returns {Promise<object>} AuthJC 形态的票据载荷
     */
    async loginByUin(input) {
      const body = requireObject(input);
      const uin = readInt(body, 'Uin', { required: true, min: 0 });
      const passwd = readString(body, 'Passwd', {
        required: true,
        maxLength: ACCOUNT_LOGIN_PASSWD_LEN,
        trim: false
      });
      const row = await store.findByUin(uin);
      if (row === null) throw new DomainError(ERROR_CODES.ACCOUNT_NOT_FOUND, `账号 ${uin} 不存在`, 404);
      assertPasswd(row, passwd);
      return completeLogin(row);
    },

    /**
     * 校验票据
     * @param {object} input { Uin, Sig }
     * @returns {Promise<{ Valid: boolean, AuthType: number }>} 校验结果
     */
    async verify(input) {
      const body = requireObject(input);
      const uin = readInt(body, 'Uin', { required: true, min: 0 });
      const sig = readString(body, 'Sig', { required: true, minLength: 1 });
      const ticket = await store.findTicket(sig);
      const valid = ticket !== null && ticket.Uin === uin && ticket.ExpiresAt > timestamp();
      return { Valid: valid, AuthType: AUTH_TYPE.JC };
    },

    /**
     * 查询账号公开信息
     * @param {object} input { Uin }
     * @returns {Promise<object>} 账号公开字段
     */
    async profile(input) {
      const body = requireObject(input);
      const uin = readInt(body, 'Uin', { required: true, min: 0 });
      const row = await store.findByUin(uin);
      if (row === null) throw notFound(ERROR_CODES.ACCOUNT_NOT_FOUND, `账号 ${uin} 不存在`);
      return publicProfile(row);
    },

    /**
     * 注销票据
     * @param {object} input { Sig }
     * @returns {Promise<{ Revoked: boolean }>} 是否成功删除
     */
    async logout(input) {
      const body = requireObject(input);
      const sig = readString(body, 'Sig', { required: true, minLength: 1 });
      return { Revoked: await store.revokeTicket(sig) };
    },

    /**
     * 供会话层校验 AUTH 帧使用
     * @param {{ uin: number, sig: Buffer }} auth 认证载荷
     * @returns {Promise<boolean>} 票据是否有效
     */
    async verifyTicketBytes({ uin, sig }) {
      if (!Number.isInteger(uin) || !Buffer.isBuffer(sig)) return false;
      const text = sig.toString('base64');
      const ticket = await store.findTicket(text);
      return ticket !== null && ticket.Uin === uin && ticket.ExpiresAt > timestamp();
    }
  };
}
