// class: ozcollide::AABBTreeAABBLeaf
#include "gen/physics/ozcollide_AABBTreeAABBLeaf.h"

// ---- AABBTreeAABBLeaf @ 0x011875ac
// 只清零 0x20/0x24/0x28 三个索引槽; 0x00..0x20 是 AABB(6 个 float) 的存储,
// 构造函数不动它, 由调用方写入.
ozcollide::AABBTreeAABBLeaf::AABBTreeAABBLeaf()
{
  mIndex0 = 0;
  mIndex1 = 0;
  mIndex2 = 0;
}

static_assert(sizeof(ozcollide::AABBTreeAABBLeaf) == 44, "sizeof mismatch for ozcollide::AABBTreeAABBLeaf");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABBLeaf_layout32, mIndex0) == 32, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABBLeaf_layout32, mIndex1) == 36, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABBLeaf_layout32, mIndex2) == 40, "offset mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABBLeaf_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABBLeaf_layout32, mIndex0) == 32, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABBLeaf_layout32, mIndex1) == 36, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABBLeaf_layout32, mIndex2) == 40, "offset mismatch");
static_assert(sizeof(ozcollide::ozcollide_AABBTreeAABBLeaf_layout32) == 44, "sizeof mismatch");
