'use client';

/**
 * 站内信页
 * Copyright (c) 2026 JularDepick
 *
 * 发送, 列表与标记已读; 收件人用 Uin 指定, 登录后自动回填.
 */
import { useCallback, useEffect, useRef, useState, type FormEvent } from 'react';
import { useAuth } from '@/components/auth-provider';
import { useToast } from '@/components/toast';
import { Badge, Card, Field, PageHead } from '@/components/ui';
import { api } from '@/lib/api-client';
import { describeError } from '@/lib/errors';
import { formatDateTime, textOrDash } from '@/lib/format';
import type { MailItem } from '@/lib/types';

function parseUin(text: string): number | null {
  const trimmed = text.trim();
  if (trimmed.length === 0) return null;
  const value = Number(trimmed);
  if (!Number.isInteger(value) || value < 0) return null;
  return value;
}

export default function MailsPage() {
  const { session, hydrated } = useAuth();
  const toast = useToast();

  const [sendUin, setSendUin] = useState('');
  const [sendTitle, setSendTitle] = useState('');
  const [sendContent, setSendContent] = useState('');
  const [sendSender, setSendSender] = useState('');
  const [sendBusy, setSendBusy] = useState(false);

  const [listUin, setListUin] = useState('');
  const [includeRead, setIncludeRead] = useState(false);
  const [mails, setMails] = useState<MailItem[]>([]);
  const [listBusy, setListBusy] = useState(false);
  const [listError, setListError] = useState('');
  const autoLoaded = useRef(false);

  const fetchMails = useCallback(async (uin: number, withRead: boolean) => {
    setListBusy(true);
    setListError('');
    try {
      const answer = await api.mailList(uin, withRead);
      setMails(answer.Mails);
    } catch (caught) {
      setMails([]);
      setListError(describeError(caught));
    } finally {
      setListBusy(false);
    }
  }, []);

  useEffect(() => {
    if (!hydrated || session === null || autoLoaded.current) return;
    autoLoaded.current = true;
    setSendUin((prev) => (prev.length === 0 ? String(session.Uin) : prev));
    setListUin((prev) => (prev.length === 0 ? String(session.Uin) : prev));
    void fetchMails(session.Uin, false);
  }, [hydrated, session, fetchMails]);

  async function handleSend(event: FormEvent<HTMLFormElement>) {
    event.preventDefault();
    const uin = parseUin(sendUin);
    if (uin === null) {
      toast.error('收件人 Uin 需要是不小于 0 的整数');
      return;
    }
    if (sendTitle.trim().length === 0) {
      toast.error('请填写标题');
      return;
    }
    if (sendContent.trim().length === 0) {
      toast.error('请填写内容');
      return;
    }
    setSendBusy(true);
    try {
      const payload: { Uin: number; Title: string; Content: string; Sender?: string } = {
        Uin: uin,
        Title: sendTitle.trim(),
        Content: sendContent
      };
      const sender = sendSender.trim();
      if (sender.length > 0) payload.Sender = sender;
      const answer = await api.mailSend(payload);
      toast.success('发送成功, 邮件编号 ' + answer.MailID);
      setSendTitle('');
      setSendContent('');
      setListUin(String(uin));
      await fetchMails(uin, includeRead);
    } catch (caught) {
      toast.error(describeError(caught));
    } finally {
      setSendBusy(false);
    }
  }

  async function handleQuery(event: FormEvent<HTMLFormElement>) {
    event.preventDefault();
    const uin = parseUin(listUin);
    if (uin === null) {
      toast.error('查询 Uin 需要是不小于 0 的整数');
      return;
    }
    await fetchMails(uin, includeRead);
  }

  async function handleRead(mail: MailItem) {
    try {
      const answer = await api.mailRead({ Uin: mail.Uin, MailID: mail.MailID });
      toast.success('邮件 ' + answer.MailID + ' 已标记为已读');
      const uin = parseUin(listUin);
      if (uin !== null) await fetchMails(uin, includeRead);
    } catch (caught) {
      toast.error(describeError(caught));
    }
  }

  return (
    <>
      <PageHead title="站内信" description="发送, 列表与标记已读; 全部数据来自 api 的 /mail 接口" />

      <Card title="发送站内信" description="POST /mail/send, Uin 为收件人">
        <form className="stack" onSubmit={handleSend}>
          <div className="row">
            <Field label="收件人 Uin">
              <input
                className="input"
                value={sendUin}
                onChange={(event) => setSendUin(event.target.value)}
                inputMode="numeric"
              />
            </Field>
            <Field label="发件人" hint="留空则由 api 记为空白发件人">
              <input
                className="input"
                value={sendSender}
                onChange={(event) => setSendSender(event.target.value)}
              />
            </Field>
            <Field label="标题" hint="长度上限 100">
              <input
                className="input"
                value={sendTitle}
                onChange={(event) => setSendTitle(event.target.value)}
              />
            </Field>
          </div>
          <Field label="内容" hint="长度上限 4000">
            <textarea
              className="textarea"
              value={sendContent}
              onChange={(event) => setSendContent(event.target.value)}
            />
          </Field>
          <div className="row">
            <button type="submit" className="btn btn-primary" disabled={sendBusy}>
              {sendBusy ? '发送中' : '发送'}
            </button>
          </div>
        </form>
      </Card>

      <Card title="站内信列表" description="GET /mail/list, 默认只返回未读, 勾选后包含已读">
        <form className="row" onSubmit={handleQuery}>
          <Field label="收件人 Uin">
            <input
              className="input"
              value={listUin}
              onChange={(event) => setListUin(event.target.value)}
              inputMode="numeric"
            />
          </Field>
          <label className="checkbox-row">
            <input
              type="checkbox"
              checked={includeRead}
              onChange={(event) => setIncludeRead(event.target.checked)}
            />
            包含已读
          </label>
          <div className="row row-tight">
            <button type="submit" className="btn btn-primary" disabled={listBusy}>
              {listBusy ? '查询中' : '查询'}
            </button>
          </div>
        </form>

        {listError.length > 0 && <p className="error-text is-spaced">{listError}</p>}

        <div className="table-wrap is-spaced">
          <table className="data-table">
            <thead>
              <tr>
                <th>编号</th>
                <th>标题</th>
                <th>内容</th>
                <th>收件人</th>
                <th>发件人</th>
                <th>发送时间</th>
                <th>状态</th>
                <th>操作</th>
              </tr>
            </thead>
            <tbody>
              {mails.length === 0 ? (
                <tr>
                  <td className="empty-cell" colSpan={8}>
                    {listBusy ? '加载中' : '暂无站内信'}
                  </td>
                </tr>
              ) : (
                mails.map((mail) => (
                  <tr key={mail.MailID}>
                    <td className="mono">{mail.MailID}</td>
                    <td>{textOrDash(mail.Title)}</td>
                    <td className="is-wrap">{textOrDash(mail.Content)}</td>
                    <td className="mono">{mail.Uin}</td>
                    <td>{textOrDash(mail.Sender)}</td>
                    <td>{formatDateTime(mail.SendTime)}</td>
                    <td>
                      <Badge tone={mail.ReadFlag ? 'muted' : 'warn'}>{mail.ReadFlag ? '已读' : '未读'}</Badge>
                    </td>
                    <td>
                      <button
                        type="button"
                        className="btn btn-sm"
                        onClick={() => void handleRead(mail)}
                        disabled={mail.ReadFlag}
                      >
                        标记已读
                      </button>
                    </td>
                  </tr>
                ))
              )}
            </tbody>
          </table>
        </div>
      </Card>
    </>
  );
}
