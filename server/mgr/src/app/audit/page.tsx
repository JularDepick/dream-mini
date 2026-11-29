'use client';

/**
 * 文本审核页
 * Copyright (c) 2026 JularDepick
 *
 * 提交一段内容, 展示是否通过, 长度, 命中词与掩码后的内容.
 */
import { useState, type FormEvent } from 'react';
import { useToast } from '@/components/toast';
import { Badge, Card, Field, PageHead } from '@/components/ui';
import { api } from '@/lib/api-client';
import { describeError } from '@/lib/errors';
import type { AuditResult } from '@/lib/types';

export default function AuditPage() {
  const toast = useToast();
  const [content, setContent] = useState('');
  const [uin, setUin] = useState('');
  const [busy, setBusy] = useState(false);
  const [result, setResult] = useState<AuditResult | null>(null);

  async function handleSubmit(event: FormEvent<HTMLFormElement>) {
    event.preventDefault();
    if (content.trim().length === 0) {
      toast.error('请填写待审核内容');
      return;
    }
    setBusy(true);
    try {
      const payload: { Content: string; Uin?: number } = { Content: content };
      const trimmed = uin.trim();
      if (trimmed.length > 0) {
        const value = Number(trimmed);
        if (!Number.isInteger(value) || value < 0) {
          toast.error('Uin 需要是不小于 0 的整数');
          setBusy(false);
          return;
        }
        payload.Uin = value;
      }
      const answer = await api.checkString(payload);
      setResult(answer);
      toast.info(answer.Passed ? '内容通过审核' : '内容未通过审核');
    } catch (caught) {
      setResult(null);
      toast.error(describeError(caught));
    } finally {
      setBusy(false);
    }
  }

  return (
    <>
      <PageHead title="文本审核" description="提交内容到 api 的 POST /check-string, 返回判定与掩码结果" />

      <Card title="提交审核" description="长度上限由 api 的 CHECK_TEXT_MAX_LENGTH 决定">
        <form className="stack" onSubmit={handleSubmit}>
          <Field label="待审核内容">
            <textarea
              className="textarea"
              value={content}
              onChange={(event) => setContent(event.target.value)}
              placeholder="例如 你好世界"
            />
          </Field>
          <div className="row">
            <Field label="提交者 Uin" hint="可选, 只用于 api 记录">
              <input
                className="input"
                value={uin}
                onChange={(event) => setUin(event.target.value)}
                inputMode="numeric"
              />
            </Field>
            <div className="row row-tight">
              <button type="submit" className="btn btn-primary" disabled={busy}>
                {busy ? '审核中' : '提交审核'}
              </button>
              <span className="hint-text">当前 {content.length} 个字符</span>
            </div>
          </div>
        </form>
      </Card>

      <Card
        title="审核结果"
        description="数据取自 POST /check-string 的应答"
        actions={
          result === null ? (
            <Badge tone="muted">尚未提交</Badge>
          ) : (
            <Badge tone={result.Passed ? 'ok' : 'danger'}>{result.Passed ? '通过' : '未通过'}</Badge>
          )
        }
      >
        {result === null ? (
          <p className="hint-text">提交内容后在这里展示判定结果。</p>
        ) : (
          <div className="stack">
            <div className="stat-grid">
              <div className="stat">
                <div className="stat-label">判定</div>
                <div className="stat-value" data-tone={result.Passed ? 'ok' : 'danger'}>
                  {result.Passed ? '通过' : '未通过'}
                </div>
              </div>
              <div className="stat">
                <div className="stat-label">内容长度</div>
                <div className="stat-value">{result.Length}</div>
              </div>
              <div className="stat">
                <div className="stat-label">长度上限</div>
                <div className="stat-value">{result.MaxLength}</div>
              </div>
              <div className="stat">
                <div className="stat-label">命中词数</div>
                <div className="stat-value">{result.Hits.length}</div>
              </div>
            </div>
            <div>
              <p className="field-label">命中词</p>
              {result.Hits.length === 0 ? (
                <p className="hint-text">无命中</p>
              ) : (
                <div className="tag-list">
                  {result.Hits.map((word) => (
                    <Badge key={word} tone="danger">
                      {word}
                    </Badge>
                  ))}
                </div>
              )}
            </div>
            <div>
              <p className="field-label">处理后内容</p>
              <pre className="code-block">{result.Content}</pre>
            </div>
          </div>
        )}
      </Card>
    </>
  );
}
