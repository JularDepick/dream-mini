// class: Mini::MiniEventInfo
// 16 个字符串槽 0x04..0x40, 偏移 0 是普通 4 字节整数字段 (f0000_u32).
// 字符串成员语义见 netrt_string_cow.h: 4 字节槽 = COW std::string 数据指针.
#include "gen/net/Mini_MiniEventInfo.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"

Mini::MiniEventInfo::MiniEventInfo()
{
  // 无独立反编译块 (原库内联进调用方): 16 个字符串槽置共享空 rep, 其余字段清零.
  this->f0000_u32 = 0;
  netrt::cow::init_empty_slot(&this->f0004_u32);
  netrt::cow::init_empty_slot(&this->f0008_u32);
  netrt::cow::init_empty_slot(&this->f000c_u32);
  netrt::cow::init_empty_slot(&this->f0010_u32);
  netrt::cow::init_empty_slot(&this->f0014_u32);
  netrt::cow::init_empty_slot(&this->f0018_u32);
  netrt::cow::init_empty_slot(&this->f001c_u32);
  netrt::cow::init_empty_slot(&this->f0020_u32);
  netrt::cow::init_empty_slot(&this->f0024_u32);
  netrt::cow::init_empty_slot(&this->f0028_u32);
  netrt::cow::init_empty_slot(&this->f002c_u32);
  netrt::cow::init_empty_slot(&this->f0030_u32);
  netrt::cow::init_empty_slot(&this->f0034_u32);
  netrt::cow::init_empty_slot(&this->f0038_u32);
  netrt::cow::init_empty_slot(&this->f003c_u32);
  netrt::cow::init_empty_slot(&this->f0040_u32);
}

// ---- MiniEventInfo @ 00f90cec
Mini::MiniEventInfo::MiniEventInfo(Mini::MiniEventInfo const& p1)
{
  // 反编译体 @00f90cec: 偏移 0 整数直拷 (ldm/stm), 16 个字符串槽逐个 grab (升序).
  // 拷贝语义 = _M_grab: 引用计数 >= 0 原子加一共享, < 0 深拷贝 (见 netrt_string_cow.h).
  this->f0000_u32 = p1.f0000_u32;
  netrt::cow::copy_slot(&this->f0004_u32, &p1.f0004_u32);
  netrt::cow::copy_slot(&this->f0008_u32, &p1.f0008_u32);
  netrt::cow::copy_slot(&this->f000c_u32, &p1.f000c_u32);
  netrt::cow::copy_slot(&this->f0010_u32, &p1.f0010_u32);
  netrt::cow::copy_slot(&this->f0014_u32, &p1.f0014_u32);
  netrt::cow::copy_slot(&this->f0018_u32, &p1.f0018_u32);
  netrt::cow::copy_slot(&this->f001c_u32, &p1.f001c_u32);
  netrt::cow::copy_slot(&this->f0020_u32, &p1.f0020_u32);
  netrt::cow::copy_slot(&this->f0024_u32, &p1.f0024_u32);
  netrt::cow::copy_slot(&this->f0028_u32, &p1.f0028_u32);
  netrt::cow::copy_slot(&this->f002c_u32, &p1.f002c_u32);
  netrt::cow::copy_slot(&this->f0030_u32, &p1.f0030_u32);
  netrt::cow::copy_slot(&this->f0034_u32, &p1.f0034_u32);
  netrt::cow::copy_slot(&this->f0038_u32, &p1.f0038_u32);
  netrt::cow::copy_slot(&this->f003c_u32, &p1.f003c_u32);
  netrt::cow::copy_slot(&this->f0040_u32, &p1.f0040_u32);
}

// ---- operator= @ 00fa38dc
Mini::MiniEventInfo& Mini::MiniEventInfo::operator=(Mini::MiniEventInfo const& p1)
{
  // 反编译体 @00fa38dc: 偏移 0 整数直拷, 16 个字符串槽逐个赋值 (升序).
  // 赋值语义 = grab 新值 -> dispose 旧值 -> 写槽; 新旧槽值相同则整段跳过.
  this->f0000_u32 = p1.f0000_u32;
  netrt::cow::assign_slot(&this->f0004_u32, &p1.f0004_u32);
  netrt::cow::assign_slot(&this->f0008_u32, &p1.f0008_u32);
  netrt::cow::assign_slot(&this->f000c_u32, &p1.f000c_u32);
  netrt::cow::assign_slot(&this->f0010_u32, &p1.f0010_u32);
  netrt::cow::assign_slot(&this->f0014_u32, &p1.f0014_u32);
  netrt::cow::assign_slot(&this->f0018_u32, &p1.f0018_u32);
  netrt::cow::assign_slot(&this->f001c_u32, &p1.f001c_u32);
  netrt::cow::assign_slot(&this->f0020_u32, &p1.f0020_u32);
  netrt::cow::assign_slot(&this->f0024_u32, &p1.f0024_u32);
  netrt::cow::assign_slot(&this->f0028_u32, &p1.f0028_u32);
  netrt::cow::assign_slot(&this->f002c_u32, &p1.f002c_u32);
  netrt::cow::assign_slot(&this->f0030_u32, &p1.f0030_u32);
  netrt::cow::assign_slot(&this->f0034_u32, &p1.f0034_u32);
  netrt::cow::assign_slot(&this->f0038_u32, &p1.f0038_u32);
  netrt::cow::assign_slot(&this->f003c_u32, &p1.f003c_u32);
  netrt::cow::assign_slot(&this->f0040_u32, &p1.f0040_u32);
  return *this;
}

// ---- ~MiniEventInfo @ 00f904e8
Mini::MiniEventInfo::~MiniEventInfo()
{
  // 反编译体 @00f904e8: 空串 rep 跳过, 原子减一旧值 <= 0 才释放, 逆序 0x40..0x04.
  netrt::cow::dispose_slot(&this->f0040_u32);
  netrt::cow::dispose_slot(&this->f003c_u32);
  netrt::cow::dispose_slot(&this->f0038_u32);
  netrt::cow::dispose_slot(&this->f0034_u32);
  netrt::cow::dispose_slot(&this->f0030_u32);
  netrt::cow::dispose_slot(&this->f002c_u32);
  netrt::cow::dispose_slot(&this->f0028_u32);
  netrt::cow::dispose_slot(&this->f0024_u32);
  netrt::cow::dispose_slot(&this->f0020_u32);
  netrt::cow::dispose_slot(&this->f001c_u32);
  netrt::cow::dispose_slot(&this->f0018_u32);
  netrt::cow::dispose_slot(&this->f0014_u32);
  netrt::cow::dispose_slot(&this->f0010_u32);
  netrt::cow::dispose_slot(&this->f000c_u32);
  netrt::cow::dispose_slot(&this->f0008_u32);
  netrt::cow::dispose_slot(&this->f0004_u32);
}

static_assert(sizeof(Mini::Mini_MiniEventInfo_layout32) == 68, "sizeof mismatch for Mini::MiniEventInfo");
static_assert(offsetof(Mini::Mini_MiniEventInfo_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniEventInfo_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniEventInfo_layout32, f0040_u32) == 64, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Mini::Mini_MiniEventInfo_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniEventInfo_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniEventInfo_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniEventInfo_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniEventInfo_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniEventInfo_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniEventInfo_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniEventInfo_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniEventInfo_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniEventInfo_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniEventInfo_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniEventInfo_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniEventInfo_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniEventInfo_layout32, f003c_u32) == 60, "offset mismatch");
