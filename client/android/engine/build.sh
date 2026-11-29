#!/bin/sh
# arm64-v8a 引擎构建骨架 (NDK r30 / clang 21)
# 目标: 把 temp/trials/native/src 下的 C 源编成 arm64-v8a 的 .so,
#       以 --no-undefined 严格链接, 并产出可复现的验证报告.
#
# 用法:
#   sh temp/trials/arm64/build.sh              # 默认 API 21 + 严格链接 + strip
#   API=24 STRICT=0 STRIP_IT=0 sh .../build.sh # 调参
#   NDK=/d/AppWithoutInstall/android-ndk-r30 sh .../build.sh
#
# 产物: temp/trials/arm64/build/libgameport-arm64.so[.unstripped]
#       temp/trials/arm64/logs/{*.warn,link.log,readelf.txt,nm-exports.txt}
set -u

# ---- 路径 ----
HERE=$(cd "$(dirname "$0")" && pwd)
ROOT=$(cd "$HERE/../../.." && pwd)   # temp/trials/arm64 -> 仓库根
SRC="$ROOT/temp/trials/native/src"
OUT="$HERE/build"
LOG="$HERE/logs"
NDK=${NDK:-/d/AppWithoutInstall/android-ndk-r30}
BIN="$NDK/toolchains/llvm/prebuilt/windows-x86_64/bin"

# ---- 目标 ABI / API ----
# arm64-v8a 在 ABI 层面只有 64 位, 没有 ARMv5/Thumb 那种子架构差异;
# API 21 是 arm64 的最低门槛(Android 5.0 才引入 64 位 ABI), 再低无意义.
API=${API:-21}
TRIPLE=aarch64-linux-android
CC="$BIN/$TRIPLE$API-clang.cmd"
READELF="$BIN/llvm-readelf.exe"
NM="$BIN/llvm-nm.exe"
STRIP="$BIN/llvm-strip.exe"

# ---- 编译选项 ----
# -std=c11               : 源码是 C11(用了 _Static_assert 与 __inline)
# -fPIC                  : 共享库必需, arm64 下非 PIC 会被链接器直接拒绝
# -O2                    : 与商业引擎库同级的常规优化; -O3 对反编译还原代码收益
#                          不稳定, 且会放大 UB 触发的重排风险, 故不上 -O3
# -ffunction-sections -fdata-sections + --gc-sections : 反编译还原代码里有大量
#                          未被调用的桩, 让链接器按段回收, 直接压体积
# -fno-strict-aliasing   : 反编译还原代码大量用 4 字节整型承载指针做类型双关,
#                          开严格别名会生成错误代码, 必须关掉
# -Wall -Wextra          : 告警要计入报告, 不用 -Werror(桩代码本身带噪声)
# -Wno-unused-parameter  : 桩函数签名必须与反汇编原型一致, 参数天然不用
CFLAGS="-std=c11 -fPIC -O2 -ffunction-sections -fdata-sections \
 -fno-strict-aliasing -fvisibility=default \
 -Wall -Wextra -Wno-unused-parameter -Wno-unused-function  -Wno-unused-command-line-argument"
# -stdlib=libc++        : r30 只有 libc++, 无 gnustl. 当前源是纯 C, 该选项对本次
#                         链接无实际作用, 但保留它保证后续 C++ TU 一进来就是 libc++
#                         语义. 配 -static-libstdc++ 把 libc++ 静态进 .so, 免去随包
#                         携带 libc++_shared.so.
STDLIB="-stdlib=libc++ -static-libstdc++"

# ---- 链接选项 ----
# --no-undefined            : 严格链接, 缺符号立即失败, 用来量出"必须补的桩"
# --gc-sections             : 配合 -ffunction-sections
# -z max-page-size=16384    : Android 15 起 16KB 页对齐要求; r30 对 arm64 已默认
#                             16384, 这里显式写出, 避免换工具链后静默退化
# -z relro -z now           : 与 Android 平台默认加固策略一致
# -z noexecstack            : 栈不可执行
# --as-needed               : 只保留真正用到的 DT_NEEDED
LDFLAGS="-shared -Wl,--no-undefined -Wl,--gc-sections \
 -Wl,-z,relro -Wl,-z,now -Wl,-z,noexecstack -Wl,-z,max-page-size=16384 \
 -Wl,--as-needed -Wl,-soname,libgameport-arm64.so"
STRICT=${STRICT:-1}
if [ "$STRICT" = "0" ]; then
  LDFLAGS=$(echo "$LDFLAGS" | sed 's/-Wl,--no-undefined//')
fi

# ---- 导出面控制 ----
# 只放出 game_*/pb_* 前缀, 其余符号本地化, 让 .dynsym 与"对外 API 清单"一致.
VS="$HERE/exports.map"
cat > "$VS" <<'MAP'
{
  global:
    game_*;
    pb_*;
  local:
    *;
};
MAP
USE_VS=${USE_VS:-1}
if [ "$USE_VS" = "1" ]; then
  # 注意: 必须把 MSYS 的 /c/... 形式转成 C:/... 再交给 ld.lld,
  # 否则原生 Windows 版 lld 认不出 POSIX 路径(会报 cannot find version script).
  VSARG=$(cygpath -m "$VS" 2>/dev/null || echo "$VS")
  LDFLAGS="$LDFLAGS -Wl,--version-script=$VSARG"
fi

SRCS="$SRC/pb_stubs.c $SRC/game_assemble.c $SRC/game_codec.c"
TARGET="$OUT/libgameport-arm64.so"

mkdir -p "$OUT" "$LOG"
echo "== toolchain =="
"$CC" --version | head -1
echo "== target ABI: arm64-v8a (aarch64), API $API, stdlib libc++(static) =="

echo "== compile =="
WARNTOTAL=0
for f in $SRCS; do
  base=$(basename "$f" .c)
  "$CC" $CFLAGS $STDLIB -c "$f" -o "$OUT/$base.o" 2> "$LOG/$base.warn"
  n=$(grep -c "warning:" "$LOG/$base.warn" || true)
  e=$(grep -c "error:" "$LOG/$base.warn" || true)
  echo "  $base.c : warning=$n error=$e"
  WARNTOTAL=$((WARNTOTAL + n))
done
echo "  warning 合计 = $WARNTOTAL"

echo "== link (STRICT=$STRICT) =="
"$CC" $LDFLAGS -o "$TARGET" "$OUT/pb_stubs.o" "$OUT/game_assemble.o" "$OUT/game_codec.o" \
  > "$LOG/link.log" 2>&1
LINKRC=$?
cat "$LOG/link.log"
echo "  link exit = $LINKRC"
if [ $LINKRC -ne 0 ]; then
  echo "严格链接失败, 缺失符号见 $LOG/link.log"
  exit 1
fi

echo "== strip 策略 =="
# 两件产物: 未 strip 的用于符号对拍与回溯; strip 后的进包.
# 用 --strip-unneeded 而非 --strip-all: 前者保留 .dynsym, 导出表不丢;
# 后者连动态符号表一起裁掉, .so 直接不可加载.
cp "$TARGET" "$TARGET.unstripped"
if [ "${STRIP_IT:-1}" = "1" ]; then
  "$STRIP" --strip-unneeded "$TARGET"
  echo "  stripped: $TARGET"
fi
ls -l "$TARGET" "$TARGET.unstripped"

echo "== verify =="
"$READELF" -h "$TARGET" > "$LOG/readelf.txt"
"$READELF" -d "$TARGET" >> "$LOG/readelf.txt"
"$READELF" -A "$TARGET" >> "$LOG/readelf.txt"
"$READELF" -l "$TARGET" >> "$LOG/readelf.txt"
"$NM" -D --defined-only "$TARGET" > "$LOG/nm-exports.txt"
grep -E "Class:|Data:|Type:|Machine:" "$LOG/readelf.txt"
grep -E "Tag_ABI|Tag_CPU" "$LOG/readelf.txt" || true
grep -E "NEEDED|SONAME" "$LOG/readelf.txt" || true
echo "  exports = $(wc -l < "$LOG/nm-exports.txt")"
echo "== done =="
