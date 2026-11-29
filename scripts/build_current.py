# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 需复用 deshell 的 AXML 补丁与 sign_apk 的打包签名链
"""当前形态完整构建: 无壳 + 我方三份 dex + 原始引擎库(压缩) + application 指向 AppPlayApplication."""
import os
import shutil
import subprocess
import sys

sys.path.insert(0, os.path.abspath("scripts"))
import deshell  # noqa: E402

ROOT = os.getcwd()
SRC = os.path.join(ROOT, "client", "android", "src")
MF = os.path.join(SRC, "apkroot", "AndroidManifest.xml")


def main():
    out = sys.argv[1]
    bak = os.path.join(ROOT, "temp", "build", "_mf.bak")
    shutil.copyfile(MF, bak)
    try:
        data = open(MF, "rb").read()
        new, old, _i = deshell.patch_manifest(data, deshell.REAL_CLASS)
        open(MF, "wb").write(new)
        print("application: %s -> %s" % (old, deshell.REAL_CLASS))
        p = subprocess.run([sys.executable, "scripts/sign_apk.py", "--src", SRC, "--ks",
                            os.path.join(ROOT, "sign", "dream-mini.p12"), "--alias", "dreammini",
                            "--storepass", "dreammini2026", "--keypass", "dreammini2026",
                            "--out", out], capture_output=True, text=True,
                           encoding="utf-8", errors="replace", cwd=ROOT)
        print((p.stdout or "").strip().splitlines()[-2:])
    finally:
        shutil.copyfile(bak, MF)
        os.remove(bak)
    return 0


if __name__ == "__main__":
    sys.exit(main())
