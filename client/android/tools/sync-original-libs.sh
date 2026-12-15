#!/bin/sh
# 把原版预编译 .so 从 vendor 复制进 app 的 jniLibs, 让它们随 APK 打包.
#
# 来源(均被 .gitignore 忽略, 由 tools/ 下的采集脚本从原版 APK 取得):
#   client/android/vendor/game/lib/armeabi   原版 apkroot/lib/armeabi, 含 libAppPlayJNI.so 本体
#   client/android/vendor/deps/lib/armeabi   第三方库(fmod / ffmpeg / youme / gif 等)
#
# 目标由 --dst 选择, 两个目录同样被 .gitignore 忽略:
#   legacy32(默认) -> app/src/legacy32/jniLibs/armeabi-v7a
#     只被 legacy32 参考变体读取, 需要原版 libAppPlayJNI.so:
#       sh tools/sync-original-libs.sh --clean
#       ./gradlew :app:assembleDebug -Plegacy32=true
#   main -> app/src/main/jniLibs/armeabi-v7a
#     主线构建读取, 其中 libAppPlayJNI.so 由 engine 编译产出, 因此这里只放第三方库:
#       sh tools/sync-original-libs.sh --dst=main --clean
#       ./gradlew :app:assembleDebug -Pv7only=true
#
# ABI 说明: 上述 .so 全部是 ELF32 / EM_ARM / EABI5 且未置 EF_ARM_ABI_FLOAT_HARD,
#           即 soft-float, 属 armeabi 谱系. 放入 armeabi-v7a 目录可正常加载:
#           soft-float ARMv5TE 代码是 armeabi-v7a 设备能力的子集, Android 只按目录名
#           挑选 ABI, 不校验 e_flags; 而 armeabi 已不被 NDK 支持, 会让 engine 的原生构建无法配置.
#
# 用法: sh tools/sync-original-libs.sh [--clean] [--dst=legacy32|main]
#   --clean        先清空目标目录再复制, 用于剔除已不再需要的旧条目.
#   --dst=<kind>   选择目标 jniLibs, 缺省 legacy32.
set -eu

clean=0
dst_kind=legacy32
for arg in "$@"; do
    case "$arg" in
        --clean) clean=1 ;;
        --dst=legacy32) dst_kind=legacy32 ;;
        --dst=main) dst_kind=main ;;
        -h|--help) sed -n "2,28p" "$0"; exit 0 ;;
        *) echo "未知参数: $arg" >&2; exit 2 ;;
    esac
done

script_dir=$(cd "$(dirname "$0")" && pwd)
android_dir=$(dirname "$script_dir")
src_game="$android_dir/vendor/game/lib/armeabi"
src_deps="$android_dir/vendor/deps/lib/armeabi"
case "$dst_kind" in
    legacy32) dst="$android_dir/app/src/legacy32/jniLibs/armeabi-v7a" ;;
    main) dst="$android_dir/app/src/main/jniLibs/armeabi-v7a" ;;
esac

for d in "$src_game" "$src_deps"; do
    if [ ! -d "$d" ]; then
        echo "缺少来源目录: $d" >&2
        echo "vendor/ 不入库, 需先按 client/android/README.md 重新采集原版包." >&2
        exit 1
    fi
done

if [ "$clean" -eq 1 ] && [ -d "$dst" ]; then
    echo "清空 ${dst#"$android_dir"/}"
    rm -f "$dst"/*.so
fi
mkdir -p "$dst"

# 第三方库白名单: libAppPlayJNI.so 的 DT_NEEDED 闭包.
# 其余 .so 属第三方 SDK 私有库或无人引用的库, 已随 SDK 移除, 不再带入本变体.
# libweibosdkcore.so 与 libpl_droidsonroids_gif.so 也在移除之列: 前者的加载点只在
# com.sina 包内(微博 SDK), 后者包外零引用(含反射与字符串式加载), 且两者都不在
# libAppPlayJNI.so 的 DT_NEEDED 里.
third_party="libfmod.so
libavcodec-55.so
libavdevice-55.so
libavfilter-4.so
libavformat-55.so
libavutil-52.so
libswresample-0.so
libswscale-2.so
libyoume_voice_engine.so"

# legacy32 参考变体还需要原版主库本体; main 目标下主库由 engine 编译产出, 不能混入.
needed="$third_party"
if [ "$dst_kind" = legacy32 ]; then
    needed="libAppPlayJNI.so
$third_party"
fi

copied=0
total=0
for name in $needed; do
    src=
    for cand_dir in "$src_game" "$src_deps"; do
        if [ -f "$cand_dir/$name" ]; then
            src="$cand_dir/$name"
            break
        fi
    done
    if [ -z "$src" ]; then
        echo "白名单条目缺失: $name (vendor/game 与 vendor/deps 均无)" >&2
        exit 1
    fi
    cp -f "$src" "$dst/$name"
    size=$(wc -c < "$dst/$name" | tr -d ' ')
    total=$((total + size))
    copied=$((copied + 1))
    printf '  %-32s %10s  <- %s\n' "$name" "$size" "$(dirname "$src" | sed "s|$android_dir/||")"
done

echo "已复制 $copied 个 .so, 合计 $total 字节 -> ${dst#"$android_dir"/}"
if [ "$dst_kind" = legacy32 ]; then
    echo "运行期强依赖: libAppPlayJNI.so, libfmod.so, libav*-55 / libswresample-0 / libswscale-2,"
    echo "              libyoume_voice_engine.so (libAppPlayJNI.so 的 DT_NEEDED)."
else
    echo "main 目标只放第三方库; libAppPlayJNI.so 由 engine 编译产出."
fi
echo "其余 libgradishwrapper / libnms / libsgcore / libutility / libtobEmbedEncrypt /"
echo "libbuffer_pg / libfile_lock_pg 属第三方 SDK 私有库, 已随 SDK 移除, 不再复制."
echo "libweibosdkcore / libpl_droidsonroids_gif 同样移除, 不再复制."
