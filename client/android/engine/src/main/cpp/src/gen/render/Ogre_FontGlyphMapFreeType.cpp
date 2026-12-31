/* class: Ogre::FontGlyphMapFreeType */
#include "gen/render/Ogre_FontGlyphMapFreeType.h"

#include <new>

Ogre::FontGlyphMapFreeType::FontGlyphMapFreeType()
{
}

// ---- ~FontGlyphMapFreeType @ 0x010349cc ----
// 原库只有一条实际动作(0x010349da): +0x1c 的字形画布(Init 里 new 出的 0x1000 字节)
// 非空则 delete[]; m_vecFontFaces 是全库共用的静态字形面表, 析构不碰它.
Ogre::FontGlyphMapFreeType::~FontGlyphMapFreeType()
{
  if (f001c_u32 != 0u) {
    ::operator delete[](reinterpret_cast<void*>((uintptr_t)f001c_u32));
  }
}

bool Ogre::FontGlyphMapFreeType::IsSameness(int, int, char const*, unsigned int)
{
  return (bool)0;
}

undefined4 Ogre::FontGlyphMapFreeType::checkCharGlyph(unsigned short)
{
  return (undefined4)0;
}

undefined4 Ogre::FontGlyphMapFreeType::CreateFontFace(char const*)
{
  return (undefined4)0;
}

void Ogre::FontGlyphMapFreeType::Init(int, int, char const*, unsigned int)
{
}

bool Ogre::FontGlyphMapFreeType::InitFreeType()
{
  return (bool)0;
}

void Ogre::FontGlyphMapFreeType::TerminateFreeType()
{
}

int Ogre::FontGlyphMapFreeType::getCharBitmap(unsigned short, Ogre::FontGlyphSlot&)
{
  return (int)0;
}

undefined4 Ogre::FontGlyphMapFreeType::loadCharGlyph(unsigned short)
{
  return (undefined4)0;
}

unsigned int Ogre::FontGlyphMapFreeType::m_pkFTLibrary = 0;

unsigned int Ogre::FontGlyphMapFreeType::m_vecFontFaces = 0;

static_assert(sizeof(Ogre::Ogre_FontGlyphMapFreeType_layout32) == 32, "sizeof mismatch for Ogre::FontGlyphMapFreeType");
static_assert(offsetof(Ogre::Ogre_FontGlyphMapFreeType_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FontGlyphMapFreeType_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FontGlyphMapFreeType_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FontGlyphMapFreeType_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FontGlyphMapFreeType_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FontGlyphMapFreeType_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FontGlyphMapFreeType_layout32, f001c_u32) == 28, "offset mismatch");
