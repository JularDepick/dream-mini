/**
 * PDU 会话层 TCP 监听(可选模块)
 * Copyright (c) 2026 JularDepick
 *
 * 默认关闭, 端口由 PDU_TCP_PORT 指定, 与 HTTP 主端口 61127 完全独立.
 * 只实现握手链与帧收发, 应用消息层的 377 条消息留给后续工作.
 */
import net from 'node:net';
import { PDU_BODY_LEN_MAX, PDU_HEAD_LEN_MAX } from '../config.js';
import { createHandshakeState, stepHandshake } from '../protocol/handshake.js';
import { PDU_CMD } from '../protocol/constants.js';
import { encodeFrame, splitFrames } from '../protocol/pdu.js';

const MAX_PENDING_BYTES = PDU_BODY_LEN_MAX + PDU_HEAD_LEN_MAX;

/**
 * 创建 PDU 监听器
 * @param {object} options { config, accounts, logger }
 * @returns {{ listen: Function, close: Function, address: Function }} 监听器
 */
export function createPduServer(options) {
  const config = options.config;
  const accounts = options.accounts;
  const logger = options.logger ?? console;
  const sockets = new Set();
  let connectionSeq = 0;

  const server = net.createServer((socket) => {
    connectionSeq += 1;
    const sessionId = `pdu-${connectionSeq}`;
    let state = createHandshakeState({ sessionId });
    let pending = Buffer.alloc(0);
    sockets.add(socket);
    logger.info?.({ sessionId }, 'PDU 连接建立');

    const handleChunk = async (chunk) => {
      pending = Buffer.concat([pending, chunk]);
      if (pending.length > MAX_PENDING_BYTES) {
        logger.warn?.({ sessionId, bytes: pending.length }, 'PDU 待处理字节超限, 断开连接');
        socket.destroy();
        return;
      }
      let batch;
      try {
        batch = splitFrames(pending);
      } catch (error) {
        logger.warn?.({ sessionId, code: error.code }, 'PDU 帧解码失败, 断开连接');
        socket.destroy();
        return;
      }
      pending = batch.rest;
      for (const frame of batch.frames) {
        let verified = null;
        if (frame.cmd === PDU_CMD.AUTH) {
          const authData = frame.ext?.AuthData ?? {};
          verified = await accounts.verifyTicketBytes({
            uin: authData.Uin,
            sig: Buffer.isBuffer(authData.Sig) ? authData.Sig : Buffer.alloc(0)
          });
        }
        const step = stepHandshake(state, frame, {
          verifyTicket: verified === null ? undefined : () => verified,
          isAccountOnline: () => false
        });
        state = step.state;
        for (const outbound of step.outbound) {
          socket.write(encodeFrame(outbound));
        }
        if (step.payload !== null && step.payload.length > 0) {
          logger.info?.({ sessionId, bytes: step.payload.length }, '收到明文业务载荷, 应用消息层尚未实现');
        }
        if (step.closeRequested) {
          socket.end();
          break;
        }
      }
    };

    socket.on('data', (chunk) => {
      handleChunk(chunk).catch((error) => {
        logger.warn?.({ sessionId, message: error.message }, 'PDU 帧处理失败, 断开连接');
        socket.destroy();
      });
    });

    socket.on('error', (error) => {
      logger.warn?.({ sessionId, message: error.message }, 'PDU 连接异常');
    });

    socket.on('close', () => {
      sockets.delete(socket);
      logger.info?.({ sessionId, state: state.state, stopReason: state.stopReason }, 'PDU 连接关闭');
    });
  });

  return {
    async listen() {
      await new Promise((resolve, reject) => {
        const onError = (error) => {
          server.removeListener('listening', onListening);
          reject(error);
        };
        const onListening = () => {
          server.removeListener('error', onError);
          resolve();
        };
        server.once('error', onError);
        server.once('listening', onListening);
        server.listen(config.pduTcp.port, config.pduTcp.host);
      });
      return server.address();
    },
    async close() {
      for (const socket of sockets) socket.destroy();
      sockets.clear();
      await new Promise((resolve) => server.close(() => resolve()));
    },
    address() {
      return server.address();
    }
  };
}
