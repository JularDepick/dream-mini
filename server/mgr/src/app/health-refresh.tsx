'use client';

/**
 * 浏览器侧健康数据刷新
 * Copyright (c) 2026 JularDepick
 *
 * 走 lib/api-client, 浏览器侧实际请求 /api/proxy/health, 用于验证同源代理链路.
 */
import { useState } from 'react';
import { api } from '@/lib/api-client';
import { describeError } from '@/lib/errors';
import { formatDateTime } from '@/lib/format';
import type { HealthInfo } from '@/lib/types';
import { useToast } from '@/components/toast';

export function HealthRefresh({ initial }: { initial: HealthInfo | null }) {
  const [health, setHealth] = useState<HealthInfo | null>(initial);
  const [busy, setBusy] = useState(false);
  const [error, setError] = useState('');
  const toast = useToast();

  async function refresh() {
    setBusy(true);
    setError('');
    try {
      const next = await api.health();
      setHealth(next);
      toast.success('已通过浏览器代理刷新健康数据');
    } catch (caught) {
      const message = describeError(caught);
      setError(message);
      toast.error(message);
    } finally {
      setBusy(false);
    }
  }

  return (
    <section className="panel">
      <div className="panel-head">
        <div>
          <h2 className="panel-title">浏览器侧连通性</h2>
          <p className="panel-desc">点击后由浏览器经 /api/proxy 调用 api 的 /health 接口</p>
        </div>
        <div className="panel-actions">
          <button type="button" className="btn btn-sm" onClick={refresh} disabled={busy}>
            {busy ? '请求中' : '刷新健康数据'}
          </button>
        </div>
      </div>
      {error.length > 0 ? (
        <p className="error-text">{error}</p>
      ) : health === null ? (
        <p className="hint-text">尚无浏览器侧数据</p>
      ) : (
        <div className="stat-grid">
          <div className="stat">
            <div className="stat-label">状态</div>
            <div className="stat-value" data-tone={health.Status === 'ok' ? 'ok' : 'danger'}>
              {health.Status}
            </div>
          </div>
          <div className="stat">
            <div className="stat-label">服务</div>
            <div className="stat-value">{health.Service}</div>
          </div>
          <div className="stat">
            <div className="stat-label">存储后端</div>
            <div className="stat-value">{health.Storage}</div>
          </div>
          <div className="stat">
            <div className="stat-label">服务端时间</div>
            <div className="stat-value stat-value-sm">
              {formatDateTime(health.Timestamp)}
            </div>
          </div>
        </div>
      )}
    </section>
  );
}