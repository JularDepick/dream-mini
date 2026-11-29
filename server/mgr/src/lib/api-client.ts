/**
 * api 客户端, 全站唯一出口
 * Copyright (c) 2026 JularDepick
 *
 * 浏览器侧请求 /api/proxy/* 同源代理, 服务端渲染直连 api 地址;
 * 统一注入超时, 统一把错误转换成 ApiError, 页面不再直接调用 fetch.
 */
import { API_TIMEOUT_MS, resolveRequestUrl } from './config';
import { ApiError } from './errors';
import type {
  AccountProfile,
  AuditResult,
  HealthInfo,
  JoinResult,
  LoginResult,
  LogoutResult,
  MailListResult,
  MailReadResult,
  MailSendResult,
  RegisterResult,
  RoomCommandResult,
  RoomInfo,
  RoomListQuery,
  RoomListResult,
  VerifyResult,
  VersionInfo
} from './types';

type QueryValue = string | number | boolean | undefined | null;

interface RequestOptions {
  method?: 'GET' | 'POST';
  query?: Record<string, QueryValue>;
  body?: unknown;
  timeoutMs?: number;
}

function buildQuery(query?: Record<string, QueryValue>): string {
  if (query === undefined) return '';
  const params = new URLSearchParams();
  for (const [key, value] of Object.entries(query)) {
    if (value === undefined || value === null || value === '') continue;
    params.set(key, String(value));
  }
  const text = params.toString();
  return text.length > 0 ? `?${text}` : '';
}

async function request<T>(path: string, options: RequestOptions = {}): Promise<T> {
  const method = options.method ?? 'GET';
  const timeoutMs = options.timeoutMs ?? API_TIMEOUT_MS;
  const controller = new AbortController();
  const timer = setTimeout(() => controller.abort(), timeoutMs);
  let response: Response;
  try {
    response = await fetch(resolveRequestUrl(path) + buildQuery(options.query), {
      method,
      headers: options.body === undefined
        ? { Accept: 'application/json' }
        : { Accept: 'application/json', 'Content-Type': 'application/json' },
      body: options.body === undefined ? undefined : JSON.stringify(options.body),
      cache: 'no-store',
      signal: controller.signal
    });
  } catch (error) {
    if (controller.signal.aborted) {
      throw new ApiError('TIMEOUT', `请求超过 ${timeoutMs} 毫秒未响应`);
    }
    throw new ApiError('NETWORK_ERROR', error instanceof Error ? error.message : String(error));
  } finally {
    clearTimeout(timer);
  }

  const text = await response.text();
  let payload: unknown = null;
  if (text.length > 0) {
    try {
      payload = JSON.parse(text);
    } catch {
      if (response.ok) throw new ApiError('BAD_RESPONSE', '应答不是合法 JSON', response.status, text.slice(0, 200));
    }
  }

  if (!response.ok) {
    const envelope = payload as { error?: { code?: string; message?: string } } | null;
    const code = envelope?.error?.code ?? `HTTP_${response.status}`;
    const message = envelope?.error?.message ?? text.slice(0, 200);
    throw new ApiError(code, message, response.status, payload);
  }

  return payload as T;
}

/**
 * 全部接口的调用入口
 */
export const api = {
  health(): Promise<HealthInfo> {
    return request<HealthInfo>('/health');
  },

  version(clientVersion?: number): Promise<VersionInfo> {
    return request<VersionInfo>('/version', { query: { ClientVersion: clientVersion } });
  },

  register(input: { AccountName: string; AccountPasswd: string }): Promise<RegisterResult> {
    return request<RegisterResult>('/account/register', { method: 'POST', body: input });
  },

  login(input: { AccountName: string; AccountPasswd: string }): Promise<LoginResult> {
    return request<LoginResult>('/account/login', { method: 'POST', body: input });
  },

  verify(input: { Uin: number; Sig: string }): Promise<VerifyResult> {
    return request<VerifyResult>('/account/verify', { method: 'POST', body: input });
  },

  logout(input: { Sig: string }): Promise<LogoutResult> {
    return request<LogoutResult>('/account/logout', { method: 'POST', body: input });
  },

  profile(uin: number): Promise<AccountProfile> {
    return request<AccountProfile>('/account/profile', { query: { Uin: uin } });
  },

  roomList(query: RoomListQuery): Promise<RoomListResult> {
    return request<RoomListResult>('/room/list', { method: 'POST', body: query });
  },

  roomCreate(input: { ClientVersion?: number; RoomInfo: Partial<RoomInfo> }): Promise<RoomCommandResult> {
    return request<RoomCommandResult>('/room/create', { method: 'POST', body: input });
  },

  roomUpdate(input: { RoomInfo: Partial<RoomInfo> }): Promise<RoomCommandResult> {
    return request<RoomCommandResult>('/room/update', { method: 'POST', body: input });
  },

  roomDelete(input: { OWID?: number; OwnerUin?: number }): Promise<RoomCommandResult> {
    return request<RoomCommandResult>('/room/delete', { method: 'POST', body: input });
  },

  roomJoin(input: { Uin: number; OWID?: number; OwnerUin?: number; Password?: string }): Promise<JoinResult> {
    return request<JoinResult>('/room/join', { method: 'POST', body: input });
  },

  mailSend(input: { Uin: number; Title: string; Content: string; Sender?: string }): Promise<MailSendResult> {
    return request<MailSendResult>('/mail/send', { method: 'POST', body: input });
  },

  mailList(uin: number, includeRead: boolean): Promise<MailListResult> {
    return request<MailListResult>('/mail/list', { query: { Uin: uin, IncludeRead: includeRead } });
  },

  mailRead(input: { Uin: number; MailID: number }): Promise<MailReadResult> {
    return request<MailReadResult>('/mail/read', { method: 'POST', body: input });
  },

  checkString(input: { Content: string; Uin?: number }): Promise<AuditResult> {
    return request<AuditResult>('/check-string', { method: 'POST', body: input });
  }
};

export { ApiError };
