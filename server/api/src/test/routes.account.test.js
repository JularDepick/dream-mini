/**
 * 账号路由测试
 * Copyright (c) 2026 JularDepick
 */
import test from 'node:test';
import assert from 'node:assert/strict';
import { createTestBundle } from './helpers.js';

function setup() {
  const { bundle, now } = createTestBundle();
  return { handlers: bundle.handlers.account, now };
}

test('注册成功返回 Uin, 重名注册被拒绝', async () => {
  const { handlers } = setup();
  const result = await handlers.register({ AccountName: 'alice', AccountPasswd: 'pass-1' });
  assert.equal(result.statusCode, 201);
  assert.equal(result.body.Uin, 1000);

  await assert.rejects(
    () => handlers.register({ AccountName: 'alice', AccountPasswd: 'pass-2' }),
    (error) => error.code === 'ACCOUNT_EXISTS' && error.statusCode === 409
  );
});

test('注册参数缺失或超长时报参数错误', async () => {
  const { handlers } = setup();
  await assert.rejects(() => handlers.register({ AccountPasswd: 'x' }), (error) => error.code === 'INVALID_ARGUMENT');
  await assert.rejects(
    () => handlers.register({ AccountName: 'a'.repeat(52), AccountPasswd: 'x' }),
    (error) => error.code === 'INVALID_ARGUMENT'
  );
  await assert.rejects(
    () => handlers.register({ AccountName: 'bob', AccountPasswd: 'x'.repeat(18) }),
    (error) => error.code === 'INVALID_ARGUMENT'
  );
});

test('口令错误与账号不存在分别报错', async () => {
  const { handlers } = setup();
  await handlers.register({ AccountName: 'bob', AccountPasswd: 'pass-1' });
  await assert.rejects(
    () => handlers.login({ AccountName: 'bob', AccountPasswd: 'wrong' }),
    (error) => error.code === 'PASSWORD_MISMATCH' && error.statusCode === 401
  );
  await assert.rejects(
    () => handlers.login({ AccountName: 'nobody', AccountPasswd: 'pass-1' }),
    (error) => error.code === 'ACCOUNT_NOT_FOUND' && error.statusCode === 404
  );
});

test('登录签发 AuthJC 形态票据, verify 与 logout 生效', async () => {
  const { handlers, now } = setup();
  await handlers.register({ AccountName: 'carol', AccountPasswd: 'pass-1' });
  now.advance(10);
  const login = await handlers.login({ AccountName: 'carol', AccountPasswd: 'pass-1' });
  assert.equal(login.statusCode, 200);
  assert.equal(login.body.Uin, 1000);
  assert.equal(login.body.AuthType, 1);
  assert.equal(login.body.SigLen, 48);
  assert.equal(typeof login.body.Sig, 'string');
  assert.equal(login.body.UinFlag, 0);
  assert.equal(login.body.AccSilenceEnd, 0);

  const verified = await handlers.verify({ Uin: 1000, Sig: login.body.Sig });
  assert.deepEqual(verified.body, { Valid: true, AuthType: 1 });

  const logout = await handlers.logout({ Sig: login.body.Sig });
  assert.deepEqual(logout.body, { Revoked: true });

  const again = await handlers.verify({ Uin: 1000, Sig: login.body.Sig });
  assert.equal(again.body.Valid, false);
});

test('票据过期后校验失败', async () => {
  const { handlers, now } = setup();
  await handlers.register({ AccountName: 'dave', AccountPasswd: 'pass-1' });
  const login = await handlers.login({ AccountName: 'dave', AccountPasswd: 'pass-1' });
  now.advance(86401);
  const verified = await handlers.verify({ Uin: 1000, Sig: login.body.Sig });
  assert.equal(verified.body.Valid, false);
});

test('账号公开信息只含已证实字段', async () => {
  const { handlers } = setup();
  await handlers.register({ AccountName: 'erin', AccountPasswd: 'pass-1' });
  const profile = await handlers.profile({ Uin: 1000 });
  assert.deepEqual(Object.keys(profile.body).sort(), [
    'AccountCreateTime',
    'AccountName',
    'LastLoginTime',
    'SilenceEndTime',
    'Uin',
    'UinFlag'
  ]);
  assert.equal(profile.body.AccountName, 'erin');
});

test('查询不存在的账号返回 404', async () => {
  const { handlers } = setup();
  await assert.rejects(
    () => handlers.profile({ Uin: 999999 }),
    (error) => error.code === 'ACCOUNT_NOT_FOUND' && error.statusCode === 404
  );
});
