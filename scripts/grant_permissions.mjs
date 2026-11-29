#!/usr/bin/env node
/**
 * 批量授权: 安装完 APK 后把清单里声明的权限全部尝试授权, 减少进游戏时的弹窗。
 * Copyright (c) 2026 JularDepick
 *
 * 用法: node scripts/grant_permissions.mjs [--package <包名>]
 * 设备序列号只从环境变量 ADB_SERIAL 读取。
 */
import { execFileSync } from "node:child_process";
import { parseArgs } from "node:util";
import { PROJECT_PACKAGE } from "./project_info.mjs";

const USAGE = "用法: node scripts/grant_permissions.mjs [--package <包名>]";

/**
 * 执行 adb, 失败不抛错, 返回 stdout
 * @param {string[]} args adb 参数
 * @returns {string} 标准输出
 */
function adb(args) {
  const cmd = ["adb"];
  if (process.env.ADB_SERIAL) cmd.push("-s", process.env.ADB_SERIAL);
  try {
    return execFileSync(cmd[0], [...cmd.slice(1), ...args],
      { encoding: "utf8", stdio: ["ignore", "pipe", "ignore"] });
  } catch {
    return "";
  }
}

/**
 * 从 dumpsys 里取该包声明的全部权限名
 * @param {string} pkg 包名
 * @returns {string[]} 权限名
 */
function declaredPermissions(pkg) {
  const out = adb(["shell", "dumpsys", "package", pkg]);
  const names = new Set();
  for (const line of out.split("\n")) {
    const match = line.match(/(android\.permission\.[A-Z0-9_]+)/);
    if (match) names.add(match[1]);
  }
  return [...names].sort();
}

/**
 * 逐个授权, 返回 { granted, failed }
 * @param {string} pkg 包名
 * @param {string[]} permissions 权限名
 * @returns {{ granted: string[], failed: string[] }} 结果
 */
function grantAll(pkg, permissions) {
  const granted = [];
  const failed = [];
  for (const perm of permissions) {
    adb(["shell", "pm", "grant", pkg, perm]);
    const check = adb(["shell", "dumpsys", "package", pkg]);
    if (check.includes(perm + ": granted=true")) granted.push(perm);
    else failed.push(perm);
  }
  return { granted, failed };
}

function main(argv = process.argv.slice(2)) {
  const { values } = parseArgs({
    args: argv,
    options: {
      package: { type: "string", default: PROJECT_PACKAGE },
      help: { type: "boolean", short: "h", default: false },
    },
  });
  if (values.help) {
    console.log(USAGE);
    return 0;
  }
  const permissions = declaredPermissions(values.package);
  if (permissions.length === 0) {
    console.error("拿不到权限清单, 确认应用已安装: " + values.package);
    return 2;
  }
  /* 几个特殊权限走 appops 而不是 pm grant */
  for (const op of ["SYSTEM_ALERT_WINDOW", "WRITE_SETTINGS", "REQUEST_INSTALL_PACKAGES",
    "MANAGE_EXTERNAL_STORAGE", "GET_USAGE_STATS"]) {
    adb(["shell", "appops", "set", values.package, op, "allow"]);
  }
  const result = grantAll(values.package, permissions);
  console.log("声明权限 " + permissions.length + " 个, 已授权 " + result.granted.length +
    " 个, 未授予 " + result.failed.length + " 个");
  if (result.failed.length > 0) {
    console.log("未授予(通常是非运行期权限): " + result.failed.slice(0, 8).join(", "));
  }
  return 0;
}

if (process.argv[1] && import.meta.url === new URL("file://" + process.argv[1].replace(/\\/g, "/")).href) {
  process.exit(main());
}
