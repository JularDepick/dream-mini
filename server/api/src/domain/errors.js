/**
 * 领域错误
 * Copyright (c) 2026 JularDepick
 *
 * 领域层用错误码表达业务失败, 路由层只做错误码到 HTTP 状态码的映射.
 */
export const ERROR_CODES = Object.freeze({
  INVALID_ARGUMENT: 'INVALID_ARGUMENT',
  ACC_STORE_FULL: 'ACC_STORE_FULL',
  ACCOUNT_EXISTS: 'ACCOUNT_EXISTS',
  ACCOUNT_NOT_FOUND: 'ACCOUNT_NOT_FOUND',
  ACCOUNT_BANNED: 'ACCOUNT_BANNED',
  PASSWORD_MISMATCH: 'PASSWORD_MISMATCH',
  TICKET_INVALID: 'TICKET_INVALID',
  ROOM_NOT_FOUND: 'ROOM_NOT_FOUND',
  ROOM_NUM_EMPTY: 'ROOM_NUM_EMPTY',
  MAIL_NOT_FOUND: 'MAIL_NOT_FOUND',
  MAP_CHUNK_NOT_FOUND: 'MAP_CHUNK_NOT_FOUND'
});

export class DomainError extends Error {
  /**
   * @param {string} code 错误码, 取值见 ERROR_CODES
   * @param {string} message 可读的错误说明
   * @param {number} statusCode 建议的 HTTP 状态码
   * @param {object} details 附加说明
   */
  constructor(code, message, statusCode = 400, details = undefined) {
    super(message);
    this.name = 'DomainError';
    this.code = code;
    this.statusCode = statusCode;
    this.details = details;
  }
}

export function isDomainError(error) {
  return error instanceof DomainError;
}

export function invalidArgument(message) {
  return new DomainError(ERROR_CODES.INVALID_ARGUMENT, message, 400);
}

export function notFound(code, message) {
  return new DomainError(code, message, 404);
}
