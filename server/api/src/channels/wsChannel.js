/**
 * conn 长连接通道
 * Copyright (c) 2026 JularDepick
 *
 * 与客户端 container.lua 的 WebSocketConnection 对齐, 五个关键点逐条对应:
 * 1. 地址来自 config.lua 第 84 行 conn = 'ws://<host>:<port>', 不带路径, 因此默认路径为 "/";
 * 2. 帧封装为 MessagePack, config.xxtea 为真时整体 XXTEA 加密(container.lua 第 356 至 380 行);
 * 3. 业务请求是 6 元素数组 {0, 服务名, 方法名, seq, ts, 参数数组}(container.lua 第 1076 行);
 * 4. 业务应答是 6 元素数组 {1, 服务名, 方法名, seq, ts, {code, result}}(container.lua 第 1103 行);
 * 5. 心跳与认证是 3 元素数组 {0, seq, token}(container.lua 第 96 至 103 行), 应答为
 *    {1, seq, code, result, other}(container.lua 第 139 至 145 行), 客户端把 result 当作 sign.
 */
import { WebSocketServer } from 'ws';
import { decodeConnMessage, encodeConnMessage } from './codec.js';
import { RPC_CODE } from './dispatch.js';

export const WS_CLOSE_PROTOCOL_ERROR = 1003;

/**
 * 创建 conn 长连接通道
 * @param {object} options { config, dispatcher, sessions, logger, server }
 * @returns {{ handleUpgrade: Function, close: Function, stats: Function }} 通道句柄
 */
export function createWsChannel(options) {
  const config = options.config;
  const dispatcher = options.dispatcher;
  const sessions = options.sessions;
  const logger = options.logger ?? { info: () => {}, warn: () => {} };
  const wsPath = config.channels.ws.path;
  const codecOptions = {
    encrypt: config.channels.xxtea.enabled,
    xxteaKey: config.channels.xxtea.key
  };
  const wss = new WebSocketServer({ noServer: true, clientTracking: true, maxPayload: config.channels.maxPayloadBytes });
  const stats = { connections: 0, messages: 0, rpc: 0, heartbeats: 0, rejected: 0 };

  /**
   * 组装 6 元素业务应答
   */
  function rpcReply(service, method, seq, ts, code, result) {
    return [1, service, method, seq, ts, [code, result === undefined ? null : result]];
  }

  /**
   * 组装 5 元素心跳应答, 客户端按 msg[2..5] 读取, 长度必须正好为 5
   */
  function heartbeatReply(seq, code, result, other) {
    return [1, seq, code, result === undefined ? '' : result, other === undefined ? [] : other];
  }

  function describe(error) {
    return error instanceof Error ? error.message : String(error);
  }

  async function handleRpc(socket, message) {
    const [, service, method, seq, ts, args] = message;
    stats.rpc += 1;
    const outcome = await dispatcher.call({ service, method, args });
    if (outcome.error) {
      logger.warn?.({ service, method, code: outcome.code, error: outcome.error }, '通道 RPC 返回错误码');
    }
    const payload = encodeConnMessage(rpcReply(service, method, seq, ts, outcome.code, outcome.result), codecOptions);
    if (socket.readyState === socket.OPEN) socket.send(payload);
  }

  function handleHeartbeat(socket, message) {
    const seq = message[1];
    const token = message[2];
    stats.heartbeats += 1;
    const session = typeof token === 'string' && token.length > 0 ? sessions.findByToken(token) : null;
    if (session === null) {
      const payload = encodeConnMessage(heartbeatReply(seq, RPC_CODE.ACCOUNT_AUTHINFO_NOT_OK, '', []), codecOptions);
      if (socket.readyState === socket.OPEN) socket.send(payload);
      return;
    }
    const payload = encodeConnMessage(heartbeatReply(seq, RPC_CODE.OK, session.Sign, []), codecOptions);
    if (socket.readyState === socket.OPEN) socket.send(payload);
  }

  wss.on('connection', (socket, request) => {
    stats.connections += 1;
    socket.context = { remote: request?.socket?.remoteAddress ?? '', openedAt: Date.now() };
    logger.info?.({ remote: socket.context.remote, total: stats.connections }, '客户端 conn 连接已建立');

    socket.on('message', (data, isBinary) => {
      stats.messages += 1;
      let message;
      try {
        message = decodeConnMessage(isBinary ? data : Buffer.from(data, 'utf8'), codecOptions);
      } catch (error) {
        stats.rejected += 1;
        logger.warn?.({ err: describe(error) }, 'conn 帧解码失败, 关闭连接');
        socket.close(WS_CLOSE_PROTOCOL_ERROR, 'decode failed');
        return;
      }
      if (!Array.isArray(message) || typeof message[0] !== 'number') {
        stats.rejected += 1;
        logger.warn?.({ message }, 'conn 帧不是数组或缺少消息类型');
        return;
      }
      if (message.length === 6) {
        handleRpc(socket, message).catch((error) => {
          logger.warn?.({ err: describe(error) }, 'conn RPC 处理异常');
        });
        return;
      }
      if (message.length <= 3) {
        handleHeartbeat(socket, message);
        return;
      }
      stats.rejected += 1;
      logger.warn?.({ length: message.length }, 'conn 帧长度不在已证实的 3 或 6 元素形态内');
    });

    socket.on('error', (error) => {
      logger.warn?.({ err: describe(error) }, 'conn 连接出错');
    });
    socket.on('close', () => {
      logger.info?.({ remote: socket.context.remote }, '客户端 conn 连接已关闭');
    });
  });

  return {
    /**
     * 处理 HTTP 升级请求, 路径必须与 conn 地址一致
     * @param {object} request node http 请求
     * @param {object} socket net socket
     * @param {Buffer} head 已读字节
     */
    handleUpgrade(request, socket, head) {
      let pathname = '/';
      try {
        pathname = new URL(request.url ?? '/', 'http://placeholder').pathname;
      } catch {
        pathname = request.url ?? '/';
      }
      if (pathname !== wsPath) {
        stats.rejected += 1;
        logger.warn?.({ pathname, expected: wsPath }, 'conn 升级路径不匹配, 拒绝连接');
        socket.write('HTTP/1.1 404 Not Found\r\nConnection: close\r\n\r\n');
        socket.destroy();
        return;
      }
      wss.handleUpgrade(request, socket, head, (client) => {
        wss.emit('connection', client, request);
      });
    },

    /**
     * 关闭通道并断开全部连接
     * @returns {Promise<void>} 关闭完成
     */
    close() {
      return new Promise((resolve) => {
        for (const client of wss.clients) client.terminate();
        wss.close(() => resolve());
      });
    },

    /** 当前统计, 供健康检查与测试使用 */
    stats() {
      return { ...stats, open: wss.clients.size, path: wsPath };
    }
  };
}
