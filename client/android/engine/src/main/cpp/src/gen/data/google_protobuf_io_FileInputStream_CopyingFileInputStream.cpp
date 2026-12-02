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
  // 原库首行判 is_closed_ 后 GOOGLE_LOG(FATAL); 本树以 -1 表达同一前置条件.
  if (is_closed_) return -1;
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
  // 原库首行判 is_closed_ 后 GOOGLE_LOG(FATAL); 本树以 -1 表达同一前置条件.
  if (is_closed_) return -1;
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
