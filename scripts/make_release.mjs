#!/usr/bin/env node
/* 一次跑完发布链路: 打包 -> 逐字节校验 -> 对齐校验 -> 归档 -> 可选签名。
 *
 * 用法:
 *   node scripts/make_release.mjs
 *   node scripts/make_release.mjs --sign --storepass <口令>
 *   node scripts/make_release.mjs --skip-verify    仅在已确认可复现时使用
 *
 * 任何一步返回非 0 退出码都会立即中止, 因此归档到 release/ 的产物必定已通过校验。
 * 各步骤本体仍用 Python, 因为它们要手写 ZIP 结构并解析二进制;
 * 本文件只做串联、摘要与归档, 用 Node 起进程与算 sha256 已经足够。
 */
import { spawnSync } from "node:child_process";
import { createHash } from "node:crypto";
import { copyFileSync, existsSync, mkdirSync, readFileSync } from "node:fs";
import { dirname, join, relative } from "node:path";
import { fileURLToPath, pathToFileURL } from "node:url";
import { parseArgs } from "node:util";

import {
  ARCHIVED_REBUILT_APK, CLIENT_DIR, ORIGINAL_APK, REBUILT_APK, SIGNED_APK, SIGN_KEYSTORE,
} from "./project_info.mjs";

const HERE = dirname(fileURLToPath(import.meta.url));
const ROOT = dirname(HERE);
const PY = process.env.MW_PYTHON || "python";

/* 以子进程方式调用同一目录下的脚本, 失败即中止 */
function runStep(script, args) {
  const shown = "python scripts/" + script + (args.length > 0 ? " " + args.join(" ") : "");
  console.log("$ " + shown);
  const r = spawnSync(PY, [join(HERE, script), ...args], {
    cwd: ROOT,
    stdio: "inherit",
  });
  if (r.error) throw new Error("步骤无法启动: " + script + ", " + r.error.message);
  if (r.status !== 0) throw new Error("步骤失败: " + script + ", 退出码 " + r.status);
}

function sha256Of(path) {
  return createHash("sha256").update(readFileSync(path)).digest("hex");
}

const USAGE = "用法: node scripts/make_release.mjs [--src <树>] [--sign] [--ks <密钥库>] [--alias <别名>] [--storepass <口令>] [--skip-verify]";

function main(argv = process.argv.slice(2)) {
  const { values } = parseArgs({
    args: argv,
    options: {
      src: { type: "string", default: CLIENT_DIR },
      sign: { type: "boolean", default: false },
      ks: { type: "string", default: SIGN_KEYSTORE },
      alias: { type: "string", default: "miniworld" },
      storepass: { type: "string", default: process.env.MW_KS_PASS },
      "skip-verify": { type: "boolean", default: false },
      help: { type: "boolean", short: "h", default: false },
    },
  });
  if (values.help) {
    console.log(USAGE);
    return 0;
  }
  if (!existsSync(ORIGINAL_APK)) {
    console.error("缺少原始 APK, 请先放入: " + ORIGINAL_APK);
    return 2;
  }

  try {
    console.log("[1/4] 打包 " + REBUILT_APK);
    runStep("build_apk.py", ["--src", values.src, "--out", REBUILT_APK]);

    if (values["skip-verify"]) {
      console.log("[2/4] 已按参数跳过校验");
    } else {
      console.log("[2/4] 逐字节校验");
      runStep("verify_rebuild.py", [ORIGINAL_APK, REBUILT_APK]);
      console.log("[3/4] 对齐校验");
      runStep("verify_alignment.py", [REBUILT_APK]);
    }

    console.log("[4/4] 归档");
    const outDir = dirname(ARCHIVED_REBUILT_APK);
    if (outDir) mkdirSync(outDir, { recursive: true });
    copyFileSync(REBUILT_APK, ARCHIVED_REBUILT_APK);
    console.log("  " + ARCHIVED_REBUILT_APK);

    const outputs = [ARCHIVED_REBUILT_APK];
    if (values.sign) {
      if (!values.storepass) {
        console.error("签名需要 --storepass 或环境变量 MW_KS_PASS");
        return 2;
      }
      console.log("[+] 签名 " + SIGNED_APK);
      runStep("sign_apk.py", ["--src", values.src, "--ks", values.ks,
        "--alias", values.alias, "--storepass", values.storepass, "--out", SIGNED_APK]);
      outputs.push(SIGNED_APK);
    }

    console.log("产物:");
    for (const path of outputs) {
      console.log("  " + sha256Of(path) + "  " + relative(ROOT, join(ROOT, path)).split("\\").join("/"));
    }
  } catch (err) {
    console.error(String(err.message));
    return 1;
  }
  return 0;
}

if (process.argv[1] && import.meta.url === pathToFileURL(process.argv[1]).href) {
  process.exit(main());
}
