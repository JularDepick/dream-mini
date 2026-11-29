/**
 * 根布局
 * Copyright (c) 2026 JularDepick
 */
import type { Metadata } from 'next';
import type { ReactNode } from 'react';
import './globals.css';
import { AuthProvider } from '@/components/auth-provider';
import { DebugPanel } from '@/components/debug-panel';
import { SessionBadge } from '@/components/session-badge';
import { SiteNav } from '@/components/site-nav';
import { ToastProvider } from '@/components/toast';
import { SERVICE_NAME } from '@/lib/config';
import { APP_VERSION, AUTHOR_URL, COPYRIGHT_TEXT, SCROLLBAR_NOTE } from '@/lib/constants';

export const metadata: Metadata = {
  title: SERVICE_NAME,
  description: '连接与登录管理端, 全部数据通过 http 接口取自 api 服务'
};

export default function RootLayout({ children }: { children: ReactNode }) {
  return (
    <html lang="zh-CN">
      <body>
        <AuthProvider>
          <ToastProvider>
            <header className="site-header">
              <div className="site-header-inner">
                <span className="brand">
                  {SERVICE_NAME}
                  <span className="brand-sub">v{APP_VERSION}</span>
                </span>
                <SiteNav />
                <SessionBadge />
              </div>
            </header>
            <main className="main">{children}</main>
            <footer className="site-footer">
              <div className="site-footer-inner">
                <span>{SCROLLBAR_NOTE}</span>
                <a className="site-footer-author" href={AUTHOR_URL} target="_blank" rel="noreferrer">
                  {COPYRIGHT_TEXT}
                </a>
              </div>
            </footer>
            <DebugPanel />
          </ToastProvider>
        </AuthProvider>
      </body>
    </html>
  );
}