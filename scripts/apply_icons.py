# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 图标缩放与 ICO 编码依赖 Pillow, Node 没有等价的内置能力。
"""把项目图标写入客户端资源树。

源图默认取工作目录根的 favicon.png(原图), 备用 favicon.ico(30% 圆角版本)。
输出覆盖 res/drawable-*-v4/ic_launcher.png 各密度, 并补齐缺失的 xxxhdpi。
只改目标树, 不动 client/android/src/ 原件; 幂等, 重复执行结果一致。
"""
from __future__ import annotations

import argparse
import os
import shutil
import sys

from PIL import Image

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

# 各密度对应的边长, 与 res 目录一一对应
DENSITY_SIZES = {
    "drawable-ldpi-v4": 36,
    "drawable-mdpi-v4": 48,
    "drawable-hdpi-v4": 72,
    "drawable-xhdpi-v4": 96,
    "drawable-xxhdpi-v4": 144,
    "drawable-xxxhdpi-v4": 192,
}

ICON_NAME = "ic_launcher.png"
ROUND_RADIUS_RATIO = 0.30
DEFAULT_PNG = "favicon.png"
DEFAULT_ICO = "favicon.ico"


def load_source(png_path, ico_path, rounded):
    """取源图; rounded 时用 ico, 否则用 png。"""
    path = ico_path if rounded else png_path
    if not os.path.isfile(path):
        fallback = png_path if rounded else ico_path
        if not os.path.isfile(fallback):
            raise SystemExit("找不到图标源文件: %s 与 %s" % (png_path, ico_path))
        path = fallback
    image = Image.open(path)
    return image.convert("RGBA"), path


def round_corners(image, ratio=ROUND_RADIUS_RATIO):
    """按比例做圆角, 用于没有系统遮罩的场合。"""
    size = image.size[0]
    radius = int(round(size * ratio))
    mask = Image.new("L", (size, size), 0)
    from PIL import ImageDraw
    draw = ImageDraw.Draw(mask)
    draw.rounded_rectangle([0, 0, size - 1, size - 1], radius=radius, fill=255)
    out = Image.new("RGBA", (size, size), (0, 0, 0, 0))
    out.paste(image, (0, 0), mask)
    return out


def write_icons(tree_root, png_path=DEFAULT_PNG, ico_path=DEFAULT_ICO,
                rounded=False, also_round=True):
    """把图标写进目标树的各 density 目录, 返回写入清单。"""
    res_root = os.path.join(tree_root, "res")
    if not os.path.isdir(res_root):
        raise SystemExit("目标树缺少 res 目录: %s" % res_root)
    source, used = load_source(png_path, ico_path, rounded)
    if also_round and used.endswith(".png"):
        source = source
    written = []
    for folder, size in DENSITY_SIZES.items():
        target_dir = os.path.join(res_root, folder)
        existed = os.path.isdir(target_dir)
        if not existed:
            # 缺失的 density 目录补齐, 保持与已有目录一致
            os.makedirs(target_dir, exist_ok=True)
        resized = source.resize((size, size), Image.LANCZOS)
        target = os.path.join(target_dir, ICON_NAME)
        # 先写临时文件再替换: 改造树里未改动文件是与 src 共享 inode 的硬链接
        tmp = target + ".tmp-icon"
        resized.save(tmp, "PNG", optimize=True)
        os.replace(tmp, target)
        written.append({"path": target, "size": size, "created_dir": not existed})
    return {"source": used, "written": written}


def main(argv=None):
    ap = argparse.ArgumentParser(description="写入客户端图标")
    ap.add_argument("--tree", default=os.path.join("temp", "build", "client_tree"),
                    help="改造树根目录")
    ap.add_argument("--png", default=DEFAULT_PNG, help="原图 PNG")
    ap.add_argument("--ico", default=DEFAULT_ICO, help="30% 圆角 ICO")
    ap.add_argument("--rounded", action="store_true", help="改用 ico 的圆角版本作为源")
    ap.add_argument("--dry-run", action="store_true", help="只打印不写盘")
    args = ap.parse_args(argv)

    if args.dry_run:
        source, used = load_source(args.png, args.ico, args.rounded)
        print("源图: %s, 尺寸 %s" % (used, source.size))
        for folder, size in DENSITY_SIZES.items():
            print("  将写入 %s/%s %dx%d" % (folder, ICON_NAME, size, size))
        return 0

    result = write_icons(args.tree, args.png, args.ico, args.rounded)
    print("图标源: %s" % result["source"])
    for item in result["written"]:
        print("  %s %dx%d%s" % (item["path"], item["size"], item["size"],
                                " (新建目录)" if item["created_dir"] else ""))
    return 0


if __name__ == "__main__":
    sys.exit(main())
