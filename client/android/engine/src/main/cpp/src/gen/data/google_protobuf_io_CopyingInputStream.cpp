// class: CopyingInputStream
// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__io__CopyingInputStream.c 转写.
#include "gen/data/google_protobuf_io_CopyingInputStream.h"

// ---- CopyingInputStream @ (骨架默认构造; 原库只有 vptr 写入, 无独立符号体)
google::protobuf::io::CopyingInputStream::CopyingInputStream()
{
}

// ---- ~CopyingInputStream @ 0x0166d88c
google::protobuf::io::CopyingInputStream::~CopyingInputStream()
{
}

// ---- ~CopyingInputStream @ 0x0166d962 (删除析构 D0)
// ---- Skip @ 0x0166d89c
// 原库: 4096 字节栈缓冲, 循环 Read 到读满或读到 <=0 为止, 返回实际跳过的字节数.
int google::protobuf::io::CopyingInputStream::Skip(int count)
{
  char scratch[4096];
  int result = 0;
  while (result < count)
  {
    int size = count - result;
    if (size > 4096) size = 4096;
    int const n = Read(scratch, size);
    if (n < 1) return result;
    result += n;
  }
  return result;
}

static_assert(sizeof(google::protobuf::io::google_protobuf_io_CopyingInputStream_layout32) == 4, "sizeof mismatch for google::protobuf::io::CopyingInputStream");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingInputStream_layout32, f0000_vfptr) == 0, "offset mismatch");

#if defined(__SIZEOF_POINTER__) && __SIZEOF_POINTER__ == 4
static_assert(sizeof(google::protobuf::io::CopyingInputStream) == 4, "SIZE32_IO_COPYINGINPUTSTREAM: 32 位 sizeof 应为 4");
#endif
