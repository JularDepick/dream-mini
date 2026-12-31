/* class: Ogre::RFontBitmapImpl */
#include "gen/render/Ogre_RFontBitmapImpl.h"

Ogre::RFontBitmapImpl::RFontBitmapImpl()

{
}

Ogre::RFontBitmapImpl::~RFontBitmapImpl()

{
}

bool Ogre::RFontBitmapImpl::IsSameness(int, int, char const*, unsigned int)

{
  return (bool)0;
}










// ---- JustBeforeRender @ 01033c38
void Ogre::RFontBitmapImpl::JustBeforeRender()

{
  return;
}

void Ogre::RFontBitmapImpl::TextureMap(wchar_t, _cg_tmpl_Ogre_TRect_float, Ogre::FontGlyphSlot&)

{
}

// ---- getFontParam @ 01033c3c
void Ogre::RFontBitmapImpl::getFontParam(Ogre::RFontParam& out)

{
  unsigned int* p = reinterpret_cast<unsigned int*>(&out);
  p[0] = f0010_u32;
  p[1] = f0014_u32;
  p[2] = f0014_u32;
  p[3] = 0;
}

void Ogre::RFontBitmapImpl::getCharSize(unsigned char const*, int&, int&)

{
}

void Ogre::RFontBitmapImpl::getCharSize(wchar_t, int&, int&)

{
}





// ---- getCharBitmap @ 01033c50
undefined4 Ogre::RFontBitmapImpl::getCharBitmap(unsigned short ch, Ogre::FontGlyphSlot& slot)

{
  return 0;
}

int Ogre::RFontBitmapImpl::Init(Ogre::UIRenderer*, char const*)

{
  return (int)0;
}

static_assert(sizeof(Ogre::Ogre_RFontBitmapImpl_layout32) == 140, "sizeof mismatch for Ogre::RFontBitmapImpl");
static_assert(offsetof(Ogre::Ogre_RFontBitmapImpl_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBitmapImpl_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBitmapImpl_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBitmapImpl_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBitmapImpl_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBitmapImpl_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBitmapImpl_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBitmapImpl_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBitmapImpl_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBitmapImpl_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBitmapImpl_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBitmapImpl_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBitmapImpl_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBitmapImpl_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBitmapImpl_layout32, f0070_ptr) == 112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBitmapImpl_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBitmapImpl_layout32, f0088_u32) == 136, "offset mismatch");
