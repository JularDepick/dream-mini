/* class: Ogre::PixelBox */
#include "gen/render/Ogre_PixelBox.h"
#include "gen/render/Ogre_PixelUtil.h"

Ogre::PixelBox::PixelBox()
{
}

// ---- getConsecutiveSize @ 0x00e77adc ----
// 原库: getMemorySize(right-left, bottom-top, back-front, +0x1c 像素格式).
// 返回字节数被调用方丢弃 (原声明为 void), 这里同样不取值.
// ---- getConsecutiveSize_2 @ 0x00e77adc
void Ogre::PixelBox::getConsecutiveSize()
{
  Ogre::PixelUtil::getMemorySize(f000c_u32 - f0000_u32, f0010_u32 - f0004_u32,
                                 f0014_u32 - f0008_u32,
                                 static_cast<Ogre::PixelFormat>(f001c_u32));
}

// ---- getSubVolume @ 0x00e77afc
int * Ogre::PixelBox::getSubVolume(_cg_tmpl_Ogre_TBox_int_const)
{
  return 0;
}

static_assert(sizeof(Ogre::Ogre_PixelBox_layout32) == 40, "sizeof mismatch for Ogre::PixelBox");
static_assert(offsetof(Ogre::Ogre_PixelBox_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PixelBox_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PixelBox_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PixelBox_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PixelBox_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PixelBox_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PixelBox_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PixelBox_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PixelBox_layout32, f0024_u32) == 36, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_PixelBox_layout32, f0000_u32) == 0, "offset mismatch");
