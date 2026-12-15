// class: Ogre::OGLStateCache
// 依据: temp/trials/decompile-all/out/Ogre__OGLStateCache.c
//       + 反汇编 0x00f8638c(Reset) / 0x00f863c8(OGLStateCache()).
// 原库大量 1 字节写落在 u32 槽里(例如 *param_1 = 1 只写 +0x00 一个字节),
// 这里一律用字节访问器, 不把整字清零当成等价(规则 5).
#include "gen/render/Ogre_OGLStateCache.h"

// ---- OGLStateCache @ 00f863c8 ----
// 原库先写 0x4c..0x56 十一个字节(0,255,255,8,0,0,0,8,0,0,0), 再调 Reset().
Ogre::OGLStateCache::OGLStateCache()
{
  f004c_u8 = 0;
  f004d_u8 = 0xff;
  f004e_u8 = 0xff;
  f004f_u8 = 8;
  f0050_u8 = 0;
  f0051_u8 = 0;
  f0052_u8 = 0;
  f0053_u8 = 8;
  f0054_u8 = 0;
  f0055_u8 = 0;
  f0056_u8 = 0;
  Reset();
}

// ---- Reset @ 00f8638c ----
// 写入次序按反编译列出; 字写与字节写互不重叠, 次序不影响结果.
// ---- Reset_2 @ 0x00f8638c
void Ogre::OGLStateCache::Reset()
{
  f0028_u32 = 2;
  f0004_u32 = 4;
  f0034_u32 = 0xffffffffu;
  f0038_u32 = 0xffffffffu;
  f0048_u32 = 0xffffffffu;
  f0008_u8 = 1;
  f0009_u8 = 0;
  f0018_u32 = 0;
  f0014_u32 = 0;
  f0010_u32 = 0;
  f000c_u32 = 0;
  f0020_u32 = 0;
  f001c_u32 = 0;
  f0044_u32 = 0xf;
  f002f_u8 = 0;
  f002d_u8 = 0;
  f004c_u8 = 0;
  *reinterpret_cast<unsigned char*>(&f0000_u32) = 1;  // 原库 *param_1 = 1 只写 1 字节
}

static_assert(sizeof(Ogre::Ogre_OGLStateCache_layout32) == 88, "sizeof mismatch for Ogre::OGLStateCache");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f004c_u8) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0056_u8) == 86, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0009_u8) == 9, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f002d_u8) == 45, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f002f_u8) == 47, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f004d_u8) == 77, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f004e_u8) == 78, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f004f_u8) == 79, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0050_u8) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0051_u8) == 81, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0052_u8) == 82, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0053_u8) == 83, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0054_u8) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLStateCache_layout32, f0055_u8) == 85, "offset mismatch");
