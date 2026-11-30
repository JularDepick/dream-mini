/* 平台层: android::systeminfo.
 * 依据 temp/trials/decompile-all/out/android__systeminfo.c 逐函数对照.
 * 该类不持有业务状态, 只有一个编译期常量.
 */
#include "gen/platform/android_systeminfo.h"

android::systeminfo::systeminfo()
{
}

// ---- ApiLevel @ 00f8886c
// 原库 movs r0,#0x10 后直接返回: 编译期钉死的目标 API 等级(Android 4.1).
// orig: 0x00f8886c
undefined4 android::systeminfo::ApiLevel()
{
  return 0x10u;
}
