/**
 * 数据库迁移
 * Copyright (c) 2026 JularDepick
 *
 * 迁移语句全部幂等, 可重复执行; 版本号单调递增, 已应用版本记录在 schema_migrations.
 * 字段名映射: 库侧使用下划线命名, 仓储层负责与 API 的 PascalCase 字段互转.
 */
export const MIGRATIONS = Object.freeze([
  {
    version: 1,
    name: 'initial_schema',
    statements: Object.freeze([
      `CREATE SEQUENCE IF NOT EXISTS account_uin_seq AS integer START WITH 1000`,
      `CREATE SEQUENCE IF NOT EXISTS mail_id_seq AS bigint START WITH 1`,
      `CREATE TABLE IF NOT EXISTS accounts (
        uin integer PRIMARY KEY,
        account_name text NOT NULL UNIQUE,
        passwd_hash text NOT NULL,
        salt text NOT NULL,
        uin_flag integer NOT NULL DEFAULT 0,
        account_create_time bigint NOT NULL DEFAULT 0,
        last_login_time bigint NOT NULL DEFAULT 0,
        silence_end_time bigint NOT NULL DEFAULT 0
      )`,
      `CREATE TABLE IF NOT EXISTS tickets (
        sig text PRIMARY KEY,
        uin integer NOT NULL REFERENCES accounts (uin) ON DELETE CASCADE,
        sig_len integer NOT NULL,
        issued_at bigint NOT NULL,
        expires_at bigint NOT NULL
      )`,
      `CREATE INDEX IF NOT EXISTS tickets_uin_idx ON tickets (uin)`,
      `CREATE INDEX IF NOT EXISTS tickets_expires_at_idx ON tickets (expires_at)`,
      `CREATE TABLE IF NOT EXISTS rooms (
        owid bigint PRIMARY KEY,
        owner_uin integer,
        player_count integer,
        max_player_count integer,
        game_type integer,
        gps_latitude double precision,
        gps_longtitude double precision,
        room_timestamp bigint,
        room_title text,
        owner_name text,
        description text,
        extra_data text,
        last_ping integer,
        province integer,
        isp integer,
        game_label integer,
        region_ip integer,
        api_id integer,
        room_ip text,
        room_port integer,
        game_env integer,
        map_type text,
        connect_mode integer,
        password text NOT NULL DEFAULT '',
        registered_at bigint NOT NULL DEFAULT 0,
        updated_at bigint NOT NULL DEFAULT 0
      )`,
      `CREATE INDEX IF NOT EXISTS rooms_owner_uin_idx ON rooms (owner_uin)`,
      `CREATE INDEX IF NOT EXISTS rooms_timestamp_idx ON rooms (room_timestamp DESC)`,
      `CREATE INDEX IF NOT EXISTS rooms_game_type_idx ON rooms (game_type)`,
      `CREATE TABLE IF NOT EXISTS mails (
        mail_id bigint PRIMARY KEY,
        uin integer NOT NULL,
        title text NOT NULL,
        content text NOT NULL,
        sender text NOT NULL DEFAULT '',
        send_time bigint NOT NULL,
        read_flag boolean NOT NULL DEFAULT false
      )`,
      `CREATE INDEX IF NOT EXISTS mails_uin_idx ON mails (uin, mail_id)`,
      `CREATE TABLE IF NOT EXISTS map_chunks (
        owid bigint NOT NULL,
        map_id integer NOT NULL,
        x integer NOT NULL,
        z integer NOT NULL,
        version integer NOT NULL DEFAULT 0,
        share_flag integer NOT NULL DEFAULT 0,
        chunk_blob bytea NOT NULL,
        chunk_len integer NOT NULL,
        updated_at bigint NOT NULL,
        PRIMARY KEY (owid, map_id, x, z)
      )`
    ])
  }
]);
