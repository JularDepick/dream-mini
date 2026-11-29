#!/usr/bin/env bash
#
# 交叉编译 FFmpeg 4.4.4 (LGPL 2.1+) 到 Android, 供引擎侧 MCIWrap 录像使用.
#
# 版本为什么锁 4.4.x:
#   MCIWrap 由 2.3.2 反编译而来, 用到 avcodec_encode_video2 / avpicture_* / av_init_packet /
#   av_free_packet / av_register_all 这些已废弃 API. FFmpeg 5.0 起这些符号被彻底移除,
#   4.4 是最后一个同时具备它们与 NDK r30 可用工具链的长期分支. 两个 ABI 共用同一版本.
#
# 产物落在 client/android/vendor/ffmpeg/<abi>/{include,lib}, 该目录已 gitignore.
# 二进制不入库, 本脚本入库, 任何人可复跑重建.
#
# 用法:
#   ANDROID_NDK_HOME=D:/AppWithoutInstall/android-ndk-r30 client/android/tools/build-ffmpeg.sh
#   client/android/tools/build-ffmpeg.sh arm64-v8a   只编一个 ABI
#   client/android/tools/build-ffmpeg.sh --clean     清掉源码树与产物后重建
#
# 可用环境变量覆盖: ANDROID_NDK_HOME / API_LEVEL / FFMPEG_VERSION / JOBS / MAKE
#
set -euo pipefail

REPO_ROOT=$(cd "$(dirname "$0")/../../.." && pwd)
VENDOR_DIR="$REPO_ROOT/client/android/vendor/ffmpeg"
WORK_DIR="$REPO_ROOT/temp/ffmpeg-build"
FFMPEG_VERSION=${FFMPEG_VERSION:-4.4.4}
# 官方发布包的 sha256, 用于校验下载内容; 换版本时同步改这里.
FFMPEG_SHA256=${FFMPEG_SHA256:-e80b380d595c809060f66f96a5d849511ef4a76a26b76eacf5778b94c3570309}
ALL_ABIS="arm64-v8a armeabi-v7a"

log() { printf '[ffmpeg] %s\n' "$*"; }
die() { printf '[ffmpeg] 错误: %s\n' "$*" >&2; exit 1; }

# --- 参数 -------------------------------------------------------------------
ABIS=""
DO_CLEAN=0
for arg in "$@"; do
    case "$arg" in
        --clean) DO_CLEAN=1 ;;
        arm64-v8a|armeabi-v7a) ABIS="$ABIS $arg" ;;
        -h|--help) sed -n '2,24p' "$0"; exit 0 ;;
        *) die "未知参数: $arg" ;;
    esac
done
[ -n "$ABIS" ] || ABIS="$ALL_ABIS"

# --- NDK --------------------------------------------------------------------
find_ndk() {
    local cand
    for cand in "${ANDROID_NDK_HOME:-}" "${ANDROID_NDK_ROOT:-}" "${NDK:-}"; do
        [ -n "$cand" ] || continue
        if [ -x "$cand/toolchains/llvm/prebuilt/windows-x86_64/bin/clang.exe" ]; then
            printf '%s\n' "$cand"; return 0
        fi
        if [ -x "$cand/toolchains/llvm/prebuilt/linux-x86_64/bin/clang" ]; then
            printf '%s\n' "$cand"; return 0
        fi
    done
    # local.properties 里的 ndk.dir
    local lp="$REPO_ROOT/client/android/local.properties"
    if [ -f "$lp" ]; then
        local ndkdir
        ndkdir=$(sed -n 's/^ndk\.dir=//p' "$lp" | tr -d '\r' | sed 's/\\\\/\//g; s/\\:/:/g')
        if [ -n "$ndkdir" ] && [ -d "$ndkdir" ]; then printf '%s\n' "$ndkdir"; return 0; fi
    fi
    # SDK 下的 ndk/<版本>, 取版本号最大的一个
    local sdk latest
    for sdk in "${ANDROID_SDK_ROOT:-}" "${ANDROID_HOME:-}" "$HOME/AppData/Local/Android/Sdk" "$HOME/Android/Sdk"; do
        [ -n "$sdk" ] || continue
        if [ -d "$sdk/ndk" ]; then
            latest=$(ls -1 "$sdk/ndk" | sort -V | tail -1)
            if [ -n "$latest" ]; then printf '%s\n' "$sdk/ndk/$latest"; return 0; fi
        fi
    done
    return 1
}

NDK_PATH=$(find_ndk || true)
[ -n "$NDK_PATH" ] || die "找不到 NDK, 请用 ANDROID_NDK_HOME 指向 NDK r30 根目录"

HOST_TAG=""
if [ -d "$NDK_PATH/toolchains/llvm/prebuilt/windows-x86_64" ]; then
    HOST_TAG="windows-x86_64"
elif [ -d "$NDK_PATH/toolchains/llvm/prebuilt/linux-x86_64" ]; then
    HOST_TAG="linux-x86_64"
else
    die "NDK 内没有可用的 llvm prebuilt 目录"
fi
TOOLCHAIN="$NDK_PATH/toolchains/llvm/prebuilt/$HOST_TAG"
SYSROOT="$TOOLCHAIN/sysroot"

# clang 与 ld.lld 是原生可执行文件, 传给它们的路径必须是 Windows 形式, 否则 lld 找不到
# sysroot 下的 crt 与 libc; 在 MSYS 下用 cygpath 转换, 在 Linux 下保持原样.
winpath() {
    if command -v cygpath >/dev/null 2>&1; then cygpath -m "$1"; else printf '%s\n' "$1"; fi
}
TOOLCHAIN_W=$(winpath "$TOOLCHAIN")
SYSROOT_W=$(winpath "$SYSROOT")
EXE_SUFFIX=""
[ "$HOST_TAG" = "windows-x86_64" ] && EXE_SUFFIX=".exe"

# --- API level --------------------------------------------------------------
if [ -z "${API_LEVEL:-}" ]; then
    API_LEVEL=$(sed -n 's/^minSdk *= *"\{0,1\}\([0-9]\+\).*/\1/p' \
        "$REPO_ROOT/client/android/gradle/libs.versions.toml" | head -1)
    API_LEVEL=${API_LEVEL:-29}
fi

# --- make -------------------------------------------------------------------
find_make() {
    local cand
    for cand in "${MAKE:-}" make gmake mingw32-make; do
        [ -n "$cand" ] || continue
        if command -v "$cand" >/dev/null 2>&1; then printf '%s\n' "$cand"; return 0; fi
    done
    # 本机唯一可用的 make: Dev-Cpp 自带的 TDM-GCC
    for cand in "/c/Program Files/Dev-Cpp-5.11/TDM-GCC-10.3.0/bin/mingw32-make.exe"; do
        [ -x "$cand" ] && { printf '%s\n' "$cand"; return 0; }
    done
    return 1
}
MAKE_BIN=$(find_make || true)
[ -n "$MAKE_BIN" ] || die "找不到 make/gmake/mingw32-make, 无法构建 FFmpeg"

# 原生 mingw32-make 默认用 cmd.exe 执行 recipe, 必须换成 MSYS sh; 该路径不能含空格.
MAKE_ARGS=()
if command -v cygpath >/dev/null 2>&1; then
    MAKE_ARGS+=("SHELL=$(cygpath -ms "$(command -v sh)")")
fi
JOBS=${JOBS:-$(nproc 2>/dev/null || echo "${NUMBER_OF_PROCESSORS:-4}")}

# --- 源码 -------------------------------------------------------------------
mkdir -p "$WORK_DIR"
# configure 与 make 会往 TMPDIR 写临时文件, 指到工作目录内, 避开系统临时目录的权限问题.
export TMPDIR="$WORK_DIR/tmp"
mkdir -p "$TMPDIR"

TARBALL="$WORK_DIR/ffmpeg-$FFMPEG_VERSION.tar.xz"
if [ ! -f "$TARBALL" ]; then
    log "下载 ffmpeg-$FFMPEG_VERSION.tar.xz"
    curl -fSL --retry 3 -o "$TARBALL.part" \
        "https://ffmpeg.org/releases/ffmpeg-$FFMPEG_VERSION.tar.xz" \
        || die "下载失败: https://ffmpeg.org/releases/ffmpeg-$FFMPEG_VERSION.tar.xz"
    mv "$TARBALL.part" "$TARBALL"
fi
echo "$FFMPEG_SHA256  $TARBALL" | sha256sum -c - >/dev/null 2>&1 \
    || die "sha256 校验失败: $TARBALL"

SRC_BASE="$WORK_DIR/src-$FFMPEG_VERSION"
if [ ! -d "$SRC_BASE" ]; then
    log "解包源码"
    tar -xJf "$TARBALL" -C "$WORK_DIR" || die "解包失败, 需要支持 xz 的 tar"
    mv "$WORK_DIR/ffmpeg-$FFMPEG_VERSION" "$SRC_BASE"
fi

# --- configure 参数 ---------------------------------------------------------
# 只留 MCIWrap 实际用到的: mpeg4 编码器 + mp4 封装 + file 协议.
# 解码器/解封装/滤镜/设备/网络全部关掉, 体积压到最小; 需要新能力时在此追加 --enable-*.
configure_args_for() {
    local abi="$1"
    case "$abi" in
        arm64-v8a)   printf '%s\n' "--arch=aarch64" "--cpu=armv8-a" ;;
        armeabi-v7a) printf '%s\n' "--arch=arm" "--cpu=armv7-a" ;;
        *) die "不支持的 ABI: $abi" ;;
    esac
    printf '%s\n' \
        "--target-os=android" "--enable-cross-compile" \
        "--cc=$CC_WRAPPER" \
        "--cxx=$CC_WRAPPER" \
        "--ar=$TOOLCHAIN_W/bin/llvm-ar$EXE_SUFFIX" \
        "--nm=$TOOLCHAIN_W/bin/llvm-nm$EXE_SUFFIX" \
        "--ranlib=$TOOLCHAIN_W/bin/llvm-ranlib$EXE_SUFFIX" \
        "--strip=$TOOLCHAIN_W/bin/llvm-strip$EXE_SUFFIX" \
        "--sysroot=$SYSROOT_W" \
        "--enable-shared" "--enable-static" "--enable-pic" \
        "--disable-symver" \
        "--disable-debug" "--disable-doc" "--disable-programs" \
        "--disable-gpl" "--disable-nonfree" "--disable-version3" \
        "--disable-avdevice" "--disable-avfilter" "--disable-postproc" \
        "--disable-network" "--disable-autodetect" \
        "--disable-everything" \
        "--enable-encoder=mpeg4" \
        "--enable-muxer=mp4" \
        "--enable-protocol=file" \
        "--enable-swscale" "--enable-swresample"
}

# --- 主流程 -----------------------------------------------------------------
if [ "$DO_CLEAN" = "1" ]; then
    log "清理 $WORK_DIR 与 $VENDOR_DIR"
    rm -rf "$WORK_DIR" "$VENDOR_DIR"
    mkdir -p "$WORK_DIR"
fi

for abi in $ABIS; do
    case "$abi" in
        arm64-v8a)   CC_TARGET="aarch64-linux-android$API_LEVEL" ;;
        armeabi-v7a) CC_TARGET="armv7a-linux-androideabi$API_LEVEL" ;;
    esac
    SRC="$WORK_DIR/build-$FFMPEG_VERSION-$abi"
    PREFIX="$VENDOR_DIR/$abi"

    # configure 只接受单个 cc 程序名, 无法把 --target 一起塞进 --cc, 因此生成一个薄包装脚本.
    # armeabi-v7a 的 NEON 目标参数只能由包装脚本带, 不能塞进 --extra-cflags(会被空格拆开).
    ABI_CFLAGS=""
    [ "$abi" = "armeabi-v7a" ] && ABI_CFLAGS="-march=armv7-a -mfpu=neon -mfloat-abi=softfp"
    CC_WRAPPER="$WORK_DIR/cc-$abi.sh"
    cat > "$CC_WRAPPER" <<EOF
#!/bin/sh
exec "$TOOLCHAIN_W/bin/clang$EXE_SUFFIX" --target=$CC_TARGET $ABI_CFLAGS "\$@"
EOF
    chmod +x "$CC_WRAPPER"

    if [ -d "$SRC" ] && [ ! -f "$SRC/ffbuild/config.mak" ]; then
        rm -rf "$SRC"
    fi
    if [ ! -d "$SRC" ]; then
        log "$abi: 复制源码树"
        cp -r "$SRC_BASE" "$SRC"
    fi

    log "$abi: configure (API $API_LEVEL, target $CC_TARGET)"
    ( cd "$SRC" && ./configure --prefix="$PREFIX" $(configure_args_for "$abi") ) \
        > "$WORK_DIR/configure-$abi.log" 2>&1 \
        || { tail -30 "$WORK_DIR/configure-$abi.log"; die "$abi: configure 失败, 日志 $WORK_DIR/configure-$abi.log"; }

    log "$abi: make -j$JOBS"
    ( cd "$SRC" && "$MAKE_BIN" "${MAKE_ARGS[@]}" -j"$JOBS" ) \
        > "$WORK_DIR/make-$abi.log" 2>&1 \
        || { tail -40 "$WORK_DIR/make-$abi.log"; die "$abi: 编译失败, 日志 $WORK_DIR/make-$abi.log"; }

    log "$abi: make install -> $PREFIX"
    rm -rf "$PREFIX"
    ( cd "$SRC" && "$MAKE_BIN" "${MAKE_ARGS[@]}" install ) \
        > "$WORK_DIR/install-$abi.log" 2>&1 \
        || { tail -30 "$WORK_DIR/install-$abi.log"; die "$abi: 安装失败"; }

    log "$abi: 完成"
    ls -l "$PREFIX/lib" | sed 's/^/[ffmpeg]   /'
done

log "全部完成, 产物根目录: $VENDOR_DIR"
