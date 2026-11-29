#!/bin/sh
# 把 legacy32 参考变体装到设备上并拉起.
#
# 必须"先卸载再安装": 直接用 adb install -r 覆盖时, 旧的 ARM 翻译缓存与残留进程会让新包
# 在 System.loadLibrary("AppPlayJNI") 之后静默退出(exit(0), 无 FATAL/无 tombstone),
# 或者让 AMS 报 "... refused to die while trying to launch ..." 卡住启动.
#
# 用法: sh tools/run-legacy32-device.sh [apk路径]
#   默认取 app/build/outputs/apk/debug/app-debug.apk (需先用 -Plegacy32=true 构建)
set -eu

script_dir=$(cd "$(dirname "$0")" && pwd)
android_dir=$(dirname "$script_dir")
apk=${1:-$android_dir/app/build/outputs/apk/debug/app-debug.apk}
pkg=io.github.julardepick.dream.mini
act=com.minitech.miniworld.MiniWorldActivity

[ -f "$apk" ] || { echo "找不到 APK: $apk" >&2; exit 1; }

echo "1) 卸载旧包(清掉 ARM 翻译缓存与残留进程)"
adb uninstall "$pkg" >/dev/null 2>&1 || true
adb shell am force-stop "$pkg" >/dev/null 2>&1 || true

echo "2) 全新安装 $apk"
adb install -t "$apk" | tail -1

echo "3) 清日志并拉起"
adb logcat -b all -c
adb shell am start -W -n "$pkg/$act" | tail -4

echo "4) 观察 20 秒"
i=0
while [ $i -lt 4 ]; do
    sleep 5
    i=$((i+1))
    echo "  t+${i}0s: $(adb shell ps -A | grep "$pkg" | tr -s ' ' || echo '进程不存在')"
done

echo "5) 关键日志"
adb logcat -b all -d -v threadtime | grep -E 'isHaveHotFix|loadFFmpeg|No implementation|EGL_emulation: eglCreateContext|UnsatisfiedLink' | tail -15
