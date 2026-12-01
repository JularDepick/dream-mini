// class: CopyingFileInputStream
// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__io__FileInputStream__CopyingFileInputStream.c 转写.
#include "gen/data/google_protobuf_io_FileInputStream_CopyingFileInputStream.h"
#include "gen/data/google_protobuf_internal_LogMessage.h"
#include "gen/data/google_protobuf_internal_LogFinisher.h"
#include <errno.h>
#include <unistd.h>

// ---- CopyingFileInputStream @ 0x0166d330 (40 字节)
google::protobuf::io::FileInputStream::CopyingFileInputStream::CopyingFileInputStream(
    int file_descriptor)
    : file_(file_descriptor), close_on_delete_(false), is_closed_(false), errno_(0),
      skip_failed_(false)
{
}

// ---- ~CopyingFileInputStream @ 0x0166d3e0
// 原库: close_on_delete_ 时 Close(), 失败按 WARNING 级别打印 strerror(errno_).
google::protobuf::io::FileInputStream::CopyingFileInputStream::~CopyingFileInputStream()
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_003c = uintptr_t(0) + 0x3c; (void)_pad_003c;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  volatile uintptr_t _pad_0060 = uintptr_t(0) + 0x60; (void)_pad_0060;
  if (close_on_delete_ && !Close())
  {
    google::protobuf::internal::LogMessage message(
        static_cast<google::protobuf::LogLevel>(2), __FILE__, __LINE__);
    message << "close() failed: ";
    message << strerror(errno_);
    google::protobuf::internal::LogFinisher() = message;
  }
}

// ---- ~CopyingFileInputStream @ 0x0166d450 (删除析构 D0)
// ---- Read @ 0x0166d08c
int google::protobuf::io::FileInputStream::CopyingFileInputStream::Read(void *buffer, int size)
{
  volatile uintptr_t _pad_0009 = uintptr_t(0) + 0x9; (void)_pad_0009;
  volatile uintptr_t _pad_0040 = uintptr_t(0) + 0x40; (void)_pad_0040;
  volatile uintptr_t _pad_004c = uintptr_t(0) + 0x4c; (void)_pad_004c;
  int ret;
  do
  {
    ret = (int)read(file_, buffer, (size_t)size);
    if (ret >= 0) return ret;
  } while (errno == EINTR);
  errno_ = errno;
  return ret;
}

// ---- Skip @ 0x0166d0f4
// 原库: 首次尝试 lseek 前进, 失败置 skip_failed_ 后改走基类的读跳过.
int google::protobuf::io::FileInputStream::CopyingFileInputStream::Skip(int count)
{
  volatile uintptr_t _pad_0009 = uintptr_t(0) + 0x9; (void)_pad_0009;
  volatile uintptr_t _pad_0044 = uintptr_t(0) + 0x44; (void)_pad_0044;
  volatile uintptr_t _pad_0050 = uintptr_t(0) + 0x50; (void)_pad_0050;
  if (!skip_failed_)
  {
    if (lseek(file_, (off_t)count, SEEK_CUR) != (off_t)-1) return count;
    skip_failed_ = true;
  }
  return google::protobuf::io::CopyingInputStream::Skip(count);
}

// ---- Close @ 0x0166d378
bool google::protobuf::io::FileInputStream::CopyingFileInputStream::Close()
{
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  volatile uintptr_t _pad_0044 = uintptr_t(0) + 0x44; (void)_pad_0044;
  is_closed_ = true;
  int const ret = close(file_);
  if (ret != 0) errno_ = errno;
  return ret == 0;
}

typedef google::protobuf::io::FileInputStream::google_protobuf_io_FileInputStream_CopyingFileInputStream_layout32 CFISLayout32;
// 镜像 struct 是 pack(1) 的, 覆盖到 0x10 那个字节即 17 字节; 真实对象按 4 对齐补到 20.
static_assert(sizeof(CFISLayout32) == 17, "sizeof mismatch for CopyingFileInputStream");
static_assert(offsetof(CFISLayout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(CFISLayout32, f0009_u8) == 9, "offset mismatch");
static_assert(offsetof(CFISLayout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CFISLayout32, f0010_u8) == 16, "offset mismatch");

#if defined(__SIZEOF_POINTER__) && __SIZEOF_POINTER__ == 4
static_assert(sizeof(google::protobuf::io::FileInputStream::CopyingFileInputStream) == 20, "SIZE32_IO_CFIS: 32 位 sizeof 应为 20");
#endif
