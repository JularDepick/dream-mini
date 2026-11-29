/**
 * 健康数据转发
 * Copyright (c) 2026 JularDepick
 *
 * 用 curl 或监控直接取 api 的 /health 时使用; 页面自身走 lib/api-client.
 */
import { NextResponse } from 'next/server';
import { API_BASE, API_TIMEOUT_MS } from '@/lib/config';

export const dynamic = 'force-dynamic';
export const runtime = 'nodejs';

export async function GET(): Promise<NextResponse> {
  try {
    const response = await fetch(`${API_BASE}/health`, {
      cache: 'no-store',
      headers: { Accept: 'application/json' },
      signal: AbortSignal.timeout(API_TIMEOUT_MS)
    });
    const text = await response.text();
    let data: unknown = null;
    try {
      data = text.length > 0 ? JSON.parse(text) : null;
    } catch {
      data = text;
    }
    if (!response.ok) {
      return NextResponse.json({ ok: false, target: API_BASE, status: response.status, data }, { status: response.status });
    }
    return NextResponse.json({ ok: true, target: API_BASE, status: response.status, data });
  } catch (error) {
    const timedOut = error instanceof Error && (error.name === 'TimeoutError' || error.name === 'AbortError');
    return NextResponse.json(
      {
        ok: false,
        target: API_BASE,
        error: {
          code: timedOut ? 'TIMEOUT' : 'UPSTREAM_UNREACHABLE',
          message: error instanceof Error ? error.message : String(error)
        }
      },
      { status: timedOut ? 504 : 502 }
    );
  }
}
