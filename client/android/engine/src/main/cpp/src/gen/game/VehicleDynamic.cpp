/* class: VehicleDynamic */
#include "gen/game/VehicleDynamic.h"
#include "gen/game/_rebuild32.h"
#include "gen/th_abi.h"

VehicleDynamic::VehicleDynamic()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
}

// ---- ~VehicleDynamic @ 0x00e46148 ----
VehicleDynamic::~VehicleDynamic()
{
  /* +0x8 挂着的运动体非空时走其虚槽 +0x4 释放; vptr 区按口径跳过. */
  uintptr_t motion = rbGetPtrSlot(f0008_ptr);
  if (motion != 0) {
    (*(void (**)(uintptr_t))(*(uintptr_t *)motion + thVSlot<0x4>()))(motion);
  }
}

// ---- tick @ 0x00e4616c ----
void VehicleDynamic::tick()
{
  /* tick 转交给 +0x8 运动体的虚槽 vt[2] (+0x8). */
  uintptr_t motion = rbGetPtrSlot(f0008_ptr);
  if (motion != 0) {
    (*(void (**)(uintptr_t))(*(uintptr_t *)motion + thVSlot<0x8>()))(motion);
  }
}

// ---- update @ 0x00e4617c ----
void VehicleDynamic::update(float dt)
{
  /* update 转交给 +0x8 运动体的虚槽 vt[3] (+0xc), 帧间隔原样透传. */
  uintptr_t motion = rbGetPtrSlot(f0008_ptr);
  if (motion != 0) {
    (*(void (**)(uintptr_t, float))(*(uintptr_t *)motion + thVSlot<0xc>()))(motion, dt);
  }
}

static_assert(sizeof(VehicleDynamic_layout32) == 36, "sizeof mismatch for VehicleDynamic");
static_assert(offsetof(VehicleDynamic_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(VehicleDynamic_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(VehicleDynamic_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(VehicleDynamic_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(VehicleDynamic_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(VehicleDynamic_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(VehicleDynamic_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(VehicleDynamic_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(VehicleDynamic_layout32, f0020_u32) == 32, "offset mismatch");
