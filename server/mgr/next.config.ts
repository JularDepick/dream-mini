/**
 * Next.js 构建配置
 * Copyright (c) 2026 JularDepick
 *
 * 环境变量在构建期读取, 写成 src/lib/build-config.generated.ts 的常量字符串,
 * 应用代码只引用该常量, 不读 process.env, 因此运行期改环境变量不生效.
 */
import { writeFileSync } from 'node:fs';
import { join } from 'node:path';
import type { NextConfig } from 'next';

const DEFAULT_API_BASE = 'http://127.0.0.1:61127/api/v1';
const DEFAULT_API_TIMEOUT_MS = 8000;
const DEFAULT_SERVICE_NAME = '连接与登录管理端';

function readText(name: string, fallback: string): string {
  const value = process.env[name];
  if (typeof value !== 'string' || value.trim().length === 0) return fallback;
  return value.trim();
}

function readTimeoutMs(): number {
  const parsed = Number.parseInt(readText('NEXT_PUBLIC_API_TIMEOUT_MS', String(DEFAULT_API_TIMEOUT_MS)), 10);
  if (!Number.isFinite(parsed) || parsed <= 0) return DEFAULT_API_TIMEOUT_MS;
  return Math.min(parsed, 120000);
}

function renderModule(): string {
  const snapshot = {
    apiBase: readText('NEXT_PUBLIC_API_BASE', DEFAULT_API_BASE).replace(/\/+$/, ''),
    timeoutMs: readTimeoutMs(),
    serviceName: readText('NEXT_PUBLIC_SERVICE_NAME', DEFAULT_SERVICE_NAME),
    showDebugPanel: readText('NEXT_PUBLIC_SHOW_DEBUG_PANEL', 'false').toLowerCase() === 'true',
    buildTime: new Date().toISOString()
  };
  return [
    '/**',
    ' * 构建期配置快照',
    ' * Copyright (c) 2026 JularDepick',
    ' *',
    ' * 由 next.config.ts 在构建期生成, 不要手工编辑, 也不要提交到版本库.',
    ' */',
    'export const BUILD_CONFIG = ' + JSON.stringify(snapshot, null, 2) + ' as const;',
    ''
  ].join('\n');
}

/**
 * next start 不重新生成快照, 保证运行期改环境变量无效
 */
function isStartCommand(): boolean {
  if (process.env.NEXT_PHASE === 'phase-production-server') return true;
  return process.argv.some((arg) => arg === 'start' || arg.endsWith('next start'));
}

if (!isStartCommand()) {
  writeFileSync(join(process.cwd(), 'src', 'lib', 'build-config.generated.ts'), renderModule(), 'utf8');
}

const nextConfig: NextConfig = {
  reactStrictMode: true
};

export default nextConfig;
