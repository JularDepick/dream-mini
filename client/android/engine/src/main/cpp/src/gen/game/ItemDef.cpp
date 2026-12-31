/* class: ItemDef */
#include "gen/game/ItemDef.h"

ItemDef::ItemDef()
{
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x90) = 0;
  *(uint32_t *)((char *)this + 0x94) = 0;
  *(uint32_t *)((char *)this + 0xd8) = 0;
  *(uint32_t *)((char *)this + 0xdc) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
  *(uint32_t *)((char *)this + 0xe4) = 0;
  *(uint32_t *)((char *)this + 0xec) = 0;
  *(uint32_t *)((char *)this + 0x1b4) = 0;
  *(uint32_t *)((char *)this + 0x1b8) = 0;
  *(uint32_t *)((char *)this + 0x1c4) = 0;
  *(uint32_t *)((char *)this + 0x1c8) = 0;
  *(uint32_t *)((char *)this + 0x1cc) = 0;
  *(uint32_t *)((char *)this + 0x1d0) = 0;
  *(uint32_t *)((char *)this + 0x1dc) = 0;
  *(uint32_t *)((char *)this + 0x1ec) = 0;
  *(uint32_t *)((char *)this + 0x204) = 0;
  *(uint32_t *)((char *)this + 0x214) = 0;
  *(uint32_t *)((char *)this + 0x218) = 0;
}

ItemDef::~ItemDef()
{
}

static_assert(sizeof(ItemDef_layout32) == 540, "sizeof mismatch for ItemDef");
static_assert(offsetof(ItemDef_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, f01ec_u32) == 492, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, f0214_u32) == 532, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, f0218_u32) == 536, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, _pad_0050) == 80, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, _pad_0098) == 152, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, _pad_00f0) == 240, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, _pad_01bc) == 444, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, _pad_01d4) == 468, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, _pad_01e0) == 480, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, _pad_01f0) == 496, "offset mismatch");
static_assert(offsetof(ItemDef_layout32, _pad_0208) == 520, "offset mismatch");
