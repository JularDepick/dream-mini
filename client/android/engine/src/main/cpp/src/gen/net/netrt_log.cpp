// net 模块的变参日志包装, 原库 LogLocal(char const*, ...) @ 0x00862bdc (_Z8LogLocalPKcz, 128 字节).
// 逐条依据 (temp/net-13/dz2.py 0x00862bdc):
//   push {r0-r3} + add sp,#0x2001c  -> 变参寄存器落栈 + 0x20000 字节格式化缓冲
//   r1 = *(&saved_r0)               -> 取回第 1 实参 format; ap = &saved_r1
//   blx 0x00642664                  -> vsprintf(buf, format, ap)  (只 3 个实参, r3 是残值)
//   blx 0x0064249c / 0x00642670     -> time(0) / localtime(&t)
//   bl 0x00ed0994                   -> Ogre::LogSetCurParam("./UDPConnection.cpp", 0x37, 2)
//   bl 0x00ed09b4                   -> Ogre::LogMessage("[%04d-%02d-%02d %02d:%02d:%02d]:%s",
//                                       tm_year+1900, tm_mon+1, tm_mday, tm_hour, tm_min, tm_sec, buf)
// 缓冲大小按原库栈帧 0x2001c - 0x18 取整到 0x20000, 与 LogMessage 侧 0x40000 缓冲不同源.
#include "gen/net/netrt.h"

#include <cstdarg>
#include <cstdio>
#include <ctime>

#include "ogre/core/OgreLog.h"

namespace {

// 原库 .rodata 里的源文件名与行号 (0x019af6a4 / 立即数 0x37).
const char *const kLogSource = "F:/trunk/env2/client/miniGame/iworld/net/UDPConnection.cpp";
const int32_t kLogLine = 0x37;
const uint32_t kLogLevel = 2;
const char *const kLogFormat = "[%04d-%02d-%02d %02d:%02d:%02d]:%s";
const size_t kLogBufferSize = 0x20000;

}  // namespace

void LogLocal(char const *format, ...)
{
  char buf[kLogBufferSize];
  va_list ap;
  va_start(ap, format);
  vsprintf(buf, format ? format : "", ap);
  va_end(ap);

  time_t now = time(0);
  struct tm *t = localtime(&now);
  if (t == 0) {
    return;
  }
  Ogre::LogSetCurParam(kLogSource, kLogLine, kLogLevel);
  Ogre::LogMessage(kLogFormat, t->tm_year + 1900, t->tm_mon + 1, t->tm_mday, t->tm_hour,
                   t->tm_min, t->tm_sec, buf);
}
