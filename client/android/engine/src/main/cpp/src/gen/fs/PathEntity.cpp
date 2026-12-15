// class: PathEntity
/* PathEntity: 原库 0x00e1a798/0x00e1a844/0x00e1a858, 3 个函数.
 * 依据 temp/trials/decompile-all/out/PathEntity.c 逐函数对照重写.
 * 反编译里 vector<PathPoint> 的元素步长为 16 字节(每点 4 个 int), 拷贝逐点进行;
 * getVectorFromIndex 里 param_3(ClientActor*) + 0xa8 的第一字是网格尺寸,
 * +0x24 处为世界原点偏移, 结果乘 100 后取模对齐到 50 格
 * (__aeabi_idiv + 余数还原, iVar3 = (v - v/100*100) * 50). */
#include "gen/fs/PathEntity.h"

#include "gen/fullrt.h"
#include "gen/prelude.h"
#include "gen/types.h"

class ClientActor;

// ---- PathEntity @ 00e1a798
// 原库: 按 points 尺寸一次性分配并逐点拷贝, mIndex=0, mCount=元素数, mFlag=1.
// orig: 0x00e1a798
PathEntity::PathEntity(std::vector<PathPoint> const& points)
    : mPoints(points)
    , mIndex(0)
    , mCount((unsigned int)points.size())
    , mFlag(1u)
{
}

// ---- PathEntity_2 @ 00e1a844
// 原库: 空路径, mIndex=0, mCount=0, mFlag=1.
// orig: 0x00e1a844
PathEntity::PathEntity()
    : mPoints()
    , mIndex(0)
    , mCount(0)
    , mFlag(1u)
{
}

// ---- getVectorFromIndex @ 00e1a858
// 原库: p = &mPoints[index];
// g = *(*(int**)(actor + 0xa8) + 0x24) + 100 (网格尺寸字段, 二次解引用);
// t = (g - (g / 100) * 100) * 50  (即 (g % 100) * 50, 反编译为
// __aeabi_idiv + 余数还原的固定模式);
// out[0] = t + p->x * 100; out[1] = p->y * 100; out[2] = t + p->z * 100.
// orig: 0x00e1a858
PathVec3 PathEntity::getVectorFromIndex(ClientActor* actor, int index)
{
  PathVec3 out;
  const PathPoint* p = &mPoints[index];
  const int g = *(int*)(*(int**)((char*)actor + 0xa8) + 0x24) + 100;
  const int q = g / 100;
  const int t = (g - q * 100) * 50;
  out.v[0] = t + p->x * 100;
  out.v[1] = p->y * 100;
  out.v[2] = t + p->z * 100;
  return out;
}

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(PathEntity_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PathEntity_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(PathEntity_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(PathEntity_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(PathEntity_layout32, f0014_u32) == 20, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(PathEntity_layout32) == 24, "sizeof mismatch");
