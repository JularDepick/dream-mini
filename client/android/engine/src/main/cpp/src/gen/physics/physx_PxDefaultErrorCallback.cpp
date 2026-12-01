/* PxDefaultErrorCallback: 依据 temp/trials/decompile-all/out/physx__PxDefaultErrorCallback.c 重写.
 * 原库把 code/file/line/message 打到 stderr, 并在调试版调用 __android_log_print;
 * 重建侧统一走 fprintf(stderr) (移动端 stderr 重定向到 logcat). */
#include "gen/physics/physx_PxDefaultErrorCallback.h"

#include <stdio.h>
#include <string.h>

physx::PxDefaultErrorCallback::PxDefaultErrorCallback()
{
}

// ---- ~PxDefaultErrorCallback @ 0x01422c24 ----
physx::PxDefaultErrorCallback::~PxDefaultErrorCallback()
{
}

// ---- reportError @ 0x01422c44
void physx::PxDefaultErrorCallback::reportError(physx::PxErrorCode::Enum code, char const* message, char const* file, int line)
{
  unsigned int value = 0;
  __builtin_memcpy(&value, &code, 4);
  ::fprintf(stderr, "PhysX error 0x%x: %s (%s:%d)\n", value, message ? message : "", file ? file : "", line);
}
