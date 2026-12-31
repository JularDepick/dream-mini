/* class: WorldStorageBoxPassword */
#include "gen/game/WorldStorageBoxPassword.h"
#include "gen/th_abi.h"

WorldStorageBoxPassword::WorldStorageBoxPassword()
{
}

WorldStorageBoxPassword::WorldStorageBoxPassword(WCoord const&)
{
}

// ---- ~WorldStorageBoxPassword @ 0071ea80 ----
WorldStorageBoxPassword::~WorldStorageBoxPassword()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  WorldStorageBox::~WorldStorageBox();
  return;
}

// ---- getUnionType @ 0071c8bc
undefined4 WorldStorageBoxPassword::getUnionType()
{
  return 0x14;
}

undefined4 WorldStorageBoxPassword::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 WorldStorageBoxPassword::load(void const*)
{
  return (undefined4)0;
}

// ---- needSetPassword @ 0071c8c0
undefined4 WorldStorageBoxPassword::needSetPassword()
{
  return 1;
}

// ---- setPassword @ 0x0071c8c4 ----
void WorldStorageBoxPassword::setPassword(int arg1)
{
  (*thAt<0x764, uint32_t>(this)) = (uint32_t)arg1;
  return;
}

undefined4 WorldStorageBoxPassword::getPassword()
{
  // 原库: ldr r3,[pc,#4](字面池 0x71c8d8 整字 0x764); ldr r0,[r0,r3]; bx lr.
  return *thAt<0x764, uint32_t>(this);
}

static_assert(sizeof(WorldStorageBoxPassword_layout32) == 1892, "sizeof mismatch for WorldStorageBoxPassword");
static_assert(offsetof(WorldStorageBoxPassword_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldStorageBoxPassword_layout32, f0760_u32) == 1888, "offset mismatch");
