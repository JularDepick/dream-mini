'use client';

/**
 * 房间页
 * Copyright (c) 2026 JularDepick
 *
 * 列表用 LastTimestamp 游标分页; 创建, 更新, 删除与加入全部走 lib/api-client.
 */
import { useCallback, useEffect, useState, type FormEvent } from 'react';
import { useAuth } from '@/components/auth-provider';
import { ConfirmButton } from '@/components/confirm-button';
import { Modal } from '@/components/modal';
import { useToast } from '@/components/toast';
import { Badge, Card, Field, PageHead } from '@/components/ui';
import { api } from '@/lib/api-client';
import { JOIN_RESULT_TEXT, ROOM_RESULT_TEXT, enumText } from '@/lib/enums';
import { describeError } from '@/lib/errors';
import { formatDateTime, textOrDash } from '@/lib/format';
import type { RoomInfo, RoomListQuery, RoomListResult } from '@/lib/types';

interface FilterState {
  keyword: string;
  gameType: string;
  ownerUin: string;
  hasPassword: string;
}

interface RoomFormState {
  owid: string;
  roomTitle: string;
  ownerUin: string;
  ownerName: string;
  roomIp: string;
  roomPort: string;
  maxPlayerCount: string;
  gameType: string;
  mapType: string;
  gameEnv: string;
  connectMode: string;
  password: string;
  description: string;
  clientVersion: string;
}

type IntResult = { ok: true; value?: number } | { ok: false };

const EMPTY_FILTER: FilterState = { keyword: '', gameType: '', ownerUin: '', hasPassword: '' };

function emptyRoomForm(ownerUin?: number): RoomFormState {
  return {
    owid: '',
    roomTitle: '',
    ownerUin: ownerUin === undefined ? '' : String(ownerUin),
    ownerName: '',
    roomIp: '127.0.0.1',
    roomPort: '19132',
    maxPlayerCount: '8',
    gameType: '1',
    mapType: '',
    gameEnv: '0',
    connectMode: '0',
    password: '',
    description: '',
    clientVersion: '530'
  };
}

function readInt(text: string): IntResult {
  const trimmed = text.trim();
  if (trimmed.length === 0) return { ok: true };
  const value = Number(trimmed);
  if (!Number.isInteger(value)) return { ok: false };
  return { ok: true, value };
}

function applyInt(
  info: Partial<RoomInfo>,
  key: 'MaxPlayerCount' | 'GameType' | 'GameEnv' | 'ConnectMode',
  raw: string,
  min: number,
  max: number,
  label: string
): string {
  const parsed = readInt(raw);
  if (!parsed.ok) return label + '需要是整数';
  if (parsed.value === undefined) return '';
  if (parsed.value < min || parsed.value > max) return label + '需要在 ' + min + ' 到 ' + max + ' 之间';
  info[key] = parsed.value;
  return '';
}

function buildRoomInfo(form: RoomFormState, owid: number): { info: Partial<RoomInfo>; error: string } {
  const port = readInt(form.roomPort);
  if (!port.ok || port.value === undefined || port.value < 1 || port.value > 65535) {
    return { info: {}, error: '房间端口需要是 1 到 65535 的整数' };
  }
  const roomIp = form.roomIp.trim();
  if (roomIp.length === 0) return { info: {}, error: '请填写房间地址' };
  const info: Partial<RoomInfo> = { OWID: owid, RoomIP: roomIp, RoomPort: port.value };

  const ownerUin = readInt(form.ownerUin);
  if (!ownerUin.ok) return { info: {}, error: '房主 Uin 需要是整数' };
  if (ownerUin.value !== undefined) {
    if (ownerUin.value < 0) return { info: {}, error: '房主 Uin 不能小于 0' };
    info.OwnerUin = ownerUin.value;
  }

  const errors = [
    applyInt(info, 'MaxPlayerCount', form.maxPlayerCount, 0, 65535, '最大玩家数'),
    applyInt(info, 'GameType', form.gameType, 0, 32767, '游戏类型'),
    applyInt(info, 'GameEnv', form.gameEnv, 0, 2147483647, '游戏环境'),
    applyInt(info, 'ConnectMode', form.connectMode, 0, 2147483647, '连接模式')
  ];
  const firstError = errors.find((item) => item.length > 0);
  if (firstError !== undefined) return { info: {}, error: firstError };

  const title = form.roomTitle.trim();
  if (title.length > 0) info.RoomTitle = title;
  const ownerName = form.ownerName.trim();
  if (ownerName.length > 0) info.OwnerName = ownerName;
  const description = form.description.trim();
  if (description.length > 0) info.Description = description;
  const mapType = form.mapType.trim();
  if (mapType.length > 0) info.MapType = mapType;
  if (form.password.length > 0) info.Password = form.password;

  return { info, error: '' };
}

export default function RoomsPage() {
  const { session, hydrated } = useAuth();
  const toast = useToast();

  const [filters, setFilters] = useState<FilterState>(EMPTY_FILTER);
  const [applied, setApplied] = useState<FilterState>(EMPTY_FILTER);
  const [result, setResult] = useState<RoomListResult | null>(null);
  const [loading, setLoading] = useState(false);
  const [loadError, setLoadError] = useState('');
  const [cursors, setCursors] = useState<Array<number | undefined>>([undefined]);
  const [pageIndex, setPageIndex] = useState(0);
  const [reloadToken, setReloadToken] = useState(0);

  const [form, setForm] = useState<RoomFormState>(() => emptyRoomForm());
  const [createBusy, setCreateBusy] = useState(false);
  const [editing, setEditing] = useState<RoomInfo | null>(null);

  const [joinTarget, setJoinTarget] = useState<RoomInfo | null>(null);
  const [joinPassword, setJoinPassword] = useState('');
  const [joinBusy, setJoinBusy] = useState(false);

  const load = useCallback(
    async (cursor?: number) => {
      const query: RoomListQuery = {};
      const keyword = applied.keyword.trim();
      if (keyword.length > 0) query.Keyword = keyword;
      const gameType = readInt(applied.gameType);
      if (gameType.ok && gameType.value !== undefined) query.GameType = gameType.value;
      const ownerUin = readInt(applied.ownerUin);
      if (ownerUin.ok && ownerUin.value !== undefined) query.OwnerUin = ownerUin.value;
      if (applied.hasPassword === '1') query.HasPassword = 1;
      if (applied.hasPassword === '0') query.HasPassword = 0;
      if (cursor !== undefined) query.LastTimestamp = cursor;

      setLoading(true);
      setLoadError('');
      try {
        const answer = await api.roomList(query);
        setResult(answer);
      } catch (caught) {
        setResult(null);
        setLoadError(describeError(caught));
      } finally {
        setLoading(false);
      }
    },
    [applied]
  );

  useEffect(() => {
    void load(cursors[pageIndex]);
  }, [cursors, pageIndex, load, reloadToken]);

  useEffect(() => {
    if (!hydrated || session === null) return;
    setForm((prev) => (prev.ownerUin.length === 0 ? { ...prev, ownerUin: String(session.Uin) } : prev));
  }, [hydrated, session]);

  const rows = result?.RoomInfoList ?? [];
  const pageSizeHint = rows.length;
  const nextOwid = rows.reduce((max, room) => (room.OWID > max ? room.OWID : max), 0) + 1;

  function applyFilters(event: FormEvent<HTMLFormElement>) {
    event.preventDefault();
    setCursors([undefined]);
    setPageIndex(0);
    setApplied({ ...filters });
    setReloadToken((token) => token + 1);
  }

  function resetFilters() {
    setFilters(EMPTY_FILTER);
    setApplied(EMPTY_FILTER);
    setCursors([undefined]);
    setPageIndex(0);
    setReloadToken((token) => token + 1);
  }

  function goNext() {
    if (rows.length === 0) return;
    const last = rows[rows.length - 1];
    if (typeof last.Timestamp !== 'number') {
      toast.error('当前页最后一条缺少时间戳, 无法继续翻页');
      return;
    }
    setCursors((prev) => [...prev.slice(0, pageIndex + 1), last.Timestamp]);
    setPageIndex((index) => index + 1);
  }

  function goPrev() {
    if (pageIndex === 0) return;
    setPageIndex((index) => index - 1);
  }

  async function handleCreate(event: FormEvent<HTMLFormElement>) {
    event.preventDefault();
    const owid = readInt(form.owid);
    if (!owid.ok || owid.value === undefined || owid.value < 1) {
      toast.error('房间编号需要是不小于 1 的整数');
      return;
    }
    const built = buildRoomInfo(form, owid.value);
    if (built.error.length > 0) {
      toast.error(built.error);
      return;
    }
    setCreateBusy(true);
    try {
      const body: { ClientVersion?: number; RoomInfo: Partial<RoomInfo> } = { RoomInfo: built.info };
      const clientVersion = readInt(form.clientVersion);
      if (clientVersion.ok && clientVersion.value !== undefined) body.ClientVersion = clientVersion.value;
      const answer = await api.roomCreate(body);
      toast.success('创建完成, 结果码 ' + answer.ResultCode + ' (' + enumText(ROOM_RESULT_TEXT, answer.ResultCode) + ')');
      setForm(emptyRoomForm(session?.Uin));
      setReloadToken((token) => token + 1);
    } catch (caught) {
      toast.error(describeError(caught));
    } finally {
      setCreateBusy(false);
    }
  }

  async function handleDelete(room: RoomInfo) {
    try {
      const answer = await api.roomDelete({ OWID: room.OWID });
      toast.success('房间 ' + room.OWID + ' 已删除, 结果码 ' + answer.ResultCode);
      setReloadToken((token) => token + 1);
    } catch (caught) {
      toast.error(describeError(caught));
    }
  }

  async function attemptJoin(room: RoomInfo, password?: string) {
    if (session === null) {
      toast.error('请先在账号页登录, 再加入房间');
      return;
    }
    setJoinBusy(true);
    try {
      const answer = await api.roomJoin({ Uin: session.Uin, OWID: room.OWID, Password: password });
      if (answer.Result === 0) {
        setJoinTarget(null);
        setJoinPassword('');
        toast.success('房间 ' + room.OWID + ' 允许进入');
      } else if (answer.Result === 2) {
        setJoinTarget(room);
        setJoinPassword('');
        toast.info('房间设置了口令, 请在弹层输入后重试');
      } else {
        setJoinTarget(null);
        toast.error('无法加入房间 ' + room.OWID + ': ' + enumText(JOIN_RESULT_TEXT, answer.Result));
      }
    } catch (caught) {
      toast.error(describeError(caught));
    } finally {
      setJoinBusy(false);
    }
  }

  return (
    <>
      <PageHead
        title="房间"
        description="房间列表使用 LastTimestamp 游标分页, 单页条数由 api 的 ROOM_LIST_PAGE_SIZE 决定"
      />

      <Card title="查询条件" description="POST /room/list, 过滤条件与分页游标一起提交">
        <form className="row" onSubmit={applyFilters}>
          <Field label="关键字" hint="匹配标题, 房主名与描述">
            <input
              className="input"
              value={filters.keyword}
              onChange={(event) => setFilters({ ...filters, keyword: event.target.value })}
            />
          </Field>
          <Field label="游戏类型 (GameType)">
            <input
              className="input"
              value={filters.gameType}
              onChange={(event) => setFilters({ ...filters, gameType: event.target.value })}
              inputMode="numeric"
            />
          </Field>
          <Field label="房主 Uin">
            <input
              className="input"
              value={filters.ownerUin}
              onChange={(event) => setFilters({ ...filters, ownerUin: event.target.value })}
              inputMode="numeric"
            />
          </Field>
          <Field label="房间口令">
            <select
              className="select"
              value={filters.hasPassword}
              onChange={(event) => setFilters({ ...filters, hasPassword: event.target.value })}
            >
              <option value="">全部</option>
              <option value="1">有口令</option>
              <option value="0">无口令</option>
            </select>
          </Field>
          <div className="row row-tight">
            <button type="submit" className="btn btn-primary" disabled={loading}>
              {loading ? '查询中' : '查询'}
            </button>
            <button type="button" className="btn" onClick={resetFilters} disabled={loading}>
              重置
            </button>
          </div>
        </form>
      </Card>

      <Card
        title="房间列表"
        description={'当前第 ' + (pageIndex + 1) + ' 页, 共 ' + rows.length + ' 条'}
        actions={
          <>
            <button
              type="button"
              className="btn btn-sm"
              onClick={() => setReloadToken((token) => token + 1)}
              disabled={loading}
            >
              刷新
            </button>
          </>
        }
      >
        {loadError.length > 0 && <p className="error-text">{loadError}</p>}
        <div className="table-wrap">
          <table className="data-table">
            <thead>
              <tr>
                <th>编号</th>
                <th>标题</th>
                <th>房主</th>
                <th>玩家/上限</th>
                <th>地址</th>
                <th>游戏类型</th>
                <th>地图类型</th>
                <th>房间时间</th>
                <th>操作</th>
              </tr>
            </thead>
            <tbody>
              {rows.length === 0 ? (
                <tr>
                  <td className="empty-cell" colSpan={9}>
                    {loading ? '加载中' : '暂无房间数据'}
                  </td>
                </tr>
              ) : (
                rows.map((room) => (
                  <tr key={room.OWID}>
                    <td className="mono">{room.OWID}</td>
                    <td>{textOrDash(room.RoomTitle)}</td>
                    <td className="mono">
                      {room.OwnerUin === undefined ? '-' : 'Uin ' + room.OwnerUin}
                      {room.OwnerName !== undefined && room.OwnerName.length > 0 ? ' / ' + room.OwnerName : ''}
                    </td>
                    <td>
                      {(room.PlayerCount ?? 0) + ' / ' + (room.MaxPlayerCount ?? 0)}
                    </td>
                    <td className="mono">
                      {textOrDash(room.RoomIP)}
                      {room.RoomPort === undefined ? '' : ':' + room.RoomPort}
                    </td>
                    <td>{textOrDash(room.GameType)}</td>
                    <td>{textOrDash(room.MapType)}</td>
                    <td>{formatDateTime(room.Timestamp)}</td>
                    <td>
                      <div className="row row-center">
                        <button
                          type="button"
                          className="btn btn-sm"
                          onClick={() => void attemptJoin(room)}
                          disabled={joinBusy}
                        >
                          加入
                        </button>
                        <button type="button" className="btn btn-sm" onClick={() => setEditing(room)}>
                          编辑
                        </button>
                        <ConfirmButton
                          label="删除"
                          confirmLabel="确认删除"
                          onConfirm={() => handleDelete(room)}
                          title="依次点击两次完成删除, 3 秒内未确认则取消"
                        />
                      </div>
                    </td>
                  </tr>
                ))
              )}
            </tbody>
          </table>
        </div>
        <div className="row row-spaced">
          <button type="button" className="btn btn-sm" onClick={goPrev} disabled={pageIndex === 0 || loading}>
            上一页
          </button>
          <span className="hint-text">第 {pageIndex + 1} 页</span>
          <button
            type="button"
            className="btn btn-sm"
            onClick={goNext}
            disabled={rows.length === 0 || loading || pageSizeHint === 0}
          >
            下一页
          </button>
          <span className="hint-text">
            游标取自当前页最后一条的 Timestamp, 新增房间会改变排序
          </span>
        </div>
      </Card>

      <Card
        title="创建房间"
        description="POST /room/create, 请求体为 ClientVersion 与 RoomInfo"
        actions={<Badge tone="muted">编号建议 {nextOwid}</Badge>}
      >
        <form className="stack" onSubmit={handleCreate}>
          <div className="row">
            <Field label="房间编号 (OWID)" hint="必填, 不小于 1">
              <input
                className="input"
                value={form.owid}
                onChange={(event) => setForm({ ...form, owid: event.target.value })}
                inputMode="numeric"
                placeholder={String(nextOwid)}
              />
            </Field>
            <Field label="房间标题">
              <input
                className="input"
                value={form.roomTitle}
                onChange={(event) => setForm({ ...form, roomTitle: event.target.value })}
              />
            </Field>
            <Field label="房主 Uin">
              <input
                className="input"
                value={form.ownerUin}
                onChange={(event) => setForm({ ...form, ownerUin: event.target.value })}
                inputMode="numeric"
              />
            </Field>
            <Field label="房主名称">
              <input
                className="input"
                value={form.ownerName}
                onChange={(event) => setForm({ ...form, ownerName: event.target.value })}
              />
            </Field>
          </div>
          <div className="row">
            <Field label="房间地址 (RoomIP)" hint="必填">
              <input
                className="input"
                value={form.roomIp}
                onChange={(event) => setForm({ ...form, roomIp: event.target.value })}
              />
            </Field>
            <Field label="房间端口 (RoomPort)" hint="1 到 65535">
              <input
                className="input"
                value={form.roomPort}
                onChange={(event) => setForm({ ...form, roomPort: event.target.value })}
                inputMode="numeric"
              />
            </Field>
            <Field label="最大玩家数">
              <input
                className="input"
                value={form.maxPlayerCount}
                onChange={(event) => setForm({ ...form, maxPlayerCount: event.target.value })}
                inputMode="numeric"
              />
            </Field>
            <Field label="游戏类型 (GameType)">
              <input
                className="input"
                value={form.gameType}
                onChange={(event) => setForm({ ...form, gameType: event.target.value })}
                inputMode="numeric"
              />
            </Field>
          </div>
          <div className="row">
            <Field label="地图类型 (MapType)" hint="字符串标识">
              <input
                className="input"
                value={form.mapType}
                onChange={(event) => setForm({ ...form, mapType: event.target.value })}
              />
            </Field>
            <Field label="游戏环境 (GameEnv)">
              <input
                className="input"
                value={form.gameEnv}
                onChange={(event) => setForm({ ...form, gameEnv: event.target.value })}
                inputMode="numeric"
              />
            </Field>
            <Field label="连接模式 (ConnectMode)">
              <input
                className="input"
                value={form.connectMode}
                onChange={(event) => setForm({ ...form, connectMode: event.target.value })}
                inputMode="numeric"
              />
            </Field>
            <Field label="房间口令" hint="留空表示无口令">
              <input
                className="input"
                type="password"
                value={form.password}
                onChange={(event) => setForm({ ...form, password: event.target.value })}
                autoComplete="new-password"
              />
            </Field>
            <Field label="客户端版本">
              <input
                className="input"
                value={form.clientVersion}
                onChange={(event) => setForm({ ...form, clientVersion: event.target.value })}
                inputMode="numeric"
              />
            </Field>
          </div>
          <Field label="房间描述">
            <textarea
              className="textarea"
              value={form.description}
              onChange={(event) => setForm({ ...form, description: event.target.value })}
            />
          </Field>
          <div className="row">
            <button type="submit" className="btn btn-primary" disabled={createBusy}>
              {createBusy ? '创建中' : '创建房间'}
            </button>
            <button
              type="button"
              className="btn"
              onClick={() => setForm(emptyRoomForm(session?.Uin))}
              disabled={createBusy}
            >
              重置表单
            </button>
            <button
              type="button"
              className="btn"
              onClick={() => setForm({ ...form, owid: String(nextOwid) })}
              disabled={createBusy}
            >
              填入建议编号
            </button>
          </div>
        </form>
      </Card>

      <RoomEditDialog room={editing} onClose={() => setEditing(null)} onSaved={() => setReloadToken((token) => token + 1)} />

      <Modal
        title="输入房间口令"
        open={joinTarget !== null}
        onClose={() => setJoinTarget(null)}
        footer={
          <>
            <button type="button" className="btn" onClick={() => setJoinTarget(null)}>
              取消
            </button>
            <button
              type="button"
              className="btn btn-primary"
              disabled={joinBusy}
              onClick={() => {
                if (joinTarget !== null) void attemptJoin(joinTarget, joinPassword);
              }}
            >
              {joinBusy ? '校验中' : '确认加入'}
            </button>
          </>
        }
      >
        <div className="stack">
          <p className="hint-text">
            房间 {joinTarget === null ? '-' : joinTarget.OWID} 设置了口令, 口令只用于本次准入校验, 不做保存。
          </p>
          <Field label="口令">
            <input
              className="input"
              type="password"
              value={joinPassword}
              onChange={(event) => setJoinPassword(event.target.value)}
              autoComplete="off"
            />
          </Field>
        </div>
      </Modal>
    </>
  );
}

interface RoomEditDialogProps {
  room: RoomInfo | null;
  onClose: () => void;
  onSaved: () => void;
}

function RoomEditDialog({ room, onClose, onSaved }: RoomEditDialogProps) {
  const toast = useToast();
  const [form, setForm] = useState<RoomFormState>(() => emptyRoomForm());
  const [clearPassword, setClearPassword] = useState(false);
  const [busy, setBusy] = useState(false);

  useEffect(() => {
    if (room === null) return;
    setClearPassword(false);
    setForm({
      owid: String(room.OWID),
      roomTitle: room.RoomTitle ?? '',
      ownerUin: room.OwnerUin === undefined ? '' : String(room.OwnerUin),
      ownerName: room.OwnerName ?? '',
      roomIp: room.RoomIP ?? '',
      roomPort: room.RoomPort === undefined ? '' : String(room.RoomPort),
      maxPlayerCount: room.MaxPlayerCount === undefined ? '' : String(room.MaxPlayerCount),
      gameType: room.GameType === undefined ? '' : String(room.GameType),
      mapType: room.MapType ?? '',
      gameEnv: room.GameEnv === undefined ? '' : String(room.GameEnv),
      connectMode: room.ConnectMode === undefined ? '' : String(room.ConnectMode),
      password: '',
      description: room.Description ?? '',
      clientVersion: '530'
    });
  }, [room]);

  async function handleSave(event: FormEvent<HTMLFormElement>) {
    event.preventDefault();
    if (room === null) return;
    const built = buildRoomInfo(form, room.OWID);
    if (built.error.length > 0) {
      toast.error(built.error);
      return;
    }
    if (clearPassword) built.info.Password = '';
    setBusy(true);
    try {
      const answer = await api.roomUpdate({ RoomInfo: built.info });
      toast.success('房间 ' + room.OWID + ' 已更新, 结果码 ' + answer.ResultCode);
      onSaved();
      onClose();
    } catch (caught) {
      toast.error(describeError(caught));
    } finally {
      setBusy(false);
    }
  }

  return (
    <Modal
      title={'编辑房间 ' + (room === null ? '' : room.OWID)}
      open={room !== null}
      onClose={onClose}
      footer={
        <>
          <button type="button" className="btn" onClick={onClose}>
            取消
          </button>
          <button type="submit" form="room-edit-form" className="btn btn-primary" disabled={busy}>
            {busy ? '保存中' : '保存更新'}
          </button>
        </>
      }
    >
      <form id="room-edit-form" className="stack" onSubmit={handleSave}>
        <div className="row">
          <Field label="房间标题">
            <input
              className="input"
              value={form.roomTitle}
              onChange={(event) => setForm({ ...form, roomTitle: event.target.value })}
            />
          </Field>
          <Field label="房主 Uin">
            <input
              className="input"
              value={form.ownerUin}
              onChange={(event) => setForm({ ...form, ownerUin: event.target.value })}
              inputMode="numeric"
            />
          </Field>
        </div>
        <div className="row">
          <Field label="房主名称">
            <input
              className="input"
              value={form.ownerName}
              onChange={(event) => setForm({ ...form, ownerName: event.target.value })}
            />
          </Field>
          <Field label="最大玩家数">
            <input
              className="input"
              value={form.maxPlayerCount}
              onChange={(event) => setForm({ ...form, maxPlayerCount: event.target.value })}
              inputMode="numeric"
            />
          </Field>
        </div>
        <div className="row">
          <Field label="房间地址">
            <input
              className="input"
              value={form.roomIp}
              onChange={(event) => setForm({ ...form, roomIp: event.target.value })}
            />
          </Field>
          <Field label="房间端口">
            <input
              className="input"
              value={form.roomPort}
              onChange={(event) => setForm({ ...form, roomPort: event.target.value })}
              inputMode="numeric"
            />
          </Field>
        </div>
        <div className="row">
          <Field label="地图类型">
            <input
              className="input"
              value={form.mapType}
              onChange={(event) => setForm({ ...form, mapType: event.target.value })}
            />
          </Field>
          <Field label="新口令" hint="留空表示保持原口令">
            <input
              className="input"
              type="password"
              value={form.password}
              onChange={(event) => setForm({ ...form, password: event.target.value })}
              autoComplete="new-password"
            />
          </Field>
        </div>
        <label className="checkbox-row">
          <input
            type="checkbox"
            checked={clearPassword}
            onChange={(event) => setClearPassword(event.target.checked)}
          />
          清除房间口令
        </label>
        <Field label="房间描述">
          <textarea
            className="textarea"
            value={form.description}
            onChange={(event) => setForm({ ...form, description: event.target.value })}
          />
        </Field>
      </form>
    </Modal>
  );
}