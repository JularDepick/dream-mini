/* class: ozcollide::AABBTreePoly */
#include "gen/physics/ozcollide_AABBTreePoly.h"
#include "gen/physics/ozcollide_DataIn.h"

#include "gen/physics/physx_ptr_slot.h"

#include "gen/th_abi.h"
#include "gen/physics/physx_fpu.h"
#include <cstdlib>
#include <cstring>
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

namespace {

/* 原库把叶/节点记录按固定步长连续存放, 记录头部是若干连续 4 字节 float.
 * 记录基址存在 4 字节指针槽里 (原库是 32 位地址), 宿主侧经侧表解码成真指针. */
void scaleRecordSpan(void* base, int count, int strideBytes, int floatCount, float factor)
{
  unsigned char* record = static_cast<unsigned char*>(base);
  for (int i = 0; i < count; ++i, record += strideBytes)
  {
    float* value = reinterpret_cast<float*>(record);
    for (int k = 0; k < floatCount; ++k)
    {
      value[k] *= factor;
    }
  }
}

/* 0x01187f50 的取证: 顶点记录 0x0c 字节 (3 个 float, 条数 f0028_u32, 基址 f002c_u32);
 * 叶记录 0x20 字节 / 节点记录 0x2c 字节 (头部都是 6 个 float), 记数与基址同 AABB 族. */
const int kVertexRecordBytes = 0x0c;
const int kVertexFloats = 3;
const int kLeafRecordBytes = 0x20;
const int kNodeRecordBytes = 0x2c;
const int kBoxFloats = 6;

}  // namespace


ozcollide::AABBTreePoly::AABBTreePoly()
{
}

// ---- AABBTreePoly @ 0x0118875c
// 原库: 先跑 AABBTree(叶类型 0, 入参), 再 vptr 改写(编译器生成),
// 随后清零 12 个 32 位槽: +0x24, +0x2c, +0x8c..+0x98(连续四个), +0x9c, +0xa0, +0xf0..+0xfc(连续四个).
ozcollide::AABBTreePoly::AABBTreePoly(int param1)
  : ozcollide::AABBTree((ozcollide::AABBTREE_LEAFTYPE)0, param1)
{
  *thAt<0x24, unsigned int>(this) = 0u;
  *thAt<0x2c, unsigned int>(this) = 0u;
  *thAt<0x8c, unsigned int>(this) = 0u;
  *thAt<0x90, unsigned int>(this) = 0u;
  *thAt<0x94, unsigned int>(this) = 0u;
  *thAt<0x98, unsigned int>(this) = 0u;
  *thAt<0x9c, unsigned int>(this) = 0u;
  *thAt<0xa0, unsigned int>(this) = 0u;
  *thAt<0xf0, unsigned int>(this) = 0u;
  *thAt<0xf4, unsigned int>(this) = 0u;
  *thAt<0xf8, unsigned int>(this) = 0u;
  *thAt<0xfc, unsigned int>(this) = 0u;
}

ozcollide::AABBTreePoly::~AABBTreePoly()
{
}

int ozcollide::AABBTreePoly::saveBinary(char const*)
{
  return (int)0;
}

undefined4 ozcollide::AABBTreePoly::saveBinary(ozcollide::DataOut&)
{
  return (undefined4)0;
}

/* ---- scale @ 0x01187f50 ----
 * 原库按三段顺序缩放: 顶点数组 (f0028_u32 条, 基址 f002c_u32, 3 个 float) ->
 * 叶记录数组 (f0004_u32 条, +0x08 指针槽, 6 个 float) -> 节点记录数组 (f000c_u32 条, f0024_u32, 6 个 float). */
void ozcollide::AABBTreePoly::scale(float factor)
{
  const int vertexCount = static_cast<int>(f0028_u32);
  if (vertexCount > 0)
  {
    void* const vertexBase = physx_rt::ptrSlotGet(f002c_u32);
    scaleRecordSpan(vertexBase, vertexCount, kVertexRecordBytes, kVertexFloats, factor);
  }
  const int leafCount = static_cast<int>(f0004_u32);
  if (leafCount > 0)
  {
    void* const leafBase = physx_rt::ptrSlotGet(*thAt<0x08, uint32_t>(this));
    scaleRecordSpan(leafBase, leafCount, kLeafRecordBytes, kBoxFloats, factor);
  }
  const int nodeCount = static_cast<int>(f000c_u32);
  if (nodeCount > 0)
  {
    void* const nodeBase = physx_rt::ptrSlotGet(f0024_u32);
    scaleRecordSpan(nodeBase, nodeCount, kNodeRecordBytes, kBoxFloats, factor);
  }
}

// ---- getMemoryConsumption @ 0x01187f30
// 原库: +0x28 点数 * 0xc + +0x0c 节点数 * 0x2c + +0x04 叶数 * 0x20 + 0x100 固定头.
int ozcollide::AABBTreePoly::getMemoryConsumption() const
{
  return (int)f0028_u32 * (int)0x0c + (int)f000c_u32 * (int)0x2c +
         (int)f0004_u32 * (int)0x20 + 0x100;
}

void ozcollide::AABBTreePoly::collideWithBox(ozcollide::AABBTreeNode const&)
{
}

void ozcollide::AABBTreePoly::collideWithBox(ozcollide::Box const&, _cg_ns_ozcollide_AABBTreePoly_BoxColResult&)
{
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void ozcollide::AABBTreePoly::collideWithBox(ozcollide::Box const& p1, void * p2, void* p3)
{
}

void ozcollide::AABBTreePoly::collideWithEllipsoid(ozcollide::AABBTreeNode const&)
{
}

void ozcollide::AABBTreePoly::collideWithEllipsoid(ozcollide::Ellipsoid const&, _cg_ns_ozcollide_AABBTreePoly_EllipsoidColResult&)
{
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void ozcollide::AABBTreePoly::collideWithEllipsoid(ozcollide::Ellipsoid const& p1, void * p2, void* p3)
{
}

void ozcollide::AABBTreePoly::collideWithOBB(ozcollide::AABBTreeNode const&)
{
}

void ozcollide::AABBTreePoly::collideWithOBB(ozcollide::OBB const&, _cg_ns_ozcollide_AABBTreePoly_OBBColResult&)
{
}

// ---- collideWithOBB @ 0x011891e4
// 原库: 第三个参数(回调)非空时写 +0x30/+0x34 的回调与用户数据, 清 +0x3c/+0xec,
// 把 OBB(0x3c 字节)拷到 +0xb0, 再以 +0x8 的树根调用 collideWithBox_2(0x01188ecc).
void ozcollide::AABBTreePoly::collideWithOBB(ozcollide::OBB const& obb, void* callback, void* userData)
{
  if (callback == nullptr)
  {
    return;
  }
  physx_rt::ptrSlotSet(*thAt<0x30, uint32_t>(this), callback);
  physx_rt::ptrSlotSet(*thAt<0x34, uint32_t>(this), userData);
  *thAt<0x3c, unsigned int>(this) = 0u;
  *thAt<0xec, unsigned int>(this) = 0u;
  ::memcpy(thAt<0xb0, void>(this), &obb, 0x3cu);
  ozcollide::AABBTreeNode const* root =
      static_cast<ozcollide::AABBTreeNode const*>(physx_rt::ptrSlotGet(*thAt<0x8, uint32_t>(this)));
  this->collideWithBox(*root);
}

void ozcollide::AABBTreePoly::collideWithSegment(ozcollide::AABBTreeNode const&)
{
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void ozcollide::AABBTreePoly::collideWithSegment(ozcollide::Vec3f const& p1, ozcollide::Vec3f const& p2, _cg_ns_ozcollide_AABBTreePoly_SegmentColResult& p3)
{
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void ozcollide::AABBTreePoly::collideWithSegment(ozcollide::Vec3f const& p1, ozcollide::Vec3f const& p2, void * p3, void* p4)
{
}

void ozcollide::AABBTreePoly::collideWithSphere(ozcollide::AABBTreeNode const&)
{
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void ozcollide::AABBTreePoly::collideWithSphere(ozcollide::Sphere const& p1, _cg_ns_ozcollide_AABBTreePoly_SphereColResult& p2)
{
}

void ozcollide::AABBTreePoly::collideWithSphere(ozcollide::Sphere const&, void *, void*)
{
}

void ozcollide::AABBTreePoly::final()
{
}

// ---- getNbCollidedPrimitives @ 0x01188bfc
undefined4 ozcollide::AABBTreePoly::getNbCollidedPrimitives() const
{
  return f00ec_u32;
}

// ---- getNbPoints @ 0x01188bf4
undefined4 ozcollide::AABBTreePoly::getNbPoints() const
{
  return f0028_u32;
}

// ---- getPointsList @ 0x01188bf8
undefined4 ozcollide::AABBTreePoly::getPointsList() const
{
  return f002c_u32;
}

int ozcollide::AABBTreePoly::isCollideWithBox(ozcollide::AABBTreeNode const&)
{
  return (int)0;
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void ozcollide::AABBTreePoly::isCollideWithBox(ozcollide::Box const& p1)
{
}

uint ozcollide::AABBTreePoly::isCollideWithBox(ozcollide::Box const&, _cg_ns_ozcollide_AABBTreePoly_BoxColResult&)
{
  return (uint)0;
}

int ozcollide::AABBTreePoly::isCollideWithEllipsoid(ozcollide::AABBTreeNode const&)
{
  return (int)0;
}

void ozcollide::AABBTreePoly::isCollideWithEllipsoid(ozcollide::Ellipsoid const&)
{
}

int ozcollide::AABBTreePoly::isCollideWithOBB(ozcollide::AABBTreeNode const&)
{
  return (int)0;
}

void ozcollide::AABBTreePoly::isCollideWithOBB(ozcollide::OBB const&)
{
}

void ozcollide::AABBTreePoly::isCollideWithOBB(ozcollide::OBB const&, _cg_ns_ozcollide_AABBTreePoly_OBBColResult&)
{
}

int ozcollide::AABBTreePoly::isCollideWithSegment(ozcollide::AABBTreeNode const&)
{
  return (int)0;
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void ozcollide::AABBTreePoly::isCollideWithSegment(ozcollide::Vec3f const& p1, ozcollide::Vec3f const& p2)
{
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void ozcollide::AABBTreePoly::isCollideWithSegment(ozcollide::Vec3f const& p1, ozcollide::Vec3f const& p2, _cg_ns_ozcollide_AABBTreePoly_SegmentColResult& p3)
{
}

int ozcollide::AABBTreePoly::isCollideWithSphere(ozcollide::AABBTreeNode const&)
{
  return (int)0;
}

void ozcollide::AABBTreePoly::isCollideWithSphere(ozcollide::Sphere const&)
{
}

int ozcollide::AABBTreePoly::loadBinary(char const*, _cg_ns_ozcollide_AABBTreePoly**)
{
  return (int)0;
}

undefined4 ozcollide::AABBTreePoly::loadBinary(ozcollide::DataIn&, _cg_ns_ozcollide_AABBTreePoly**)
{
  return (undefined4)0;
}

void ozcollide::AABBTreePoly::readLEFSchunk(ozcollide::DataIn&, int, int)
{
}

// ---- readNODSchunk @ 0x011884d4 ----
// 原库: 每节点读 6 个 float 与 2 个 32 位子索引; 子索引 0xffffffff 记空, 最高位置 1 时按
//   叶数组(+0x24, 步长 0x2c)折算, 否则按节点数组(+0x08, 步长 0x20); 节点跨步 0x20.
//   节点数/叶数分别由 +0x04/+0x0c 承载 (同文件 getMemoryConsumption 旁证).
void ozcollide::AABBTreePoly::readNODSchunk(ozcollide::DataIn& p1, int, int p3)
{
  if (p3 <= 0)
  {
    return;
  }
  const uintptr_t nodeBase = reinterpret_cast<uintptr_t>(
      physx_rt::ptrSlotGet(*thAt<0x08, uint32_t>(this)));
  const uintptr_t leafBase = reinterpret_cast<uintptr_t>(
      physx_rt::ptrSlotGet(*thAt<0x24, uint32_t>(this)));
  for (int i = 0; i != p3; ++i)
  {
    unsigned char* const nodeBytes =
        reinterpret_cast<unsigned char*>(nodeBase + static_cast<uintptr_t>(i) * 0x20u);
    float* const node = reinterpret_cast<float*>(nodeBytes);
    uint32_t* const child = reinterpret_cast<uint32_t*>(nodeBytes + 0x18);
    node[0] = p1.readFloat();
    node[1] = p1.readFloat();
    node[2] = p1.readFloat();
    node[3] = p1.readFloat();
    node[4] = p1.readFloat();
    node[5] = p1.readFloat();
    const uint32_t first = p1.readDword();
    const uint32_t second = p1.readDword();
    if (first == 0xffffffffu)
    {
      physx_rt::ptrSlotSet(child[0], 0);
    }
    else if (static_cast<int>(first) < 0)
    {
      physx_rt::ptrSlotSet(child[0], reinterpret_cast<void*>(
          (first & 0x7fffffffu) * 0x2cu + leafBase));
    }
    else
    {
      physx_rt::ptrSlotSet(child[0], reinterpret_cast<void*>(
          static_cast<uintptr_t>(first) * 0x20u + nodeBase));
    }
    if (second == 0xffffffffu)
    {
      physx_rt::ptrSlotSet(child[1], 0);
    }
    else if (static_cast<int>(second) < 0)
    {
      physx_rt::ptrSlotSet(child[1], reinterpret_cast<void*>(
          (second & 0x7fffffffu) * 0x2cu + leafBase));
    }
    else
    {
      physx_rt::ptrSlotSet(child[1], reinterpret_cast<void*>(
          static_cast<uintptr_t>(second) * 0x20u + nodeBase));
    }
  }
  return;
}

void ozcollide::AABBTreePoly::readPNTSchunk(ozcollide::DataIn&, int)
{
}

// 类布局守卫: 32 位 = 0x100; 64 位 vptr 8 字节且 8 字节对齐 -> 0x108.
static_assert(sizeof(ozcollide::AABBTreePoly) == (sizeof(void*) == 4 ? 0x100u : 0x108u),
              "AABBTreePoly sizeof mismatch (基类字段被重复声明会使布局翻倍)");
static_assert(sizeof(ozcollide::ozcollide_AABBTreePoly_layout32) == 256, "sizeof mismatch for ozcollide::AABBTreePoly");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0058_f32) == 88, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f005c_f32) == 92, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0060_f32) == 96, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f008c_f32) == 140, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0090_f32) == 144, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0094_f32) == 148, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePoly_layout32, f00fc_u32) == 252, "offset mismatch");
