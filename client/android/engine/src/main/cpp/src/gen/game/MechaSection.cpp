/* class: MechaSection */
#include "gen/game/MechaSection.h"
#include "gen/game/Block.h"
#include "gen/game/BlockLight.h"
#include "gen/game/_rebuild32.h"
#include "gen/th_abi.h"
#include <new>
#include "gen/game/WCoord.h"

MechaSection::MechaSection()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
}

MechaSection::MechaSection(WCoord const&, WCoord const&)
{
}

// ---- ~MechaSection @ 0x00d075e8 ----
MechaSection::~MechaSection()
{
  /* +0x24 的持有对象非空时走其虚槽 +0x4 释放并清槽; 随后把 +0x8 的缓冲直接交回 operator delete. */
  uintptr_t holder = rbGetPtrSlot(*thAt<0x24, uint32_t>(this));
  if (holder != 0) {
    (*(void (**)(uintptr_t))(*(uintptr_t *)holder + thVSlot<0x4>()))(holder);
    *thAt<0x24, uint32_t>(this) = 0;
  }
  uintptr_t buffer = rbGetPtrSlot(*thAt<8, uint32_t>(this));
  if (buffer != 0) {
    ::operator delete(reinterpret_cast<void *>(buffer));
  }
}

int MechaSection::getWorld()
{
  return (int)0;
}

// ---- getOrigin @ 0x00d07480
WCoord MechaSection::getOrigin()
{
  WCoord out;
  out.x = 0;
  out.y = 0;
  out.z = 0;
  return out;
}

// ---- getBiomeGen @ 00d0748c
undefined4 MechaSection::getBiomeGen(WCoord const& arg1)
{
  return (*(unsigned int *)((char *)thAt<0x24>(this)));
}

uint16_t *MechaSection::getBlock(int, int, int)
{
  return nullptr;
}

int MechaSection::getNeighborBlock(WCoord const&, DirectionType)
{
  return (*(unsigned int *)((char *)thAt<0x24>(this)));
}

int MechaSection::getNeighborBlock(WCoord const&, WCoord const&)
{
  return (int)0;
}

undefined4 MechaSection::getLight2(WCoord const&, bool)
{
  return (undefined4)0x00f000f0U;
}

// ---- getFaceVertexLight @ 00d07498 ----
void MechaSection::getFaceVertexLight(WCoord const &, DirectionType, float *arg3)
{
  // 原库把该面 8 个顶点的环境光全填成满亮度 1.0.
  for (int i = 0; i < 8; ++i) {
    arg3[i] = 1.0f;
  }
  return;
}

// ---- getSectionType @ 00d073f4
undefined4 MechaSection::getSectionType()
{
  return 1;
}

undefined4 MechaSection::addBlock(WCoord const&, Block, BlockLight)
{
  return (undefined4)1;
}

// ---- block2Index @ 00d09660 ----
int MechaSection::block2Index(WCoord const &arg1)
{
  // 三维下标按 (y 轴跨度 * 段宽 + x 偏移) * 段深 + z 偏移展开.
  int32_t x0 = (int32_t)(*thAt<0x0c, uint32_t>(this));
  int32_t y0 = (int32_t)(*thAt<0x10, uint32_t>(this));
  int32_t z0 = (int32_t)(*thAt<0x14, uint32_t>(this));
  int32_t sx = (int32_t)(*thAt<0x18, uint32_t>(this));
  int32_t sz = (int32_t)(*thAt<0x20, uint32_t>(this));
  return ((int32_t)arg1.y - y0) * sx * sz + ((int32_t)arg1.x - x0) * sz + ((int32_t)arg1.z - z0);
}

int MechaSection::getNeighborLight(WCoord const&, DirectionType)
{
  return (int)0;
}

// ---- getVehicleWorld @ 00d09750
undefined4 MechaSection::getVehicleWorld()
{
  return (*(unsigned int *)((char *)thAt<0x28>(this)));
}

// ---- setVehicleWorld @ 00d0974c
void MechaSection::setVehicleWorld(VehicleWorld* arg1)
{
  f0028_ptr = (uint32_t)(uintptr_t)arg1;
  return;
}

static_assert(sizeof(MechaSection_layout32) == 44, "sizeof mismatch for MechaSection");
static_assert(offsetof(MechaSection_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MechaSection_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MechaSection_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MechaSection_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MechaSection_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(MechaSection_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MechaSection_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(MechaSection_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(MechaSection_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(MechaSection_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(MechaSection_layout32, f0028_ptr) == 40, "offset mismatch");
