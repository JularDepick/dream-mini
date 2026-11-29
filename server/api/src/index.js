/**
 * 进程入口
 * Copyright (c) 2026 JularDepick
 *
 * 读取环境变量, 构建运行时并监听默认端口 61127; 收到退出信号时按
 * PDU -> HTTP -> 连接池 -> 嵌入式实例的顺序收尾.
 */
import 'dotenv/config';
import { loadConfig } from './config.js';
import { startRuntime } from './runtime.js';

async function main() {
  const config = loadConfig(process.env);
  const runtime = await startRuntime(config);

  let closing = false;
  const shutdown = async (signal) => {
    if (closing) return;
    closing = true;
    runtime.app.log.info({ signal }, '收到退出信号, 开始收尾');
    try {
      await runtime.close();
    } catch (error) {
      console.error('[收尾失败]', error);
      process.exitCode = 1;
    }
  };

  for (const signal of ['SIGINT', 'SIGTERM']) {
    process.on(signal, () => {
      shutdown(signal).catch((error) => {
        console.error(error);
        process.exitCode = 1;
      });
    });
  }
}

main().catch((error) => {
  console.error('[启动失败]', error);
  process.exitCode = 1;
});
