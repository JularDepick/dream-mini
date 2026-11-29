'use client';

/**
 * 自定义飘窗提示
 * Copyright (c) 2026 JularDepick
 *
 * 全站以飘窗代替浏览器原生 alert, 4 秒后自动消失, 也可手动关闭.
 */
import {
  createContext,
  useCallback,
  useContext,
  useMemo,
  useRef,
  useState,
  type ReactNode
} from 'react';
import styles from './toast.module.css';

type ToastKind = 'info' | 'success' | 'error';

interface ToastItem {
  id: number;
  kind: ToastKind;
  text: string;
}

export interface ToastApi {
  show: (text: string, kind?: ToastKind) => void;
  info: (text: string) => void;
  success: (text: string) => void;
  error: (text: string) => void;
}

const DISPLAY_MS = 4200;
const MAX_VISIBLE = 4;

const ToastContext = createContext<ToastApi | null>(null);

export function ToastProvider({ children }: { children: ReactNode }) {
  const [items, setItems] = useState<ToastItem[]>([]);
  const seq = useRef(0);

  const remove = useCallback((id: number) => {
    setItems((prev) => prev.filter((item) => item.id !== id));
  }, []);

  const show = useCallback(
    (text: string, kind: ToastKind = 'info') => {
      seq.current += 1;
      const id = seq.current;
      setItems((prev) => [...prev.slice(-(MAX_VISIBLE - 1)), { id, kind, text }]);
      window.setTimeout(() => remove(id), DISPLAY_MS);
    },
    [remove]
  );

  const api = useMemo<ToastApi>(
    () => ({
      show,
      info: (text: string) => show(text, 'info'),
      success: (text: string) => show(text, 'success'),
      error: (text: string) => show(text, 'error')
    }),
    [show]
  );

  return (
    <ToastContext.Provider value={api}>
      {children}
      <div className={styles.viewport} role="status" aria-live="polite">
        {items.map((item) => (
          <div key={item.id} className={styles.toast} data-kind={item.kind}>
            <span className={styles.text}>{item.text}</span>
            <button
              type="button"
              className={styles.close}
              onClick={() => remove(item.id)}
              aria-label="关闭提示"
            >
              ×
            </button>
          </div>
        ))}
      </div>
    </ToastContext.Provider>
  );
}

/**
 * 取飘窗接口
 * @returns 提示方法
 */
export function useToast(): ToastApi {
  const context = useContext(ToastContext);
  if (context === null) throw new Error('useToast 必须在 ToastProvider 内使用');
  return context;
}
