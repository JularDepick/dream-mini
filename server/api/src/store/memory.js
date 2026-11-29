/**
 * 内存表
 * Copyright (c) 2026 JularDepick
 *
 * 单进程内存存储的最小单元, 只负责增删改查与 JSON 快照, 不承载业务规则.
 */
export class MemoryTable {
  /**
   * @param {string} keyName 作为主键的字段名
   */
  constructor(keyName) {
    this.keyName = keyName;
    this.rows = new Map();
  }

  get size() {
    return this.rows.size;
  }

  has(key) {
    return this.rows.has(key);
  }

  get(key) {
    return this.rows.get(key) ?? null;
  }

  set(key, value) {
    this.rows.set(key, value);
    return value;
  }

  delete(key) {
    return this.rows.delete(key);
  }

  clear() {
    this.rows.clear();
  }

  all() {
    return Array.from(this.rows.values());
  }

  keys() {
    return Array.from(this.rows.keys());
  }

  filter(predicate) {
    return this.all().filter(predicate);
  }

  /**
   * 导出为可 JSON 序列化的行数组
   */
  toJSON() {
    return this.all();
  }

  /**
   * 用行数组恢复表内容, 按 keyName 字段重建主键
   * @param {object[]} rows 行数组
   */
  fromJSON(rows) {
    this.rows.clear();
    if (!Array.isArray(rows)) return this;
    for (const row of rows) {
      if (row === null || typeof row !== 'object') continue;
      const key = row[this.keyName];
      if (key === undefined || key === null) continue;
      this.rows.set(key, row);
    }
    return this;
  }
}
