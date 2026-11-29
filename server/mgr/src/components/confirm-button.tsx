'use client';

/**
 * 二次确认按钮
 * Copyright (c) 2026 JularDepick
 *
 * 破坏性操作不使用浏览器原生弹窗: 第一次点击把按钮换成确认按钮,
 * 3 秒内再次点击才执行, 超时自动还原.
 */
import { useEffect, useState } from 'react';
import { CONFIRM_WINDOW_MS } from '@/lib/constants';
import styles from './confirm-button.module.css';

interface ConfirmButtonProps {
  label: string;
  confirmLabel?: string;
  onConfirm: () => void | Promise<void>;
  disabled?: boolean;
  className?: string;
  title?: string;
}

export function ConfirmButton({
  label,
  confirmLabel = '确认执行',
  onConfirm,
  disabled = false,
  className = 'btn btn-sm',
  title
}: ConfirmButtonProps) {
  const [armed, setArmed] = useState(false);
  const [busy, setBusy] = useState(false);
  const [remain, setRemain] = useState(Math.ceil(CONFIRM_WINDOW_MS / 1000));

  useEffect(() => {
    if (!armed) return;
    const startedAt = Date.now();
    setRemain(Math.ceil(CONFIRM_WINDOW_MS / 1000));
    const timer = window.setInterval(() => {
      const left = CONFIRM_WINDOW_MS - (Date.now() - startedAt);
      if (left <= 0) {
        window.clearInterval(timer);
        setArmed(false);
        return;
      }
      setRemain(Math.ceil(left / 1000));
    }, 200);
    return () => window.clearInterval(timer);
  }, [armed]);

  async function handleClick() {
    if (disabled || busy) return;
    if (!armed) {
      setArmed(true);
      return;
    }
    setArmed(false);
    setBusy(true);
    try {
      await onConfirm();
    } finally {
      setBusy(false);
    }
  }

  const text = busy ? '执行中' : armed ? `${confirmLabel} (${remain})` : label;

  return (
    <button
      type="button"
      className={[className, armed ? 'btn-danger' : '', armed ? styles.armed : '']
        .filter((item) => item.length > 0)
        .join(' ')}
      onClick={handleClick}
      disabled={disabled || busy}
      title={title}
      data-armed={armed ? 'true' : 'false'}
    >
      {text}
    </button>
  );
}
