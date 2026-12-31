/* class: Ogre::RFontCommonImpl */
#include "gen/render/Ogre_RFontCommonImpl.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_FontGlyphMapFreeType.h"
#include <cstring>

static intptr_t iRam01034744 = 0;

Ogre::RFontCommonImpl::RFontCommonImpl()
{
}

Ogre::RFontCommonImpl::~RFontCommonImpl()
{
}

bool Ogre::RFontCommonImpl::IsSameness(int, int, char const*, unsigned int)
{
  return (bool)0;
}










void Ogre::RFontCommonImpl::JustBeforeRender()
{
}

void Ogre::RFontCommonImpl::TextureMap(wchar_t, _cg_tmpl_Ogre_TRect_float, Ogre::FontGlyphSlot&)
{
}

// ---- getFontParam @ 01034498 ----
// 原库取 +0x40 的首个字形图对象, 从其 +0x10/+0x14/+0x04/+0x08 四槽填 RFontParam 五字;
// +0x68 标志为 0 时第五字固定 1000, 否则取字形图 +0x08.
void Ogre::RFontCommonImpl::getFontParam(Ogre::RFontParam& out)
{
  unsigned int* p = reinterpret_cast<unsigned int*>(&out);
  const unsigned int slot = *thAt<0x40, unsigned int>(this);
  Ogre::FontGlyphMapFreeType* const map =
      reinterpret_cast<Ogre::FontGlyphMapFreeType*>(static_cast<uintptr_t>(slot));
  if (map == 0) {
    return;
  }
  p[0] = map->f0010_u32;
  p[1] = map->f0014_u32;
  p[2] = map->f0004_u32;
  p[3] = map->f0014_u32 - map->f0004_u32;
  p[4] = (*thAt<0x68, unsigned char>(this) == 0) ? 1000u : map->f0008_u32;
}

void Ogre::RFontCommonImpl::getCharSize(unsigned char const*, int&, int&)
{
}

void Ogre::RFontCommonImpl::getCharSize(wchar_t, int&, int&)
{
}

// ---- checkGlyph @ 0103446c ----
// 原库沿 +0x40..+0x4c 的字形图指针数组逐个调 checkCharGlyph(unsigned short), 首个非零即返回.
undefined4 Ogre::RFontCommonImpl::checkGlyph(wchar_t ch)
{
  unsigned int* const base = thAt<0x40, unsigned int>(this);
  for (unsigned int i = 0; i < 4; ++i) {
    const unsigned int slot = base[i];
    if (slot == 0) {
      return 0;
    }
    Ogre::IFontGlyphMap* const map =
        reinterpret_cast<Ogre::IFontGlyphMap*>(static_cast<uintptr_t>(slot));
    const undefined4 hit = map->checkCharGlyph(static_cast<unsigned short>(ch));
    if (hit != 0) {
      return hit;
    }
  }
  return 0;
}

bool Ogre::RFontCommonImpl::Init(Ogre::UIRenderer*, int, int, char const*, unsigned int)
{
  return (bool)0;
}



// ---- destroyFontCache @ 0x01034728 ----
// 反编译: 读全局 (uintptr_t)iRam01034744 处的 FontCacheTexture*, 非空则析构并 delete;
// 该全局在重建侧没有具名声明, 整个函数跳过.
void Ogre::RFontCommonImpl::destroyFontCache()
{
}

void Ogre::RFontCommonImpl::getGlyph(unsigned short, Ogre::FontGlyphSlot&)
{
}

void Ogre::RFontCommonImpl::initFontCache(Ogre::UIRenderer*)
{
}

static_assert(sizeof(Ogre::Ogre_RFontCommonImpl_layout32) == 108, "sizeof mismatch for Ogre::RFontCommonImpl");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f0040_ptr) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontCommonImpl_layout32, f0068_u8) == 104, "offset mismatch");
