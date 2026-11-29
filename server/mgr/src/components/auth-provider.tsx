'use client';

/**
 * 登录态上下文
 * Copyright (c) 2026 JularDepick
 *
 * 内存态与 localStorage 同步, 首次挂载时恢复, 不保存口令.
 */
import { createContext, useCallback, useContext, useEffect, useMemo, useState, type ReactNode } from 'react';
import { clearStoredSession, readSession, writeSession } from '@/lib/auth';
import type { Session } from '@/lib/types';

interface AuthApi {
  session: Session | null;
  hydrated: boolean;
  signIn: (session: Session) => void;
  signOut: () => void;
}

const AuthContext = createContext<AuthApi | null>(null);

export function AuthProvider({ children }: { children: ReactNode }) {
  const [session, setSession] = useState<Session | null>(null);
  const [hydrated, setHydrated] = useState(false);

  useEffect(() => {
    setSession(readSession());
    setHydrated(true);
  }, []);

  const signIn = useCallback((next: Session) => {
    setSession(next);
    writeSession(next);
  }, []);

  const signOut = useCallback(() => {
    setSession(null);
    clearStoredSession();
  }, []);

  const value = useMemo<AuthApi>(
    () => ({ session, hydrated, signIn, signOut }),
    [session, hydrated, signIn, signOut]
  );

  return <AuthContext.Provider value={value}>{children}</AuthContext.Provider>;
}

/**
 * 取登录态接口
 * @returns 登录态与写入方法
 */
export function useAuth(): AuthApi {
  const context = useContext(AuthContext);
  if (context === null) throw new Error('useAuth 必须在 AuthProvider 内使用');
  return context;
}
