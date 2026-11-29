/**
 * 配置模块
 * Copyright (c) 2026 JularDepick
 *
 * 集中定义可替换的设计细节常量(服务标识, 端口, 监听地址, 路由前缀, 数据目录名),
 * 并把环境变量归一化为冻结的配置对象. 本模块不读取 .env 文件, 加载动作由入口 index.js 完成,
 * 便于单元测试注入环境变量表.
 */
import path from 'node:path';
import { fileURLToPath } from 'node:url';

export const SERVICE_NAME = 'dream-mini-api-server';
export const SERVICE_VERSION = '0.1.0';

export const DEFAULT_SERVER_HOST = '127.0.0.1';
export const DEFAULT_SERVER_PORT = 61127;
export const DEFAULT_LOG_LEVEL = 'info';
export const DEFAULT_API_PREFIX = '/api/v1';
export const DATA_DIR_NAME = 'var';
export const DEFAULT_BODY_LIMIT_BYTES = 262144;
export const STATE_FILE_NAME = 'state.json';

/**
 * 包根目录, 即 src 的上一级; DATA_DIR 与 PGDATA_DIR 的相对路径以此为基准
 */
export const SERVER_ROOT = fileURLToPath(new URL('../', import.meta.url));

/**
 * 会话层整数字节序: 文档只给出字段类型, 未给出字节序, 此处按小端实现
 */
export const PDU_INT_ENDIAN = 'little';
export const PDU_BASE_LEN = 6;
export const PDU_HEAD_LEN_MAX = 255;
export const PDU_BODY_LEN_MAX = 1048576;

/**
 * proto_tconn.meta.xml 已证实的尺寸上限
 */
export const PDU_MAX_ENCRYPTSKEY_LEN = 128;
export const PDU_MAX_ENCRYPTIDENT_LEN = 64;
export const PDU_MAX_ENCRYPTSYN_LEN = 128;
export const PDU_MAX_ENCRYPTSYNACK_LEN = 128;

/**
 * proto_comm.meta.xml 已证实的长度常量
 */
export const KEY_LEN = 16;
export const IDENT_LEN = 16;
export const AUTH_LEN = 576;
export const ACCOUNT_LOGIN_NAME_LEN = 51;
export const ACCOUNT_LOGIN_PASSWD_LEN = 17;
export const BIRTHDAY_LEN = 9;

/**
 * proto_room.meta.xml 已证实的长度常量
 */
export const MAX_ROOM_TITTLE_LEN = 50;
export const MAX_ROOM_OWNER_NAME_LEN = 50;
export const MAX_ROOM_PASSWORD_LEN = 12;
export const MAX_ROOM_DESC_LEN = 200;
export const MAX_EXTRA_DATA_LEN = 1000;
export const MAX_ROOM_LIST_PAGE_NUM = 20;

/**
 * 业务默认值
 */
export const DEFAULT_ROOM_MIN_VERSION = 0;
export const DEFAULT_ROOM_MAX_VERSION = 0;
export const DEFAULT_ROOM_LATEST_VERSION = 0;
export const DEFAULT_TICKET_TTL_SECONDS = 86400;
export const ACCOUNT_UIN_START = 1000;
export const DEFAULT_CHECK_TEXT_MAX_LENGTH = 2000;
export const CHECK_TEXT_MAX_LENGTH_GUARD = 200000;
export const DEFAULT_QUEUE_POSITION = 1;
export const DEFAULT_QUEUE_MAX = 1;

/**
 * 数据库设计细节常量
 */
export const DB_MODE_EMBEDDED = 'embedded';
export const DB_MODE_EXTERNAL = 'external';
export const DB_MODES = Object.freeze([DB_MODE_EMBEDDED, DB_MODE_EXTERNAL]);
export const DEFAULT_DB_MODE = DB_MODE_EMBEDDED;
export const DEFAULT_DB_HOST = '127.0.0.1';
export const DEFAULT_DB_PORT = 55432;
export const DEFAULT_DB_USER = 'postgres';
export const DEFAULT_DB_PASSWORD = 'postgres';
export const DEFAULT_DB_NAME = 'dream_mini';
export const DEFAULT_DB_POOL_MAX = 10;
export const DEFAULT_DB_SSL = false;
export const DB_CONNECT_TIMEOUT_MS = 10000;
export const DB_IDLE_TIMEOUT_MS = 30000;
export const DB_READY_TIMEOUT_MS = 30000;
export const DB_READY_RETRY_MS = 300;
export const DB_PID_FILE_NAME = 'postmaster.pid';
export const DB_START_TIMEOUT_MS = 60000;
export const DB_STOP_TIMEOUT_SECONDS = 15;
export const DB_LOG_FILE_NAME = 'postgres.log';
/* 平台包命名与 process.platform 不一致的映射: win32 对应 windows */
export const DB_PLATFORM_PACKAGE_NAMES = Object.freeze({ win32: 'windows' });
export const DB_SCHEMA_TABLE = 'schema_migrations';
export const DB_ADMIN_DATABASE = 'postgres';
export const DB_NAME_PATTERN = /^[A-Za-z_][A-Za-z0-9_]*$/;
export const DB_IDENTIFIER_MAX_LENGTH = 63;

/**
 * 会话层 TCP 可选模块默认值, 与 HTTP 主端口分离
 */
export const DEFAULT_PDU_TCP_HOST = '127.0.0.1';
export const DEFAULT_PDU_TCP_PORT = 61128;
export const DEFAULT_PDU_TCP_ENABLED = false;

/**
 * 客户端登录通道默认值
 * WS 路径取 config.lua 第 84 行 conn 地址的路径部分, 该地址不带路径, 因此为 "/";
 * HTTP 签名密钥取 client.lua 第 21 行的 http_authkey 常量.
 */
export const DEFAULT_CHANNEL_ENABLED = true;
export const DEFAULT_CHANNEL_WS_ENABLED = true;
export const DEFAULT_CHANNEL_WS_PATH = '/';
export const DEFAULT_CHANNEL_HTTP_ENABLED = true;
export const DEFAULT_CHANNEL_HTTP_COMPRESS = 'none';
export const DEFAULT_CHANNEL_HTTP_SIGN_KEY = '2ddb7619717147439c83ab022e9d4d38';
export const DEFAULT_CHANNEL_XXTEA_ENABLED = true;
export const DEFAULT_CHANNEL_XXTEA_KEY = 'dreammini2026key';
export const DEFAULT_CHANNEL_MAX_PAYLOAD_BYTES = 1048576;
export const DEFAULT_CHANNEL_CLOCK_SKEW_SECONDS = 300;
export const CHANNEL_HTTP_COMPRESS_MODES = Object.freeze(['none', 'deflate', 'deflate-raw']);

export class ConfigError extends Error {
  /**
   * @param {string} message 可读的错误说明
   */
  constructor(message) {
    super(message);
    this.name = 'ConfigError';
    this.code = 'CONFIG_INVALID';
  }
}

function readInt(env, name, defaultValue, min, max) {
  const raw = env[name];
  if (raw === undefined || raw === null || String(raw).trim() === '') return defaultValue;
  const value = Number(String(raw).trim());
  if (!Number.isInteger(value)) throw new ConfigError(`环境变量 ${name} 必须是整数, 当前值 ${raw}`);
  if (value < min || value > max) throw new ConfigError(`环境变量 ${name} 必须落在 ${min} 到 ${max} 之间, 当前值 ${value}`);
  return value;
}

/**
 * 读取可空整数, 缺省返回 undefined, 用于表达"响应中省略该字段"
 */
function readOptionalInt(env, name, min, max) {
  const raw = env[name];
  if (raw === undefined || raw === null || String(raw).trim() === '') return undefined;
  const value = Number(String(raw).trim());
  if (!Number.isInteger(value)) throw new ConfigError(`环境变量 ${name} 必须是整数, 当前值 ${raw}`);
  if (value < min || value > max) throw new ConfigError(`环境变量 ${name} 必须落在 ${min} 到 ${max} 之间, 当前值 ${value}`);
  return value;
}

function readBoolean(env, name, defaultValue) {
  const raw = env[name];
  if (raw === undefined || raw === null || String(raw).trim() === '') return defaultValue;
  const text = String(raw).trim().toLowerCase();
  if (['true', '1', 'yes', 'on'].includes(text)) return true;
  if (['false', '0', 'no', 'off'].includes(text)) return false;
  throw new ConfigError(`环境变量 ${name} 必须是布尔值, 当前值 ${raw}`);
}

function readString(env, name, defaultValue) {
  const raw = env[name];
  if (raw === undefined || raw === null || String(raw).trim() === '') return defaultValue;
  return String(raw).trim();
}

function readChannelCompress(env) {
  const mode = readString(env, 'CHANNEL_HTTP_COMPRESS', DEFAULT_CHANNEL_HTTP_COMPRESS).toLowerCase();
  if (!CHANNEL_HTTP_COMPRESS_MODES.includes(mode)) {
    throw new ConfigError(`环境变量 CHANNEL_HTTP_COMPRESS 只能是 ${CHANNEL_HTTP_COMPRESS_MODES.join(' 或 ')}, 当前值 ${mode}`);
  }
  return mode;
}

function readBlockedWords(env) {
  const raw = env.CHECK_TEXT_BLOCKED_WORDS;
  if (raw === undefined || raw === null) return Object.freeze([]);
  const words = String(raw)
    .split(',')
    .map((item) => item.trim())
    .filter((item) => item.length > 0);
  return Object.freeze(words);
}

/**
 * 构建配置对象
 * @param {Record<string, string | undefined>} env 环境变量表, 默认取 process.env
 * @returns {object} 冻结后的配置
 */
export function loadConfig(env = process.env) {
  const apiPrefix = readString(env, 'API_PREFIX', DEFAULT_API_PREFIX);
  if (!apiPrefix.startsWith('/')) throw new ConfigError('API_PREFIX 必须以斜杠开头');

  const dataDirSetting = readString(env, 'DATA_DIR', DATA_DIR_NAME);
  const dataDir = path.isAbsolute(dataDirSetting) ? dataDirSetting : path.resolve(SERVER_ROOT, dataDirSetting);

  const maxLength = readInt(env, 'CHECK_TEXT_MAX_LENGTH', DEFAULT_CHECK_TEXT_MAX_LENGTH, 1, CHECK_TEXT_MAX_LENGTH_GUARD);

  const dbMode = readString(env, 'DB_MODE', DEFAULT_DB_MODE).toLowerCase();
  if (!DB_MODES.includes(dbMode)) throw new ConfigError(`环境变量 DB_MODE 只能是 ${DB_MODES.join(' 或 ')}, 当前值 ${dbMode}`);
  const databaseUrl = readString(env, 'DATABASE_URL', undefined);
  if (databaseUrl !== undefined && !/^postgres(ql)?:\/\//.test(databaseUrl)) {
    throw new ConfigError('DATABASE_URL 必须以 postgres:// 或 postgresql:// 开头');
  }
  const dbName = readString(env, 'DB_NAME', DEFAULT_DB_NAME);
  if (!DB_NAME_PATTERN.test(dbName) || dbName.length > DB_IDENTIFIER_MAX_LENGTH) {
    throw new ConfigError('DB_NAME 只能包含字母, 数字与下划线, 且以字母或下划线开头');
  }
  const pgdataSetting = readString(env, 'PGDATA_DIR', path.join(dataDir, 'pgdata'));
  const pgdataDir = path.isAbsolute(pgdataSetting) ? pgdataSetting : path.resolve(SERVER_ROOT, pgdataSetting);

  const config = {
    service: {
      name: SERVICE_NAME,
      version: readString(env, 'SERVICE_VERSION', SERVICE_VERSION),
      env: readString(env, 'NODE_ENV', 'development')
    },
    server: {
      host: readString(env, 'HOST', DEFAULT_SERVER_HOST),
      port: readInt(env, 'PORT', DEFAULT_SERVER_PORT, 1, 65535),
      logLevel: readString(env, 'LOG_LEVEL', DEFAULT_LOG_LEVEL),
      apiPrefix,
      bodyLimitBytes: readInt(env, 'BODY_LIMIT_BYTES', DEFAULT_BODY_LIMIT_BYTES, 1024, 16777216)
    },
    data: {
      dir: dataDir
    },
    room: {
      minVersion: readInt(env, 'ROOM_MIN_VERSION', DEFAULT_ROOM_MIN_VERSION, 0, Number.MAX_SAFE_INTEGER),
      maxVersion: readInt(env, 'ROOM_MAX_VERSION', DEFAULT_ROOM_MAX_VERSION, 0, Number.MAX_SAFE_INTEGER),
      latestVersion: readInt(env, 'ROOM_LATEST_VERSION', DEFAULT_ROOM_LATEST_VERSION, 0, Number.MAX_SAFE_INTEGER),
      useProxy: readOptionalInt(env, 'ROOM_USE_PROXY', 0, 1),
      province: readOptionalInt(env, 'ROOM_PROVINCE', 0, 65535),
      isp: readOptionalInt(env, 'ROOM_ISP', 0, 65535),
      pageSize: readInt(env, 'ROOM_LIST_PAGE_SIZE', MAX_ROOM_LIST_PAGE_NUM, 1, MAX_ROOM_LIST_PAGE_NUM)
    },
    account: {
      ticketTtlSeconds: readInt(env, 'TICKET_TTL_SECONDS', DEFAULT_TICKET_TTL_SECONDS, 60, 31536000),
      uinStart: readInt(env, 'ACCOUNT_UIN_START', ACCOUNT_UIN_START, 1, 2147480000),
      nameMaxLength: ACCOUNT_LOGIN_NAME_LEN
    },
    checkString: {
      maxLength,
      blockedWords: readBlockedWords(env)
    },
    channels: {
      enabled: readBoolean(env, 'CHANNEL_ENABLED', DEFAULT_CHANNEL_ENABLED),
      maxPayloadBytes: readInt(env, 'CHANNEL_MAX_PAYLOAD_BYTES', DEFAULT_CHANNEL_MAX_PAYLOAD_BYTES, 1024, 67108864),
      ws: {
        enabled: readBoolean(env, 'CHANNEL_WS_ENABLED', DEFAULT_CHANNEL_WS_ENABLED),
        path: readString(env, 'CHANNEL_WS_PATH', DEFAULT_CHANNEL_WS_PATH)
      },
      http: {
        enabled: readBoolean(env, 'CHANNEL_HTTP_ENABLED', DEFAULT_CHANNEL_HTTP_ENABLED),
        compress: readChannelCompress(env),
        signKey: readString(env, 'CHANNEL_HTTP_SIGN_KEY', DEFAULT_CHANNEL_HTTP_SIGN_KEY),
        clockSkewSeconds: readInt(env, 'CHANNEL_CLOCK_SKEW_SECONDS', DEFAULT_CHANNEL_CLOCK_SKEW_SECONDS, 0, 86400)
      },
      xxtea: {
        enabled: readBoolean(env, 'CHANNEL_XXTEA_ENABLED', DEFAULT_CHANNEL_XXTEA_ENABLED),
        key: readString(env, 'CHANNEL_XXTEA_KEY', DEFAULT_CHANNEL_XXTEA_KEY)
      }
    },
    pduTcp: {
      enabled: readBoolean(env, 'PDU_TCP_ENABLED', DEFAULT_PDU_TCP_ENABLED),
      host: readString(env, 'PDU_TCP_HOST', DEFAULT_PDU_TCP_HOST),
      port: readInt(env, 'PDU_TCP_PORT', DEFAULT_PDU_TCP_PORT, 1, 65535)
    },
    database: {
      mode: dbMode,
      url: databaseUrl,
      host: readString(env, 'DB_HOST', DEFAULT_DB_HOST),
      port: readInt(env, 'DB_PORT', DEFAULT_DB_PORT, 1, 65535),
      user: readString(env, 'DB_USER', DEFAULT_DB_USER),
      password: readString(env, 'DB_PASSWORD', DEFAULT_DB_PASSWORD),
      name: dbName,
      pgdataDir,
      poolMax: readInt(env, 'DB_POOL_MAX', DEFAULT_DB_POOL_MAX, 1, 100),
      ssl: readBoolean(env, 'DB_SSL', DEFAULT_DB_SSL),
      connectTimeoutMs: DB_CONNECT_TIMEOUT_MS,
      idleTimeoutMs: DB_IDLE_TIMEOUT_MS,
      schemaTable: DB_SCHEMA_TABLE,
      adminDatabase: DB_ADMIN_DATABASE
    }
  };

  return Object.freeze(config);
}
