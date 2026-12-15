// class: Ogre::ShaderConfigMgr
// 逐函数对照 temp/trials/decompile-all/out/Ogre__ShaderConfigMgr.c.
#include "gen/render/Ogre_ShaderConfigMgr.h"

#include <cstring>
#include <vector>

#include "gen/render/Ogre_FeatureGroup.h"
#include "gen/render/Ogre_XMLNode.h"
#include "ogre/core/OgreFixedString.h"
#include "ogre/core/OgreLog.h"

namespace Ogre {
namespace {

struct KeywordNode {
  Ogre::FixedString mName;
  unsigned int mHash;
  void* mProper;
  KeywordNode* mNext;
};

struct ParamNode {
  Ogre::FixedString mName;
  unsigned int mHash;
  int mUsage;
  ParamNode* mNext;
};

inline unsigned int hashName(Ogre::FixedString const& name)
{
  const char* text = name.c_str();
  const unsigned int len = text == 0 ? 0 : name.length();
  unsigned int hash = 0;
  for (unsigned int i = 0; i < len; i++) {
    hash = hash * 131u + static_cast<unsigned char>(text[i]);
  }
  return hash;
}

inline unsigned int bucketOf(unsigned int hash, unsigned int count)
{
  return count == 0 ? 0 : hash % count;
}

inline void pushStrings(char* buffer, const char* a)
{
  std::memcpy(buffer, a, std::strlen(a) + 1);
}

}  // namespace

Ogre::ShaderConfigMgr* Ogre::ShaderConfigMgr::ms_Singleton = 0;

// ---- ShaderConfigMgr @ 00e83e10
ShaderConfigMgr::ShaderConfigMgr()
{
  ms_Singleton = this;
  mKeywordBucketCount = 0x80;
  mKeywordCount = 0;
  mKeywordHashBase = 0;
  mKeywordBuckets = new void*[0x80]();
  mKeywordBucketEnd = mKeywordBuckets;
  mKeywordBucketCap = mKeywordBuckets + 0x80;
  mParamBucketCount = 0x80;
  mParamCount = 0;
  mParamBuckets = new void*[0x80]();
  mFeatureGroups = new void*[16]();
  mFeatureGroupEnd = mFeatureGroups + 16;
  mFeatureGroupCap = mFeatureGroups + 16;
  std::memset(mFeatureBits, 0, sizeof(mFeatureBits));
}

// ---- ~ShaderConfigMgr @ 00e75924
ShaderConfigMgr::~ShaderConfigMgr()
{
  if (mFeatureGroups != 0) {
    delete[] mFeatureGroups;
  }
  if (mParamBuckets != 0) {
    for (unsigned int i = 0; i < mParamBucketCount; i++) {
      ParamNode* node = static_cast<ParamNode*>(mParamBuckets[i]);
      while (node != 0) {
        ParamNode* next = node->mNext;
        delete node;
        node = next;
      }
    }
    delete[] mParamBuckets;
  }
  if (mKeywordBuckets != 0) {
    for (unsigned int i = 0; i < mKeywordBucketCount; i++) {
      KeywordNode* node = static_cast<KeywordNode*>(mKeywordBuckets[i]);
      while (node != 0) {
        KeywordNode* next = node->mNext;
        delete node;
        node = next;
      }
    }
    delete[] mKeywordBuckets;
  }
  if (ms_Singleton == this) {
    ms_Singleton = 0;
  }
}

// ---- getMacroName @ 00e84058
undefined4 ShaderConfigMgr::getMacroName(Ogre::ShaderMacroEnum keyword)
{
  const int index = gen_enum::enum_arg_value(keyword);
  if (index < 0 || index >= 0x80 || mFeatureGroups == 0) {
    return 0;
  }
  return static_cast<undefined4>(reinterpret_cast<uintptr_t>(mFeatureGroups[index]));
}

// ---- getMacroEnumByName @ 00e84064
int ShaderConfigMgr::getMacroEnumByNameValue(Ogre::FixedString const& name)
{
  const unsigned int hash = hashName(name);
  const unsigned int slot = bucketOf(hash, mKeywordBucketCount);
  KeywordNode* node = mKeywordBuckets == 0 ? 0 : static_cast<KeywordNode*>(mKeywordBuckets[slot]);
  while (node != 0) {
    if (std::strcmp(name.c_str() == 0 ? "" : name.c_str(), node->mName.c_str() == 0 ? "" : node->mName.c_str()) == 0) {
      return static_cast<int>(reinterpret_cast<intptr_t>(node->mProper));
    }
    node = node->mNext;
  }
  return -1;
}

// ---- getMacroEnumByName @ 0x00e84064
void ShaderConfigMgr::getMacroEnumByName(Ogre::FixedString const& name)
{

  (void)getMacroEnumByNameValue(name);
}

// ---- CheckFeature @ 00e840b8
// 原库 param_1 = this + (param_2 >> 6) * 8, 再读 +0x38/+0x3c, 即两字位图按 64 位分组.
// ---- CheckFeature_2 @ 0x00e840b8
uint ShaderConfigMgr::CheckFeature(Ogre::ShaderMacroEnum feature)
{
  const unsigned int value = static_cast<unsigned int>(gen_enum::enum_arg_value(feature));
  const unsigned int group = (value >> 6) & 0xff;
  const unsigned int bit = value & 0x3f;
  const unsigned char* base = reinterpret_cast<const unsigned char*>(this) + group * 8 + 0x38;
  unsigned int lo;
  unsigned int hi;
  std::memcpy(&lo, base, sizeof(lo));
  std::memcpy(&hi, base + 4, sizeof(hi));
  unsigned int out;
  if (bit == 0) {
    out = lo;  // 原库 hi<<32 在 32 位 ARM 上得 0
  } else if (bit < 0x20) {
    out = (lo >> bit) | (hi << (0x20 - bit));
  } else {
    out = hi >> (bit - 0x20);
  }
  return out & 1u;
}

// ---- GetFeature @ 00e840ec
undefined4 ShaderConfigMgr::GetFeature(Ogre::ShaderFeatureEnum feature)
{
  return getFeatureByValue(gen_enum::enum_arg_value(feature));
}

// ---- GetFeature_2 @ 00e84258
undefined4 ShaderConfigMgr::GetFeature(Ogre::ShaderMacroEnum feature)
{
  return getFeatureByValue(gen_enum::enum_arg_value(feature));
}

undefined4 ShaderConfigMgr::getFeatureByValue(int value)
{
  if (value <= 0 || value > 0x0f || mFeatureGroups == 0) {
    return 0;
  }
  return static_cast<undefined4>(reinterpret_cast<uintptr_t>(mFeatureGroups[value]));
}

// ---- GetKeywordProper @ 00e84248
undefined4 ShaderConfigMgr::GetKeywordProper(Ogre::ShaderMacroEnum keyword)
{
  return getKeywordProperByValue(gen_enum::enum_arg_value(keyword));
}

undefined4 ShaderConfigMgr::getKeywordProperByValue(int value)
{
  if (value < 0 || value >= 0x80 || mKeywordBuckets == 0) {
    return 0;
  }
  KeywordNode* node = static_cast<KeywordNode*>(mKeywordBuckets[bucketOf(static_cast<unsigned int>(value), mKeywordBucketCount)]);
  while (node != 0) {
    if (static_cast<int>(reinterpret_cast<intptr_t>(node->mProper)) == value) {
      return static_cast<undefined4>(reinterpret_cast<uintptr_t>(node));
    }
    node = node->mNext;
  }
  return 0;
}

// ---- registerKeyWord @ 00e84100
void ShaderConfigMgr::registerKeyWord(Ogre::FixedString const& name, unsigned char macroIndex,
                                      unsigned char groupId)
{
  registerKeyWordValue(name, macroIndex, groupId);
}

void ShaderConfigMgr::registerKeyWordValue(Ogre::FixedString const& name, int macroEnum,
                                           int groupId)
{
  if (mKeywordBuckets == 0) {
    return;
  }
  const unsigned int hash = hashName(name);
  const unsigned int slot = bucketOf(hash, mKeywordBucketCount);
  KeywordNode* head = static_cast<KeywordNode*>(mKeywordBuckets[slot]);
  KeywordNode* node = head;
  while (node != 0 && std::strcmp(node->mName.c_str() == 0 ? "" : node->mName.c_str(), name.c_str() == 0 ? "" : name.c_str()) != 0) {
    node = node->mNext;
  }
  if (node == 0) {
    node = new KeywordNode();
    node->mName = name;
    node->mHash = hash;
    node->mProper = 0;
    node->mNext = head;
    mKeywordBuckets[slot] = node;
    mKeywordCount++;
  }
  node->mHash = hash;
  node->mProper = reinterpret_cast<void*>(static_cast<intptr_t>(groupId));
  if (macroEnum >= 0 && macroEnum < 0x80) {
    mFeatureBits[static_cast<unsigned int>(macroEnum) >> 5] |=
        1u << (static_cast<unsigned int>(macroEnum) & 0x1f);
  }
  if (groupId > 0 && groupId < 16 && mFeatureGroups != 0) {
    mFeatureGroups[groupId] = node;
  }
}

// ---- RegisterShaderParam @ 00e84274
int ShaderConfigMgr::RegisterShaderParam(Ogre::FixedString const& name)
{
  if (mParamBuckets == 0) {
    return 0;
  }
  const unsigned int hash = hashName(name);
  const unsigned int slot = bucketOf(hash, mParamBucketCount);
  ParamNode* node = static_cast<ParamNode*>(mParamBuckets[slot]);
  while (node != 0) {
    if (std::strcmp(node->mName.c_str() == 0 ? "" : node->mName.c_str(), name.c_str() == 0 ? "" : name.c_str()) == 0) {
      return node->mUsage;
    }
    node = node->mNext;
  }
  node = new ParamNode();
  node->mName = name;
  node->mHash = hash;
  node->mUsage = static_cast<int>(mParamCount) + 1000;
  node->mNext = static_cast<ParamNode*>(mParamBuckets[slot]);
  mParamBuckets[slot] = node;
  mParamCount++;
  return node->mUsage;
}

// ---- loadKeyWordCfg @ 00e8437c
void ShaderConfigMgr::loadKeyWordCfg(Ogre::XMLNode node)
{
  for (Ogre::XMLNode child = node.iterateChild(); !child.isNull();
       child = node.iterateChild(child)) {
    const char* tag = child.getName();
    if (tag != 0 && std::strcmp(tag, "keyword") == 0) {
      Ogre::FixedString name(child.attribToString("name"));
      registerKeyWordValue(name, child.attribToInt("id"), 0);
    } else if (tag != 0 && std::strcmp(tag, "featureGroup") == 0) {
      Ogre::FeatureGroup* group = new Ogre::FeatureGroup();
      const int groupId = child.attribToInt("id");
      if (groupId > 0 && groupId < 16 && mFeatureGroups != 0) {
        mFeatureGroups[groupId] = group;
      }
      for (Ogre::XMLNode sub = child.iterateChild(); !sub.isNull();
           sub = child.iterateChild(sub)) {
        if (sub.getName() == 0 || std::strcmp(sub.getName(), "keyword") != 0) {
          const int macroIndex = sub.attribToInt("id");
          group->cfgKeyword(static_cast<unsigned char>(macroIndex));
          Ogre::FixedString key(sub.attribToString("name"));
          registerKeyWordValue(key, macroIndex, groupId);
        }
      }
    }
  }
}

// ---- getEnvParamName @ 00e84504
void ShaderConfigMgr::getEnvParamName(int index)
{
  (void)index;
}

// ---- getEnvParamUsageByName @ 00e84510
int ShaderConfigMgr::getEnvParamUsageByName(char const* name)
{
  (void)name;
  return -1;
}

// ---- hasParamName @ 00e8453c
void ShaderConfigMgr::hasParamName(Ogre::FixedString const& name)
{
  if (mParamBuckets == 0) {
    return;
  }
  const unsigned int slot = bucketOf(hashName(name), mParamBucketCount);
  ParamNode* node = static_cast<ParamNode*>(mParamBuckets[slot]);
  while (node != 0 && std::strcmp(node->mName.c_str() == 0 ? "" : node->mName.c_str(), name.c_str() == 0 ? "" : name.c_str()) != 0) {
    node = node->mNext;
  }
}

// ---- getParamUsageByName @ 00e8458c
int ShaderConfigMgr::getParamUsageByName(Ogre::FixedString const& name)
{
  if (mParamBuckets == 0) {
    return -1;
  }
  const unsigned int slot = bucketOf(hashName(name), mParamBucketCount);
  ParamNode* node = static_cast<ParamNode*>(mParamBuckets[slot]);
  while (node != 0) {
    if (std::strcmp(node->mName.c_str() == 0 ? "" : node->mName.c_str(), name.c_str() == 0 ? "" : name.c_str()) == 0) {
      return node->mUsage;
    }
    node = node->mNext;
  }
  return -1;
}

static_assert(sizeof(Ogre::ShaderConfigMgr) >= 0x40, "layout below decompiled lower bound");
static_assert(sizeof(Ogre::Ogre_ShaderConfigMgr_layout32) == 72, "sizeof mismatch for Ogre::ShaderConfigMgr");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, mKeywordBucketCount) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, mKeywordBuckets) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, mParamBuckets) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, mFeatureGroups) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, mFeatureBits) == 56, "offset mismatch");

}  // namespace Ogre
/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, mKeywordBucketCount) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, mKeywordCount) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, mKeywordHashBase) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, mKeywordBuckets) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, mKeywordBucketEnd) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, mKeywordBucketCap) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, mParamBuckets) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, mParamBucketCount) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, mParamCount) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, mFeatureGroups) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, mFeatureGroupEnd) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, mFeatureGroupCap) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, mFeatureBits) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderConfigMgr_layout32, _pad_0040) == 64, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_ShaderConfigMgr_layout32) == 72, "sizeof mismatch");
