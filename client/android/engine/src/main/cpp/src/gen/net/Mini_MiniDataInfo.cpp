// class: Mini::MiniDataInfo
// 字符串成员语义见 netrt_string_cow.h: 4 字节槽 = COW std::string 数据指针.
// dtor 回收 0x20/0x1c/0x14/0x04/0x00, 偏移 0 也是字符串槽 (f0000_u32).
#include "gen/net/Mini_MiniDataInfo.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"

Mini::MiniDataInfo::MiniDataInfo()
{
  // 无独立反编译块 (原库内联进调用方): 5 个字符串槽置共享空 rep, 其余字段清零.
  netrt::cow::init_empty_slot(&this->f0000_u32);
  netrt::cow::init_empty_slot(&this->f0004_u32);
  netrt::cow::init_empty_slot(&this->f0014_u32);
  this->_pad_0008[0] = 0;
  this->_pad_0018[0] = 0;
  netrt::cow::init_empty_slot(&this->f001c_u32);
  netrt::cow::init_empty_slot(&this->f0020_u32);
}

// ---- ~MiniDataInfo @ 00f909b8
Mini::MiniDataInfo::~MiniDataInfo()
{
  // 反编译体 @00f909b8: 空串 rep 跳过, 原子减一旧值 <= 0 才释放, 逆序 0x20..0x00.
  netrt::cow::dispose_slot(&this->f0020_u32);
  netrt::cow::dispose_slot(&this->f001c_u32);
  netrt::cow::dispose_slot(&this->f0014_u32);
  netrt::cow::dispose_slot(&this->f0004_u32);
  netrt::cow::dispose_slot(&this->f0000_u32);
}

static_assert(sizeof(Mini::Mini_MiniDataInfo_layout32) == 36, "sizeof mismatch for Mini::MiniDataInfo");
static_assert(offsetof(Mini::Mini_MiniDataInfo_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniDataInfo_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniDataInfo_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniDataInfo_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniDataInfo_layout32, f0020_u32) == 32, "offset mismatch");
