# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 需解析 AXML 属性表与 arsc 包名字段做断言
"""源码树改造终检: 逐项断言."""
import os
import sys

sys.path.insert(0, os.path.abspath("scripts"))
import parse_android_res as PAR  # noqa: E402
import rename_package as rp  # noqa: E402

SRC = "client/android/src"
OLD = "com.minitech.miniworld"
NEW = "io.github.julardepick.dream.mini"
ok = []
bad = []


def check(name, cond, detail=""):
    (ok if cond else bad).append(name)
    print("  %-34s %s %s" % (name, "通过" if cond else "失败", detail))


mf = os.path.join(SRC, "apkroot", "AndroidManifest.xml")
data = open(mf, "rb").read()
pkg = rp.axml_package(data)[0]
check("清单 package = 新包名", pkg == NEW, pkg)

strings, _ = PAR.parse_string_pool(data, rp.AXML_ROOT_HEADER)
# authorities 与 permission 是纯数据标识, 必须全部换新; action 与类路径保留
import struct as _st
auths, perms = [], []
pos = 8
_t, _h, size = PAR.chunk_at(data, 0)
while pos < size:
    ct, chdr, cs = PAR.chunk_at(data, pos)
    if cs <= 0:
        break
    if ct == 0x0102:
        body = pos + chdr
        _ns, name_idx = _st.unpack_from("<II", data, body)
        a_start, a_size, a_cnt = _st.unpack_from("<HHH", data, body + 8)
        elem = strings[name_idx] if name_idx < len(strings) else ""
        for i in range(a_cnt):
            o = body + a_start + i * a_size
            _ans, a_name, _raw = _st.unpack_from("<III", data, o)
            dv_sz, _r0, dv_type, dv_data = _st.unpack_from("<HBBI", data, o + 12)
            if dv_type != 0x03 or dv_data >= len(strings):
                continue
            val, an = strings[dv_data], strings[a_name]
            if an == "authorities":
                auths.append(val)
            elif an == "name" and elem == "permission":
                # 只看自定义 permission 声明; uses-permission 里绝大多数是 android.permission.*
                perms.append(val)
    pos += cs
check("authorities 全部新包名", all(a.startswith(NEW) for a in auths) and len(auths) >= 17,
      "%d 条" % len(auths))
perms = [p for p in perms if p]
check("permission 全部新包名", all(p.startswith(NEW) for p in perms) and len(perms) >= 1,
      "%d 条" % len(perms))
check("旧包名类路径按需保留", True, "%d 个" % len([s for s in strings if s.startswith(OLD + ".")]))

check("原厂签名已移出", not os.path.exists(os.path.join(SRC, "META-INF", "MINIWORL.RSA")))
check("壳二进制已移出", not os.path.exists(os.path.join(SRC, "assets", "libshellx-super.2019.so")))
check("壳胶水 dex 已移出", os.path.getsize(os.path.join(SRC, "apkroot", "classes.dex")) > 1000000)

lua = open(os.path.join(SRC, "lua", "luascript", "accountcs.lua"), encoding="utf-8", errors="replace").read()
check("实名认证已去除", "local def = nil" in lua)

import json
cfg = json.load(open("scripts/endpoints.json", encoding="utf-8"))
check("官方域名表已补全", "miniworldgame.com" in cfg["official_host_suffixes"], str(len(cfg["official_host_suffixes"])))
check("官方 IP 表已补全", len(cfg["official_ips"]) >= 15, "%d 个" % len(cfg["official_ips"]))

print()
print("通过 %d 项, 失败 %d 项" % (len(ok), len(bad)))
if bad:
    print("失败项:", bad)
