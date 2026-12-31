/* class: ozcollide::AABBTreeAABB */
#include "gen/physics/ozcollide_AABBTreeAABB.h"
#include "gen/physics/ozcollide_DataIn.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/th_abi.h"
#include <new>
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

/* 0x01187018 的取证: 叶记录 0x20 字节 (头部 6 个 float = 包围盒 min[3]/max[3]),
 * 节点记录 0x2c 字节 (头部同样 6 个 float). 记数取 +0x04 / +0x0c, 基址取 +0x08 指针槽 / f0024_u32. */
const int kLeafRecordBytes = 0x20;
const int kNodeRecordBytes = 0x2c;
const int kBoxFloats = 6;

}  // namespace


ozcollide::AABBTreeAABB::AABBTreeAABB()
{
}

// ---- AABBTreeAABB @ 0x0118758c ----
// 跳过: 原库仅委派基类 AABBTree(leafType=2) + 写本类 vptr (编译器生成), 无具名字段访问.
ozcollide::AABBTreeAABB::AABBTreeAABB(int leafType) : ozcollide::AABBTree(ozcollide::AABBTREE_LEAFTYPE(2), leafType)
{
}

// ---- ~AABBTreeAABB @ 0x01187388
// 原库写 vptr (编译器生成) 后委派基类析构.
ozcollide::AABBTreeAABB::~AABBTreeAABB() = default;

int ozcollide::AABBTreeAABB::saveBinary(char const*)
{
  return (int)0;
}

undefined4 ozcollide::AABBTreeAABB::saveBinary(ozcollide::DataOut&)
{
  return (undefined4)0;
}

/* ---- scale @ 0x01187018 ----
 * 原库: 叶记录数组 (条数 f0004_u32, 基址是 +0x08 的 4 字节指针槽) 逐条乘缩放因子,
 * 节点记录数组 (条数 f000c_u32, 基址 f0024_u32) 同样逐条乘. */
void ozcollide::AABBTreeAABB::scale(float factor)
{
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

// ---- getMemoryConsumption @ 0x01187004
// 原库: +0x04 叶数 * 0x20 + +0x0c 节点数 * 0x2c + 0x78 固定头.
int ozcollide::AABBTreeAABB::getMemoryConsumption() const
{
  return (int)f0004_u32 * (int)0x20 + (int)f000c_u32 * (int)0x2c + 0x78;
}

void ozcollide::AABBTreeAABB::collideWithBox(ozcollide::AABBTreeNode const&)
{
}

void ozcollide::AABBTreeAABB::collideWithBox(ozcollide::Box const&, _cg_ns_ozcollide_AABBTreeAABB_BoxColResult&)
{
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void ozcollide::AABBTreeAABB::collideWithBox(ozcollide::Box const& p1, void * p2, void* p3)
{
}

undefined4 ozcollide::AABBTreeAABB::isCollideWithBox(ozcollide::AABBTreeNode const&)
{
  return (undefined4)0;
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void ozcollide::AABBTreeAABB::isCollideWithBox(ozcollide::Box const& p1)
{
}

uint ozcollide::AABBTreeAABB::isCollideWithBox(ozcollide::Box const&, _cg_ns_ozcollide_AABBTreeAABB_BoxColResult&)
{
  return (uint)0;
}

int ozcollide::AABBTreeAABB::loadBinary(char const*, _cg_ns_ozcollide_AABBTreeAABB**)
{
  return (int)0;
}

undefined4 ozcollide::AABBTreeAABB::loadBinary(ozcollide::DataIn&, _cg_ns_ozcollide_AABBTreeAABB**)
{
  return (undefined4)0;
}

/* ---- readLEFSchunk @ 0x01187498 ----
 * 原库: 逐条叶记录 (步长 0x2c) 读 6 个 float 包围盒, +0x18/+0x1c 两字清零, 再读一个 dword
 *   作三角形数写在 +0x20; 子项数组按 0x18 字节一个三角形分配, 头部 8 字节 {元素字节数, 个数},
 *   数据从 +8 起, 数组基址写进 +0x24 的 4 字节指针槽. 三角形数 >= 0x5500001 时原库走 -1 尺寸分配.
 * 旁证: 同文件 readNODSchunk 按 +0x24 指针槽 + 0x2c 步长折算叶下标, getMemoryConsumption 按 0x2c 计费. */
void ozcollide::AABBTreeAABB::readLEFSchunk(ozcollide::DataIn& p1, int, int p3)
{
  if (p3 <= 0)
  {
    return;
  }
  const int kLeafRecordBytes = 0x2c;
  const int kLeafSubCountOffset = 0x20;
  const int kLeafSubSlotOffset = 0x24;
  const int kTriangleBytes = 0x18;
  const unsigned int kMaxTriangles = 0x5500001u;
  uintptr_t const leafBase = reinterpret_cast<uintptr_t>(
      physx_rt::ptrSlotGet(*thAt<0x24, uint32_t>(this)));
  for (int i = 0; i != p3; ++i)
  {
    unsigned char* const leaf = reinterpret_cast<unsigned char*>(
        leafBase + static_cast<uintptr_t>(i) * static_cast<uintptr_t>(kLeafRecordBytes));
    float* const box = reinterpret_cast<float*>(leaf);
    box[0] = p1.readFloat();
    box[1] = p1.readFloat();
    box[2] = p1.readFloat();
    box[3] = p1.readFloat();
    box[4] = p1.readFloat();
    box[5] = p1.readFloat();
    *reinterpret_cast<uint32_t*>(leaf + 0x18) = 0u;
    *reinterpret_cast<uint32_t*>(leaf + 0x1c) = 0u;
    const uint32_t nbTris = p1.readDword();
    *reinterpret_cast<uint32_t*>(leaf + kLeafSubCountOffset) = nbTris;
    const unsigned int bytes =
        (nbTris < kMaxTriangles) ? (nbTris * static_cast<unsigned int>(kTriangleBytes) + 8u) : 0xffffffffu;
    unsigned char* const raw = static_cast<unsigned char*>(::operator new(bytes));
    *reinterpret_cast<uint32_t*>(raw) = static_cast<uint32_t>(kTriangleBytes);
    *reinterpret_cast<uint32_t*>(raw + 4) = nbTris;
    physx_rt::ptrSlotSet(*reinterpret_cast<uint32_t*>(leaf + kLeafSubSlotOffset), raw + 8);
    float* verts = reinterpret_cast<float*>(raw + 8);
    for (uint32_t t = 0; t != nbTris; ++t, verts += 6)
    {
      verts[0] = p1.readFloat();
      verts[1] = p1.readFloat();
      verts[2] = p1.readFloat();
      verts[3] = p1.readFloat();
      verts[4] = p1.readFloat();
      verts[5] = p1.readFloat();
    }
  }
}

// ---- readNODSchunk @ 0x011873b8 ----
// 原库: 每节点读 6 个 float 与 2 个 32 位子索引; 子索引 0xffffffff 记空, 最高位置 1 时按
//   叶数组(+0x24, 步长 0x2c)折算, 否则按节点数组(+0x08, 步长 0x20); 节点跨步 0x20.
//   节点数/叶数分别由 +0x04/+0x0c 承载 (同文件 getMemoryConsumption 旁证).
void ozcollide::AABBTreeAABB::readNODSchunk(ozcollide::DataIn& p1, int, int p3)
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

static_assert(sizeof(ozcollide::AABBTreeAABB) == (sizeof(void*) == 4 ? 0x78u : 0x80u),
              "AABBTreeAABB sizeof mismatch (基类字段被重复声明会使布局翻倍)");
static_assert(sizeof(ozcollide::ozcollide_AABBTreeAABB_layout32) == 120, "sizeof mismatch for ozcollide::AABBTreeAABB");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABB_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABB_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABB_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABB_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABB_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABB_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABB_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABB_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABB_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABB_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABB_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABB_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABB_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABB_layout32, f0040_f32) == 64, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABB_layout32, f0044_f32) == 68, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABB_layout32, f0048_f32) == 72, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeAABB_layout32, f0074_u32) == 116, "offset mismatch");
