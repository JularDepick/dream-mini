/* class: VehicleSection */
#include "gen/game/VehicleSection.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"

VehicleSection::VehicleSection()
{
  *(uint32_t *)((char *)this + 0xb0) = 0;
}

VehicleSection::~VehicleSection()
{
}

int VehicleSection::getWorld()
{
  return (int)0;
}

// ---- getOrigin @ 0x00d8e9b4
WCoord VehicleSection::getOrigin()
{
  WCoord out;
  out.x = 0;
  out.y = 0;
  out.z = 0;
  return out;
}

// ---- getBiomeGen @ 00d8e9c0
undefined4 VehicleSection::getBiomeGen(WCoord const& arg1)
{
  return (*(unsigned int *)((char *)thAt<0xb0>(this)));
}

uint16_t* VehicleSection::getBlock(int p1, int p2, int p3)
{
  /* 原库: obj=[this+0xa8]; 栈补 3 int; vt[0x34] blx. */
  uintptr_t const obj = (uintptr_t)*thAt<0xa8, uint32_t>(this);
  uintptr_t const vt = *(uintptr_t*)obj;
  uint32_t stk[3]; stk[0]=(uint32_t)p1; stk[1]=(uint32_t)p2; stk[2]=(uint32_t)p3;
  return ((uint16_t* (*)(uintptr_t, uint32_t*))(*(uintptr_t*)(vt + thVSlot<0x34>())))(obj, stk);
}


int VehicleSection::getNeighborBlock(WCoord const&, DirectionType)
{

  return (int)0;
}


int VehicleSection::getNeighborBlock(WCoord const&, WCoord const&)
{
  return (int)0;
}

undefined4 VehicleSection::getLight2(WCoord const&, bool)
{
  return (undefined4)0x00f000f0U;
}


// ---- getFaceVertexLight @ 0x00d8ea68 ----
void VehicleSection::getFaceVertexLight(WCoord const& arg1, DirectionType arg2, float *arg3)
{
  // 面的 8 个顶点光照一律满亮 (0x3f800000).
  for (int i = 0; i < 8; ++i) {
    arg3[i] = 1.0f;
  }
  return;
}

// ---- getNeighborLight @ 0x00d8fab0 ----
int VehicleSection::getNeighborLight(WCoord const &arg1, DirectionType arg2)
{
  return (int)(uintptr_t)thAt<0xac>(this);
}

// ---- getVehicleWorld @ 00d8faa8
undefined4 VehicleSection::getVehicleWorld()
{
  return (*(unsigned int *)((char *)thAt<0xa8>(this)));
}

static_assert(sizeof(VehicleSection_layout32) == 180, "sizeof mismatch for VehicleSection");
static_assert(offsetof(VehicleSection_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(VehicleSection_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(VehicleSection_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(VehicleSection_layout32, f002b_u8) == 43, "offset mismatch");
static_assert(offsetof(VehicleSection_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(VehicleSection_layout32, f00b0_u32) == 176, "offset mismatch");
