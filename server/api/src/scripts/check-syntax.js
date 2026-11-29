/**
 * 语法自检
 * Copyright (c) 2026 JularDepick
 *
 * 用 node 自带的模块解析能力逐个检查包内 .js 文件, 不依赖第三方工具;
 * 不创建工作子进程, 因此在受限沙箱里也能运行.
 */
import { readdirSync, readFileSync } from 'node:fs';
import { join, relative } from 'node:path';
import { fileURLToPath } from 'node:url';
import * as nodeModule from 'node:module';

const root = fileURLToPath(new URL('../../', import.meta.url));
const targets = [];

function walk(dir) {
  for (const entry of readdirSync(dir, { withFileTypes: true })) {
    const full = join(dir, entry.name);
    if (entry.isDirectory()) {
      if (entry.name === 'node_modules') continue;
      walk(full);
      continue;
    }
    if (entry.name.endsWith('.js')) targets.push(full);
  }
}

walk(root);

if (typeof nodeModule.stripTypeScriptTypes !== 'function') {
  console.error('当前 node 版本缺少 module.stripTypeScriptTypes, 请改用 node --check 逐个检查');
  process.exitCode = 1;
} else {
  let failed = 0;
  const originalEmitWarning = process.emitWarning;
  process.emitWarning = () => {};
  try {
    for (const file of targets) {
      const source = readFileSync(file, 'utf8');
      try {
        nodeModule.stripTypeScriptTypes(source);
      } catch (error) {
        failed += 1;
        console.error(`语法检查失败: ${relative(root, file)}`);
        console.error(`  ${error.message}`);
      }
    }
  } finally {
    process.emitWarning = originalEmitWarning;
  }
  console.log(`语法检查完成: 共 ${targets.length} 个文件, 失败 ${failed} 个`);
  if (failed > 0) process.exitCode = 1;
}
