/**
 * 测试辅助
 * Copyright (c) 2026 JularDepick
 *
 * 提供确定性时钟与确定性随机源, 让路由与领域测试不依赖真实时间与随机数.
 */
import { loadConfig } from '../config.js';
import { assemble } from '../assembly.js';

export function createTestConfig(overrides = {}) {
  return loadConfig({ ...overrides });
}

export function createFixedClock(isoString = '2026-01-01T00:00:00.000Z') {
  let current = new Date(isoString);
  const now = () => current;
  now.advance = (seconds) => {
    current = new Date(current.getTime() + seconds * 1000);
  };
  return now;
}

export function createCounterRandom() {
  let seed = 0;
  return (size) => {
    seed += 1;
    const buffer = Buffer.alloc(size);
    for (let index = 0; index < size; index += 1) buffer[index] = (seed * 31 + index) & 0xff;
    return buffer;
  };
}

export function createTestBundle(options = {}) {
  const config = options.config ?? createTestConfig(options.env ?? {});
  const now = options.now ?? createFixedClock();
  const randomBytes = options.randomBytes ?? createCounterRandom();
  const bundle = assemble(config, { now, randomBytes, startedAtMs: now().getTime() });
  return { config, bundle, now, randomBytes };
}
