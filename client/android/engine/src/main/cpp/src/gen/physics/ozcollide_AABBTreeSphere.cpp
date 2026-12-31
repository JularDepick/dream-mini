/* class: ozcollide::AABBTreeSphere */
#include "gen/physics/ozcollide_AABBTreeSphere.h"
#include "gen/physics/ozcollide_DataIn.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/th_abi.h"
#include <new>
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

/* 0x01189ff4 的取证: 叶记录 0x20 字节 (头部 6 个 float); 节点记录 0x2c 字节,
 * +0x20 是子项条数, +0x24 是子项数组的 4 字节指针槽, 子项记录 0x10 字节 (4 个 float).
 * 节点自身的头部 float 不参与缩放, 只缩放它的子项. */
const int kLeafRecordBytes = 0x20;
const int kNodeRecordBytes = 0x2c;
const int kBoxFloats = 6;
const int kNodeChildCountOffset = 0x20;
const int kNodeChildSlotOffset = 0x24;
const int kSphereRecordBytes = 0x10;
const int kSphereFloats = 4;

}  // namespace


ozcollide::AABBTreeSphere::AABBTreeSphere()
{
}

ozcollide::AABBTreeSphere::AABBTreeSphere(int)
{
}

// ---- ~AABBTreeSphere @ 0x0118a37c
// 原库写 vptr (编译器生成) 后委派基类析构.
ozcollide::AABBTreeSphere::~AABBTreeSphere() = default;

int ozcollide::AABBTreeSphere::saveBinary(char const*)
{
  return (int)0;
}

undefined4 ozcollide::AABBTreeSphere::saveBinary(ozcollide::DataOut&)
{
  return (undefined4)0;
}

/* ---- scale @ 0x01189ff4 ----
 * 原库: 叶记录数组按 f0004_u32 条缩放 6 个 float; 再按 f000c_u32 条遍历节点记录,
 * 每个节点按 +0x20 条数、+0x24 指针槽定位子项数组, 逐条缩放 4 个 float. */
void ozcollide::AABBTreeSphere::scale(float factor)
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
    unsigned char* node = static_cast<unsigned char*>(physx_rt::ptrSlotGet(f0024_u32));
    for (int i = 0; i < nodeCount; ++i, node += kNodeRecordBytes)
    {
      const int childCount = *reinterpret_cast<const int*>(node + kNodeChildCountOffset);
      if (childCount > 0)
      {
        const uint32_t childSlot = *reinterpret_cast<const uint32_t*>(node + kNodeChildSlotOffset);
        void* const childBase = physx_rt::ptrSlotGet(childSlot);
        scaleRecordSpan(childBase, childCount, kSphereRecordBytes, kSphereFloats, factor);
      }
    }
  }
}

// ---- getMemoryConsumption @ 0x01189fe0
// 原库: +0x04 叶数 * 0x20 + +0x0c 节点数 * 0x2c + 0xdc 固定头.
int ozcollide::AABBTreeSphere::getMemoryConsumption() const
{
  return (int)f0004_u32 * (int)0x20 + (int)f000c_u32 * (int)0x2c + 0xdc;
}

void ozcollide::AABBTreeSphere::collideWithBox(ozcollide::AABBTreeNode const&)
{
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void ozcollide::AABBTreeSphere::collideWithBox(ozcollide::Box const& p1, void * p2, void* p3)
{
}

void ozcollide::AABBTreeSphere::collideWithFrustum(ozcollide::AABBTreeNode const&)
{
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void ozcollide::AABBTreeSphere::collideWithFrustum(ozcollide::Frustum const& p1, void * p2, void* p3)
{
}

int ozcollide::AABBTreeSphere::isCollideWithBox(ozcollide::AABBTreeNode const&)
{
  return (int)0;
}

void ozcollide::AABBTreeSphere::isCollideWithBox(ozcollide::Box const&)
{
}

int ozcollide::AABBTreeSphere::loadBinary(char const*, ozcollide::AABBTreeSphere**)
{
  return (int)0;
}

undefined4 ozcollide::AABBTreeSphere::loadBinary(ozcollide::DataIn&, ozcollide::AABBTreeSphere**)
{
  return (undefined4)0;
}

/* ---- readLEFSchunk @ 0x0118a48c ----
 * 原库: 逐条叶记录 (步长 0x2c) 读 6 个 float 包围盒, +0x18/+0x1c 两字清零, 再读一个 dword
 *   作球数写在 +0x20; 子项数组按 0x10 字节 (4 个 float) 直接分配 (无 8 字节头), 基址写进 +0x24
 *   的 4 字节指针槽. 球数 >= 0x7f00001 时原库走 -1 尺寸分配, 否则尺寸 = 球数 << 4.
 * 旁证: 同文件 readNODSchunk 按 +0x24 指针槽 + 0x2c 步长折算叶下标, scale 按 +0x20 条数 /
 *   +0x24 指针槽缩放 0x10 字节的子项记录. */
void ozcollide::AABBTreeSphere::readLEFSchunk(ozcollide::DataIn& p1, int, int p3)
{
  if (p3 <= 0)
  {
    return;
  }
  const unsigned int kMaxSpheres = 0x7f00001u;
  uintptr_t const leafBase = reinterpret_cast<uintptr_t>(
      physx_rt::ptrSlotGet(*thAt<0x24, uint32_t>(this)));
  for (int i = 0; i != p3; ++i)
  {
    unsigned char* const leaf = reinterpret_cast<unsigned char*>(
        leafBase + static_cast<uintptr_t>(i) * static_cast<uintptr_t>(kNodeRecordBytes));
    float* const box = reinterpret_cast<float*>(leaf);
    box[0] = p1.readFloat();
    box[1] = p1.readFloat();
    box[2] = p1.readFloat();
    box[3] = p1.readFloat();
    box[4] = p1.readFloat();
    box[5] = p1.readFloat();
    *reinterpret_cast<uint32_t*>(leaf + 0x18) = 0u;
    *reinterpret_cast<uint32_t*>(leaf + 0x1c) = 0u;
    const uint32_t nbSpheres = p1.readDword();
    *reinterpret_cast<uint32_t*>(leaf + kNodeChildCountOffset) = nbSpheres;
    const unsigned int bytes = (nbSpheres < kMaxSpheres) ? (nbSpheres << 4) : 0xffffffffu;
    unsigned char* const spheres = static_cast<unsigned char*>(::operator new(bytes));
    physx_rt::ptrSlotSet(*reinterpret_cast<uint32_t*>(leaf + kNodeChildSlotOffset), spheres);
    float* verts = reinterpret_cast<float*>(spheres);
    for (uint32_t s = 0; s != nbSpheres; ++s, verts += kSphereFloats)
    {
      verts[0] = p1.readFloat();
      verts[1] = p1.readFloat();
      verts[2] = p1.readFloat();
      verts[3] = p1.readFloat();
    }
  }
}

// ---- readNODSchunk @ 0x0118a3ac ----
// 原库: 每节点读 6 个 float 与 2 个 32 位子索引; 子索引 0xffffffff 记空, 最高位置 1 时按
//   叶数组(+0x24, 步长 0x2c)折算, 否则按节点数组(+0x08, 步长 0x20); 节点跨步 0x20.
//   节点数/叶数分别由 +0x04/+0x0c 承载 (同文件 getMemoryConsumption 旁证).
void ozcollide::AABBTreeSphere::readNODSchunk(ozcollide::DataIn& p1, int, int p3)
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

static_assert(sizeof(ozcollide::AABBTreeSphere) == (sizeof(void*) == 4 ? 0xdcu : 0xe0u),
              "AABBTreeSphere sizeof mismatch (基类字段被重复声明会使布局翻倍)");
static_assert(sizeof(ozcollide::ozcollide_AABBTreeSphere_layout32) == 220, "sizeof mismatch for ozcollide::AABBTreeSphere");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreeSphere_layout32, f00d8_u32) == 216, "offset mismatch");
