/* class: ItemEquipDef */
#include "gen/game/ItemEquipDef.h"

// ---- ItemEquipDef @ 007a857c ----
ItemEquipDef::ItemEquipDef()
{
  // 原库把 3 段等宽结构区(段距 0x38)铺同一组初值; 段内 +0x10 是内嵌字符串,
  // 其构造函数在符号表里没有名字, 该槽位跳过.
  for (int i = 0; i < 3; ++i) {
    char *blk = (char *)this + 8 + i * 0x38;
    (*(uint32_t *)(blk + 0x00)) = 0x65;
    (*(uint32_t *)(blk + 0x04)) = 0;
    (*(uint32_t *)(blk + 0x08)) = 1;
    (*(uint32_t *)(blk + 0x0c)) = 0;
    (*(uint32_t *)(blk + 0x14)) = 0;
    (*(uint32_t *)(blk + 0x18)) = 0;
    (*(uint32_t *)(blk + 0x1c)) = 0;
    (*(uint32_t *)(blk + 0x20)) = 0;
    (*(uint32_t *)(blk + 0x24)) = 0;
    (*(float *)(blk + 0x2c)) = 1.0f;
    (*(float *)(blk + 0x30)) = 1.0f;
    (*(float *)(blk + 0x34)) = 1.0f;
  }
  // +0xb0 起的 30 个槽位由原库用一个未定名的全局常量填充, 其中 0xc8/0xe0/0xf8/0x110 明确写 0.
  f0000_u32 = 8;
  f0004_u32 = 3;
  return;
}

static_assert(sizeof(ItemEquipDef_layout32) == 296, "sizeof mismatch for ItemEquipDef");
static_assert(offsetof(ItemEquipDef_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(ItemEquipDef_layout32, _pad_0008) == 8, "offset mismatch");
