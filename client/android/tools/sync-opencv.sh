#!/bin/sh
# 把 SmartCropper 上游内嵌的 OpenCV 4.1.0 Android 预编译静态库拉到 vendor, 供引擎 libMiniwAr 链接.
#
# 为什么从 SmartCropper 上游取: 上游在 smartcropperlib/opencv/ 下裁剪并内嵌了 OpenCV 4.1.0 的
# Android 头文件与静态库, 且它自己的 CMake 已经验证过 core + imgproc + tegra_hal + tbb +
# cpufeatures 这套链接组合. 直接从 opencv.org 取整包需要另做裁剪, 版本也未必对得上.
#
# 二进制不入库: 目标目录在 client/android/vendor/ 下, 已被 .gitignore 忽略.
# 只取链接真正需要的文件, 用 git 稀疏检出加 blob 过滤, 实际下载约 35 MB.
#
# 用法: sh tools/sync-opencv.sh [--force]
#   --force  目标已存在也重新拉取.
set -eu

src_repo=https://github.com/pqpo/SmartCropper.git
# 与 client/android/third-party/smartcropper/README.md 记录的提交号一致.
src_commit=5dd82186b54a3b25a2acd2e0a73c777b982a4f08
opencv_version=4.1.0

force=0
for arg in "$@"; do
    case "$arg" in
        --force) force=1 ;;
        -h|--help) sed -n '2,16p' "$0"; exit 0 ;;
        *) echo "未知参数: $arg" >&2; exit 2 ;;
    esac
done

script_dir=$(cd "$(dirname "$0")" && pwd)
android_dir=$(dirname "$script_dir")
repo_root=$(cd "$android_dir/../.." && pwd)
dst="$android_dir/vendor/deps/opencv-$opencv_version-android"
scratch="$repo_root/temp/oss/opencv-sync"

abis="arm64-v8a armeabi-v7a"
libs="libopencv_core.a libopencv_imgproc.a"
third="libtegra_hal.a libtbb.a libcpufeatures.a"

ready() {
    [ -f "$dst/include/opencv2/core.hpp" ] || return 1
    for abi in $abis; do
        for f in $libs; do [ -f "$dst/lib/$abi/$f" ] || return 1; done
        for f in $third; do [ -f "$dst/3rdparty/$abi/$f" ] || return 1; done
    done
    return 0
}

if [ "$force" -eq 0 ] && ready; then
    echo "已就绪: $dst"
    exit 0
fi

echo "== 稀疏拉取 $src_repo @ $src_commit =="
rm -rf "$scratch"
mkdir -p "$scratch"
(
    cd "$scratch"
    git init -q .
    git remote add origin "$src_repo"
    set -- 'smartcropperlib/opencv/include/**'
    for abi in $abis; do
        for f in $libs; do set -- "$@" "smartcropperlib/opencv/lib/$abi/$f"; done
        for f in $third; do set -- "$@" "smartcropperlib/opencv/3rdparty/$abi/$f"; done
    done
    git sparse-checkout init --no-cone
    git sparse-checkout set --no-cone "$@"
    git fetch -q --depth 1 --filter=blob:none origin "$src_commit"
    git checkout -q FETCH_HEAD
)

echo "== 安装到 $dst =="
rm -rf "$dst"
mkdir -p "$dst"
cp -r "$scratch/smartcropperlib/opencv/include" "$dst/include"
for abi in $abis; do
    mkdir -p "$dst/lib/$abi" "$dst/3rdparty/$abi"
    for f in $libs; do cp "$scratch/smartcropperlib/opencv/lib/$abi/$f" "$dst/lib/$abi/$f"; done
    for f in $third; do cp "$scratch/smartcropperlib/opencv/3rdparty/$abi/$f" "$dst/3rdparty/$abi/$f"; done
done
rm -rf "$scratch"

echo "== 清单 =="
{
    echo "source_repo $src_repo"
    echo "source_commit $src_commit"
    echo "opencv_version $opencv_version"
    for abi in $abis; do
        for f in $libs; do
            p="$dst/lib/$abi/$f"
            echo "lib/$abi/$f $(wc -c < "$p" | tr -d ' ') $(sha256sum "$p" | cut -d' ' -f1)"
        done
        for f in $third; do
            p="$dst/3rdparty/$abi/$f"
            echo "3rdparty/$abi/$f $(wc -c < "$p" | tr -d ' ') $(sha256sum "$p" | cut -d' ' -f1)"
        done
    done
} > "$dst/MANIFEST.txt"
cat "$dst/MANIFEST.txt"
echo "== 完成: $(du -sh "$dst" | cut -f1) =="
