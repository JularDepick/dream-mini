/**
 * 测试总入口
 * Copyright (c) 2026 JularDepick
 *
 * 在受限沙箱中 node --test 无法创建子进程时, 用本文件在单进程内运行全部用例:
 *   node src/test/run.js
 */
import './app.test.js';
import './channels/codec.test.js';
import './channels/flow.test.js';
import './config.test.js';
import './db.integration.test.js';
import './embedded.test.js';
import './handshake.test.js';
import './pdu.test.js';
import './routes.account.test.js';
import './routes.misc.test.js';
import './routes.room.test.js';
import './tcp.test.js';
