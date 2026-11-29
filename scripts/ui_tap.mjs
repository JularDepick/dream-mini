#!/usr/bin/env node
/* 按屏幕文字点击: 适合自动化里点系统弹窗 (等待/允许/确定)。
 *
 * 用法: node scripts/ui_tap.mjs 等待 [--serial <序列号>] [--dump]
 * 设备序列号只从命令行参数或环境变量 ADB_SERIAL 读取, 不写进仓库。
 *
 * 层级来自 uiautomator dump 的 XML, 只按节点标签取属性, 不引入 XML 解析库。
 * 本文件同时作为 launch_client.mjs 的层级解析模块使用。
 */
import { spawnSync } from "node:child_process";
import { pathToFileURL } from "node:url";
import { parseArgs } from "node:util";

const BOUNDS_RE = /\[(\d+),(\d+)\]\[(\d+),(\d+)\]/;
const NODE_RE = /<node\b[^>]*>/g;
const ATTR_RE = /([\w:-]+)\s*=\s*"([^"]*)"/g;

/* 调 adb, 统一返回 { ok, stdout, stderr }, 设备序列号优先取参数 */
export function adb(args, serial) {
  const cmd = ["adb"];
  const dev = serial || process.env.ADB_SERIAL;
  if (dev) cmd.push("-s", dev);
  cmd.push(...args);
  const r = spawnSync(cmd[0], cmd.slice(1), {
    encoding: "utf8",
    maxBuffer: 128 * 1024 * 1024,
  });
  if (r.error) return { ok: false, stdout: "", stderr: String(r.error.message) };
  return { ok: r.status === 0, stdout: r.stdout || "", stderr: r.stderr || "" };
}

/* 取当前界面的 uiautomator 层级文本 */
export function dumpUi(serial) {
  adb(["shell", "uiautomator", "dump", "/sdcard/ui_tap.xml"], serial);
  return adb(["shell", "cat", "/sdcard/ui_tap.xml"], serial).stdout;
}

/* 把层级文本拆成节点数组, 保持文档顺序 */
export function parseNodes(xml) {
  const nodes = [];
  for (const tag of xml.match(NODE_RE) || []) {
    const attrs = {};
    ATTR_RE.lastIndex = 0;
    let m;
    while ((m = ATTR_RE.exec(tag)) !== null) attrs[m[1]] = m[2];
    nodes.push({
      text: (attrs.text || "").trim(),
      desc: (attrs["content-desc"] || "").trim(),
      bounds: attrs.bounds || "",
      clickable: attrs.clickable === "true",
    });
  }
  return nodes;
}

/* 按文字找节点, 返回中心坐标与命中文字。
 *
 * 优先级: 可点击且文字完全相同 > 可点击且包含 > 任意节点包含。
 * 系统弹窗里说明文字常含"允许"字样, 必须先挑按钮本身。
 */
export function findNode(nodes, text) {
  let looseClickable = null;
  let loose = null;
  for (const node of nodes) {
    const hitText = node.text || node.desc;
    if (!hitText || !hitText.includes(text)) continue;
    const m = BOUNDS_RE.exec(node.bounds);
    if (!m) continue;
    const x1 = Number(m[1]);
    const y1 = Number(m[2]);
    const x2 = Number(m[3]);
    const y2 = Number(m[4]);
    const spot = { x: (x1 + x2) >> 1, y: (y1 + y2) >> 1, label: hitText };
    if (hitText === text && node.clickable) return spot;
    if (node.clickable && looseClickable === null) looseClickable = spot;
    if (loose === null) loose = spot;
  }
  return looseClickable || loose;
}

const USAGE = "用法: node scripts/ui_tap.mjs <要点击的文字> [--serial <序列号>] [--dump]";

export function main(argv = process.argv.slice(2)) {
  const { values, positionals } = parseArgs({
    args: argv,
    allowPositionals: true,
    options: {
      serial: { type: "string" },
      dump: { type: "boolean", default: false },
      help: { type: "boolean", short: "h", default: false },
    },
  });
  if (values.help || positionals.length === 0) {
    console.log(USAGE);
    return values.help ? 0 : 2;
  }

  const xmlText = dumpUi(values.serial);
  if (!xmlText.includes("<hierarchy")) {
    console.error("拿不到界面层级");
    return 2;
  }
  const nodes = parseNodes(xmlText);
  if (nodes.length === 0) {
    console.error("层级解析失败: 没有 node 节点");
    return 2;
  }

  if (values.dump) {
    const labels = [...new Set(nodes.map((n) => n.text || n.desc).filter((s) => s !== ""))].sort();
    for (const label of labels) console.log(label.slice(0, 80));
    return 0;
  }

  const text = positionals[0];
  const hit = findNode(nodes, text);
  if (!hit) {
    console.error("界面上没有找到包含 " + JSON.stringify(text) + " 的元素");
    return 1;
  }
  adb(["shell", "input", "tap", String(hit.x), String(hit.y)], values.serial);
  console.log("已点击 " + JSON.stringify(hit.label) + " 于 (" + hit.x + ", " + hit.y + ")");
  return 0;
}

if (process.argv[1] && import.meta.url === pathToFileURL(process.argv[1]).href) {
  process.exit(main());
}
