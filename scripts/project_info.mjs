#!/usr/bin/env node
/* 读取 scripts/project_info.py 里的常量, 供 mjs 脚本共用。
 *
 * 路径与版本号的唯一来源仍是 project_info.py: 本模块只按受限语法求值该文件中的赋值语句
 * (字符串字面量, os.path.join(...) 与 "常量 %% 常量名" 形式的替换), 遇到无法识别的写法
 * 直接抛错, 因此不会出现两份常量各说各话的情况。
 */
import { readFileSync } from "node:fs";
import { dirname, join } from "node:path";
import { fileURLToPath } from "node:url";

const HERE = dirname(fileURLToPath(import.meta.url));

/* 按顶层逗号切分参数, 引号与括号内的逗号不算分隔符 */
function splitTopLevel(expr) {
  const out = [];
  let depth = 0;
  let quote = "";
  let cur = "";
  for (const ch of expr) {
    if (quote) {
      cur += ch;
      if (ch === quote) quote = "";
      continue;
    }
    if (ch === '"' || ch === "'") {
      quote = ch;
      cur += ch;
      continue;
    }
    if (ch === "(" || ch === "[") depth += 1;
    if (ch === ")" || ch === "]") depth -= 1;
    if (ch === "," && depth === 0) {
      out.push(cur);
      cur = "";
      continue;
    }
    cur += ch;
  }
  if (cur.trim() !== "") out.push(cur);
  return out.map((s) => s.trim()).filter((s) => s !== "");
}

/* 求值一条右值表达式, env 为已解析的常量表 */
function evalExpr(expr, env) {
  const text = expr.trim();
  let m = /^os\.path\.join\((.*)\)$/s.exec(text);
  if (m) {
    return join(...splitTopLevel(m[1]).map((p) => String(evalExpr(p, env))));
  }
  m = /^(.+?)\s+%\s+([A-Za-z_]\w*)$/s.exec(text);
  if (m) {
    const fmt = String(evalExpr(m[1], env));
    if (!(m[2] in env)) throw new Error("未定义的常量: " + m[2]);
    return fmt.replace(/%s/g, String(env[m[2]]));
  }
  m = /^"([^"]*)"$/.exec(text) || /^'([^']*)'$/.exec(text);
  if (m) return m[1];
  m = /^([A-Za-z_]\w*)$/.exec(text);
  if (m) {
    if (!(m[1] in env)) throw new Error("未定义的常量: " + m[1]);
    return env[m[1]];
  }
  throw new Error("无法求值的表达式: " + text);
}

function loadConstants() {
  const raw = readFileSync(join(HERE, "project_info.py"), "utf8");
  const env = {};
  for (const line of raw.split(/\r?\n/)) {
    const code = line.replace(/\s+#.*$/, "");
    const m = /^([A-Z][A-Z0-9_]*)\s*=\s*(.+)$/.exec(code);
    if (!m) continue;
    env[m[1]] = evalExpr(m[2], env);
  }
  return env;
}

const ENV = loadConstants();

export const PROJECT_VERSION = ENV.PROJECT_VERSION;
export const TARGET_VERSION = ENV.TARGET_VERSION;
export const PROJECT_PACKAGE = ENV.PROJECT_PACKAGE;
export const CLIENT_DIR = ENV.CLIENT_DIR;
export const RELEASE_DIR = ENV.RELEASE_DIR;
export const SIGN_DIR = ENV.SIGN_DIR;
export const SIGN_KEYSTORE = ENV.SIGN_KEYSTORE;
export const ORIGINAL_APK = ENV.ORIGINAL_APK;
export const REBUILT_APK = ENV.REBUILT_APK;
export const SIGNED_APK = ENV.SIGNED_APK;
export const ARCHIVED_REBUILT_APK = ENV.ARCHIVED_REBUILT_APK;

/* 客户端资源树内的相对路径, 按本机分隔符拼接, 与 project_info.client_path 同义 */
export function clientPath(...parts) {
  return join(CLIENT_DIR, ...parts);
}

/* 客户端资源树内的相对路径, 统一用正斜杠, 与 project_info.client_posix 同义 */
export function clientPosix(...parts) {
  return [CLIENT_DIR.replace(/\\/g, "/"), ...parts].join("/");
}
