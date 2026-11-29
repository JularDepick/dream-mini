#!/usr/bin/env node
/* 客户端启动陪跑: 拉起应用, 自动点掉同意/权限弹窗, 记录界面与存活情况。
 *
 * 用法: node scripts/launch_client.mjs --seconds 180
 * 设备序列号只从环境变量 ADB_SERIAL 读取。
 *
 * 配色统计只用来判断是否黑屏, 因此自带一个最小的 PNG 解码 (node:zlib 解压 IDAT,
 * 逐行反滤波), 不再依赖 Pillow; 取样点数与既有口径一致, 取 48 乘 27 个点。
 */
import { spawnSync } from "node:child_process";
import { inflateSync } from "node:zlib";
import { pathToFileURL } from "node:url";
import { parseArgs } from "node:util";

import { PROJECT_PACKAGE } from "./project_info.mjs";
import { adb as adbCmd, parseNodes, findNode, dumpUi } from "./ui_tap.mjs";

const ACTIVITY = "com.minitech.miniworld.MiniWorldActivity";

/* 需要自动点击的按钮文本, 按优先级排列 */
const AUTO_TAPS = ["同意，继续使用", "允许", "始终允许", "我知道了", "确定", "进入游戏"];

const SAMPLE_W = 48;
const SAMPLE_H = 27;

function adb(...args) {
  return adbCmd(args.map(String));
}

function alive(packageName) {
  return (adb("shell", "pidof", packageName).stdout || "").trim() !== "";
}

function currentActivity() {
  const out = adb("shell", "dumpsys activity activities").stdout || "";
  for (const line of out.split(/\r?\n/)) {
    if (line.includes("topResumedActivity")) return line.trim();
  }
  return "?";
}

/* 取 PNG 原始像素: 只支持 8 位深度的非隔行扫描图, 手机截图恒为 RGBA */
export function decodePng(buf) {
  const SIG = Buffer.from([0x89, 0x50, 0x4e, 0x47, 0x0d, 0x0a, 0x1a, 0x0a]);
  if (buf.length < 8 || !buf.subarray(0, 8).equals(SIG)) throw new Error("不是 PNG");
  let off = 8;
  let width = 0;
  let height = 0;
  let bitDepth = 0;
  let colorType = 0;
  let interlace = 0;
  const idat = [];
  while (off + 8 <= buf.length) {
    const len = buf.readUInt32BE(off);
    const type = buf.toString("latin1", off + 4, off + 8);
    const body = buf.subarray(off + 8, off + 8 + len);
    if (type === "IHDR") {
      width = body.readUInt32BE(0);
      height = body.readUInt32BE(4);
      bitDepth = body[8];
      colorType = body[9];
      interlace = body[12];
    } else if (type === "IDAT") {
      idat.push(body);
    } else if (type === "IEND") {
      break;
    }
    off += 12 + len;
  }
  if (bitDepth !== 8) throw new Error("只支持 8 位深度, 实际 " + bitDepth);
  if (interlace !== 0) throw new Error("不支持隔行扫描");
  const channels = { 0: 1, 2: 3, 4: 2, 6: 4 }[colorType];
  if (!channels) throw new Error("不支持的颜色类型 " + colorType);
  const raw = inflateSync(Buffer.concat(idat));
  const stride = width * channels;
  const out = Buffer.alloc(stride * height);
  let prev = Buffer.alloc(stride);
  for (let y = 0; y < height; y += 1) {
    const base = y * (stride + 1);
    const filter = raw[base];
    const line = raw.subarray(base + 1, base + 1 + stride);
    const cur = out.subarray(y * stride, (y + 1) * stride);
    for (let x = 0; x < stride; x += 1) {
      const a = x >= channels ? cur[x - channels] : 0;
      const b = prev[x];
      const c = x >= channels ? prev[x - channels] : 0;
      let v = line[x];
      if (filter === 0) {
        v = line[x];
      } else if (filter === 1) {
        v = (line[x] + a) & 0xff;
      } else if (filter === 2) {
        v = (line[x] + b) & 0xff;
      } else if (filter === 3) {
        v = (line[x] + ((a + b) >> 1)) & 0xff;
      } else if (filter === 4) {
        const p = a + b - c;
        const pa = Math.abs(p - a);
        const pb = Math.abs(p - b);
        const pc = Math.abs(p - c);
        const pick = pa <= pb && pa <= pc ? a : pb <= pc ? b : c;
        v = (line[x] + pick) & 0xff;
      } else {
        throw new Error("未知的滤波类型 " + filter);
      }
      cur[x] = v;
    }
    prev = cur;
  }
  return { width, height, channels, pixels: out };
}

/* 截屏后统计主色均值与取样点里的颜色数, 用于判断是否黑屏 */
function screenColors() {
  const cmd = ["exec-out", "screencap", "-p"];
  const dev = process.env.ADB_SERIAL;
  const full = ["adb"];
  if (dev) full.push("-s", dev);
  full.push(...cmd);
  const r = spawnSync(full[0], full.slice(1), { maxBuffer: 128 * 1024 * 1024 });
  if (r.error || !r.stdout || r.stdout.length === 0) return null;
  const img = decodePng(r.stdout);
  const samples = [];
  for (let ty = 0; ty < SAMPLE_H; ty += 1) {
    for (let tx = 0; tx < SAMPLE_W; tx += 1) {
      const sx = Math.min(img.width - 1, Math.floor(((tx + 0.5) * img.width) / SAMPLE_W));
      const sy = Math.min(img.height - 1, Math.floor(((ty + 0.5) * img.height) / SAMPLE_H));
      const base = (sy * img.width + sx) * img.channels;
      samples.push([img.pixels[base], img.pixels[base + 1], img.pixels[base + 2]]);
    }
  }
  const mean = [0, 1, 2].map((i) => Math.floor(samples.reduce((s, p) => s + p[i], 0) / samples.length));
  const distinct = new Set(samples.map((p) => p.join(","))).size;
  return { mean, distinct };
}

/* 扫一遍界面, 命中 AUTO_TAPS 就点掉一个, 返回点掉的文字 */
function tryTaps() {
  const xmlText = dumpUi();
  if (!xmlText.includes("<hierarchy")) return null;
  const nodes = parseNodes(xmlText);
  if (nodes.length === 0) return null;
  for (const label of AUTO_TAPS) {
    const hit = findNode(nodes, label);
    if (!hit) continue;
    adb("shell", "input", "tap", hit.x, hit.y);
    return hit.label;
  }
  return null;
}

const USAGE = "用法: node scripts/launch_client.mjs [--package <包名>] [--seconds 180] [--fresh]";

function main(argv = process.argv.slice(2)) {
  const { values } = parseArgs({
    args: argv,
    options: {
      package: { type: "string", default: PROJECT_PACKAGE },
      seconds: { type: "string", default: "180" },
      fresh: { type: "boolean", default: false },
      relaunch: { type: "string", default: "2" },
      help: { type: "boolean", short: "h", default: false },
    },
  });
  if (values.help) {
    console.log(USAGE);
    return 0;
  }
  const seconds = Number(values.seconds);
  const maxRelaunch = Number(values.relaunch);

  adb("shell", "am", "force-stop", values.package);
  /*
    模拟器重启后 root 与默认路由都会丢, 没有路由时 SDK 全部 ENETUNREACH 并拖慢启动;
    adb root 会重启 adbd, 顺带把 reverse 也清掉, 所以这里重放一遍端口映射.
  */
  adb("root");
  sleepSeconds(3);
  adb("shell", "ip", "route", "add", "default", "via", "172.16.1.1", "dev", "wlan0");
  for (const port of [61127, 8080, 8087, 19601, 4000, 6724, 6725, 7101, 7102,
    6770, 6771, 6780, 8075, 8280, 61101, 60021, 60027]) {
    adb("reverse", "tcp:" + port, "tcp:61127");
  }
  if (values.fresh) {
    adb("shell", "pm", "clear", values.package);
    for (const perm of ["READ_EXTERNAL_STORAGE", "WRITE_EXTERNAL_STORAGE",
      "READ_PHONE_STATE", "ACCESS_FINE_LOCATION", "CAMERA", "RECORD_AUDIO"]) {
      adb("shell", "pm", "grant", values.package, "android.permission." + perm);
    }
  }
  adb("logcat", "-c");
  adb("shell", "am", "start", "-n", values.package + "/" + ACTIVITY);

  const start = Date.now();
  let relaunched = 0;
  for (;;) {
    if ((Date.now() - start) / 1000 >= seconds) break;
    sleepSeconds(6);
    const elapsed = Math.round((Date.now() - start) / 1000);
    if (!alive(values.package)) {
      /*
        同意隐私协议后应用会自行退出重启一次, 这里自动再拉起,
        避免把"重启的空窗"误判为崩溃.
      */
      if (relaunched < maxRelaunch) {
        relaunched += 1;
        console.log("[" + String(elapsed).padStart(3) + "s] 进程已退出, 第 " +
          relaunched + " 次重新拉起");
        adb("shell", "am", "start", "-n", values.package + "/" + ACTIVITY);
        continue;
      }
      console.log("[" + String(elapsed).padStart(3) + "s] 进程已退出");
      break;
    }
    const tapped = tryTaps();
    const colors = screenColors();
    const label = currentActivity().split("u0 ").pop() || "?";
    console.log(
      "[" + String(elapsed).padStart(3) + "s] " + label.slice(0, 60) +
      " 颜色数=" + (colors ? colors.distinct : "?") +
      (tapped ? " 点击=" + tapped : "")
    );
  }
  console.log("结束: 存活=" + alive(values.package));
  return 0;
}

/* 同步等待, 保持与 Python 版逐轮 6 秒的节奏 */
function sleepSeconds(sec) {
  Atomics.wait(new Int32Array(new SharedArrayBuffer(4)), 0, 0, sec * 1000);
}

if (process.argv[1] && import.meta.url === pathToFileURL(process.argv[1]).href) {
  process.exit(main());
}
