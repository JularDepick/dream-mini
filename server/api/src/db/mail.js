/**
 * PostgreSQL 站内信仓储
 * Copyright (c) 2026 JularDepick
 */
const MAIL_FIELDS = 'mail_id, uin, title, content, sender, send_time, read_flag';

function toMail(row) {
  if (!row) return null;
  return {
    MailID: Number(row.mail_id),
    Uin: Number(row.uin),
    Title: row.title,
    Content: row.content,
    Sender: row.sender,
    SendTime: Number(row.send_time),
    ReadFlag: row.read_flag === true
  };
}

/**
 * 创建站内信仓储
 * @param {object} pool pg 连接池
 * @returns {object} 仓储
 */
export function createMailRepository(pool) {
  return {
    async count() {
      const result = await pool.query('SELECT COUNT(*)::int AS total FROM mails');
      return Number(result.rows[0].total);
    },
    async allocateMailId() {
      const result = await pool.query(`SELECT nextval('mail_id_seq')::bigint AS id`);
      return Number(result.rows[0].id);
    },
    async insert(row) {
      const result = await pool.query(
        `INSERT INTO mails (${MAIL_FIELDS}) VALUES ($1, $2, $3, $4, $5, $6, $7) RETURNING ${MAIL_FIELDS}`,
        [row.MailID, row.Uin, row.Title, row.Content, row.Sender ?? '', row.SendTime, row.ReadFlag === true]
      );
      return toMail(result.rows[0]);
    },
    async findByMailId(mailId) {
      const result = await pool.query(`SELECT ${MAIL_FIELDS} FROM mails WHERE mail_id = $1`, [mailId]);
      return toMail(result.rows[0]);
    },
    async listByUin(uin, includeRead) {
      const result = await pool.query(
        `SELECT ${MAIL_FIELDS} FROM mails WHERE uin = $1 AND ($2 = true OR read_flag = false) ORDER BY mail_id ASC`,
        [uin, includeRead === true]
      );
      return result.rows.map(toMail);
    },
    async markRead(mailId) {
      const result = await pool.query(
        `UPDATE mails SET read_flag = true WHERE mail_id = $1 RETURNING ${MAIL_FIELDS}`,
        [mailId]
      );
      return toMail(result.rows[0]);
    }
  };
}
