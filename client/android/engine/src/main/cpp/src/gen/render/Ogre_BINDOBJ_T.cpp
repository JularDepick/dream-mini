// class: Ogre::BINDOBJ_T
// 依据: temp/trials/decompile-all/out/Ogre__BINDOBJ_T.c(构造 @ 0x00ec95d8) 与逐条位模式.
// 说明: 构造把 0x00/0x40/0x48 写成 0xffffffff, 0x1c/0x2c/0x30/0x34 写成 0x3f800000(=1.0f),
//       其余 4 字节槽清零; 原库用 undefined4 存整型与浮点混合, 这里按位模式原样写.
#include "gen/render/Ogre_BINDOBJ_T.h"

// ---- BINDOBJ_T @ 00ec95d8 ----
Ogre::BINDOBJ_T::BINDOBJ_T()
{
  f0000_u32 = 0xffffffffu;  // -1
  f0004_u32 = 0;
  f0008_u32 = 0;
  f000c_u32 = 0;
  f0010_u32 = 0;
  f0014_u32 = 0;
  f0018_u32 = 0;
  f001c_u32 = 0x3f800000u;  // 1.0f
  f0020_u32 = 0;
  f0024_u32 = 0;
  f0028_u32 = 0;
  f002c_u32 = 0x3f800000u;  // 1.0f
  f0030_u32 = 0x3f800000u;  // 1.0f
  f0034_u32 = 0x3f800000u;  // 1.0f
  f0038_u32 = 0;
  f003c_u32 = 0;
  f0040_u32 = 0xffffffffu;  // -1
  _pad_0044[0] = 0;
  f0045_u8 = 0;
  f0046_u8 = 0;
  f0047_u8 = 0;
  f0048_u32 = 0xffffffffu;  // -1
  f004c_u32 = 0;
}

static_assert(sizeof(Ogre::Ogre_BINDOBJ_T_layout32) == 80, "sizeof mismatch for Ogre::BINDOBJ_T");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f0045_u8) == 69, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f004c_u32) == 76, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f0046_u8) == 70, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BINDOBJ_T_layout32, f0047_u8) == 71, "offset mismatch");
