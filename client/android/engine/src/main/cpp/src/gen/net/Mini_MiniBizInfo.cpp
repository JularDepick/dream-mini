// class: Mini::MiniBizInfo
// 字符串成员语义见 netrt_string_cow.h: 4 字节槽 = COW std::string 数据指针.
#include "gen/net/Mini_MiniBizInfo.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"

Mini::MiniBizInfo::MiniBizInfo()
{
  // 无独立反编译块 (原库内联进调用方): 按 std::string 默认构造语义
  // 6 个字符串槽置共享空 rep, 其余字段清零.
  this->f0000_u32 = 0;
  netrt::cow::init_empty_slot(&this->f0004_u32);
  netrt::cow::init_empty_slot(&this->f0008_u32);
  netrt::cow::init_empty_slot(&this->f000c_u32);
  netrt::cow::init_empty_slot(&this->f0010_u32);
  netrt::cow::init_empty_slot(&this->f0014_u32);
  netrt::cow::init_empty_slot(&this->f0018_u32);
}

// ---- ~MiniBizInfo @ 00f90858
Mini::MiniBizInfo::~MiniBizInfo()
{
  // 反编译体 @00f90858: 槽 rep (槽值-12) 不是共享空串 rep 时原子减一,
  // 返回旧值 <= 0 才 operator delete(rep); 逆序回收 0x18..0x04.
  // 槽值-12 是空串 rep 的判断依赖槽值指向的内存, 不能走侧表 (见 netrt_string_cow.h).
  netrt::cow::dispose_slot(&this->f0018_u32);
  netrt::cow::dispose_slot(&this->f0014_u32);
  netrt::cow::dispose_slot(&this->f0010_u32);
  netrt::cow::dispose_slot(&this->f000c_u32);
  netrt::cow::dispose_slot(&this->f0008_u32);
  netrt::cow::dispose_slot(&this->f0004_u32);
}

static_assert(sizeof(Mini::Mini_MiniBizInfo_layout32) == 28, "sizeof mismatch for Mini::MiniBizInfo");
static_assert(offsetof(Mini::Mini_MiniBizInfo_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniBizInfo_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniBizInfo_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniBizInfo_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniBizInfo_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniBizInfo_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniBizInfo_layout32, f0000_u32) == 0, "offset mismatch");
