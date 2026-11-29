/**
 * api 应答与页面状态的数据类型
 * Copyright (c) 2026 JularDepick
 *
 * 字段名与 api 的 JSON 保持同名, 不额外做驼峰转换.
 */

export interface HealthCounters {
  accounts: number;
  rooms: number;
  mails: number;
  mapChunks: number;
}

export interface HealthInfo {
  Service: string;
  ServiceVersion: string;
  Status: string;
  Storage: string;
  UptimeSeconds: number;
  Timestamp: number;
  Counters: HealthCounters;
}

export interface VersionInfo {
  MinVersion: number;
  MaxVersion: number;
  LatestVersion: number;
  Compatible?: boolean;
  ClientVersion?: number;
}

export interface RegisterResult {
  Uin: number;
}

export interface LoginResult {
  Uin: number;
  AuthType: number;
  Sig: string;
  SigLen: number;
  UinFlag: number;
  AccSilenceEnd: number;
}

export interface VerifyResult {
  Valid: boolean;
  AuthType: number;
}

export interface LogoutResult {
  Revoked: boolean;
}

export interface AccountProfile {
  Uin: number;
  AccountName: string;
  UinFlag: number;
  AccountCreateTime: number;
  LastLoginTime: number;
  SilenceEndTime: number;
}

export interface RoomInfo {
  OWID: number;
  OwnerUin?: number;
  PlayerCount?: number;
  MaxPlayerCount?: number;
  GameType?: number;
  GpsLatitude?: number;
  GpsLongtitude?: number;
  Timestamp?: number;
  RoomTitle?: string;
  OwnerName?: string;
  Description?: string;
  ExtraData?: string;
  LastPing?: number;
  Province?: number;
  Isp?: number;
  GameLabel?: number;
  RegionIp?: number;
  ApiID?: number;
  RoomIP?: string;
  RoomPort?: number;
  GameEnv?: number;
  MapType?: string;
  ConnectMode?: number;
  /** 只用于写入: 列表接口不回传口令 */
  Password?: string;
}

export interface RoomListQuery {
  LastTimestamp?: number;
  PageNum?: number;
  GameType?: number;
  GameLabel?: number;
  OwnerUin?: number;
  Isp?: number;
  Province?: number;
  HasPassword?: number;
  Keyword?: string;
}

export interface RoomListResult {
  ResultCode: number;
  RoomNum: number;
  RoomInfoList: RoomInfo[];
}

export interface RoomCommandResult {
  ResultCode: number;
  OWID?: number;
}

export interface JoinResult {
  Result: number;
}

export interface MailItem {
  MailID: number;
  Uin: number;
  Title: string;
  Content: string;
  Sender: string;
  SendTime: number;
  ReadFlag: boolean;
}

export interface MailListResult {
  Mails: MailItem[];
}

export interface MailSendResult {
  MailID: number;
}

export interface MailReadResult {
  MailID: number;
  ReadFlag: boolean;
}

export interface AuditResult {
  Passed: boolean;
  Content: string;
  Length: number;
  MaxLength: number;
  Hits: string[];
}

/**
 * 前端登录态, 只保存票据与公开字段, 不保存口令
 */
export interface Session {
  Uin: number;
  Sig: string;
  SigLen: number;
  AuthType: number;
  UinFlag: number;
  AccSilenceEnd: number;
  LoginAt: number;
}