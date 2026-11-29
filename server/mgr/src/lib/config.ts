/**
 * 构建期配置
 * Copyright (c) 2026 JularDepick
 *
 * 取值来自构建期生成的 ./build-config.generated, 是编译后的常量;
 * 运行期不读环境变量, 因此改地址必须重新构建.
 */
import { BUILD_CONFIG } from './build-config.generated';

export const DEFAULT_API_BASE = 'http://127.0.0.1:61127/api/v1';
export const DEFAULT_API_TIMEOUT_MS = 8000;
export const DEFAULT_SERVICE_NAME = '连接与登录管理端';

/**
 * 浏览器侧统一走同源代理, 避免跨域; 服务端渲染直连 api
 */
export const PROXY_PREFIX = '/api/proxy';

function trimEndSlash(value: string): string {
  return value.replace(/\/+$/, '');
}

function readTimeoutMs(): number {
  const value = BUILD_CONFIG.timeoutMs;
  if (typeof value !== 'number' || !Number.isFinite(value) || value <= 0) return DEFAULT_API_TIMEOUT_MS;
  return Math.min(value, 120000);
}

export const API_BASE = BUILD_CONFIG.apiBase.length > 0 ? trimEndSlash(BUILD_CONFIG.apiBase) : DEFAULT_API_BASE;
export const API_TIMEOUT_MS = readTimeoutMs();
export const SERVICE_NAME = BUILD_CONFIG.serviceName.length > 0 ? BUILD_CONFIG.serviceName : DEFAULT_SERVICE_NAME;
export const SHOW_DEBUG_PANEL: boolean = BUILD_CONFIG.showDebugPanel;
export const BUILD_TIME = BUILD_CONFIG.buildTime;

/**
 * 拼出请求地址: 浏览器侧走代理前缀, 服务端侧直连 api
 * @param path 以斜杠开头的接口路径
 * @returns 完整或同源的请求地址
 */
export function resolveRequestUrl(path: string): string {
  const normalized = path.startsWith('/') ? path : `/${path}`;
  if (typeof window === 'undefined') return `${API_BASE}${normalized}`;
  return `${PROXY_PREFIX}${normalized}`;
}