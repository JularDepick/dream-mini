/**
 * 基础展示组件
 * Copyright (c) 2026 JularDepick
 *
 * 无状态, 服务端组件与客户端组件都可以引用.
 */
import type { ReactNode } from 'react';

export function PageHead({ title, description }: { title: string; description?: string }) {
  return (
    <div className="page-head">
      <h1 className="page-title">{title}</h1>
      {description !== undefined && <p className="page-desc">{description}</p>}
    </div>
  );
}

export function Card({
  title,
  description,
  actions,
  children
}: {
  title?: string;
  description?: string;
  actions?: ReactNode;
  children: ReactNode;
}) {
  const hasHead = title !== undefined || actions !== undefined;
  return (
    <section className="panel">
      {hasHead && (
        <div className="panel-head">
          <div>
            {title !== undefined && <h2 className="panel-title">{title}</h2>}
            {description !== undefined && <p className="panel-desc">{description}</p>}
          </div>
          {actions !== undefined && <div className="panel-actions">{actions}</div>}
        </div>
      )}
      {children}
    </section>
  );
}

export function Field({
  label,
  hint,
  children
}: {
  label: string;
  hint?: string;
  children: ReactNode;
}) {
  return (
    <label className="field">
      <span className="field-label">{label}</span>
      {children}
      {hint !== undefined && <span className="field-hint">{hint}</span>}
    </label>
  );
}

export function Stat({
  label,
  value,
  tone
}: {
  label: string;
  value: ReactNode;
  tone?: 'ok' | 'danger' | 'warn';
}) {
  return (
    <div className="stat">
      <div className="stat-label">{label}</div>
      <div className="stat-value" data-tone={tone}>
        {value}
      </div>
    </div>
  );
}

export function Badge({
  tone = 'muted',
  children
}: {
  tone?: 'ok' | 'danger' | 'warn' | 'muted';
  children: ReactNode;
}) {
  return (
    <span className="badge" data-tone={tone}>
      {children}
    </span>
  );
}
