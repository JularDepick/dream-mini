/* class: MiniCodeAI_Atk */
#include "gen/th_abi.h"
#include "gen/game/MiniCodeAI_Atk.h"

MiniCodeAI_Atk::MiniCodeAI_Atk()
{
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint8_t *)((char *)this + 0x44) = 0;
}

MiniCodeAI_Atk::~MiniCodeAI_Atk()
{
}

void MiniCodeAI_Atk::preTick()
{
}

// ---- onArrived @ 0x00fcff58 ----
void MiniCodeAI_Atk::onArrived()
{
  if (*thAt<0x44, uint8_t>(this)) {
    *thAt<0x44, uint8_t>(this) = 0;
    *thAt<0x40, uint32_t>(this) = 0x1F4;
    *thAt<0x34, uint32_t>(this) = *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)(*thAt<0x30, uint32_t>(this)) + 0xA8)) + 0x3C);
    *thAt<0x38, uint32_t>(this) = *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)(*thAt<0x30, uint32_t>(this)) + 0xA8)) + 0x40);
    *thAt<0x3C, uint32_t>(this) = *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)(*thAt<0x30, uint32_t>(this)) + 0xA8)) + 0x44);
    *(uint32_t *)((uintptr_t)(*thAt<0x30, uint32_t>(this)) + 0x48) = 0;
    *(uint32_t *)((uintptr_t)(*thAt<0x30, uint32_t>(this)) + 0x4C) = 0;
  }
}

void MiniCodeAI_Atk::_vt13()
{
  return;
}

void MiniCodeAI_Atk::_vt14()
{
  return;
}

void MiniCodeAI_Atk::preTick_vt17()
{
  MiniCodeAI_Atk::preTick();
}

void MiniCodeAI_Atk::onArrived_vt18()
{
  MiniCodeAI_Atk::onArrived();
}

void MiniCodeAI_Atk_subvt1::preTick()
{
  reinterpret_cast<MiniCodeAI_Atk *>(reinterpret_cast<char *>(this) + (-36))->MiniCodeAI_Atk::preTick();
}

void MiniCodeAI_Atk_subvt1::onArrived()
{
  reinterpret_cast<MiniCodeAI_Atk *>(reinterpret_cast<char *>(this) + (-36))->MiniCodeAI_Atk::onArrived();
}

void MiniCodeAI_Atk_subvt1::_vt4()
{
  return;
}

MiniCodeAI_Atk_subvt1::~MiniCodeAI_Atk_subvt1()
{
}

static_assert(sizeof(MiniCodeAI_Atk_layout32) == 72, "sizeof mismatch for MiniCodeAI_Atk");
static_assert(offsetof(MiniCodeAI_Atk_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MiniCodeAI_Atk_layout32, f0011_u8) == 17, "offset mismatch");
static_assert(offsetof(MiniCodeAI_Atk_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(MiniCodeAI_Atk_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(MiniCodeAI_Atk_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(MiniCodeAI_Atk_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(MiniCodeAI_Atk_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(MiniCodeAI_Atk_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(MiniCodeAI_Atk_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(MiniCodeAI_Atk_layout32, f0044_u8) == 68, "offset mismatch");

void MiniCodeAI_Atk::_vt15()
{
  return;
}

void MiniCodeAI_Atk::_vt16()
{
  return;
}
