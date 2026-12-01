// class: Ogre::IFontGlyphMap
// 依据: temp/trials/decompile-all/out/Ogre__IFontGlyphMap.c (checkCharGlyph @ 0x00ef81f8).
#include "gen/render/Ogre_IFontGlyphMap.h"

// 原库没有 out-of-line 的构造/析构符号, 保留空体.
Ogre::IFontGlyphMap::IFontGlyphMap()
{
}

Ogre::IFontGlyphMap::~IFontGlyphMap()
{
}

// ---- checkCharGlyph @ 00ef81f8 ----
// 原库函数体只有 mov r0,#1; bx lr: 基类实现恒返回 1(派生类按字形表覆盖).
undefined4 Ogre::IFontGlyphMap::checkCharGlyph(unsigned short)
{
  return 1;
}
