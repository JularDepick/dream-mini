/**
 * 错误码到中文提示的映射
 * Copyright (c) 2026 JularDepick
 *
 * api 的失败应答形如 { error: { code, message } }, 页面只展示本文件给出的中文提示,
 * 原始 message 作为补充拼在括号内, 便于排查.
 */

export class ApiError extends Error {
  readonly code: string;
  readonly status: number;
  readonly details?: unknown;

  constructor(code: string, message: string, status = 0, details?: unknown) {
    super(message);
    this.name = 'ApiError';
    this.code = code;
    this.status = status;
    this.details = details;
  }
}

const CODE_MESSAGES: Record<string, string> = {
  TIMEOUT: '请求超时, 请确认 api 服务是否可用',
  NETWORK_ERROR: '无法连接 api 服务, 请确认地址与网络',
  UPSTREAM_UNREACHABLE: '本地代理无法连接 api 服务',
  BAD_RESPONSE: 'api 返回的内容不是合法 JSON',
  INVALID_ARGUMENT: '请求参数不合法',
  ACC_STORE_FULL: '账号存储已满, 暂时无法注册',
  ACCOUNT_EXISTS: '账号已存在',
  ACCOUNT_NOT_FOUND: '账号不存在',
  ACCOUNT_BANNED: '账号处于禁言期, 暂不允许登录',
  PASSWORD_MISMATCH: '账号口令不匹配',
  TICKET_INVALID: '票据无效或已过期',
  ROOM_NOT_FOUND: '房间不存在',
  ROOM_NUM_EMPTY: '房间列表为空',
  MAIL_NOT_FOUND: '站内信不存在',
  MAP_CHUNK_NOT_FOUND: '地图区块不存在',
  NOT_FOUND: '接口不存在',
  INTERNAL_ERROR: 'api 服务内部错误'
};

/**
 * 取错误码对应的中文提示
 * @param code 错误码
 * @returns 中文提示, 未知码返回兜底文本
 */
export function messageForCode(code: string): string {
  return CODE_MESSAGES[code] ?? '请求失败';
}

/**
 * 把任意异常转成可直接展示的中文提示
 * @param error 异常对象
 * @returns 中文提示
 */
export function describeError(error: unknown): string {
  if (error instanceof ApiError) {
    const base = CODE_MESSAGES[error.code] ?? `请求失败(${error.code})`;
    const detail = typeof error.message === 'string' ? error.message.trim() : '';
    if (detail.length > 0 && !base.includes(detail)) return `${base}: ${detail}`;
    if (error.status > 0 && !CODE_MESSAGES[error.code]) return `${base} (HTTP ${error.status})`;
    return base;
  }
  if (error instanceof Error) return error.message;
  return String(error);
}
