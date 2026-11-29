/**
 * 协议枚举到中文文本的映射
 * Copyright (c) 2026 JularDepick
 *
 * 取值来源: api 的 protocol/constants.js, 只做展示, 不改变语义.
 */

export const AUTH_TYPE_TEXT: Record<number, string> = {
  0: '无认证',
  1: '票据 (JC)'
};

export const ROOM_RESULT_TEXT: Record<number, string> = {
  1: '成功',
  2: '成功 (受限)',
  3: '附近成功',
  10: '失败',
  250: '未知错误'
};

export const JOIN_RESULT_TEXT: Record<number, string> = {
  0: '允许进入',
  1: '房间已满',
  2: '房间口令错误',
  3: '房间不存在'
};

/**
 * 按枚举取值取中文文本
 * @param table 映射表
 * @param code 枚举值
 * @returns 中文文本
 */
export function enumText(table: Record<number, string>, code?: number | null): string {
  if (typeof code !== 'number') return '-';
  return table[code] ?? `未知(${code})`;
}
