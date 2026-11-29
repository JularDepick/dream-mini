# -*- coding: utf-8 -*-
"""删除死路实验脚本, 给保留脚本补语言选择声明, 并登记进 scripts/README.md."""
import os

D = os.path.join(os.getcwd(), "scripts")
DROP = [
    "bootstrap_jni.py", "bootstrap_log.py", "bootstrap_reader.py",
    "patch_bind_now.py", "patch_init_array.py", "patch_jni_onload.py",
    "patch_load_lib_name.py", "patch_method_true.py", "patch_package_name.py",
    "move_predelete.py", "unit_baseline.py", "verify_units.py",
    "audit_build_input.py", "build_full.py", "build_variant.py", "build_release.py",
]

# 保留脚本的"为什么不用 mjs"理由
NOTES = {
    "apply_endpoints.py": "需复用 patch_client 的 EncA 编解码与 patch_endpoints 的正则改写, 均为 Python 实现",
    "apply_package_rename.py": "需复用 rename_package 的 AXML 与 arsc 二进制改写",
    "build_current.py": "需复用 deshell 的 AXML 补丁与 sign_apk 的打包签名链",
    "clean_source_tree.py": "只做文件搬移与 json 记账, 但需与 predelete 清单同源",
    "encrypt_lua_patch.py": "需复用 patch_client 的 EncA 加密以保证与解密侧严格互逆",
    "fix_dex_header.py": "dex 头部的 adler32 与 SHA-1 重算, struct 密集",
    "patch_dex_strings.py": "dex string_data 区的等长替换, 需按 uleb128 逐条解析",
    "patch_manifest_ids.py": "AXML 属性级定位, 需按二进制 chunk 与属性表逐项解析",
    "patch_realname_off.py": "二进制行替换, 需保证除目标行外零字节改动",
    "patch_shell_exit.py": "x86 PLT 槽字节改写, 需按 r2 给出的偏移精确定位",
    "patch_shell_so.py": "同上, 多个 PLT 槽批量改写",
    "patch_shell_suicide.py": "dex 指令流扫描与 invoke-static 替换, 需解析 code_item",
    "verify_source_tree.py": "需解析 AXML 属性表与 arsc 包名字段做断言",
    "split_build_input.py": "只做文件分类搬移, 但需与 game/deps 清单同源",
    "check_lang_note.py": "只做文件头检查, 体积小且与其它 Python 脚本同批运行",
}


def main():
    for f in DROP:
        p = os.path.join(D, f)
        if os.path.exists(p):
            os.remove(p)
            print("  删除:", f)
    for f, note in NOTES.items():
        p = os.path.join(D, f)
        if not os.path.exists(p):
            continue
        lines = open(p, encoding="utf-8").read().splitlines()
        if any("语言选择" in l for l in lines[:4]):
            continue
        line = "# 语言选择: 保留 Python, 不用 mjs —— %s" % note
        if lines and lines[0].startswith("#"):
            lines.insert(1, line)
        else:
            lines.insert(0, line)
        open(p, "w", encoding="utf-8", newline="").write("\n".join(lines) + "\n")
        print("  补声明:", f)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
