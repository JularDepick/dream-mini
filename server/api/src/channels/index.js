/**
 * 客户端登录通道装配
 * Copyright (c) 2026 JularDepick
 *
 * 在同一监听端口上提供两条入口: conn 长连接(WebSocket 升级)与 HTTP RPC.
 * 两条入口共用同一个分派器与同一份会话票据, 且都只调用现有 domain 服务,
 * 账号数据与 REST 接口同源, 不另起一套. 本模块不感知 fastify 之外的框架细节.
 */
import { createChannelDispatcher } from './dispatch.js';
import { createChannelSessions } from './sessions.js';
import { createWsChannel } from './wsChannel.js';
import { registerHttpChannel } from './httpChannel.js';

/**
 * 挂载客户端登录通道
 * @param {object} app fastify 实例, 必须在 listen 之前调用
 * @param {object} options { config, bundle, logger }
 * @returns {object} 通道句柄, 含 dispatcher, sessions, ws, http 与 info
 */
export function createChannels(app, options) {
  const config = options.config;
  const bundle = options.bundle;
  const logger = options.logger ?? app.log;
  const sessions = createChannelSessions({
    ttlSeconds: config.account.ticketTtlSeconds,
    now: bundle?.context?.now
  });
  const dispatcher = createChannelDispatcher({ services: bundle.services, sessions, logger });

  const http = config.channels.http.enabled ? registerHttpChannel(app, { config, dispatcher, sessions, logger }) : null;
  const ws = config.channels.ws.enabled
    ? createWsChannel({ config, dispatcher, sessions, logger, server: app.server })
    : null;

  if (ws !== null) {
    app.server.on('upgrade', (request, socket, head) => {
      ws.handleUpgrade(request, socket, head);
    });
  }

  app.addHook('onClose', async () => {
    if (ws !== null) await ws.close();
  });

  return {
    dispatcher,
    sessions,
    ws,
    http,
    /**
     * 通道运行参数快照, 供健康检查与日志使用; 不回报密钥
     * @returns {object} 参数快照
     */
    info() {
      return {
        enabled: config.channels.enabled,
        ws: ws === null ? { enabled: false } : { enabled: true, ...ws.stats() },
        http: http === null ? { enabled: false } : { enabled: true, routes: http.routes },
        xxtea: { enabled: config.channels.xxtea.enabled },
        sessions: sessions.size(),
        methods: dispatcher.list()
      };
    }
  };
}
