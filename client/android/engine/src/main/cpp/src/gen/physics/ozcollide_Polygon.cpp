// class: ozcollide::Polygon
// 行为还原. 逐函数对照 temp/trials/decompile-all/out/ozcollide__Polygon.c
// (0x01191e3c..0x01191e96, 6 个成员).
// 工具函数对照: 0x0064237c=memcpy, 0x01843798=operator new(unsigned int).
#include "gen/physics/ozcollide_Polygon.h"

#include <string.h>

// ---- Polygon @ 0x01191e3c
ozcollide::Polygon::Polygon()
{
  mNbIndices = 0;
}

// ---- ~Polygon @ 0x01191e44
// ---- ~Polygon @ 01191e44 ----
ozcollide::Polygon::~Polygon()
{
  return;
}

// ---- setNbIndices @ 0x01191e48
void ozcollide::Polygon::setNbIndices(int nb)
{
  mNbIndices = nb;
}

// ---- isDegenerate @ 0x01191e4c
// 原库恒返回 0(不检查索引个数与尾槽), 照搬.
bool ozcollide::Polygon::isDegenerate() const
{
  return false;
}

// ---- copyTo @ 0x01191e50
// 原库先写 dst 的 +0x00/+0x14/+0x18/+0x1c, 再从 +0x04 起 memcpy mNbIndices*4 字节.
void ozcollide::Polygon::copyTo(ozcollide::Polygon& dst) const
{
  dst.mNbIndices = mNbIndices;
  dst.mAux14 = mAux14;
  dst.mAux18 = mAux18;
  dst.mAux1c = mAux1c;
  ::memcpy(reinterpret_cast<char*>(&dst) + 4, reinterpret_cast<char const*>(this) + 4,
           static_cast<size_t>(mNbIndices) << 2);
}

// ---- clone @ 0x01191e74
// 原库: operator new(0x20) -> Polygon() -> copyTo -> 返回新对象.
ozcollide::Polygon* ozcollide::Polygon::clone() const
{
  Polygon* copy = new Polygon();
  copyTo(*copy);
  return copy;
}

// 类本体在 arm64 上没有任何指针成员, 32 位镜像与原库同尺寸.
static_assert(sizeof(ozcollide::Polygon) == 32, "sizeof mismatch for ozcollide::Polygon");
static_assert(sizeof(ozcollide::ozcollide_Polygon_layout32) == 32, "sizeof mismatch for ozcollide::Polygon layout32");
static_assert(offsetof(ozcollide::ozcollide_Polygon_layout32, mNbIndices) == 0, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_Polygon_layout32, mIndices) == 4, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_Polygon_layout32, mAux14) == 20, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_Polygon_layout32, mAux18) == 24, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_Polygon_layout32, mAux1c) == 28, "offset mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(ozcollide::ozcollide_Polygon_layout32, mNbIndices) == 0, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_Polygon_layout32, mIndices) == 4, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_Polygon_layout32, mAux14) == 20, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_Polygon_layout32, mAux18) == 24, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_Polygon_layout32, mAux1c) == 28, "offset mismatch");
static_assert(sizeof(ozcollide::ozcollide_Polygon_layout32) == 32, "sizeof mismatch");
