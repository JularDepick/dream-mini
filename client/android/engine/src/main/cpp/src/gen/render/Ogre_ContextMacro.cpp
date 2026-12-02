// class: Ogre::ContextMacro
// 逐函数对照 temp/trials/decompile-all/out/Ogre__ContextMacro.c.
#include "gen/render/Ogre_ContextMacro.h"

#include <cstring>

#include "gen/render/Ogre_ShaderConfigMgr.h"
#include "ogre/core/OgreLog.h"

namespace Ogre {

// ---- ContextMacro @ 00e7ec30
ContextMacro::ContextMacro()
{
  mName = Ogre::FixedString();
  mKeywordLo = 0;
  mKeywordHi = 0;
  std::memset(mUnk10, 0, sizeof(mUnk10));
  mHash = 0;
}

// ---- ~ContextMacro @ 00e7ebc8
ContextMacro::~ContextMacro()
{
  Ogre::FixedString::release(const_cast<char*>(mName.c_str()));
}

// ---- operator== @ 00e7ebf8
bool ContextMacro::operator==(Ogre::ContextMacro const& other) const
{
  return mName.c_str() == other.mName.c_str() && mHash == other.mHash &&
         mKeywordLo == other.mKeywordLo &&
         mKeywordHi == other.mKeywordHi && mUnk10[0] == other.mUnk10[0] &&
         mUnk10[1] == other.mUnk10[1] && mUnk10[2] == other.mUnk10[2] &&
         mUnk10[3] == other.mUnk10[3];
}

// ---- getHash @ 00e7ec54
unsigned int ContextMacro::getHashValue() const
{
  // 原库 StringUtil::hash(this, 3, 0x18), 3 是种子, 0x18 是字节数.
  unsigned int hash = 3;
  const unsigned char* bytes = reinterpret_cast<const unsigned char*>(this);
  for (unsigned int i = 0; i < 0x18; i++) {
    hash = hash * 131u + bytes[i];
  }
  return hash;
}

// ---- getHash @ 0x00e7ec54
void ContextMacro::getHash()
{
  mHash = static_cast<int>(getHashValue());
}

// ---- logMacroInfoReport @ 00e7ec60
void ContextMacro::logMacroInfoReport()
{
  Ogre::LogSetCurParam("OgreContextMacro.cpp", 0x5b, 2);
  for (unsigned int bit = 0; bit < 0x2b; bit++) {
    const unsigned int value = bit < 0x20 ? ((mKeywordLo >> bit) | (mKeywordHi << ((0x20 - bit) & 0xff)))
                                          : (mKeywordHi >> ((bit - 0x20) & 0xff));
    if ((value & 1u) == 0) {
      continue;
    }
    Ogre::LogMessage("macro: %s", "");
  }
  Ogre::LogMessage("end macro report");
}

// ---- noShaderReport @ 00e7edc0
void ContextMacro::noShaderReport(char const* text)
{
  Ogre::LogSetCurParam("OgreContextMacro.cpp", 0x62, 2);
  Ogre::LogMessage("%s", text);
}

// ---- logMacroInfo @ 00e7edd8
void ContextMacro::logMacroInfo()
{
  Ogre::LogSetCurParam("OgreContextMacro.cpp", 0x5b, 2);
  Ogre::LogMessage("macro info");
  for (unsigned int bit = 0; bit < 0x2b; bit++) {
    const unsigned int value = bit < 0x20 ? ((mKeywordLo >> bit) | (mKeywordHi << ((0x20 - bit) & 0xff)))
                                          : (mKeywordHi >> ((bit - 0x20) & 0xff));
    if ((value & 1u) != 0) {
      Ogre::LogSetCurParam("OgreContextMacro.cpp", 0x5f, 2);
      Ogre::LogMessage("macro bit %u", bit);
    }
  }
  Ogre::LogSetCurParam("OgreContextMacro.cpp", 0x62, 2);
  Ogre::LogMessage("end macro info");
}

static_assert(sizeof(Ogre::ContextMacro) >= 0x18, "layout below decompiled lower bound");
static_assert(sizeof(Ogre::Ogre_ContextMacro_layout32) == 24, "sizeof mismatch after layout extend");

}  // namespace Ogre