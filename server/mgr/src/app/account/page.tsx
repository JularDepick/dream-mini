'use client';

/**
 * 账号页
 * Copyright (c) 2026 JularDepick
 *
 * 注册, 登录, 票据校验, 注销与档案查询; 登录态只保存票据与公开字段.
 */
import { useEffect, useState, type FormEvent } from 'react';
import { ConfirmButton } from '@/components/confirm-button';
import { useAuth } from '@/components/auth-provider';
import { useToast } from '@/components/toast';
import { Badge, Card, Field, PageHead } from '@/components/ui';
import { api } from '@/lib/api-client';
import { createSession } from '@/lib/auth';
import { AUTH_TYPE_TEXT, enumText } from '@/lib/enums';
import { describeError } from '@/lib/errors';
import { formatDateTime, formatDateTimeMs, shorten, textOrDash } from '@/lib/format';
import type { AccountProfile } from '@/lib/types';

export default function AccountPage() {
  const { session, hydrated, signIn, signOut } = useAuth();
  const toast = useToast();

  const [registerName, setRegisterName] = useState('');
  const [registerPasswd, setRegisterPasswd] = useState('');
  const [registerBusy, setRegisterBusy] = useState(false);
  const [registerResult, setRegisterResult] = useState<number | null>(null);

  const [loginName, setLoginName] = useState('');
  const [loginPasswd, setLoginPasswd] = useState('');
  const [loginBusy, setLoginBusy] = useState(false);

  const [verifyUin, setVerifyUin] = useState('');
  const [verifySig, setVerifySig] = useState('');
  const [verifyBusy, setVerifyBusy] = useState(false);
  const [verifyResult, setVerifyResult] = useState<{ valid: boolean; authType: number } | null>(null);

  const [profileUin, setProfileUin] = useState('');
  const [profileBusy, setProfileBusy] = useState(false);
  const [profile, setProfile] = useState<AccountProfile | null>(null);
  const [profileError, setProfileError] = useState('');

  useEffect(() => {
    if (session === null) return;
    setVerifyUin(String(session.Uin));
    setVerifySig(session.Sig);
    setProfileUin(String(session.Uin));
  }, [session]);

  async function handleRegister(event: FormEvent<HTMLFormElement>) {
    event.preventDefault();
    if (registerName.trim().length === 0) {
      toast.error('请填写账号名');
      return;
    }
    if (registerPasswd.length === 0) {
      toast.error('请填写口令');
      return;
    }
    setRegisterBusy(true);
    try {
      const result = await api.register({
        AccountName: registerName.trim(),
        AccountPasswd: registerPasswd
      });
      setRegisterResult(result.Uin);
      setRegisterPasswd('');
      toast.success(`注册成功, Uin ${result.Uin}`);
    } catch (caught) {
      toast.error(describeError(caught));
    } finally {
      setRegisterBusy(false);
    }
  }

  async function handleLogin(event: FormEvent<HTMLFormElement>) {
    event.preventDefault();
    if (loginName.trim().length === 0) {
      toast.error('请填写账号名');
      return;
    }
    if (loginPasswd.length === 0) {
      toast.error('请填写口令');
      return;
    }
    setLoginBusy(true);
    try {
      const result = await api.login({
        AccountName: loginName.trim(),
        AccountPasswd: loginPasswd
      });
      signIn(createSession(result));
      setLoginPasswd('');
      toast.success(`登录成功, Uin ${result.Uin}`);
    } catch (caught) {
      toast.error(describeError(caught));
    } finally {
      setLoginBusy(false);
    }
  }

  async function handleVerify(event: FormEvent<HTMLFormElement>) {
    event.preventDefault();
    const uin = Number.parseInt(verifyUin, 10);
    if (!Number.isInteger(uin) || uin < 0) {
      toast.error('Uin 需要是不小于 0 的整数');
      return;
    }
    if (verifySig.trim().length === 0) {
      toast.error('请填写票据');
      return;
    }
    setVerifyBusy(true);
    try {
      const result = await api.verify({ Uin: uin, Sig: verifySig.trim() });
      setVerifyResult({ valid: result.Valid, authType: result.AuthType });
      toast.info(result.Valid ? '票据有效' : '票据无效或已过期');
    } catch (caught) {
      toast.error(describeError(caught));
    } finally {
      setVerifyBusy(false);
    }
  }

  async function handleLogout() {
    if (session === null) return;
    try {
      const result = await api.logout({ Sig: session.Sig });
      signOut();
      setVerifyResult(null);
      toast.success(result.Revoked ? '已注销票据, 本地登录态已清除' : '票据已不存在, 本地登录态已清除');
    } catch (caught) {
      toast.error(describeError(caught));
    }
  }

  async function handleProfile(event: FormEvent<HTMLFormElement>) {
    event.preventDefault();
    const uin = Number.parseInt(profileUin, 10);
    if (!Number.isInteger(uin) || uin < 0) {
      toast.error('Uin 需要是不小于 0 的整数');
      return;
    }
    setProfileBusy(true);
    setProfileError('');
    try {
      const result = await api.profile(uin);
      setProfile(result);
    } catch (caught) {
      setProfile(null);
      setProfileError(describeError(caught));
    } finally {
      setProfileBusy(false);
    }
  }

  return (
    <>
      <PageHead
        title="账号"
        description="注册, 登录, 票据校验, 注销与档案查询; 登录态只保存在本页面所在浏览器"
      />

      <Card
        title="当前登录态"
        description="票据保存在内存与 localStorage, 口令不做任何保存"
        actions={
          session !== null ? (
            <>
              <button
                type="button"
                className="btn btn-sm"
                onClick={() => {
                  setVerifyUin(String(session.Uin));
                  setVerifySig(session.Sig);
                  toast.info('已把当前票据填入校验表单');
                }}
              >
                填入校验表单
              </button>
              <ConfirmButton
                label="注销登录"
                confirmLabel="确认注销"
                onConfirm={handleLogout}
                title="依次点击两次完成注销, 3 秒内未确认则取消"
              />
            </>
          ) : undefined
        }
      >
        {!hydrated ? (
          <p className="hint-text">登录态读取中</p>
        ) : session === null ? (
          <p className="hint-text">当前未登录, 在下方登录后这里会显示票据信息。</p>
        ) : (
          <div className="table-wrap">
            <table className="data-table is-narrow">
              <thead>
                <tr>
                  <th>字段</th>
                  <th>取值</th>
                  <th>字段</th>
                  <th>取值</th>
                </tr>
              </thead>
              <tbody>
                <tr>
                  <td>Uin</td>
                  <td className="mono">{session.Uin}</td>
                  <td>认证类型</td>
                  <td>{enumText(AUTH_TYPE_TEXT, session.AuthType)}</td>
                </tr>
                <tr>
                  <td>票据长度</td>
                  <td>{session.SigLen}</td>
                  <td>UinFlag</td>
                  <td>{session.UinFlag}</td>
                </tr>
                <tr>
                  <td>登录时间</td>
                  <td>{formatDateTimeMs(session.LoginAt)}</td>
                  <td>禁言到期</td>
                  <td>{formatDateTime(session.AccSilenceEnd)}</td>
                </tr>
                <tr>
                  <td>票据</td>
                  <td className="mono" colSpan={3}>
                    {shorten(session.Sig, 24)}
                  </td>
                </tr>
              </tbody>
            </table>
          </div>
        )}
      </Card>

      <div className="grid grid-2 is-spaced">
        <Card title="注册" description="POST /account/register">
          <form className="stack" onSubmit={handleRegister}>
            <Field label="账号名">
              <input
                className="input"
                value={registerName}
                onChange={(event) => setRegisterName(event.target.value)}
                placeholder="例如 demo"
                autoComplete="off"
              />
            </Field>
            <Field label="口令" hint="长度上限由 api 的 ACCOUNT_LOGIN_PASSWD_LEN 决定">
              <input
                className="input"
                type="password"
                value={registerPasswd}
                onChange={(event) => setRegisterPasswd(event.target.value)}
                autoComplete="new-password"
              />
            </Field>
            <div className="row">
              <button type="submit" className="btn btn-primary" disabled={registerBusy}>
                {registerBusy ? '提交中' : '提交注册'}
              </button>
              {registerResult !== null && (
                <span className="success-text">注册成功, Uin {registerResult}</span>
              )}
            </div>
          </form>
        </Card>

        <Card title="登录" description="POST /account/login, 成功后签发票据并写入登录态">
          <form className="stack" onSubmit={handleLogin}>
            <Field label="账号名">
              <input
                className="input"
                value={loginName}
                onChange={(event) => setLoginName(event.target.value)}
                autoComplete="off"
              />
            </Field>
            <Field label="口令">
              <input
                className="input"
                type="password"
                value={loginPasswd}
                onChange={(event) => setLoginPasswd(event.target.value)}
                autoComplete="current-password"
              />
            </Field>
            <div className="row">
              <button type="submit" className="btn btn-primary" disabled={loginBusy}>
                {loginBusy ? '提交中' : '登录'}
              </button>
              {session !== null && <span className="hint-text">当前已登录 Uin {session.Uin}</span>}
            </div>
          </form>
        </Card>
      </div>

      <div className="grid grid-2 is-spaced">
        <Card title="票据校验" description="POST /account/verify">
          <form className="stack" onSubmit={handleVerify}>
            <Field label="Uin">
              <input
                className="input"
                value={verifyUin}
                onChange={(event) => setVerifyUin(event.target.value)}
                inputMode="numeric"
              />
            </Field>
            <Field label="票据 (Sig)">
              <input
                className="input mono"
                value={verifySig}
                onChange={(event) => setVerifySig(event.target.value)}
                placeholder="登录后自动填入"
              />
            </Field>
            <div className="row">
              <button type="submit" className="btn" disabled={verifyBusy}>
                {verifyBusy ? '校验中' : '校验票据'}
              </button>
              {verifyResult !== null && (
                <Badge tone={verifyResult.valid ? 'ok' : 'danger'}>
                  {verifyResult.valid ? '票据有效' : '票据无效或已过期'}
                </Badge>
              )}
            </div>
          </form>
        </Card>

        <Card title="账号档案" description="GET /account/profile">
          <form className="stack" onSubmit={handleProfile}>
            <Field label="Uin">
              <input
                className="input"
                value={profileUin}
                onChange={(event) => setProfileUin(event.target.value)}
                inputMode="numeric"
              />
            </Field>
            <div className="row">
              <button type="submit" className="btn" disabled={profileBusy}>
                {profileBusy ? '查询中' : '查询档案'}
              </button>
            </div>
          </form>
          {profileError.length > 0 && <p className="error-text is-spaced">{profileError}</p>}
          {profile !== null && (
            <div className="table-wrap is-spaced">
              <table className="data-table is-narrow">
                <thead>
                  <tr>
                    <th>字段</th>
                    <th>取值</th>
                  </tr>
                </thead>
                <tbody>
                  <tr>
                    <td>账号名</td>
                    <td>{textOrDash(profile.AccountName)}</td>
                  </tr>
                  <tr>
                    <td>Uin</td>
                    <td className="mono">{profile.Uin}</td>
                  </tr>
                  <tr>
                    <td>UinFlag</td>
                    <td>{profile.UinFlag}</td>
                  </tr>
                  <tr>
                    <td>创建时间</td>
                    <td>{formatDateTime(profile.AccountCreateTime)}</td>
                  </tr>
                  <tr>
                    <td>最近登录</td>
                    <td>{formatDateTime(profile.LastLoginTime)}</td>
                  </tr>
                  <tr>
                    <td>禁言到期</td>
                    <td>{formatDateTime(profile.SilenceEndTime)}</td>
                  </tr>
                </tbody>
              </table>
            </div>
          )}
        </Card>
      </div>
    </>
  );
}