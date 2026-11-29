'use client';

/**
 * 调试面板
 * Copyright (c) 2026 JularDepick
 *
 * 只在 NEXT_PUBLIC_SHOW_DEBUG_PANEL 为 true 时出现, 展示构建期写入的配置值.
 */
import { API_BASE, API_TIMEOUT_MS, BUILD_TIME, SERVICE_NAME, SHOW_DEBUG_PANEL } from '@/lib/config';
import { formatDateTimeMs } from '@/lib/format';

export function DebugPanel() {
  if (!SHOW_DEBUG_PANEL) return null;
  return (
    <section className="debug-panel" aria-label="调试面板">
      <dl>
        <dt>api 地址</dt>
        <dd className="mono">{API_BASE}</dd>
        <dt>请求超时</dt>
        <dd>{API_TIMEOUT_MS} 毫秒</dd>
        <dt>服务名</dt>
        <dd>{SERVICE_NAME}</dd>
        <dt>构建时间</dt>
        <dd>{BUILD_TIME.length > 0 ? formatDateTimeMs(Date.parse(BUILD_TIME)) : '-'}</dd>
        <dt>浏览器侧出口</dt>
        <dd className="mono">/api/proxy</dd>
      </dl>
    </section>
  );
}
