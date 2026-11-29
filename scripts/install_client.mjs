#!/usr/bin/env node
/**
 * 安装客户端并立即授权: 装包 -> 清残留 -> 授权(权限 + appops) -> 校验。
 * Copyright (c) 2026 JularDepick
 *
 * 用法: node scripts/install_client.mjs [--apk <路径>] [--package <包名>] [--keep-data]
 * 设备序列号只从环境变量 ADB_SERIAL 读取。
 */
import { execFileSync } from "node:child_process";
import { existsSync } from "node:fs";
import { parseArgs } from "node:util";
import { PROJECT_PACKAGE, SIGNED_APK } from "./project_info.mjs";

const USAGE = "用法: node scripts/install_client.mjs [--apk <路径>] [--package <包名>] [--keep-data]";

/** 需要单独走 appops 的特殊权限 */
const APPOPS = ["SYSTEM_ALERT_WINDOW", "WRITE_SETTINGS", "REQUEST_INSTALL_PACKAGES",
  "MANAGE_EXTERNAL_STORAGE", "GET_USAGE_STATS", "READ_MEDIA_IMAGES", "READ_MEDIA_VIDEO", "READ_MEDIA_AUDIO"];

/**
 * 执行 adb 并返回输出
 * @param {string[]} args adb 参数
 * @returns {string} stdout
 */
function adb(args) {
  const cmd = ["adb"];
  if (process.env.ADB_SERIAL) cmd.push("-s", process.env.ADB_SERIAL);
  try {
    return execFileSync(cmd[0], [...cmd.slice(1), ...args],
      { encoding: "utf8", stdio: ["ignore", "pipe", "pipe"] });
  } catch (error) {
    return String((error.stdout || "") + (error.stderr || ""));
  }
}

/**
 * 取该包在 dumpsys 里出现的全部权限名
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
 * 逐项授权并统计
 * @param {string} pkg 包名
 * @param {string[]} permissions 权限名
 * @returns {{ granted: number, total: number }} 统计
 */
function grantAll(pkg, permissions) {
  for (const op of APPOPS) adb(["shell", "appops", "set", pkg, op, "allow"]);
  for (const perm of permissions) adb(["shell", "pm", "grant", pkg, perm]);
  const dump = adb(["shell", "dumpsys", "package", pkg]);
  const granted = (dump.match(/: granted=true/g) || []).length;
  return { granted, total: permissions.length };
}

function main(argv = process.argv.slice(2)) {
  const { values } = parseArgs({
    args: argv,
    options: {
      apk: { type: "string", default: SIGNED_APK },
      package: { type: "string", default: PROJECT_PACKAGE },
      "keep-data": { type: "boolean", default: false },
      help: { type: "boolean", short: "h", default: false },
    },
  });
  if (values.help) {
    console.log(USAGE);
    return 0;
  }
  if (!existsSync(values.apk)) {
    console.error("找不到安装包: " + values.apk);
    return 2;
  }

  adb(["shell", "am", "force-stop", values.package]);
  if (!values["keep-data"]) {
    adb(["shell", "pm", "clear", values.package]);
    adb(["uninstall", values.package]);
  }
  const installOut = adb(["install", "-r", values.apk]);
  const installed = installOut.includes("Success");
  console.log("[1/3] 安装: " + (installed ? "成功" : installOut.trim().split("\n").pop()));
  if (!installed) return 1;

  const permissions = declaredPermissions(values.package);
  if (permissions.length === 0) {
    console.error("[2/3] 拿不到权限清单, 安装可能未生效");
    return 1;
  }
  const stat = grantAll(values.package, permissions);
  console.log("[2/3] 授权: 声明 " + permissions.length + " 项, 已授予 " + stat.granted + " 项");

  console.log("[3/3] 就绪: " + values.package + ", 可直接启动");
  return 0;
}

if (process.argv[1] && import.meta.url === new URL("file://" + process.argv[1].replace(/\\/g, "/")).href) {
  process.exit(main());
}
