#!/usr/bin/env node
/* 一键跑完可读化链路的全部自检, 把每一项的「命中/总数」汇成一张表。
 *
 * 用法: node scripts/check_all.mjs [--quiet]
 * 退出码: 全部通过为 0, 任一项失败为 1。
 *
 * 每个子项都是独立可复跑的脚本, 这里只做调度与摘录, 不改变任何判据。
 * 子项本体仍用 Python, 因为它们要解析二进制结构, 本文件只负责起进程与摘行。
 */
import { spawnSync } from "node:child_process";
import { dirname } from "node:path";
import { fileURLToPath, pathToFileURL } from "node:url";
import { parseArgs } from "node:util";

import { clientPath } from "./project_info.mjs";

const HERE = dirname(fileURLToPath(import.meta.url));
const ROOT = dirname(HERE);

/* 子项用哪个解释器跑: 默认 python, 可用环境变量 MW_PYTHON 指定绝对路径 */
const PY = process.env.MW_PYTHON || "python";

const STEPS = [
  ["具名区块容器 往返", [PY, "scripts/mwcodec/cli.py", "roundtrip", "--root", clientPath("media")], "往返一致"],
  ["具名区块容器 往返 (assets 侧)", [PY, "scripts/mwcodec/cli.py", "roundtrip"], "往返一致"],
  ["世界区块 .r 往返", [PY, "scripts/mwcodec/worldcli.py", "verify"], "不可往返|往返一致|X 与 Z"],
  ["体素 .vmo 往返", [PY, "scripts/mwcodec/vmo.py", "verify"], "往返一致|非零体素"],
  ["FlatBuffers 往返", [PY, "scripts/mwcodec/flatbuffer.py", "check"], "逐字节往返一致"],
  ["索引类 往返", [PY, "scripts/mwcodec/indexfiles.py", "check"], "逐字节往返一致"],
  ["CUST 模型 往返", [PY, "scripts/mwcodec/custmodel.py", "check"], "逐字节往返一致"],
  ["UI 纹理登记表 往返", [PY, "scripts/mwcodec/uitexture.py", "check"], "逐字节一致"],
  ["资源哈希清单 往返", [PY, "scripts/mwcodec/md5list.py", "check"], "逐字节一致"],
  ["XML 修补", [PY, "scripts/repair_xml.py", "--dry-run"], "不合规|修复"],
  ["网格 OBJ 导出", [PY, "scripts/export_mesh_obj.py", "--check"], "零退化|导出"],
  ["块长闭式", [PY, "scripts/verify_block_lengths.py"], "闭式覆盖"],
  ["文档链接", [PY, "scripts/audit_doc_links.py"], "失效"],
  ["文档数字", [PY, "scripts/audit_doc_numbers.py"], "一致"],
  ["格式覆盖", [PY, "scripts/audit_coverage.py"], "待处理|文档未提"],
];

/* 跑一个子项, 摘出含关键数字的那一行原文 */
function run(name, cmd, pattern) {
  const r = spawnSync(cmd[0], cmd.slice(1), {
    cwd: ROOT,
    encoding: "utf8",
    maxBuffer: 256 * 1024 * 1024,
    timeout: 1800 * 1000,
  });
  if (r.error && String(r.error.message).includes("ETIMEDOUT")) return [name, false, "超时"];
  const out = (r.stdout || "") + (r.stderr || "");
  const re = new RegExp(pattern);
  const lines = out
    .split(/\r?\n/)
    .map((l) => l.trim())
    .filter((l) => re.test(l) && /\d/.test(l));
  let brief = lines.length > 0 ? lines[lines.length - 1] : (out.trim().split(/\r?\n/).pop() || "");
  if (brief.length > 96) brief = brief.slice(0, 93) + "...";
  return [name, r.status === 0, brief];
}

function main(argv = process.argv.slice(2)) {
  const { values } = parseArgs({
    args: argv,
    options: {
      quiet: { type: "boolean", default: false },
      help: { type: "boolean", short: "h", default: false },
    },
  });
  if (values.help) {
    console.log("用法: node scripts/check_all.mjs [--quiet]");
    return 0;
  }
  const rows = [];
  for (const [name, cmd, pattern] of STEPS) {
    const row = run(name, cmd, pattern);
    rows.push(row);
    if (!values.quiet) console.log(name.padEnd(28) + (row[1] ? "通过" : "失败").padEnd(4) + row[2]);
  }
  const bad = rows.filter((r) => !r[1]);
  console.log("");
  console.log("自检 " + rows.length + " 项, 通过 " + (rows.length - bad.length) + ", 失败 " + bad.length);
  for (const [name, , brief] of bad) console.log("  失败: " + name + "  " + brief);
  return bad.length === 0 ? 0 : 1;
}

if (process.argv[1] && import.meta.url === pathToFileURL(process.argv[1]).href) {
  process.exit(main());
}
