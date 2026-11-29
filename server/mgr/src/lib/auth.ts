/**
 * 登录态存取
 * Copyright (c) 2026 JularDepick
 *
 * 内存与 localStorage 双写: 页面刷新后从 localStorage 恢复, 只保存票据与公开字段,
 * 任何时候都不保存账号口令.
 */
import type { LoginResult, Session } from './types';

export const SESSION_STORAGE_KEY = 'dream-mini-mgr.session';

/**
 * 由登录应答构造登录态
 * @param result api 登录应答
 * @returns 登录态
 */
export function createSession(result: LoginResult): Session {
  return {
    Uin: result.Uin,
    Sig: result.Sig,
    SigLen: result.SigLen,
    AuthType: result.AuthType,
    UinFlag: result.UinFlag,
    AccSilenceEnd: result.AccSilenceEnd,
    LoginAt: Date.now()
  };
}

function isSession(value: unknown): value is Session {
  if (typeof value !== 'object' || value === null) return false;
  const record = value as Record<string, unknown>;
  return typeof record.Uin === 'number' && typeof record.Sig === 'string' && record.Sig.length > 0;
}

/**
 * 读取登录态, 不在浏览器环境时返回 null
 * @returns 登录态或 null
 */
export function readSession(): Session | null {
  if (typeof window === 'undefined') return null;
  try {
    const raw = window.localStorage.getItem(SESSION_STORAGE_KEY);
    if (raw === null) return null;
    const parsed: unknown = JSON.parse(raw);
    return isSession(parsed) ? (parsed as Session) : null;
  } catch {
    return null;
  }
}

/**
 * 写入登录态
 * @param session 登录态
 */
export function writeSession(session: Session): void {
  if (typeof window === 'undefined') return;
  try {
    window.localStorage.setItem(SESSION_STORAGE_KEY, JSON.stringify(session));
  } catch {
    // 存储不可用时只保留内存态
  }
}

/**
 * 清除登录态
 */
export function clearStoredSession(): void {
  if (typeof window === 'undefined') return;
  try {
    window.localStorage.removeItem(SESSION_STORAGE_KEY);
  } catch {
    // 忽略存储异常
  }
}
