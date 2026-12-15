// class: Ogre::ShaderMacroKey
// 逐函数对照 temp/trials/decompile-all/out/Ogre__ShaderMacroKey.c.
#include "gen/render/Ogre_ShaderMacroKey.h"

#include <cstring>

#include "gen/render/Ogre_ContextMacro.h"
#include "gen/render/Ogre_FeatureGroup.h"
#include "gen/render/Ogre_RenderUsageCache.h"
#include "gen/render/Ogre_ShaderConfigMgr.h"
#include "ogre/core/OgreLog.h"

namespace Ogre {
namespace {

const int kUsageSlots = 9;

// 原库是 32 位 ARM: 1>>32 与 1<<32 都得 0; C++ 上是 UB, 这里显式对齐.
inline unsigned int bitHigh(unsigned int bit)
{
  const unsigned int low = bit & 0x3f;
  if (low == 0) {
    return 0u;
  }
  return low < 0x20 ? (1u >> (0x20 - low)) : (1u << (low - 0x20));
}

inline unsigned int* pairLo(unsigned char* bits, unsigned int bit)
{
  return reinterpret_cast<unsigned int*>(&bits[(bit >> 6) * 8]);
}
inline unsigned int* pairHi(unsigned char* bits, unsigned int bit)
{
  return reinterpret_cast<unsigned int*>(&bits[(bit >> 6) * 8 + 4]);
}
inline const unsigned int* pairLo(const unsigned char* bits, unsigned int bit)
{
  return reinterpret_cast<const unsigned int*>(&bits[(bit >> 6) * 8]);
}
inline const unsigned int* pairHi(const unsigned char* bits, unsigned int bit)
{
  return reinterpret_cast<const unsigned int*>(&bits[(bit >> 6) * 8 + 4]);
}

inline unsigned int lowMask(unsigned int b)
{
  return b < 0x20 ? (1u << b) : 0u;  // 原库 1<<32 得 0
}

inline void setBit(unsigned char* bits, unsigned int bit)
{
  const unsigned int b = bit & 0x3f;
  *pairLo(bits, bit) = lowMask(b) | *pairLo(bits, bit);
  *pairHi(bits, bit) = bitHigh(bit) | *pairHi(bits, bit);
}

inline void clearBit(unsigned char* bits, unsigned int bit)
{
  const unsigned int b = bit & 0x3f;
  *pairLo(bits, bit) = *pairLo(bits, bit) & ~lowMask(b);
  *pairHi(bits, bit) = *pairHi(bits, bit) & ~bitHigh(bit);
}

inline unsigned int getBit(const unsigned char* bits, unsigned int bit)
{
  const unsigned int b = bit & 0x3f;
  if (b == 0) {
    return (*pairLo(bits, bit)) & 1u;  // 高字项 <<32 在 32 位 ARM 上为 0
  }
  if (b < 0x20) {
    return ((*pairLo(bits, bit) >> b) | (*pairHi(bits, bit) << (0x20 - b))) & 1u;
  }
  return (*pairHi(bits, bit) >> (b - 0x20)) & 1u;
}

}  // namespace

// ---- ShaderMacroKey @ 00e84680
ShaderMacroKey::ShaderMacroKey()
{
  std::memset(mKeywordBits, 0, sizeof(mKeywordBits));
  mUsageMask = 0;
  std::memset(mPad1c, 0, sizeof(mPad1c));
  std::memset(mPad20, 0, sizeof(mPad20));
  std::memset(mUsageSlots, 0, sizeof(mUsageSlots));
  std::memset(mUsageHex, 0, sizeof(mUsageHex));
  mDirty = 0;
  std::memset(mTail, 0, sizeof(mTail));
}

// ---- ~ShaderMacroKey @ 00e845e0
ShaderMacroKey::~ShaderMacroKey()
{
  for (int i = 0; i < kUsageSlots; i++) {
    Ogre::FixedString::release(const_cast<char*>(usageSlot(i)->c_str()));
  }
}

// ---- reset @ 00e846d8
void ShaderMacroKey::reset()
{
  mDirty = 0;
  mUsageMask = 0;
  std::memset(mKeywordBits, 0, sizeof(mKeywordBits));
}

// ---- copyFrom @ 00e846f4
void ShaderMacroKey::copyFrom(Ogre::ShaderMacroKey& rhs)
{
  mDirty = rhs.mDirty;
  mUsageMask = rhs.mUsageMask;
  std::memcpy(mKeywordBits, rhs.mKeywordBits, sizeof(mKeywordBits));
  for (int i = 0; i < kUsageSlots; i++) {
    *usageSlot(i) = *rhs.usageSlot(i);
  }
}

// ---- EnableKeyWord_2 @ 00e84730
void ShaderMacroKey::enableKeywordByEnum(int value)
{
  setBit(mKeywordBits, static_cast<unsigned int>(value));
}

// ---- EnableKeyWord @ 00e84764
void ShaderMacroKey::EnableKeyWord(Ogre::ShaderMacroEnum keyword)
{
  enableKeywordByEnum(gen_enum::enum_arg_value(keyword));
}

// ---- EnableKeyWord(FixedString) @ 00e84764
void ShaderMacroKey::EnableKeyWord(Ogre::FixedString const& keyword)
{
  const int value = ShaderConfigMgr::instance()->getMacroEnumByNameValue(keyword);
  if (value == 0) {
    Ogre::LogSetCurParam("OgreShaderMacroKey.cpp", 0xa2, 8);
    Ogre::LogMessage("keyword not found");
  }
  enableKeywordByEnum(value);
}

// ---- DisableKeyword @ 00e847ac
void ShaderMacroKey::disableKeywordByEnum(int value)
{
  clearBit(mKeywordBits, static_cast<unsigned int>(value));
}

// ---- DisableKeyword(Ogre::ShaderMacroEnum) @ 00e847ac
void ShaderMacroKey::DisableKeyword(Ogre::ShaderMacroEnum keyword)
{
  disableKeywordByEnum(gen_enum::enum_arg_value(keyword));
}

// ---- DisableKeyword_2 @ 00e847e0
void ShaderMacroKey::DisableKeyword(Ogre::FixedString const& keyword)
{
  const int value = ShaderConfigMgr::instance()->getMacroEnumByNameValue(keyword);
  if (value == 0) {
    Ogre::LogSetCurParam("OgreShaderMacroKey.cpp", 0xb0, 8);
    Ogre::LogMessage("keyword not found");
  }
  disableKeywordByEnum(value);
}

// ---- EnableFeature @ 00e84850
void ShaderMacroKey::enableFeatureByEnum(int value)
{
  Ogre::FeatureGroup* group = reinterpret_cast<Ogre::FeatureGroup*>(
      ShaderConfigMgr::instance()->getFeatureByValue(value));
  if (group == 0) {
    Ogre::LogSetCurParam("OgreShaderMacroKey.cpp", 0xbf, 2);
    Ogre::LogMessage("feature not found");
    return;
  }
  group->setFeature(static_cast<unsigned char>(value),
                    reinterpret_cast<_cg_tmpl_fixed_bitset_128_unsigned_long_long&>(mKeywordBits));
}

// ---- EnableFeature(Ogre::ShaderMacroEnum) @ 00e84850
void ShaderMacroKey::EnableFeature(Ogre::ShaderMacroEnum feature)
{
  enableFeatureByEnum(gen_enum::enum_arg_value(feature));
}

// ---- DisableFeature @ 00e848c8
void ShaderMacroKey::disableFeatureByEnum(int value)
{
  Ogre::FeatureGroup* group = reinterpret_cast<Ogre::FeatureGroup*>(
      ShaderConfigMgr::instance()->getKeywordProperByValue(value));
  if (group == 0) {
    Ogre::LogSetCurParam("OgreShaderMacroKey.cpp", 0xd1, 2);
    Ogre::LogMessage("feature not found");
    return;
  }
  group->disableFeature(reinterpret_cast<_cg_tmpl_fixed_bitset_128_unsigned_long_long&>(mKeywordBits));
}

// ---- DisableFeature(Ogre::ShaderMacroEnum) @ 00e848c8
void ShaderMacroKey::DisableFeature(Ogre::ShaderMacroEnum feature)
{
  disableFeatureByEnum(gen_enum::enum_arg_value(feature));
}

// ---- DisableFeature_2 @ 00e8493c
void ShaderMacroKey::DisableFeature(Ogre::ShaderFeatureEnum feature)
{
  const int value = gen_enum::enum_arg_value(feature);
  Ogre::FeatureGroup* group = reinterpret_cast<Ogre::FeatureGroup*>(
      ShaderConfigMgr::instance()->getFeatureByValue(value));
  if (group == 0) {
    Ogre::LogSetCurParam("OgreShaderMacroKey.cpp", 0xe2, 2);
    Ogre::LogMessage("feature not found");
    return;
  }
  group->disableFeature(reinterpret_cast<_cg_tmpl_fixed_bitset_128_unsigned_long_long&>(mKeywordBits));
}

// ---- GetKeyWord @ 00e84980
uint ShaderMacroKey::GetKeyWord(Ogre::ShaderMacroEnum keyword)
{
  return getBit(mKeywordBits, static_cast<unsigned int>(gen_enum::enum_arg_value(keyword)));
}

// ---- ResetAllKeyWord @ 00e849b4
void ShaderMacroKey::ResetAllKeyWord()
{
  std::memset(mKeywordBits, 0, sizeof(mKeywordBits));
}

// ---- setFromShaderEnv @ 00e849c4
void ShaderMacroKey::setFromShaderEnv(Ogre::ShaderEnvFlags const& flags)
{
  const unsigned char value = flags.mFlags[0];
  if ((value & 0x80) != 0) {
    enableKeywordByEnum(6);
  } else {
    disableKeywordByEnum(6);
  }
  if ((value & 0x10) != 0) {
    enableKeywordByEnum(5);
  } else {
    disableKeywordByEnum(2);
  }
  if ((value & 0x08) != 0) {
    enableKeywordByEnum(4);
  } else {
    disableKeywordByEnum(3);
  }
}

// ---- checkRenderUsageExist @ 00e84a0c
bool ShaderMacroKey::checkRenderUsageExist(Ogre::RenderUsage usage)
{
  const int index = gen_enum::enum_arg_value(usage);
  if (index < 0 || index >= kUsageSlots) {
    return false;
  }
  const char* const* data = reinterpret_cast<const char* const*>(&mUsageSlots[index * 0x18]);
  const char* text = *data;
  return text != 0 && text[0] != 0;
}

// ---- getShaderName @ 00e84a24
int ShaderMacroKey::getShaderName(Ogre::RenderUsage usage)
{
  const int index = gen_enum::enum_arg_value(usage);
  return reinterpret_cast<intptr_t>(&mUsageSlots[0]) + static_cast<intptr_t>(index) * 0x18;
}

// ---- setShaderName @ 00e84a30
void ShaderMacroKey::setShaderName(Ogre::RenderUsage usage, Ogre::FixedString& name)
{
  const int index = gen_enum::enum_arg_value(usage);
  if (index < 0 || index >= kUsageSlots) {
    return;
  }
  Ogre::FixedString* slot = usageSlot(index);
  if (std::strcmp(slot->c_str() == 0 ? "" : slot->c_str(),
                  name.c_str() == 0 ? "" : name.c_str()) != 0) {
    *slot = name;
  }
}

// ---- genKeyWordByUsage @ 00e84a50
void ShaderMacroKey::genKeyWordByUsage(Ogre::RenderUsageCache& cache)
{
  std::memcpy(&cache, mKeywordBits, 0x10);
}

// ---- updateMacroHex @ 00e84a64
void ShaderMacroKey::updateMacroHex(Ogre::RenderUsage usage)
{
  const int index = gen_enum::enum_arg_value(usage);
  if (index < 0 || index >= kUsageSlots) {
    return;
  }
  std::memcpy(mUsageHex, &mUsageSlots[index * 0x18], sizeof(mUsageHex));
}

// ---- copyTo @ 00e84a78
void ShaderMacroKey::copyTo(Ogre::RenderUsage usage, Ogre::ContextMacro& context)
{
  const int index = gen_enum::enum_arg_value(usage);
  if (index < 0 || index >= kUsageSlots) {
    return;
  }
  mUsageMask = static_cast<unsigned int>(index);
  updateMacroHex(usage);
  context.mKeywordLo = *reinterpret_cast<unsigned int*>(&mUsageHex[0]);
  context.mKeywordHi = *reinterpret_cast<unsigned int*>(&mUsageHex[4]);
  (void)getShaderName(usage);
}

static_assert(sizeof(Ogre::ShaderMacroKey) >= 0x118, "layout below decompiled lower bound");
static_assert(sizeof(Ogre::Ogre_ShaderMacroKey_layout32) == 284, "sizeof mismatch for Ogre::ShaderMacroKey");
static_assert(offsetof(Ogre::Ogre_ShaderMacroKey_layout32, mKeywordBits) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderMacroKey_layout32, mUsageMask) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderMacroKey_layout32, mUsageSlots) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderMacroKey_layout32, mUsageHex) == 272, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderMacroKey_layout32, mDirty) == 280, "offset mismatch");

}  // namespace Ogre
/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre::Ogre_ShaderMacroKey_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderMacroKey_layout32, mKeywordBits) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderMacroKey_layout32, mUsageMask) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderMacroKey_layout32, mPad1c) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderMacroKey_layout32, mPad20) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderMacroKey_layout32, mUsageSlots) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderMacroKey_layout32, mUsageHex) == 272, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderMacroKey_layout32, mDirty) == 280, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderMacroKey_layout32, mTail) == 281, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_ShaderMacroKey_layout32) == 284, "sizeof mismatch");
