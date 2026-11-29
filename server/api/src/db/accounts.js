/**
 * PostgreSQL 账号仓储
 * Copyright (c) 2026 JularDepick
 *
 * 库侧下表命名, 仓储对外沿用 API 的 PascalCase 字段名.
 */
const ACCOUNT_FIELDS = 'uin, account_name, passwd_hash, salt, uin_flag, account_create_time, last_login_time, silence_end_time';

const UPDATABLE = Object.freeze([
  ['AccountName', 'account_name'],
  ['PasswdHash', 'passwd_hash'],
  ['Salt', 'salt'],
  ['UinFlag', 'uin_flag'],
  ['AccountCreateTime', 'account_create_time'],
  ['LastLoginTime', 'last_login_time'],
  ['SilenceEndTime', 'silence_end_time']
]);

function toAccount(row) {
  if (!row) return null;
  return {
    Uin: Number(row.uin),
    AccountName: row.account_name,
    PasswdHash: row.passwd_hash,
    Salt: row.salt,
    UinFlag: Number(row.uin_flag),
    AccountCreateTime: Number(row.account_create_time),
    LastLoginTime: Number(row.last_login_time),
    SilenceEndTime: Number(row.silence_end_time)
  };
}

function toTicket(row) {
  if (!row) return null;
  return {
    Sig: row.sig,
    Uin: Number(row.uin),
    SigLen: Number(row.sig_len),
    IssuedAt: Number(row.issued_at),
    ExpiresAt: Number(row.expires_at)
  };
}

/**
 * 创建账号仓储
 * @param {object} pool pg 连接池
 * @returns {object} 仓储
 */
export function createAccountRepository(pool) {
  const repository = {
    async count() {
      const result = await pool.query('SELECT COUNT(*)::int AS total FROM accounts');
      return Number(result.rows[0].total);
    },
    async allocateUin() {
      const result = await pool.query(
        `SELECT GREATEST(nextval('account_uin_seq'), COALESCE((SELECT MAX(uin) + 1 FROM accounts), 1000))::int AS uin`
      );
      return Number(result.rows[0].uin);
    },
    async create(row) {
      const result = await pool.query(
        `INSERT INTO accounts (uin, account_name, passwd_hash, salt, uin_flag, account_create_time, last_login_time, silence_end_time)
         VALUES ($1, $2, $3, $4, $5, $6, $7, $8)
         RETURNING ${ACCOUNT_FIELDS}`,
        [
          row.Uin,
          row.AccountName,
          row.PasswdHash,
          row.Salt,
          row.UinFlag ?? 0,
          row.AccountCreateTime ?? 0,
          row.LastLoginTime ?? 0,
          row.SilenceEndTime ?? 0
        ]
      );
      return toAccount(result.rows[0]);
    },
    async findByUin(uin) {
      const result = await pool.query(`SELECT ${ACCOUNT_FIELDS} FROM accounts WHERE uin = $1`, [uin]);
      return toAccount(result.rows[0]);
    },
    async findByName(accountName) {
      const result = await pool.query(`SELECT ${ACCOUNT_FIELDS} FROM accounts WHERE account_name = $1`, [accountName]);
      return toAccount(result.rows[0]);
    },
    async update(uin, patch) {
      const assignments = [];
      const values = [uin];
      for (const [key, column] of UPDATABLE) {
        if (patch[key] === undefined) continue;
        values.push(patch[key]);
        assignments.push(`${column} = $${values.length}`);
      }
      if (assignments.length === 0) return repository.findByUin(uin);
      const result = await pool.query(
        `UPDATE accounts SET ${assignments.join(', ')} WHERE uin = $1 RETURNING ${ACCOUNT_FIELDS}`,
        values
      );
      return toAccount(result.rows[0]);
    },
    async issueTicket(record) {
      await pool.query(
        `INSERT INTO tickets (sig, uin, sig_len, issued_at, expires_at)
         VALUES ($1, $2, $3, $4, $5)
         ON CONFLICT (sig) DO UPDATE SET uin = EXCLUDED.uin, sig_len = EXCLUDED.sig_len,
           issued_at = EXCLUDED.issued_at, expires_at = EXCLUDED.expires_at`,
        [record.Sig, record.Uin, record.SigLen, record.IssuedAt, record.ExpiresAt]
      );
      return record;
    },
    async findTicket(sig) {
      const result = await pool.query(
        'SELECT sig, uin, sig_len, issued_at, expires_at FROM tickets WHERE sig = $1',
        [sig]
      );
      return toTicket(result.rows[0]);
    },
    async revokeTicket(sig) {
      const result = await pool.query('DELETE FROM tickets WHERE sig = $1', [sig]);
      return result.rowCount > 0;
    },
    async revokeTicketsOfUin(uin) {
      const result = await pool.query('DELETE FROM tickets WHERE uin = $1', [uin]);
      return result.rowCount;
    },
    async pruneTickets(nowSeconds) {
      const result = await pool.query('DELETE FROM tickets WHERE expires_at <= $1', [nowSeconds]);
      return result.rowCount;
    }
  };
  return repository;
}
