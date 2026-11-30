/* 文件描述符自动关闭句柄: 原库 FileAutoClose (9 0000 实为 12 个函数).
 * 布局: 只有一个 int, 存 POSIX 文件描述符; -1 表示空.
 * 依据 temp/trials/decompile-all/out/FileAutoClose.c 与 struct-extract 的 +0x00 单字段. */
#ifndef CODEGEN_FILEAUTOCLOSE_H
#define CODEGEN_FILEAUTOCLOSE_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <string>

class FileAutoClose
{
public:
  FileAutoClose();
  FileAutoClose(std::string const& path, int flags);
  FileAutoClose(char const* path, int flags);
  ~FileAutoClose();
  // ---- non-virtual member functions ----
  void close();  // 0x009987a0
  uint fileSize();  // 0x009989c0
  void flushFile();  // 0x00998b38
  uint isNull();  // 0x009987c4
  bool read(void*, int);  // 0x009987cc
  bool seek(int, int);  // 0x009989e4
  undefined4 sync();  // 0x0099878c
  void tell();  // 0x009989d4
  bool write(void const*, int);  // 0x009987e8
  // ---- 原库 +0x00: 文件描述符 ----
  int mFd;
};

static_assert(offsetof(FileAutoClose, mFd) == 0, "mFd must sit at +0");
static_assert(sizeof(FileAutoClose) >= 4, "FileAutoClose must at least hold the fd");

#endif
