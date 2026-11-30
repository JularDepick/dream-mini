// class: Mini::MiniDeviceInfo
// 字符串成员语义见 netrt_string_cow.h: 4 字节槽 = COW std::string 数据指针.
// dtor 回收 0x18..0x00 全部 7 个槽, 偏移 0 也是字符串槽 (f0000_u32).
#include "gen/net/Mini_MiniDeviceInfo.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"

Mini::MiniDeviceInfo::MiniDeviceInfo()
{
  // 无独立反编译块 (原库内联进调用方): 7 个字符串槽置共享空 rep, 其余字段清零.
  netrt::cow::init_empty_slot(&this->f0000_u32);
  netrt::cow::init_empty_slot(&this->f0004_u32);
  netrt::cow::init_empty_slot(&this->f0008_u32);
  netrt::cow::init_empty_slot(&this->f000c_u32);
  netrt::cow::init_empty_slot(&this->f0010_u32);
  netrt::cow::init_empty_slot(&this->f0014_u32);
  netrt::cow::init_empty_slot(&this->f0018_u32);
}

// ---- ~MiniDeviceInfo @ 00f90754
Mini::MiniDeviceInfo::~MiniDeviceInfo()
{
  // 反编译体 @00f90754: 空串 rep 跳过, 原子减一旧值 <= 0 才释放, 逆序 0x18..0x00.
  netrt::cow::dispose_slot(&this->f0018_u32);
  netrt::cow::dispose_slot(&this->f0014_u32);
  netrt::cow::dispose_slot(&this->f0010_u32);
  netrt::cow::dispose_slot(&this->f000c_u32);
  netrt::cow::dispose_slot(&this->f0008_u32);
  netrt::cow::dispose_slot(&this->f0004_u32);
  netrt::cow::dispose_slot(&this->f0000_u32);
}

static_assert(sizeof(Mini::Mini_MiniDeviceInfo_layout32) == 28, "sizeof mismatch for Mini::MiniDeviceInfo");
static_assert(offsetof(Mini::Mini_MiniDeviceInfo_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniDeviceInfo_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniDeviceInfo_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniDeviceInfo_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniDeviceInfo_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniDeviceInfo_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniDeviceInfo_layout32, f0018_u32) == 24, "offset mismatch");
