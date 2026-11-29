/**
 * 服务概览页
 * Copyright (c) 2026 JularDepick
 *
 * 服务端渲染时直接请求 api 的 /health 与 /version, 证明构建期地址可用;
 * 页面不提供任何地址输入.
 */
import { Badge, Card, PageHead, Stat } from '@/components/ui';
import { API_BASE, API_TIMEOUT_MS } from '@/lib/config';
import { formatDateTime, formatDuration, textOrDash } from '@/lib/format';
import type { HealthInfo, VersionInfo } from '@/lib/types';
import { HealthRefresh } from './health-refresh';

export const dynamic = 'force-dynamic';

interface ApiResult<T> {
  ok: boolean;
  data: T | null;
  error: string;
}

async function fetchApi<T>(path: string): Promise<ApiResult<T>> {
  try {
    const response = await fetch(`${API_BASE}${path}`, {
      cache: 'no-store',
      headers: { Accept: 'application/json' },
      signal: AbortSignal.timeout(API_TIMEOUT_MS)
    });
    const text = await response.text();
    if (!response.ok) {
      return { ok: false, data: null, error: `HTTP ${response.status}: ${text.slice(0, 200)}` };
    }
    return { ok: true, data: JSON.parse(text) as T, error: '' };
  } catch (error) {
    return {
      ok: false,
      data: null,
      error: error instanceof Error ? `${error.name}: ${error.message}` : String(error)
    };
  }
}

export default async function OverviewPage() {
  const [health, version] = await Promise.all([
    fetchApi<HealthInfo>('/health'),
    fetchApi<VersionInfo>('/version')
  ]);

  const info = health.data;
  const counters = info?.Counters;

  return (
    <>
      <PageHead title="服务概览" description={`服务端渲染直连 ${API_BASE}, 地址由构建期环境变量写入`} />

      {health.ok && info !== null ? (
        <Card title="服务健康" description="数据取自 GET /health" actions={<Badge tone={info.Status === 'ok' ? 'ok' : 'danger'}>{info.Status}</Badge>}>
          <div className="stat-grid">
            <Stat label="服务名" value={textOrDash(info.Service)} />
            <Stat label="服务版本" value={textOrDash(info.ServiceVersion)} />
            <Stat label="状态" value={textOrDash(info.Status)} tone={info.Status === 'ok' ? 'ok' : 'danger'} />
            <Stat label="存储后端" value={textOrDash(info.Storage)} />
            <Stat label="运行时长" value={formatDuration(info.UptimeSeconds)} />
            <Stat label="服务端时间" value={<span className="stat-value-sm">{formatDateTime(info.Timestamp)}</span>} />
          </div>
          <div className="divider" />
          <div className="table-wrap">
            <table className="data-table">
              <thead>
                <tr>
                  <th>计数项</th>
                  <th>数量</th>
                </tr>
              </thead>
              <tbody>
                <tr>
                  <td>账号 (accounts)</td>
                  <td>{textOrDash(counters?.accounts)}</td>
                </tr>
                <tr>
                  <td>房间 (rooms)</td>
                  <td>{textOrDash(counters?.rooms)}</td>
                </tr>
                <tr>
                  <td>站内信 (mails)</td>
                  <td>{textOrDash(counters?.mails)}</td>
                </tr>
                <tr>
                  <td>地图区块 (mapChunks)</td>
                  <td>{textOrDash(counters?.mapChunks)}</td>
                </tr>
              </tbody>
            </table>
          </div>
        </Card>
      ) : (
        <Card title="服务健康" description="数据取自 GET /health">
          <p className="error-text">无法获取健康数据: {health.error}</p>
          <p className="hint-text is-spaced">
            请确认 api 服务已在 {API_BASE} 运行, 并检查 .env 中的 NEXT_PUBLIC_API_BASE 后重新构建。
          </p>
        </Card>
      )}

      <Card
        title="版本闸门"
        description="数据取自 GET /version, 字段对应 PB_LoginRoomServerRes 的版本区间"
        actions={
          version.ok && version.data !== null ? (
            <Badge tone="muted">最新 {version.data.LatestVersion}</Badge>
          ) : (
            <Badge tone="danger">不可用</Badge>
          )
        }
      >
        {version.ok && version.data !== null ? (
          <div className="table-wrap">
            <table className="data-table is-narrow">
              <thead>
                <tr>
                  <th>字段</th>
                  <th>取值</th>
                </tr>
              </thead>
              <tbody>
                <tr>
                  <td>最低版本 (MinVersion)</td>
                  <td>{textOrDash(version.data.MinVersion)}</td>
                </tr>
                <tr>
                  <td>最高版本 (MaxVersion)</td>
                  <td>{textOrDash(version.data.MaxVersion)}</td>
                </tr>
                <tr>
                  <td>最新版本 (LatestVersion)</td>
                  <td>{textOrDash(version.data.LatestVersion)}</td>
                </tr>
              </tbody>
            </table>
          </div>
        ) : (
          <p className="error-text">无法获取版本信息: {version.error}</p>
        )}
      </Card>

      <HealthRefresh initial={info} />
    </>
  );
}