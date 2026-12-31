/* class: Ogre::UnicodeString */
#include "gen/render/Ogre_UnicodeString.h"
#include "gen/render/render_ptr_slot.h"

Ogre::UnicodeString::UnicodeString()
{
}

Ogre::UnicodeString::UnicodeString(char const*)
{
}

Ogre::UnicodeString::UnicodeString(wchar_t const*)
{
}

// ---- ~UnicodeString @ 0x00ead5f4 ----
// 原库: 释放 +0x00 的 UTF-8 缓冲与 +0x04 的宽字符缓冲, 两者都是 new[] 数组.
Ogre::UnicodeString::~UnicodeString()
{
  char* utf8 = Ogre::RenderSlot::Ptr<char>(this, 0x00, f0000_u32);
  if (utf8 != 0) {
    delete[] utf8;
  }
  unsigned int* wide =
      Ogre::RenderSlot::Ptr<unsigned int>(this, 0x04, f0004_u32);
  if (wide != 0) {
    delete[] wide;
  }
}

static_assert(sizeof(Ogre::Ogre_UnicodeString_layout32) == 8, "sizeof mismatch for Ogre::UnicodeString");
static_assert(offsetof(Ogre::Ogre_UnicodeString_layout32, f0004_u32) == 4, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_UnicodeString_layout32, f0000_u32) == 0, "offset mismatch");
