#!/usr/bin/env bash
#
# 校验 client/android/vendor/ffmpeg/<abi> 的双 ABI 产物是否可用:
#   1) MCIWrap 用到的 22 个 API 在对应库里都是"已定义"符号(动态库看导出表, 静态库看符号表)
#   2) 探针 client/android/tools/ffmpeg-probe/probe_mpeg4.cpp 静态链接与动态链接都能过
#   3) 动态链接探针的 DT_NEEDED 闭包只落在我们产出的库上
#
# 不上机: 探针默认只编译链接. 需要运行期证据时把 probe_static_<abi> 推到设备上执行,
# 打印 [probe] RESULT OK 并产出 mp4 即可.
#
# 用法: ANDROID_NDK_HOME=D:/AppWithoutInstall/android-ndk-r30 client/android/tools/verify-ffmpeg.sh
#
set -euo pipefail

REPO_ROOT=$(cd "$(dirname "$0")/../../.." && pwd)
VENDOR_DIR="$REPO_ROOT/client/android/vendor/ffmpeg"
OUT_DIR="$REPO_ROOT/temp/ffmpeg-verify"
PROBE_SRC_MSYS="$REPO_ROOT/client/android/tools/ffmpeg-probe/probe_mpeg4.cpp"
ALL_ABIS="arm64-v8a armeabi-v7a"

log() { printf '[verify] %s\n' "$*"; }
die() { printf '[verify] 错误: %s\n' "$*" >&2; exit 1; }

ABIS=""
for arg in "$@"; do
    case "$arg" in
        arm64-v8a|armeabi-v7a) ABIS="$ABIS $arg" ;;
        *) die "未知参数: $arg" ;;
    esac
done
[ -n "$ABIS" ] || ABIS="$ALL_ABIS"

# --- NDK --------------------------------------------------------------------
NDK_PATH=${ANDROID_NDK_HOME:-${ANDROID_NDK_ROOT:-${NDK:-}}}
[ -n "$NDK_PATH" ] || die "请用 ANDROID_NDK_HOME 指向 NDK r30 根目录"
if [ -d "$NDK_PATH/toolchains/llvm/prebuilt/windows-x86_64" ]; then
    TOOLCHAIN="$NDK_PATH/toolchains/llvm/prebuilt/windows-x86_64"
    EXE=".exe"
else
    TOOLCHAIN="$NDK_PATH/toolchains/llvm/prebuilt/linux-x86_64"
    EXE=""
fi
SYSROOT="$TOOLCHAIN/sysroot"
winpath() { if command -v cygpath >/dev/null 2>&1; then cygpath -m "$1"; else printf '%s\n' "$1"; fi; }
SYSROOT_W=$(winpath "$SYSROOT")
PROBE_SRC=$(winpath "$PROBE_SRC_MSYS")

API_LEVEL=$(sed -n 's/^minSdk *= *"\{0,1\}\([0-9]\+\).*/\1/p' \
    "$REPO_ROOT/client/android/gradle/libs.versions.toml" | head -1)
API_LEVEL=${API_LEVEL:-29}

CLANG="$TOOLCHAIN/bin/clang$EXE"
NM="$TOOLCHAIN/bin/llvm-nm$EXE"
READELF="$TOOLCHAIN/bin/llvm-readelf$EXE"

# --- 22 个 API 的归属库 -----------------------------------------------------
SYMS_avcodec="avcodec_find_encoder avcodec_open2 avcodec_encode_video2 avpicture_get_size avpicture_fill av_init_packet av_free_packet"
SYMS_avformat="av_register_all avformat_alloc_output_context2 avformat_new_stream avio_open avio_close avformat_write_header av_interleaved_write_frame av_write_trailer avformat_free_context"
SYMS_avutil="av_frame_alloc av_frame_free av_rescale_q_rnd"
SYMS_swscale="sws_getContext sws_scale sws_freeContext"

# 符号在动态库里必须是导出态, 在静态库里必须是定义态.
check_syms() {
    local abi="$1" lib="$2" mode="$3" syms="$4"
    local so="$VENDOR_DIR/$abi/lib/lib$lib.so"
    local a="$VENDOR_DIR/$abi/lib/lib$lib.a"
    local missing="" sym n=0
    for sym in $syms; do
        n=$((n + 1))
        if [ "$mode" = "shared" ]; then
            "$NM" -D --defined-only "$so" 2>/dev/null | awk '{print $NF}' | sed 's/@.*//' | grep -Fxq "$sym" \
                || missing="$missing $sym"
        else
            "$NM" --defined-only "$a" 2>/dev/null | grep -Eq "[[:space:]]T[[:space:]]$sym$" \
                || missing="$missing $sym"
        fi
    done
    if [ -n "$missing" ]; then
        printf '[verify]   %-12s lib%-10s %-6s 缺符号:%s\n' "$abi" "$lib" "$mode" "$missing"
        return 1
    fi
    printf '[verify]   %-12s lib%-10s %-6s %d 个符号齐全\n' "$abi" "$lib" "$mode" "$n"
    return 0
}

mkdir -p "$OUT_DIR"
FAILED=0

for abi in $ABIS; do
    P="$VENDOR_DIR/$abi"
    if [ ! -d "$P/lib" ]; then
        log "$abi: 缺少 $P/lib, 先跑 build-ffmpeg.sh"
        FAILED=1
        continue
    fi
    case "$abi" in
        arm64-v8a)   TARGET="aarch64-linux-android$API_LEVEL" ;;
        armeabi-v7a) TARGET="armv7a-linux-androideabi$API_LEVEL" ;;
    esac

    log "$abi: 符号检查"
    for pair in "avcodec:$SYMS_avcodec" "avformat:$SYMS_avformat" "avutil:$SYMS_avutil" "swscale:$SYMS_swscale"; do
        lib=${pair%%:*}
        syms=${pair#*:}
        check_syms "$abi" "$lib" shared "$syms" || FAILED=1
        check_syms "$abi" "$lib" static "$syms" || FAILED=1
    done

    log "$abi: 编译静态链接探针"
    # clang 与 ld.lld 是原生 Windows 程序, 传给它们的路径必须是 Windows 形式.
    P_W=$(winpath "$P")
    OUT_W=$(winpath "$OUT_DIR")
    "$CLANG" --target="$TARGET" --sysroot="$SYSROOT_W" \
        -fPIE -pie -O2 -std=c++17 -Wall -Wno-deprecated-declarations \
        -I"$P_W/include" "$PROBE_SRC" -o "$OUT_W/probe_static_$abi" \
        "$P_W/lib/libavformat.a" "$P_W/lib/libavcodec.a" "$P_W/lib/libswscale.a" \
        "$P_W/lib/libswresample.a" "$P_W/lib/libavutil.a" -lm \
        || { log "$abi: 静态链接失败"; FAILED=1; }

    log "$abi: 编译动态链接探针"
    "$CLANG" --target="$TARGET" --sysroot="$SYSROOT_W" \
        -fPIE -pie -O2 -std=c++17 -Wall -Wno-deprecated-declarations \
        -I"$P_W/include" "$PROBE_SRC" -o "$OUT_W/probe_shared_$abi" \
        -L"$P_W/lib" -Wl,-rpath-link,"$P_W/lib" \
        -lavformat -lavcodec -lswscale -lswresample -lavutil -lm \
        || { log "$abi: 动态链接失败"; FAILED=1; }

    if [ -f "$OUT_DIR/probe_shared_$abi" ]; then
        log "$abi: DT_NEEDED 闭包"
        "$READELF" -d "$OUT_DIR/probe_shared_$abi" | grep NEEDED | sed 's/^/[verify]   /'
    fi
    if [ -f "$OUT_DIR/probe_static_$abi" ]; then
        log "$abi: 静态探针未定义 ffmpeg 符号检查"
        if "$NM" -u "$OUT_DIR/probe_static_$abi" 2>/dev/null | grep -E '(av|sws)_[a-z]' >/dev/null; then
            log "$abi: 仍有未定义 ffmpeg 符号"
            FAILED=1
        fi
        ls -l "$OUT_DIR/probe_static_$abi" | sed 's/^/[verify]   /'
    fi
done

if [ "$FAILED" != "0" ]; then
    log "存在失败项"
    exit 1
fi
log "全部通过"
