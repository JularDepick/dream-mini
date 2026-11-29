/**
 * 请求参数校验
 * Copyright (c) 2026 JularDepick
 *
 * 不依赖任何校验框架, 只抛出领域错误, 便于在服务层直接单元测试.
 */
import { invalidArgument } from './errors.js';

export function requireObject(value, name = '请求体') {
  if (value === null || value === undefined) return {};
  if (typeof value !== 'object' || Array.isArray(value)) throw invalidArgument(`${name} 必须是 JSON 对象`);
  return value;
}

export function readInt(source, name, options = {}) {
  const raw = source?.[name];
  if (raw === undefined || raw === null) {
    if (options.required) throw invalidArgument(`缺少必填字段 ${name}`);
    return options.fallback;
  }
  const value = typeof raw === 'number' ? raw : Number(String(raw).trim());
  if (!Number.isInteger(value)) throw invalidArgument(`字段 ${name} 必须是整数`);
  if (options.min !== undefined && value < options.min) throw invalidArgument(`字段 ${name} 不能小于 ${options.min}`);
  if (options.max !== undefined && value > options.max) throw invalidArgument(`字段 ${name} 不能大于 ${options.max}`);
  return value;
}

export function readNumber(source, name, options = {}) {
  const raw = source?.[name];
  if (raw === undefined || raw === null) {
    if (options.required) throw invalidArgument(`缺少必填字段 ${name}`);
    return options.fallback;
  }
  const value = typeof raw === 'number' ? raw : Number(String(raw).trim());
  if (!Number.isFinite(value)) throw invalidArgument(`字段 ${name} 必须是数字`);
  return value;
}

export function readString(source, name, options = {}) {
  const raw = source?.[name];
  if (raw === undefined || raw === null) {
    if (options.required) throw invalidArgument(`缺少必填字段 ${name}`);
    return options.fallback;
  }
  if (typeof raw !== 'string') throw invalidArgument(`字段 ${name} 必须是字符串`);
  const value = options.trim === false ? raw : raw.trim();
  if (options.minLength !== undefined && value.length < options.minLength) {
    throw invalidArgument(`字段 ${name} 长度不能小于 ${options.minLength}`);
  }
  if (options.maxLength !== undefined && value.length > options.maxLength) {
    throw invalidArgument(`字段 ${name} 长度不能超过 ${options.maxLength}`);
  }
  return value;
}

export function readBoolean(source, name, options = {}) {
  const raw = source?.[name];
  if (raw === undefined || raw === null) {
    if (options.required) throw invalidArgument(`缺少必填字段 ${name}`);
    return options.fallback;
  }
  if (typeof raw === 'boolean') return raw;
  if (raw === 'true' || raw === '1') return true;
  if (raw === 'false' || raw === '0') return false;
  throw invalidArgument(`字段 ${name} 必须是布尔值`);
}

export function readEnum(source, name, allowed, options = {}) {
  const raw = source?.[name];
  if (raw === undefined || raw === null) {
    if (options.required) throw invalidArgument(`缺少必填字段 ${name}`);
    return options.fallback;
  }
  if (!allowed.includes(raw)) throw invalidArgument(`字段 ${name} 取值必须是 ${allowed.join(' 或 ')}`);
  return raw;
}

export function readBase64(source, name, options = {}) {
  const raw = source?.[name];
  if (raw === undefined || raw === null) {
    if (options.required) throw invalidArgument(`缺少必填字段 ${name}`);
    return options.fallback;
  }
  if (typeof raw !== 'string') throw invalidArgument(`字段 ${name} 必须是 base64 字符串`);
  const bytes = Buffer.from(raw, 'base64');
  if (bytes.length === 0 && raw.length > 0) throw invalidArgument(`字段 ${name} 不是合法的 base64`);
  if (options.maxBytes !== undefined && bytes.length > options.maxBytes) {
    throw invalidArgument(`字段 ${name} 解码后长度不能超过 ${options.maxBytes}`);
  }
  return bytes;
}
