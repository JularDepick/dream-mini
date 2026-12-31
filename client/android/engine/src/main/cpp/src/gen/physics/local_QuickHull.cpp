/* class: local::QuickHull */
#include "gen/physics/local_QuickHull.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_fpu.h"

// ---- QuickHull @ 0x011a0c6c (C1/C2 同址) ----
// 原库为纯常量写: 两个入参指针落 +0x00/+0x04; +0x20 置全 1; +0x24..+0x64 十七字清零;
// +0x68 单字节清零; +0x104..+0x124 九字清零; +0xfc/+0x100 写 -1.0f 位型; +0x128..+0x13c 六字清零.
local::QuickHull::QuickHull(physx::PxCookingParams const& params, physx::PxConvexMeshDesc const& desc)
{
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  const uint32_t negOne = physx_fpu::fromFloat(-1.0f);
  *reinterpret_cast<unsigned int*>(self + 0x00) = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(&params));
  *reinterpret_cast<unsigned int*>(self + 0x04) = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(&desc));
  *reinterpret_cast<unsigned int*>(self + 0x20) = 0xffffffffu;
  *reinterpret_cast<unsigned int*>(self + 0x1c) = 0u;
  for (unsigned int off = 0x24u; off <= 0x64u; off += 4u)
  {
    *reinterpret_cast<unsigned int*>(self + off) = 0u;
  }
  *reinterpret_cast<unsigned char*>(self + 0x68) = 0u;
  for (unsigned int off = 0x104u; off <= 0x124u; off += 4u)
  {
    *reinterpret_cast<unsigned int*>(self + off) = 0u;
  }
  *reinterpret_cast<uint32_t*>(self + 0xfc) = negOne;
  *reinterpret_cast<uint32_t*>(self + 0x100) = negOne;
  for (unsigned int off = 0x128u; off <= 0x13cu; off += 4u)
  {
    *reinterpret_cast<unsigned int*>(self + off) = 0u;
  }
}

local::QuickHull::~QuickHull()
{
}

void local::QuickHull::addNewFacesFromHorizon(local::QuickHullVertex const*, _cg_tmpl_physx_shdfnd_Array_local_QuickHullHalfEdge_physx_shdfnd_ReflectionAllocator_local_QuickHullHalfEdge_const, _cg_tmpl_physx_shdfnd_Array_local_QuickHullFace_physx_shdfnd_ReflectionAllocator_local_QuickHullFace)
{
}

// ---- addPointToFace @ 011a1364 ----
void local::QuickHull::addPointToFace(local::QuickHullFace& p1, local::QuickHullVertex* p2, float p3)
{
  int iVar1;
  int iVar2;
  iVar2 = *(int32_t *)((unsigned char *)((&p1)) + 0x8);
  *(uint32_t *)((unsigned char *)(p2) + 0x10) = physx_fpu::fromFloat(p3);
  if (iVar2 == 0) {
    *(int32_t *)((unsigned char *)((&p1)) + 0x8) = ((uint32_t)(uintptr_t)p2);
    *(uint32_t *)((unsigned char *)(p2) + 0x14) = 0;
    return;
  }
  iVar1 = physx_fpu::flt(physx_fpu::fromFloat(p3), ((uint32_t)(*(uint32_t *)(iVar2 + 0x10))));
  if (iVar1 == 0) {
    *(int32_t *)((unsigned char *)(p2) + 0x14) = iVar2;
    *(int32_t *)((unsigned char *)((&p1)) + 0x8) = ((uint32_t)(uintptr_t)p2);
  }
  else {
    *(uint32_t *)((unsigned char *)(p2) + 0x14) = *(uint32_t *)((unsigned char *)(iVar2) + 0x14);
    *(int32_t *)((unsigned char *)(iVar2) + 0x14) = ((uint32_t)(uintptr_t)p2);
  }
  return;
}

int local::QuickHull::addPointToHull(local::QuickHullVertex const*, local::QuickHullFace&, bool&)
{
  return (int)0;
}

void local::QuickHull::addSimplex(local::QuickHullVertex*, bool)
{
}

undefined4 local::QuickHull::buildHull()
{
  return (undefined4)0;
}

void local::QuickHull::calculateHorizon(physx::PxVec3 const&, local::QuickHullHalfEdge*, local::QuickHullFace&, _cg_tmpl_physx_shdfnd_Array_local_QuickHullHalfEdge_physx_shdfnd_ReflectionAllocator_local_QuickHullHalfEdge, _cg_tmpl_physx_shdfnd_Array_local_QuickHullFace_physx_shdfnd_ReflectionAllocator_local_QuickHullFace)
{
}

bool local::QuickHull::canMergeFaces(local::QuickHullHalfEdge const&)
{
  return (bool)0;
}

void local::QuickHull::computeMinMaxVerts()
{
}

int * local::QuickHull::createTriangle(local::QuickHullVertex const&, local::QuickHullVertex const&, local::QuickHullVertex const&)
{
  return 0;
}

void local::QuickHull::deleteFacePoints(local::QuickHullFace&, local::QuickHullFace*)
{
}

int local::QuickHull::doAdjacentMerge(local::QuickHullFace&, bool, bool&)
{
  return (int)0;
}

undefined4 local::QuickHull::doPostAdjacentMerge(local::QuickHullFace&, float)
{
  return (undefined4)0;
}

undefined4 local::QuickHull::findSimplex()
{
  return (undefined4)0;
}

// ---- maxNumVertsPerFace @ 011a0f00 ----
ushort local::QuickHull::maxNumVertsPerFace()
{
  if (f005c_u32 == 0u)
  {
    return 0;
  }
  unsigned int* const table = static_cast<unsigned int*>(physx_rt::ptrSlotGet(f0058_ptr));
  if (table == 0)
  {
    return 0;
  }
  ushort best = 0;
  unsigned int* const end = table + f005c_u32;
  for (unsigned int* entry = table; entry != end; ++entry)
  {
    unsigned char const* const face =
        static_cast<unsigned char const*>(physx_rt::ptrSlotGet(*entry));
    if (face != 0 && *reinterpret_cast<unsigned int const*>(face + 0x30) == 0u)
    {
      const ushort candidate = *reinterpret_cast<ushort const*>(face + 0x04);
      if (best < candidate)
      {
        best = candidate;
      }
    }
  }
  return best;
}

int local::QuickHull::nextPointToAdd(local::QuickHullFace*&)
{
  return (int)0;
}

// ---- parseInputVertices @ 0x011a0f4c
// 原库: 顶点数落 +0x18; 顶点缓冲取 +0x24 的指针槽; 每顶点拷 3 个 32 位字到目标槽,
//   目标第 4 字写序号, 目标步进 6 字, 源步进 3 字.
void local::QuickHull::parseInputVertices(physx::PxVec3 const* vertices, unsigned int count)
{
  f0018_u32 = count;
  if (count == 0u)
  {
    return;
  }
  unsigned int* dst = static_cast<unsigned int*>(physx_rt::ptrSlotGet(f0024_ptr));
  for (unsigned int i = 0; i < count; ++i)
  {
    const unsigned int* src = reinterpret_cast<const unsigned int*>(vertices + i);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = i;
    dst += 6;
  }
}

void local::QuickHull::postMergeHull()
{
}

void local::QuickHull::preallocate(unsigned int)
{
}

void local::QuickHull::releaseHull()
{
}

// ---- removeEyePointFromFace @ 0x011a13b4 ----
// 反汇编 (ARM): ldr r3,[r1,#8] / ldr r3,[r3,#0x14] / str r3,[r1,#8] / bx lr.
// 把 face+0x08 的链表指针换成该结点 +0x14 处的下一个结点, 即单向前移一格.
void local::QuickHull::removeEyePointFromFace(local::QuickHullFace& face, local::QuickHullVertex const*)
{
  char* slot = reinterpret_cast<char*>(&face) + 0x08;
  void* node = *reinterpret_cast<void**>(slot);
  *reinterpret_cast<void**>(slot) = *reinterpret_cast<void**>(reinterpret_cast<char*>(node) + 0x14);
}

void local::QuickHull::resolveUnclaimedPoints(_cg_tmpl_physx_shdfnd_Array_local_QuickHullFace_physx_shdfnd_ReflectionAllocator_local_QuickHullFace_const)
{
}

// ---- setPrecomputedMinMax @ 011a0d20 ----
void local::QuickHull::setPrecomputedMinMax(local::QuickHullVertex const* p1, local::QuickHullVertex const* p2, float p3, float p4)
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uVar2 = *(uint32_t *)((unsigned char *)(p1) + 0x0);
  uVar1 = *((uint32_t *)((unsigned char *)(p1) + 4 * (1)));
  uVar4 = *((uint32_t *)((unsigned char *)(p1) + 4 * (2)));
  *(uint32_t *)((unsigned char *)this + 0x78) = *((uint32_t *)((unsigned char *)(p1) + 4 * (3)));
  uVar3 = *((uint32_t *)((unsigned char *)(p1) + 4 * (4)));
  *(uint32_t *)((unsigned char *)this + 0x70) = uVar1;
  *(uint32_t *)((unsigned char *)this + 0x6c) = uVar2;
  *(uint32_t *)((unsigned char *)this + 0x7c) = uVar3;
  uVar1 = *((uint32_t *)((unsigned char *)(p1) + 4 * (5)));
  *(uint32_t *)((unsigned char *)this + 0x74) = uVar4;
  *(uint32_t *)((unsigned char *)this + 0x80) = uVar1;
  uVar3 = *(uint32_t *)((unsigned char *)(p2) + 0x0);
  uVar2 = *((uint32_t *)((unsigned char *)(p2) + 4 * (1)));
  uVar4 = *((uint32_t *)((unsigned char *)(p2) + 4 * (2)));
  *(uint32_t *)((unsigned char *)this + 0xc0) = *((uint32_t *)((unsigned char *)(p2) + 4 * (3)));
  uVar1 = *((uint32_t *)((unsigned char *)(p2) + 4 * (4)));
  *(uint32_t *)((unsigned char *)this + 0xb4) = uVar3;
  *(uint32_t *)((unsigned char *)this + 0xb8) = uVar2;
  *(uint32_t *)((unsigned char *)this + 0xc4) = uVar1;
  uVar1 = *((uint32_t *)((unsigned char *)(p2) + 4 * (5)));
  *(uint32_t *)((unsigned char *)this + 0xbc) = uVar4;
  *(uint32_t *)((unsigned char *)this + 0xc8) = uVar1;
  uVar3 = *((uint32_t *)((unsigned char *)(p1) + 4 * (6)));
  uVar2 = *((uint32_t *)((unsigned char *)(p1) + 4 * (7)));
  uVar1 = *((uint32_t *)((unsigned char *)(p1) + 4 * (8)));
  *(uint32_t *)((unsigned char *)this + 0x90) = *((uint32_t *)((unsigned char *)(p1) + 4 * (9)));
  *(uint32_t *)((unsigned char *)this + 0x84) = uVar3;
  *(uint32_t *)((unsigned char *)this + 0x88) = uVar2;
  *(uint32_t *)((unsigned char *)this + 0x8c) = uVar1;
  *(uint32_t *)((unsigned char *)this + 0x94) = *((uint32_t *)((unsigned char *)(p1) + 4 * (10)));
  *(uint32_t *)((unsigned char *)this + 0x98) = *((uint32_t *)((unsigned char *)(p1) + 4 * (0xb)));
  uVar4 = *((uint32_t *)((unsigned char *)(p2) + 4 * (6)));
  uVar3 = *((uint32_t *)((unsigned char *)(p2) + 4 * (7)));
  uVar2 = *((uint32_t *)((unsigned char *)(p2) + 4 * (8)));
  *(uint32_t *)((unsigned char *)this + 0xd8) = *((uint32_t *)((unsigned char *)(p2) + 4 * (9)));
  uVar1 = *((uint32_t *)((unsigned char *)(p2) + 4 * (10)));
  *(uint32_t *)((unsigned char *)this + 0xcc) = uVar4;
  *(uint32_t *)((unsigned char *)this + 0xd0) = uVar3;
  *(uint32_t *)((unsigned char *)this + 0xdc) = uVar1;
  uVar1 = *((uint32_t *)((unsigned char *)(p2) + 4 * (0xb)));
  *(uint32_t *)((unsigned char *)this + 0xd4) = uVar2;
  *(uint32_t *)((unsigned char *)this + 0xe0) = uVar1;
  uVar2 = *((uint32_t *)((unsigned char *)(p1) + 4 * (0xe)));
  uVar4 = *((uint32_t *)((unsigned char *)(p1) + 4 * (0xc)));
  uVar3 = *((uint32_t *)((unsigned char *)(p1) + 4 * (0xd)));
  *(uint32_t *)((unsigned char *)this + 0xa8) = *((uint32_t *)((unsigned char *)(p1) + 4 * (0xf)));
  uVar1 = *((uint32_t *)((unsigned char *)(p1) + 4 * (0x10)));
  *(uint32_t *)((unsigned char *)this + 0x9c) = uVar4;
  *(uint32_t *)((unsigned char *)this + 0xa0) = uVar3;
  *(uint32_t *)((unsigned char *)this + 0xac) = uVar1;
  uVar1 = *((uint32_t *)((unsigned char *)(p1) + 4 * (0x11)));
  *(uint32_t *)((unsigned char *)this + 0xa4) = uVar2;
  *(uint32_t *)((unsigned char *)this + 0xb0) = uVar1;
  uVar1 = *((uint32_t *)((unsigned char *)(p2) + 4 * (0xe)));
  uVar2 = *((uint32_t *)((unsigned char *)(p2) + 4 * (0xd)));
  *(uint32_t *)((unsigned char *)this + 0xe4) = *((uint32_t *)((unsigned char *)(p2) + 4 * (0xc)));
  *(uint32_t *)((unsigned char *)this + 0xe8) = uVar2;
  *(uint32_t *)((unsigned char *)this + 0xec) = uVar1;
  *(uint32_t *)((unsigned char *)this + 0xf0) = *((uint32_t *)((unsigned char *)(p2) + 4 * (0xf)));
  *(uint32_t *)((unsigned char *)this + 0xf4) = *((uint32_t *)((unsigned char *)(p2) + 4 * (0x10)));
  uVar1 = *((uint32_t *)((unsigned char *)(p2) + 4 * (0x11)));
  *(uint32_t *)((unsigned char *)this + 0xfc) = physx_fpu::fromFloat(p3);
  *(uint32_t *)((unsigned char *)this + 0x100) = physx_fpu::fromFloat(p4);
  *(uint32_t *)((unsigned char *)this + 0xf8) = uVar1;
  *(uint8_t *)((unsigned char *)this + 0x68) = 1;
  return;
}

static_assert(sizeof(local::local_QuickHull_layout32) == 320, "sizeof mismatch for local::QuickHull");
static_assert(offsetof(local::local_QuickHull_layout32, f0004_u16) == 4, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0058_ptr) == 88, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f00fc_f32) == 252, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(local::local_QuickHull_layout32, f013c_u32) == 316, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(local::local_QuickHull_layout32, f0000_u32) == 0, "offset mismatch");
