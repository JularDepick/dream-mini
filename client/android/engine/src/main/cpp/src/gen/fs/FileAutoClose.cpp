// class: FileAutoClose
/* 原库 FileAutoClose: 用一个 int 保存 POSIX fd, 析构时自动 close.
 * 依据 temp/trials/decompile-all/out/FileAutoClose.c 逐函数对照.
 * 原库把 open/read/write/lseek/close 走 PLT (0x6425e0/0x642610/0x642604/0x6425f8/0x6425d4),
 * 这里直接调同名 libc 接口, 语义等价. */
#include "gen/fs/FileAutoClose.h"

#include <fcntl.h>
#include <unistd.h>

#include <cstring>

#include "ogre/utils/OgreDirVisitor.h"

namespace {

/* 原库读写长度不符时调用 0x6425bc: 那是 libc 的 __errno/log 钩子, 只记诊断不改返回值.
 * 这里保留同一行为: 记下 errno, 返回值仍由长度比较决定. */
void noteShortIo()
{
  (void)errno;
}

}  /* namespace */

// ---- FileAutoClose @ ---- (默认构造; 0x0099875c 为 path/flags 构造)
FileAutoClose::FileAutoClose()
    : mFd(-1)
{
}

// ---- FileAutoClose @ 0099875c (path, flags)
// 原库: *param_1 = open_1(path.data(), flags)  (0x6425e0)
// orig: 0x0099875c
FileAutoClose::FileAutoClose(std::string const& path, int flags)
    : mFd(::open(path.c_str(), flags, 0666))
{
}

// ---- FileAutoClose_2 @ 00998774 (const char*, flags)
// orig: 0x00998774
FileAutoClose::FileAutoClose(char const* path, int flags)
    : mFd(path != 0 ? ::open(path, flags, 0666) : -1)
{
}

// ---- ~FileAutoClose @ 009987b8
// orig: 0x009987b8
FileAutoClose::~FileAutoClose()
{
  close();
}

// ---- sync @ 0099878c
// 原库: fd < 0 时返回 0; 否则返回 DirVisitor::syncFile(fd) 的结果(非 0 表示成功).
// orig: 0x0099878c
undefined4 FileAutoClose::sync()
{
  if (mFd < 0) {
    return 0;
  }
  return Ogre::DirVisitor::syncFile(static_cast<int32_t>(mFd)) ? 1u : 0u;
}

// ---- close @ 009987a0
// orig: 0x009987a0
void FileAutoClose::close()
{
  if (mFd >= 0) {
    ::close(mFd);
    mFd = -1;
  }
}

// ---- isNull @ 009987c4
// 原库: (uint)fd >> 31, 即只看符号位.
// orig: 0x009987c4
uint FileAutoClose::isNull()
{
  return static_cast<uint>(mFd) >> 31;
}

// ---- read @ 009987cc
// 原库: 读满 len 才算成功; 不足只记诊断, 返回值按长度相等判定.
// orig: 0x009987cc
bool FileAutoClose::read(void* buffer, int len)
{
  const ssize_t got = ::read(mFd, buffer, static_cast<size_t>(len));
  if (got != len) {
    noteShortIo();
  }
  return static_cast<int>(got) == len;
}

// ---- write @ 009987e8
// orig: 0x009987e8
bool FileAutoClose::write(void const* buffer, int len)
{
  const ssize_t put = ::write(mFd, buffer, static_cast<size_t>(len));
  if (put != len) {
    noteShortIo();
  }
  return static_cast<int>(put) == len;
}

// ---- fileSize @ 009989c0
// 原库: lseek(fd, 0, SEEK_END) 后把负值折成 0(错误码不当长度返回), 且不回到原位置.
// orig: 0x009989c0
uint FileAutoClose::fileSize()
{
  const off_t end = ::lseek(mFd, 0, SEEK_END);
  return static_cast<int>(end) < 0 ? 0u : static_cast<uint>(end);
}

// ---- tell @ 009989d4
// 原库丢弃 lseek(fd, 0, SEEK_CUR) 的返回值.
// orig: 0x009989d4
void FileAutoClose::tell()
{
  (void)::lseek(mFd, 0, SEEK_CUR);
}

// ---- seek @ 009989e4
// orig: 0x009989e4
bool FileAutoClose::seek(int offset, int whence)
{
  const off_t pos = ::lseek(mFd, static_cast<off_t>(offset), whence);
  if (static_cast<int>(pos) < 0) {
    noteShortIo();
  }
  return static_cast<int>(pos) >= 0;
}

// ---- flushFile @ 00998b38
// 原库经 0x6426f4 落盘: 对应 fsync(fd).
// orig: 0x00998b38
void FileAutoClose::flushFile()
{
  (void)::fsync(mFd);
}
