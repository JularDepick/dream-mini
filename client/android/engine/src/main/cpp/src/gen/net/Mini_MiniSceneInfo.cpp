// class: Mini::MiniSceneInfo
// 7 个字符串槽 0x00..0x18, 偏移 0 也是字符串槽 (copy ctor grab / dtor dispose 都覆盖).
// 字符串成员语义见 netrt_string_cow.h: 4 字节槽 = COW std::string 数据指针.
#include "gen/net/Mini_MiniSceneInfo.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"

Mini::MiniSceneInfo::MiniSceneInfo()
{
  // 无独立反编译块 (原库内联进调用方): 7 个字符串槽置共享空 rep, 其余字段清零.
  netrt::cow::init_empty_slot(&this->f0000_u32);
  netrt::cow::init_empty_slot(&this->f0004_u32);
  netrt::cow::init_empty_slot(&this->f0008_u32);
  netrt::cow::init_empty_slot(&this->f000c_u32);
  netrt::cow::init_empty_slot(&this->f0010_u32);
  netrt::cow::init_empty_slot(&this->f0014_u32);
  netrt::cow::init_empty_slot(&this->f0018_u32);
  for (unsigned i = 0; i < sizeof(this->_pad_001c); i++) {
    this->_pad_001c[i] = 0;
  }
}

// ---- MiniSceneInfo @ 00f90c10
Mini::MiniSceneInfo::MiniSceneInfo(Mini::MiniSceneInfo const& p1)
{
  // 反编译体 @00f90c10: 7 个字符串槽逐个 grab (升序 0x00..0x18).
  // 拷贝语义 = _M_grab: 引用计数 >= 0 原子加一共享, < 0 深拷贝 (见 netrt_string_cow.h).
  netrt::cow::copy_slot(&this->f0000_u32, &p1.f0000_u32);
  netrt::cow::copy_slot(&this->f0004_u32, &p1.f0004_u32);
  netrt::cow::copy_slot(&this->f0008_u32, &p1.f0008_u32);
  netrt::cow::copy_slot(&this->f000c_u32, &p1.f000c_u32);
  netrt::cow::copy_slot(&this->f0010_u32, &p1.f0010_u32);
  netrt::cow::copy_slot(&this->f0014_u32, &p1.f0014_u32);
  netrt::cow::copy_slot(&this->f0018_u32, &p1.f0018_u32);
}

// ---- ~MiniSceneInfo @ 00f903e4
Mini::MiniSceneInfo::~MiniSceneInfo()
{
  // 反编译体 @00f903e4: 空串 rep 跳过, 原子减一旧值 <= 0 才释放, 逆序 0x18..0x00.
  netrt::cow::dispose_slot(&this->f0018_u32);
  netrt::cow::dispose_slot(&this->f0014_u32);
  netrt::cow::dispose_slot(&this->f0010_u32);
  netrt::cow::dispose_slot(&this->f000c_u32);
  netrt::cow::dispose_slot(&this->f0008_u32);
  netrt::cow::dispose_slot(&this->f0004_u32);
  netrt::cow::dispose_slot(&this->f0000_u32);
}

static_assert(sizeof(Mini::Mini_MiniSceneInfo_layout32) == 64, "sizeof mismatch for Mini::MiniSceneInfo");
static_assert(offsetof(Mini::Mini_MiniSceneInfo_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniSceneInfo_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniSceneInfo_layout32, f0018_u32) == 24, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Mini::Mini_MiniSceneInfo_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniSceneInfo_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniSceneInfo_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Mini::Mini_MiniSceneInfo_layout32, f0014_u32) == 20, "offset mismatch");
