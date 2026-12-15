// class: DownloadResFileInfo
// 字符串槽 0x14/0x18; 0x0c 是成员回调函数指针; 0x04 起是 8 字节成员对象.
// 字符串成员语义见 netrt_string_cow.h: 4 字节槽 = COW std::string 数据指针.
#include "gen/net/DownloadResFileInfo.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"

namespace {
// 成员对象的回收回调: 反编译体 @00860bf2 是 blx r3, 实参 (this+4, this+4, 3).
typedef void (*MemberDisposeFn)(void *, void *, unsigned int);
} // namespace

DownloadResFileInfo::DownloadResFileInfo()
{
  // 无独立反编译块 (原库内联进调用方): 2 个字符串槽置共享空 rep, 回调指针清零.
  // 0x04 的成员对象本体与 0x00 头部字段维持不写 (无反编译证据).
  netrt::cow::init_empty_slot(&this->f0014_u32);
  netrt::cow::init_empty_slot(&this->f0018_u32);
  this->f000c_ptr = 0;
}

// ---- ~DownloadResFileInfo @ 00860bcc
DownloadResFileInfo::~DownloadResFileInfo()
{
  // 反编译体 @00860bcc: 先回收 0x18/0x14 两个字符串槽 (空串 rep 跳过,
  // 原子减一旧值 <= 0 才 operator delete), 再回调释放 0x04 的成员对象.
  // 4 字节回调指针槽在 64 位下不能存原生指针, 仅作判空与转发 (见 netrt_string_cow.h).
  netrt::cow::dispose_slot(&this->f0018_u32);
  netrt::cow::dispose_slot(&this->f0014_u32);
  unsigned int fn = this->f000c_ptr;
  if (fn != 0) {
    ((MemberDisposeFn)(uintptr_t)fn)(&this->_pad_0004[0], &this->_pad_0004[0], 3);
  }
}

static_assert(sizeof(DownloadResFileInfo_layout32) == 28, "sizeof mismatch for DownloadResFileInfo");
static_assert(offsetof(DownloadResFileInfo_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(DownloadResFileInfo_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(DownloadResFileInfo_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(DownloadResFileInfo_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(DownloadResFileInfo_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(DownloadResFileInfo_layout32, _pad_0010) == 16, "offset mismatch");
