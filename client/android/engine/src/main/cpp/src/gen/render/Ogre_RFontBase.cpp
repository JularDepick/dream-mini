/* class: Ogre::RFontBase */
#include "gen/render/Ogre_RFontBase.h"

#include <cstring>

Ogre::RFontBase::RFontBase()

{
}

Ogre::RFontBase::~RFontBase()

{
}

// ---- GetFontSize @ 00e72224
void Ogre::RFontBase::GetFontSize(int& width, int& height)

{
  std::memcpy(&width, &f0010_u32, 4);
  std::memcpy(&height, &f0014_u32, 4);
}

// ---- SetCharSize @ 0x00e72230 ----
// 原库把两个整数各转 float 写进 +0x18 / +0x1c.
void Ogre::RFontBase::SetCharSize(int width, int height)
{
  const float w = (float)width;
  const float h = (float)height;
  std::memcpy(&f0018_u32, &w, 4);
  std::memcpy(&f001c_u32, &h, 4);
}

// ---- GetLineInterval @ 00e72248
void Ogre::RFontBase::GetLineInterval(float& interval)

{
  std::memcpy(&interval, &f0020_u32, 4);
}

// ---- SetLineInterval @ 00e72250
void Ogre::RFontBase::SetLineInterval(float interval)

{
  std::memcpy(&f0020_u32, &interval, 4);
}

// ---- SetDrawAngle @ 00e72254
void Ogre::RFontBase::SetDrawAngle(float angleX, float angleY, float angleZ)

{
  std::memcpy(&f002c_u32, &angleX, 4);
  std::memcpy(&f0030_u32, &angleY, 4);
  std::memcpy(&f0028_f32, &angleZ, 4);
}

void Ogre::RFontBase::GetCharExtent(unsigned char const*, float&, float&)

{
}

void Ogre::RFontBase::GetCharExtent(wchar_t, float&, float&)
{
}

void Ogre::RFontBase::GetTextExtent(char const*, float&, float&, bool)

{
}

void Ogre::RFontBase::GetTextExtentFitInWidth(char const*, float, float&, int&, bool, bool, int)

{
}

void Ogre::RFontBase::TextOutRect(char const*, _cg_tmpl_Ogre_TRect_float_const, float, float, bool, Ogre::ColorQuad const&, unsigned int, bool, float, Ogre::ColorQuad const&)

{
}

// ---- checkGlyph @ 00e72220
undefined4 Ogre::RFontBase::checkGlyph(wchar_t)

{
  return 1;
}

bool Ogre::RFontBase::Init(Ogre::UIRenderer*, int, int, char const*, unsigned int)

{
  return (bool)0;
}

void Ogre::RFontBase::GetTextExtent(wchar_t const*, float&, float&, bool)

{
}

undefined4 Ogre::RFontBase::MinDisToNewLine(wchar_t const*, bool)

{
  return (undefined4)0;
}

void Ogre::RFontBase::RenderText(float)

{
}

void Ogre::RFontBase::checkArabicCharsExist()

{
}

unsigned char Ogre::RFontBase::m_DrawRight2Left = 0;

unsigned char Ogre::RFontBase::m_WordBoundWrap = 0;

static_assert(sizeof(Ogre::Ogre_RFontBase_layout32) == 96, "sizeof mismatch for Ogre::RFontBase");
static_assert(offsetof(Ogre::Ogre_RFontBase_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBase_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBase_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBase_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBase_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBase_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBase_layout32, f0028_f32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBase_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBase_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBase_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBase_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBase_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBase_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBase_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RFontBase_layout32, f005c_u32) == 92, "offset mismatch");
