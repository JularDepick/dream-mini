/**
 * 版本闸门
 * Copyright (c) 2026 JularDepick
 *
 * 依据 docs/api/design.md 第 4 节: 客户端按 MinVersion / MaxVersion / LatestVersion 判断能否联机.
 * 具体数值未从文档证实, 由部署方通过环境变量给定, 默认 0 表示不设闸门.
 */
import { invalidArgument } from './errors.js';
import { readInt, requireObject } from './validate.js';

export function versionGate(config) {
  return {
    MinVersion: config.room.minVersion,
    MaxVersion: config.room.maxVersion,
    LatestVersion: config.room.latestVersion
  };
}

/**
 * 判断客户端版本是否落在闸门区间
 * @param {object} config 配置
 * @param {number} clientVersion 客户端版本号
 * @returns {boolean} 是否允许联机
 */
export function isVersionCompatible(config, clientVersion) {
  if (!Number.isInteger(clientVersion)) return false;
  const { minVersion, maxVersion } = config.room;
  const minOk = minVersion === 0 || clientVersion >= minVersion;
  const maxOk = maxVersion === 0 || clientVersion <= maxVersion;
  return minOk && maxOk;
}

/**
 * 版本检查响应
 * @param {object} config 配置
 * @param {object} input 可选 { ClientVersion }
 * @returns {object} 版本信息与兼容判定
 */
export function describeVersion(config, input) {
  const body = requireObject(input);
  const clientVersion = readInt(body, 'ClientVersion', { min: 0 });
  const { minVersion, maxVersion } = config.room;
  if (minVersion !== 0 && maxVersion !== 0 && minVersion > maxVersion) {
    throw invalidArgument('版本闸门区间配置非法');
  }
  const result = {
    Service: config.service.name,
    ServiceVersion: config.service.version,
    ...versionGate(config)
  };
  if (clientVersion !== undefined) {
    result.ClientVersion = clientVersion;
    result.Compatible = isVersionCompatible(config, clientVersion);
  }
  return result;
}
