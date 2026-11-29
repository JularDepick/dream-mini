/**
 * 展示格式工具
 * Copyright (c) 2026 JularDepick
 *
 * 日期统一为 yyyy-MM-dd HH:mm:ss+HH:mm, 时间源为 unix 秒或毫秒.
 */

function pad(value: number, width = 2): string {
  return String(Math.trunc(Math.abs(value))).padStart(width, '0');
}

function offsetText(date: Date): string {
  const minutes = -date.getTimezoneOffset();
  const sign = minutes >= 0 ? '+' : '-';
  const abs = Math.abs(minutes);
  return `${sign}${pad(abs / 60)}:${pad(abs % 60)}`;
}

/**
 * 把 unix 秒格式化成 yyyy-MM-dd HH:mm:ss+HH:mm
 * @param seconds unix 秒, 0 或缺失视为未设置
 * @returns 格式化文本
 */
export function formatDateTime(seconds?: number | null): string {
  if (typeof seconds !== 'number' || !Number.isFinite(seconds) || seconds <= 0) return '-';
  return formatDateTimeMs(seconds * 1000);
}

/**
 * 把毫秒时间戳格式化成 yyyy-MM-dd HH:mm:ss+HH:mm
 * @param ms 毫秒时间戳
 * @returns 格式化文本
 */
export function formatDateTimeMs(ms?: number | null): string {
  if (typeof ms !== 'number' || !Number.isFinite(ms) || ms <= 0) return '-';
  const date = new Date(ms);
  const text = `${date.getFullYear()}-${pad(date.getMonth() + 1)}-${pad(date.getDate())} ` +
    `${pad(date.getHours())}:${pad(date.getMinutes())}:${pad(date.getSeconds())}`;
  return text + offsetText(date);
}

/**
 * 把秒数格式化成 天/时/分/秒 的中文文本
 * @param seconds 秒数
 * @returns 例如 "2 天 3 小时 4 分 5 秒"
 */
export function formatDuration(seconds?: number | null): string {
  if (typeof seconds !== 'number' || !Number.isFinite(seconds) || seconds < 0) return '-';
  const total = Math.floor(seconds);
  const days = Math.floor(total / 86400);
  const hours = Math.floor((total % 86400) / 3600);
  const minutes = Math.floor((total % 3600) / 60);
  const rest = total % 60;
  const parts: string[] = [];
  if (days > 0) parts.push(`${days} 天`);
  if (hours > 0) parts.push(`${hours} 小时`);
  if (minutes > 0) parts.push(`${minutes} 分`);
  if (parts.length === 0 || rest > 0) parts.push(`${rest} 秒`);
  return parts.join(' ');
}

/**
 * 数值文本, 缺失时显示短横线
 * @param value 数值
 * @returns 文本
 */
export function textOrDash(value?: string | number | null): string {
  if (value === undefined || value === null || value === '') return '-';
  return String(value);
}

/**
 * 截断长文本, 用于票据前缀展示
 * @param value 原文
 * @param max 保留长度
 * @returns 截断文本
 */
export function shorten(value: string, max = 12): string {
  if (value.length <= max) return value;
  return `${value.slice(0, max)}...`;
}
