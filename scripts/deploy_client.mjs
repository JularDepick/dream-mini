#!/usr/bin/env node
/* 客户端部署与冒烟: 安装 -> 启动 -> 观察进程与日志。
 *
 * 用法: node scripts/deploy_client.mjs [--apk <包路径>] [--package <包名>] [--wait 20]
 * 设备序列号只从环境变量 ADB_SERIAL 读取(留空则用 adb 默认设备), 不写进仓库。
 */
import { spawnSync } from "node:child_process";
import { existsSync } from "node:fs";
import { pathToFileURL } from "node:url";
import { parseArgs } from "node:util";

import { PROJECT_PACKAGE, SIGNED_APK } from "./project_info.mjs";

const ACTIVITY = "com.minitech.miniworld.MiniWorldActivity";
const LOG_PATTERNS = ["FATAL", "Exception", "died", "Ogre", "Lua", "julardepick", "VerifyError"];

/* 执行 adb 命令, 设备序列号来自环境变量 */
function adb(args) {
  const cmd = ["adb"];
  const dev = process.env.ADB_SERIAL;
  if (dev) cmd.push("-s", dev);
  cmd.push(...args.map(String));
  const r = spawnSync(cmd[0], cmd.slice(1), { encoding: "utf8", maxBuffer: 128 * 1024 * 1024 });
  return { ok: !r.error && r.status === 0, stdout: r.stdout || "", stderr: r.stderr || "" };
}

function install(apk) {
  console.log("[1/4] 安装 " + apk);
  const r = adb(["install", "-r", apk]);
  const text = r.stdout + r.stderr;
  const ok = text.includes("Success");
  const tail = text.trim() === "" ? "失败" : text.trim().split(/\r?\n/).pop();
  console.log("  " + (ok ? "成功" : tail));
  return ok;
}

function sleep(seconds) {
  Atomics.wait(new Int32Array(new SharedArrayBuffer(4)), 0, 0, seconds * 1000);
}

function launch(pkg, waitSeconds) {
  console.log("[2/4] 启动 " + pkg + "/" + ACTIVITY);
  adb(["shell", "am", "force-stop", pkg]);
  adb(["logcat", "-c"]);
  adb(["shell", "am", "start", "-n", pkg + "/" + ACTIVITY]);
  sleep(waitSeconds);
}

function checkAlive(pkg) {
  console.log("[3/4] 进程检查");
  const r = adb(["shell", "ps -A | grep -i " + pkg.split(".").pop() + " || true"]);
  const lines = (r.stdout || "").split(/\r?\n/).filter((l) => l.trim() !== "");
  const aliveNow = lines.length > 0;
  console.log("  " + (aliveNow ? "存活" : "已退出"));
  if (aliveNow) console.log("  " + lines[0].split(/\s+/).slice(8).join(" ").trim());
  return aliveNow;
}

function dumpLog(limit = 30) {
  console.log("[4/4] 日志摘要");
  const r = adb(["logcat", "-d", "-v", "brief"]);
  const keep = (r.stdout || "").split(/\r?\n/).filter((line) => LOG_PATTERNS.some((p) => line.includes(p)));
  for (const line of keep.slice(-limit)) console.log("  " + line.slice(0, 170));
  return keep;
}

const USAGE = "用法: node scripts/deploy_client.mjs [--apk <包路径>] [--package <包名>] [--wait 20]";

function main(argv = process.argv.slice(2)) {
  const { values } = parseArgs({
    args: argv,
    options: {
      apk: { type: "string", default: SIGNED_APK },
      package: { type: "string", default: PROJECT_PACKAGE },
      wait: { type: "string", default: "20" },
      help: { type: "boolean", short: "h", default: false },
    },
  });
  if (values.help) {
    console.log(USAGE);
    return 0;
  }
  if (!existsSync(values.apk)) {
    console.error("找不到 apk: " + values.apk);
    return 2;
  }
  if (!install(values.apk)) return 1;
  launch(values.package, Number(values.wait));
  const aliveNow = checkAlive(values.package);
  dumpLog();
  return aliveNow ? 0 : 1;
}

if (process.argv[1] && import.meta.url === pathToFileURL(process.argv[1]).href) {
  process.exit(main());
}
