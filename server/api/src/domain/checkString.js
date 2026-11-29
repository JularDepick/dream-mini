/**
 * 文本审核领域逻辑
 * Copyright (c) 2026 JularDepick
 *
 * docs/api/servers.md 只证实 HttpCheckString 端点存在, 审核结果码未能证实;
 * 此处的判定字段为本项目自定义, 敏感词表由环境变量注入.
 */
import { readInt, readString, requireObject } from './validate.js';

export function createCheckStringService(options) {
  const config = options.checkString;

  function mask(content, word) {
    return '*'.repeat(word.length);
  }

  return {
    /**
     * 审核一段文本
     * @param {object} input { Content, Uin }
     * @returns {object} 判定结果与命中词
     */
    audit(input) {
      const body = requireObject(input);
      readInt(body, 'Uin', { min: 0 });
      const content = readString(body, 'Content', { required: true, maxLength: config.maxLength * 4 });
      const hits = config.blockedWords.filter((word) => content.includes(word));
      let masked = content;
      for (const word of hits) masked = masked.split(word).join(mask(content, word));
      const length = Array.from(content).length;
      const passed = hits.length === 0 && length <= config.maxLength;
      return {
        Passed: passed,
        Content: masked,
        Length: length,
        MaxLength: config.maxLength,
        Hits: hits
      };
    }
  };
}
