#!/usr/bin/env node
/**
 * 端到端自检: 服务端, 管理端, 设备, 客户端启动五段一起验。
 * Copyright (c) 2026 JularDepick
 *
 * 用法: node scripts/verify_e2e.mjs [--seconds 60] [--package <包名>]
 * 设备序列号只从环境变量 ADB_SERIAL 读取。
 */
import { execFileSync } from "node:child_process";
import { parseArgs } from "node:util";
import { PROJECT_PACKAGE, PROJECT_VERSION } from "./project_info.mjs";

const ACTIVITY = "com.minitech.miniworld.MiniWorldActivity";
const API_HEALTH = "http://127.0.0.1:61127/api/v1/health";
const MGR_HOME = "http://127.0.0.1:61200/";

/**
 * 执行 adb 并返回输出
 * @param {string[]} args adb 参数
 * @returns {string} 标准输出
 */
function adb(args) {
  const cmd = ["adb"];
  if (process.env.ADB_SERIAL) cmd.push("-s", process.env.ADB_SERIAL);
  try {
    return execFileSync(cmd[0], [...cmd.slice(1), ...args],
      { encoding: "utf8", stdio: ["ignore", "pipe", "ignore"] });
  } catch (error) {
    return String(error.stdout || "");
  }
}

/**
 * 取 URL 状态码
 * @param {string} url 地址
 * @returns {Promise<number>} 状态码, 0 表示不可达
 */
async function status(url) {
  try {
    const response = await fetch(url, { signal: AbortSignal.timeout(4000) });
    return response.status;
  } catch {
    return 0;
  }
}

/**
 * 同步等待
 * @param {number} ms 毫秒
 */
function sleep(ms) {
  Atomics.wait(new Int32Array(new SharedArrayBuffer(4)), 0, 0, ms);
}

async function main(argv = process.argv.slice(2)) {
  const { values } = parseArgs({
    args: argv,
    options: {
      package: { type: "string", default: PROJECT_PACKAGE },
      seconds: { type: "string", default: "60" },
    },
  });
  const rows = [];

  const apiStatus = await status(API_HEALTH).catch(() => 0);
  rows.push(["服务端 /api/v1/health", String(apiStatus), apiStatus === 200]);
  const mgrStatus = await status(MGR_HOME).catch(() => 0);
  rows.push(["管理端 /", String(mgrStatus), mgrStatus === 200]);

  const devices = adb(["devices"]).split("\n").filter((line) => line.includes("\tdevice")).length;
  rows.push(["设备连接数", String(devices), devices > 0]);

  const packages = adb(["shell", "pm", "list", "packages", values.package]);
  const installed = packages.includes(values.package);
  rows.push(["客户端已安装", installed ? "是" : "否", installed]);

  if (installed) {
    const dump = adb(["shell", "dumpsys", "package", values.package]);
    const granted = (dump.match(/: granted=true/g) || []).length;
    rows.push(["已授权项", String(granted), granted > 0]);

    adb(["logcat", "-c"]);
    adb(["shell", "am", "force-stop", values.package]);
    adb(["shell", "am", "start", "-n", values.package + "/" + ACTIVITY]);
    sleep(Number(values.seconds) * 1000);
    const pid = adb(["shell", "pidof", values.package]).trim();
    rows.push(["启动 " + values.seconds + " 秒后存活", pid ? "是(pid " + pid + ")" : "否", Boolean(pid)]);
    const log = adb(["logcat", "-d", "-v", "brief"]);
    const lastApp = log.split("\n").filter((line) => /MiniWorld|Splash|GameBase|houdini|FATAL/.test(line)).slice(-3);
    for (const line of lastApp) rows.push(["日志", line.trim().slice(0, 90), true]);
  }

  console.log("项".padEnd(24) + "值".padEnd(26) + "结果");
  for (const [name, value, ok] of rows) {
    console.log(String(name).padEnd(24) + String(value).padEnd(26) + (ok ? "通过" : "未通过"));
  }
  const failed = rows.filter((row) => !row[2]).length;
  console.log("\n版本 " + PROJECT_VERSION + ", 未通过 " + failed + " 项");
  return failed === 0 ? 0 : 1;
}

if (process.argv[1] && import.meta.url === new URL("file://" + process.argv[1].replace(/\\/g, "/")).href) {
  main().then((code) => process.exit(code)).catch((error) => {
    console.error(error);
    process.exit(2);
  });
}
