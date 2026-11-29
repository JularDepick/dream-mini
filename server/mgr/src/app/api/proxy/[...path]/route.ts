/**
 * api 同源代理
 * Copyright (c) 2026 JularDepick
 *
 * 浏览器侧只访问本路由, 由服务端转发到构建期写入的 api 地址, 避免跨域;
 * 转发目标固定来自配置, 不接受客户端传入的地址, 因此不是开放代理.
 */
import { NextResponse, type NextRequest } from 'next/server';
import { API_BASE, API_TIMEOUT_MS } from '@/lib/config';

export const dynamic = 'force-dynamic';
export const runtime = 'nodejs';

interface RouteContext {
  params: Promise<{ path: string[] }>;
}

async function forward(request: NextRequest, context: RouteContext): Promise<NextResponse> {
  const { path } = await context.params;
  const search = new URL(request.url).search;
  const target = `${API_BASE}/${path.join('/')}${search}`;
  const method = request.method.toUpperCase();
  const bodyText = method === 'GET' || method === 'HEAD' ? undefined : await request.text();

  const headers: Record<string, string> = { Accept: 'application/json' };
  const contentType = request.headers.get('content-type');
  if (bodyText !== undefined && bodyText.length > 0) {
    headers['Content-Type'] = contentType ?? 'application/json';
  }

  try {
    const upstream = await fetch(target, {
      method,
      headers,
      body: bodyText,
      cache: 'no-store',
      signal: AbortSignal.timeout(API_TIMEOUT_MS)
    });
    const text = await upstream.text();
    return new NextResponse(text.length > 0 ? text : null, {
      status: upstream.status,
      headers: { 'Content-Type': upstream.headers.get('content-type') ?? 'application/json' }
    });
  } catch (error) {
    const timedOut = error instanceof Error && (error.name === 'TimeoutError' || error.name === 'AbortError');
    const payload = {
      error: {
        code: timedOut ? 'TIMEOUT' : 'UPSTREAM_UNREACHABLE',
        message: timedOut
          ? `代理请求超过 ${API_TIMEOUT_MS} 毫秒未响应`
          : `代理无法连接 api 服务: ${error instanceof Error ? error.message : String(error)}`
      }
    };
    return NextResponse.json(payload, { status: timedOut ? 504 : 502 });
  }
}

export async function GET(request: NextRequest, context: RouteContext): Promise<NextResponse> {
  return forward(request, context);
}

export async function POST(request: NextRequest, context: RouteContext): Promise<NextResponse> {
  return forward(request, context);
}

export async function PUT(request: NextRequest, context: RouteContext): Promise<NextResponse> {
  return forward(request, context);
}

export async function DELETE(request: NextRequest, context: RouteContext): Promise<NextResponse> {
  return forward(request, context);
}
