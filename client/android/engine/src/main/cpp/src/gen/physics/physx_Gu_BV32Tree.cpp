/* physx::Gu::BV32Tree: 依据 temp/trials/decompile-all/out/physx__Gu__BV32Tree.c
 * 逐函数对照重写 (原库 0x01568210..0x015684f4).
 * 本批落地: reset / BV32Tree() / BV32Tree(PxEMPTY); 其余仍为占位.
 * 布局来自构造与 reset 的写点: +0x00 网格槽 / +0x04..+0x10 四个构造置零字 /
 *   +0x14 节点数 / +0x18 图元数 / +0x1c 节点槽 / +0x20 打包节点槽 / +0x24 索引槽 /
 *   +0x28 首字节 (PxEMPTY 构造置 1, release 先判它). */
#include "gen/physics/physx_Gu_BV32Tree.h"

#include <cstddef>
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

physx::Gu::BV32Tree::BV32Tree()
{
  f0004_u32 = 0;
  f0008_u32 = 0;
  f000c_u32 = 0;
  f0010_u32 = 0;
  reset();
}

physx::Gu::BV32Tree::BV32Tree(physx::PxEMPTY)
{
  f0004_u32 = 0;
  mUpdate = 1;
  f0008_u32 = 0;
  f000c_u32 = 0;
  f0010_u32 = 0;
}

physx::Gu::BV32Tree::BV32Tree(physx::Gu::SourceMesh*, physx::PxBounds3 const&)
{
}

// 落地: 原库仅调用具名 release().
physx::Gu::BV32Tree::~BV32Tree()
{
  release();
}

// ---- calculateLeafNode @ 0x01568700 ----
// 原库: 非叶节点(标志位 0 位为 0)才处理; 子区间取 [+0x1c 高位*0x20, (低位/2 + 高位)*0x20),
//   先数其中直接叶节点数写节点 +0xc, 再对每个子节点递归. 本类非多态, 裸偏移即宿主偏移.
//   本函数旁证: 同文件 createSOAformatNode 与 exportExtraData 同样把 +0x18 当 BV32Data 数组基址,
//   +0x1c 当 BV32DataPacked 数组基址 (头文件 +0x18/+0x1c 的命名与本函数冲突, 见报告).
void physx::Gu::BV32Tree::calculateLeafNode(physx::Gu::BV32Data& p1)
{
  unsigned char* const node = reinterpret_cast<unsigned char*>(&p1);
  const unsigned int flags = *reinterpret_cast<const unsigned int*>(node + 0x1c);
  if ((flags & 1u) != 0u)
  {
    return;
  }
  const unsigned int childCount = (flags & 0x7ffu) >> 1;
  if (childCount == 0u)
  {
    *reinterpret_cast<unsigned int*>(node + 0x0c) = 0u;
    return;
  }
  const unsigned int first = flags >> 0xb;
  unsigned char* const nodes = reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(
      *reinterpret_cast<const unsigned int*>(reinterpret_cast<unsigned char*>(this) + 0x18)));
  const unsigned int begin = first * 0x20u;
  const unsigned int end = (childCount + first) * 0x20u;
  unsigned int leaves = 0;
  for (unsigned int offset = begin; offset != end; offset += 0x20u)
  {
    if ((*reinterpret_cast<const unsigned int*>(nodes + offset + 0x1c) & 1u) != 0u)
    {
      ++leaves;
    }
  }
  *reinterpret_cast<unsigned int*>(node + 0x0c) = leaves;
  for (unsigned int offset = begin; offset != end; offset += 0x20u)
  {
    calculateLeafNode(*reinterpret_cast<physx::Gu::BV32Data*>(nodes + offset));
  }
}

void physx::Gu::BV32Tree::createSOAformatNode(physx::Gu::BV32DataPacked&, physx::Gu::BV32Data const&, unsigned int, unsigned int&, unsigned int&)
{
}

void physx::Gu::BV32Tree::exportExtraData(physx::PxSerializationContext&)
{
}

// 原库把反序列化游标 (+0x04) 先上取整到 16 字节, 再按本树 +0x14 个结点 * 0x490 字节加长游标,
// 并把对齐后的起点记到 +0x1c; 本类非多态, 裸偏移即宿主偏移.
void physx::Gu::BV32Tree::importExtraData(physx::PxDeserializationContext& context)
{
  unsigned char* base = reinterpret_cast<unsigned char*>(this);
  unsigned char* cursor = reinterpret_cast<unsigned char*>(&context) + 0x04;
  const unsigned int start = (*reinterpret_cast<unsigned int*>(cursor) + 0xfU) & 0xfffffff0U;
  *reinterpret_cast<unsigned int*>(cursor) = *reinterpret_cast<unsigned int*>(base + 0x14) * 0x490u + start;
  *reinterpret_cast<unsigned int*>(base + 0x1c) = start;
}


undefined4 physx::Gu::BV32Tree::init(physx::Gu::SourceMesh*, physx::PxBounds3 const&)
{
  return (undefined4)0;
}

undefined4 physx::Gu::BV32Tree::load(physx::PxInputStream&, bool)
{
  return (undefined4)0;
}

void physx::Gu::BV32Tree::release()
{
}

// 原库: 清 +0x00 网格槽与 +0x14/+0x18/+0x1c/+0x20/+0x24 五个计数/数组槽,
//   再把 +0x28 的首字节清 0 (顺序按写点原样保留).
void physx::Gu::BV32Tree::reset()
{
  mMeshSlot = 0;
  mNbNodes = 0;
  mNbPrimitives = 0;
  mPackedNodesSlot = 0;
  mNodesSlot = 0;
  mIndicesSlot = 0;
  mUpdate = 0;
}

static_assert(sizeof(physx::Gu::physx_Gu_BV32Tree_layout32) == 0x30, "sizeof mismatch for physx::Gu::BV32Tree");
static_assert(offsetof(physx::Gu::physx_Gu_BV32Tree_layout32, mMeshSlot) == 0x00, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_BV32Tree_layout32, mNbNodes) == 0x14, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_BV32Tree_layout32, mNodesSlot) == 0x1c, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_BV32Tree_layout32, mUpdate) == 0x28, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(physx::Gu::physx_Gu_BV32Tree_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_BV32Tree_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_BV32Tree_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_BV32Tree_layout32, f0010_u32) == 16, "offset mismatch");
