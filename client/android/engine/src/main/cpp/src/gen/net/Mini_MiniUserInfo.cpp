// class: Mini::MiniUserInfo
// 字符串成员语义见 netrt_string_cow.h: 4 字节槽 = COW std::string 数据指针.
// dtor 回收 0x0c/0x08/0x04 (偏移 0 不是字符串槽, 反编译体无 0x00 分支).
#include "gen/net/Mini_MiniUserInfo.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"

Mini::MiniUserInfo::MiniUserInfo()
{
  // 无独立反编译块 (原库内联进调用方): 3 个字符串槽置共享空 rep, 其余字段清零.
  this->f0000_u32 = 0;
  netrt::cow::init_empty_slot(&this->f0004_u32);
  netrt::cow::init_empty_slot(&this->f0008_u32);
  netrt::cow::init_empty_slot(&this->f000c_u32);
}

// ---- ~MiniUserInfo @ 00f9093c
Mini::MiniUserInfo::~MiniUserInfo()
{
  // 反编译体 @00f9093c: 空串 rep 跳过, 原子减一旧值 <= 0 才释放, 逆序 0x0c..0x04.
  netrt::cow::dispose_slot(&this->f000c_u32);
  netrt::cow::dispose_slot(&this->f0008_u32);
  netrt::cow::dispose_slot(&this->f0004_u32);
}

static_assert(sizeof(Mini::Mini_MiniUserInfo_layout32) == 16, "sizeof mismatch for Mini::MiniUserInfo");
static_assert(offsetof(Mini::Mini_MiniUserInfo_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniUserInfo_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniUserInfo_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniUserInfo_layout32, f0000_u32) == 0, "offset mismatch");
