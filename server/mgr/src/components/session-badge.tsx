'use client';

/**
 * 顶部登录态徽标
 * Copyright (c) 2026 JularDepick
 */
import Link from 'next/link';
import { useAuth } from './auth-provider';

export function SessionBadge() {
  const { session, hydrated } = useAuth();
  if (!hydrated) {
    return (
      <Link className="session-chip" href="/account">
        登录态读取中
      </Link>
    );
  }
  if (session === null) {
    return (
      <Link className="session-chip" href="/account">
        未登录
      </Link>
    );
  }
  return (
    <Link className="session-chip" href="/account">
      已登录 <strong>Uin {session.Uin}</strong>
    </Link>
  );
}
