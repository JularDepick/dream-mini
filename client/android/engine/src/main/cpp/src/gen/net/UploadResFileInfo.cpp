// class: UploadResFileInfo
// 字符串槽 0x0c/0x10/0x14/0x28/0x2c; 0x20 是成员回调函数指针; 0x18 起是 8 字节成员对象.
// 字符串成员语义见 netrt_string_cow.h: 4 字节槽 = COW std::string 数据指针.
#include "gen/net/UploadResFileInfo.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"

namespace {
// 成员对象的回收回调: 反编译体 @008605bc 是 blx r3, 实参 (this+0x18, this+0x18, 3).
typedef void (*MemberDisposeFn)(void *, void *, unsigned int);
} // namespace

UploadResFileInfo::UploadResFileInfo()
{
  // 无独立反编译块 (原库内联进调用方): 5 个字符串槽置共享空 rep, 回调指针清零.
  // 0x18 的成员对象本体与 0x00 头部字段维持不写 (无反编译证据).
  netrt::cow::init_empty_slot(&this->f000c_u32);
  netrt::cow::init_empty_slot(&this->f0010_u32);
  netrt::cow::init_empty_slot(&this->f0014_u32);
  netrt::cow::init_empty_slot(&this->f0028_u32);
  netrt::cow::init_empty_slot(&this->f002c_u32);
  this->f0020_ptr = 0;
}

// ---- ~UploadResFileInfo @ 008605bc
UploadResFileInfo::~UploadResFileInfo()
{
  // 反编译体 @008605bc: 回收 0x2c/0x28 -> 回调释放 0x18 成员对象 ->
  // 回收 0x14/0x10/0x0c (空串 rep 跳过, 原子减一旧值 <= 0 才 operator delete).
  // 4 字节回调指针槽在 64 位下不能存原生指针, 仅作判空与转发 (见 netrt_string_cow.h).
  netrt::cow::dispose_slot(&this->f002c_u32);
  netrt::cow::dispose_slot(&this->f0028_u32);
  unsigned int fn = this->f0020_ptr;
  if (fn != 0) {
    ((MemberDisposeFn)(uintptr_t)fn)(&this->_pad_0018[0], &this->_pad_0018[0], 3);
  }
  netrt::cow::dispose_slot(&this->f0014_u32);
  netrt::cow::dispose_slot(&this->f0010_u32);
  netrt::cow::dispose_slot(&this->f000c_u32);
}

static_assert(sizeof(UploadResFileInfo_layout32) == 48, "sizeof mismatch for UploadResFileInfo");
static_assert(offsetof(UploadResFileInfo_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(UploadResFileInfo_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(UploadResFileInfo_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(UploadResFileInfo_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(UploadResFileInfo_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(UploadResFileInfo_layout32, f002c_u32) == 44, "offset mismatch");
