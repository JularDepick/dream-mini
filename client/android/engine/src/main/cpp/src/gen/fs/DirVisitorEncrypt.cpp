// class: DirVisitorEncrypt
/* DirVisitorEncrypt: 原库 0x0080b7c0, 1 个函数.
 * 依据 temp/trials/decompile-all/out/DirVisitorEncrypt.c 逐函数对照重写.
 * handleFile: mCurDepth != 1 时读入整文件, 按字节与 mKey[i % 16] 异或后写回;
 * 写回失败记 LogSetCurParam(ModManager.cpp:2027, 级别 8) 并
 * LogMessage("encrypt mod file error: %s", path)(字符串从镜像核验).
 * ReadWholeFile/WriteWholeFile 为原库全局函数(0x00998850/0x00998850 附近),
 * 重建里声明为外部函数, 由 fs 域共用实现提供. */
#include "gen/fs/DirVisitorEncrypt.h"

#include <cstdlib>

#include "ogre/core/OgreLog.h"
#include "gen/prelude.h"
#include "gen/types.h"

extern "C" {
/* orig: 0x00998850 ReadWholeFile(char const*, int&) */
void* ReadWholeFile(char const* path, int* sizeOut);
/* orig: 0x00998850 旁的 WriteWholeFile(char const*, void const*, int, bool) */
int WriteWholeFile(char const* path, void const* data, int size, bool flush);
}

namespace Ogre {
/* orig: 0x00ed0994 / 0x00ed09b4 */
void LogSetCurParam(char const* param, int line, unsigned int level);
void LogMessage(char const* fmt, ...);
}  // namespace Ogre

// ---- DirVisitorEncrypt::handleFile @ 0080b7c0
// orig: 0x0080b7c0
void DirVisitorEncrypt::handleFile(char const* path)
{
  if (mCurDepth == 1) {
    return;
  }
  int size = 0;
  void* data = ReadWholeFile(path, &size);
  if (data == 0) {
    return;
  }
  if (0 < size) {
    unsigned char* bytes = (unsigned char*)data;
    for (int i = 0; i < size; ++i) {
      bytes[i] = (unsigned char)(bytes[i] ^ mKey[i % 16]);
    }
  }
  if (WriteWholeFile(path, data, size, true) == 0) {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/mod/ModManager.cpp", 2027, 8);
    Ogre::LogMessage("encrypt mod file error: %s", path);
  }
  free(data);
}

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(DirVisitorEncrypt_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(DirVisitorEncrypt_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(DirVisitorEncrypt_layout32, f0018_u8) == 24, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(DirVisitorEncrypt_layout32) == 40, "sizeof mismatch");
