// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__io__StringOutputStream.c 转写.
// class: google::protobuf::io::StringOutputStream
// 布局: 0x00 vptr / 0x04 target_ (std::string*).
// 原库体读写的是 gnustl COW 串的头部字 (-0xc 容量 / -8 长度); 重建侧换用等价的 std::string 公开接口:
//   size() <-> 串长, capacity() 与 size() 比较决定是否扩容, resize(n) 既扩容又把可写窗口推到 n.
// ByteCount 按原库回 int64 (基类 ZeroCopyOutputStream 的同名虚函数已改为 long long).
#include "gen/data/google_protobuf_io_StringOutputStream.h"

#include "gen/data/google_protobuf_internal_LogFinisher.h"
#include "gen/data/google_protobuf_internal_LogMessage.h"

static intptr_t iRam0166de28 = 0;

namespace {

// 原库 Next 的上限比较字 (iRam0166de28) 与最小扩容字 0x10.
int const kMaxSize = 0x7fffffff;
int const kMinimumSize = 0x10;

}  // namespace

// ---- StringOutputStream @ 0x0166dfa8 (20 字节)
// 原库体: target_ = param_2, 装 vptr. 没有其它初始化.
google::protobuf::io::StringOutputStream::StringOutputStream(std::string *target)
    : target_(target)
{
}

google::protobuf::io::StringOutputStream::StringOutputStream()
    : target_(0)
{
}

// ---- ~StringOutputStream @ 0x0166de68 (16 字节)
// 原库体: 重装 vptr 后调 ~ZeroCopyOutputStream; 不释放 target_ (不拥有它).
google::protobuf::io::StringOutputStream::~StringOutputStream()
{
}

// ---- Next @ 0x0166dda0 (140 字节)
// 原库体: old = 串长; 若容量 <= old: 超上限则 LOG(ERROR) 后回 false, 否则目标长度 = max(2*old, 16);
//         再 resize(目标长度); *data = 串首 + old; *size = 新串长 - old; 回 true.
bool google::protobuf::io::StringOutputStream::Next(void **data, int *size)
{
  if (target_ == 0)
  {
    return false;
  }
  std::size_t const old_size = target_->size();
  if (target_->capacity() <= old_size)
  {
    if (old_size > (std::size_t)kMaxSize)
    {
      google::protobuf::internal::LogMessage msg(static_cast<google::protobuf::LogLevel>(2),
                                                "./src/google/protobuf/io/zero_copy_stream_impl_lite.cc", 170);
      msg << "StringOutputStream is too large to fit in a string.";
      google::protobuf::internal::LogFinisher() = msg;
      return false;
    }
    std::size_t new_size = old_size * 2;
    if (new_size < (std::size_t)kMinimumSize)
    {
      new_size = (std::size_t)kMinimumSize;
    }
    target_->resize(new_size);
  }
  else
  {
    target_->resize(target_->capacity());
  }
  *data = static_cast<void *>(&(*target_)[old_size]);
  *size = static_cast<int>(target_->size() - old_size);
  return true;
}

// 原库体: DCHECK(count >= 0) 与 DCHECK(串长 >= count) (release 档不进代码), 然后 resize(串长 - count).
// ---- BackUp @ 0x0166dc38 (104 字节)
void google::protobuf::io::StringOutputStream::BackUp(int count)
{
  if (count < 0)
  {
    google::protobuf::internal::LogMessage msg(static_cast<google::protobuf::LogLevel>(3),
                                              "./src/google/protobuf/io/zero_copy_stream_impl_lite.cc", 188);
    msg << "CHECK failed: count >= 0";
    google::protobuf::internal::LogFinisher() = msg;
  }
  if (target_->size() < (std::size_t)count)
  {
    google::protobuf::internal::LogMessage msg(static_cast<google::protobuf::LogLevel>(3),
                                              "./src/google/protobuf/io/zero_copy_stream_impl_lite.cc", 189);
    msg << "CHECK failed: target_->size() >= count";
    google::protobuf::internal::LogFinisher() = msg;
  }
  target_->resize(target_->size() - (std::size_t)count);
}

// ---- ByteCount @ 0x0166d87e (12 字节)
long long google::protobuf::io::StringOutputStream::ByteCount() const
{
  // 原库体: 回 target_->size() (int64).
  return static_cast<long long>(target_->size());
}

// [32 位布局自证] (原库 sizeof = 0x8), 64 位下指针 8 字节, 布局自然不同, 故只在 32 位档断言 ----
#if defined(__SIZEOF_POINTER__) && __SIZEOF_POINTER__ == 4
static_assert(sizeof(google::protobuf::io::StringOutputStream) == 8, "SIZE32_IO_STRINGOUTPUTSTREAM: 32 位 sizeof 应为 8");
#endif

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(google::protobuf::io::google_protobuf_io_StringOutputStream_layout32, f0004_ptr) == 4, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(google::protobuf::io::google_protobuf_io_StringOutputStream_layout32) == 8, "sizeof mismatch");
