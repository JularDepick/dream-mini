/**
 * 路由公共工具
 * Copyright (c) 2026 JularDepick
 *
 * 路由处理器统一返回 { statusCode, body }, 由适配层写入响应, 便于脱离框架做单元测试.
 */
export function ok(body) {
  return { statusCode: 200, body };
}

export function created(body) {
  return { statusCode: 201, body };
}

export function toReply(reply, result) {
  reply.code(result.statusCode);
  return result.body;
}

export function errorBody(code, message) {
  return { error: { code, message } };
}
