/* class: ozcollide::AABBTree */
#include "gen/physics/ozcollide_AABBTree.h"

#include "gen/th_abi.h"

ozcollide::AABBTree::AABBTree()
{
}

// ---- AABBTree @ 0x01186f28
// 原库: vptr 写(编译器生成) + f0004/f000c/f0014 清零, f0010 = 叶类型,
// +0x18 单字节清零, f001c = 1.5f 浮点位型, f0020 = 第二入参.
ozcollide::AABBTree::AABBTree(ozcollide::AABBTREE_LEAFTYPE leafType, int param2)
{
  f0004_u32 = 0u;
  f000c_u32 = 0u;
  f0010_u32 = static_cast<unsigned int>(leafType);
  f0014_u32 = 0u;
  *thAt<0x18, unsigned char>(this) = 0u;
  f001c_u32 = 0x3fc00000u;
  f0020_u32 = static_cast<unsigned int>(param2);
}

// ---- ~AABBTree @ 0x01186f4c ----
ozcollide::AABBTree::~AABBTree()
{
}

// ---- destroy @ 0x01186f64
// 原库: 非空则经虚表 +0x4 调用析构.
void ozcollide::AABBTree::destroy()
{
  if (this != nullptr)
  {
    uintptr_t vptr = *reinterpret_cast<uintptr_t*>(this);
    uintptr_t fn = *reinterpret_cast<uintptr_t*>(vptr + 0x4);
    reinterpret_cast<void(*)(uintptr_t)>(fn)(reinterpret_cast<uintptr_t>(this));
  }
}

int ozcollide::AABBTree::loadBinary(char const*, ozcollide::AABBTree**)
{
  return (int)0;
}

static_assert(sizeof(ozcollide::ozcollide_AABBTree_layout32) == 36, "sizeof mismatch for ozcollide::AABBTree");
static_assert(offsetof(ozcollide::ozcollide_AABBTree_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTree_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTree_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTree_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTree_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTree_layout32, f0020_u32) == 32, "offset mismatch");
