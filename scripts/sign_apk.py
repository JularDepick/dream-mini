# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 要调 keytool 与 jarsigner 并重写 ZIP 对齐。
"""
用自有密钥为重建 APK 签名 (v1 / JAR 签名)。

流程:
  1. 可选: 用 keytool 生成 PKCS12 密钥库与自签名证书
  2. 从 client/android/src/ 打包出剔除旧签名的 APK
  3. 用 jarsigner 签名
  4. 重新按 4 字节对齐打包 (v1 摘要基于解压内容, 重打包不影响签名有效性)
  5. 用 jarsigner 验证

v1 签名的适用边界: APK 的 targetSdkVersion 小于 30 时, 现代 Android 仍接受仅 v1 签名。
本包 targetSdkVersion 为 26, 因此 v1 足够。若要 v2/v3 签名, 需要 apksigner。

用法:
  python scripts/sign_apk.py --gen-key --ks sign/dream-mini.p12 \
      --alias miniworld --storepass <口令> --out release/MiniWorld_<版本>_signed.apk
"""

import argparse
import os
import shutil
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from project_info import CLIENT_DIR  # noqa: E402
import build_apk  # noqa: E402
import project_info  # noqa: E402

sys.stdout.reconfigure(encoding="utf-8")

# 默认证书主体信息, 可按需覆盖
DEFAULT_DNAME = "CN=MiniWorld Rebuild, OU=Reverse Engineering, O=JularDepick, C=CN"
DEFAULT_VALIDITY = 10000
DEFAULT_KEYALG = "RSA"
DEFAULT_KEYSIZE = 2048
DEFAULT_SIGALG = "SHA256withRSA"
DEFAULT_DIGESTALG = "SHA-256"


def run(cmd, **kw):
    print("  执行: %s" % " ".join(cmd[:6] + (["..."] if len(cmd) > 6 else [])))
    return subprocess.call(cmd, **kw)


def gen_keystore(ks, alias, storepass, dname, validity):
    keytool = shutil.which("keytool")
    if not keytool:
        raise SystemExit("未找到 keytool, 无法生成密钥库")
    if os.path.exists(ks):
        print("密钥库已存在, 跳过生成: %s" % ks)
        return
    os.makedirs(os.path.dirname(os.path.abspath(ks)), exist_ok=True)
    cmd = [keytool, "-genkeypair", "-keystore", ks, "-storetype", "PKCS12",
           "-alias", alias, "-keyalg", DEFAULT_KEYALG, "-keysize", str(DEFAULT_KEYSIZE),
           "-validity", str(validity), "-dname", dname,
           "-storepass", storepass, "-keypass", storepass, "-noprompt"]
    if run(cmd) != 0:
        raise SystemExit("keytool 生成密钥库失败")


def build_unsigned(src_root, tmp_apk):
    entries = build_apk.collect(src_root)
    before = len(entries)
    entries = [(n, p) for n, p in entries if not build_apk.is_old_signature(n)]
    print("剥离旧签名条目: %d 个, 保留 %d 个" % (before - len(entries), len(entries)))
    built = build_apk.build_entries(entries)
    os.makedirs(os.path.dirname(os.path.abspath(tmp_apk)), exist_ok=True)
    build_apk.write_zip(tmp_apk, built)
    return len(built)


def jarsigner_sign(apk_in, apk_out, ks, alias, storepass, keypass):
    jarsigner = shutil.which("jarsigner")
    if not jarsigner:
        raise SystemExit("未找到 jarsigner")
    cmd = [jarsigner, "-keystore", ks, "-storetype", "PKCS12", "-storepass", storepass,
           "-keypass", keypass or storepass,
           "-sigalg", DEFAULT_SIGALG, "-digestalg", DEFAULT_DIGESTALG,
           "-signedjar", apk_out, apk_in, alias]
    if run(cmd) != 0:
        raise SystemExit("jarsigner 签名失败")


def realign(apk_in, apk_out):
    """按 4 字节对齐重新打包。v1 摘要基于解压内容, 因此不影响签名有效性。"""
    import zipfile
    entries = []
    with zipfile.ZipFile(apk_in) as z:
        for info in z.infolist():
            if info.is_dir():
                continue
            data = z.read(info.filename)
            method = 0 if info.filename.lower().endswith(build_apk.STORED_EXT) else 8
            entries.append(build_apk.Entry(info.filename, data, method))
    build_apk.write_zip(apk_out, entries)
    return len(entries)


def jarsigner_verify(apk):
    jarsigner = shutil.which("jarsigner")
    rc = subprocess.call([jarsigner, "-verify", apk],
                         stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    return rc == 0


def main(argv=None):
    ap = argparse.ArgumentParser()
    ap.add_argument("--src", default=CLIENT_DIR)
    ap.add_argument("--out", default=project_info.SIGNED_APK)
    ap.add_argument("--ks", default=project_info.SIGN_KEYSTORE)
    ap.add_argument("--alias", default="miniworld")
    ap.add_argument("--storepass", default=os.environ.get("MW_KS_PASS"))
    ap.add_argument("--keypass", default=None)
    ap.add_argument("--dname", default=DEFAULT_DNAME)
    ap.add_argument("--validity", type=int, default=DEFAULT_VALIDITY)
    ap.add_argument("--gen-key", action="store_true", help="密钥库不存在时生成")
    ap.add_argument("--tmp", default=os.path.join("temp", "build"))
    args = ap.parse_args(argv)

    if not args.storepass:
        raise SystemExit("缺少 --storepass 或环境变量 MW_KS_PASS")

    if args.gen_key:
        print("[1/5] 准备密钥库")
        gen_keystore(args.ks, args.alias, args.storepass, args.dname, args.validity)
    elif not os.path.exists(args.ks):
        raise SystemExit("密钥库不存在且未指定 --gen-key: %s" % args.ks)

    unsigned = os.path.join(args.tmp, "unsigned_stripped.apk")
    signed_raw = os.path.join(args.tmp, "signed_raw.apk")
    print("[2/5] 打包并剥离旧签名")
    n = build_unsigned(args.src, unsigned)
    print("  条目数: %d" % n)

    print("[3/5] jarsigner 签名")
    jarsigner_sign(unsigned, signed_raw, args.ks, args.alias, args.storepass, args.keypass)

    print("[4/5] 重新对齐打包")
    n2 = realign(signed_raw, args.out)
    print("  条目数: %d" % n2)

    print("[5/5] 验证签名")
    ok = jarsigner_verify(args.out)
    size = os.path.getsize(args.out) / 1048576.0
    print()
    print("产物: %s (%.1f MB)" % (args.out, size))
    print("签名验证: %s" % ("通过" if ok else "失败"))
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
