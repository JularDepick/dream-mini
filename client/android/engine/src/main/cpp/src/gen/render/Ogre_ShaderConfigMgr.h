// class: Ogre::ShaderConfigMgr
// 依据: temp/trials/decompile-all/out/Ogre__ShaderConfigMgr.c (0x00e83e10..0x00e8458c),
//       字段偏移来自 temp/trials/struct-extract/out/all/fields.csv.
// 非多态类: 字段表直接对应原库 32 位布局, 不额外插入 vptr.
#ifndef CODEGEN_OGRE_SHADERCONFIGMGR_H
#define CODEGEN_OGRE_SHADERCONFIGMGR_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/render_enum_arg.h"
#include "ogre/core/OgreFixedString.h"
#include "ogre/core/OgreSingleton.h"

namespace Ogre {

class XMLNode;

class ShaderConfigMgr : public Ogre::Singleton<Ogre::ShaderConfigMgr>
{
public:
  static Ogre::ShaderConfigMgr* ms_Singleton;
  static Ogre::ShaderConfigMgr* instance() { return ms_Singleton; }
  ShaderConfigMgr();
  ~ShaderConfigMgr();
  // ---- non-virtual member functions ----
  uint CheckFeature(Ogre::ShaderMacroEnum);  // 0x00e840b8
  undefined4 GetFeature(Ogre::ShaderFeatureEnum);  // 0x00e840ec
  undefined4 GetFeature(Ogre::ShaderMacroEnum);  // 0x00e84258
  undefined4 GetKeywordProper(Ogre::ShaderMacroEnum);  // 0x00e84248
  int RegisterShaderParam(Ogre::FixedString const&);  // 0x00e84274
  void getEnvParamName(int);  // 0x00e84504
  int getEnvParamUsageByName(char const*);  // 0x00e84510
  void getMacroEnumByName(Ogre::FixedString const&);  // 0x00e84064
  undefined4 getMacroName(Ogre::ShaderMacroEnum);  // 0x00e84058
  int getParamUsageByName(Ogre::FixedString const&);  // 0x00e8458c
  void hasParamName(Ogre::FixedString const&);  // 0x00e8453c
  void loadKeyWordCfg(Ogre::XMLNode);  // 0x00e8437c
  void registerKeyWord(Ogre::FixedString const&, unsigned char, unsigned char);  // 0x00e84100
  // ---- 原库内部入口, 用 int 还原寄存器实参 ----
  int getMacroEnumByNameValue(Ogre::FixedString const&);
  undefined4 getFeatureByValue(int value);
  undefined4 getKeywordProperByValue(int value);
  void registerKeyWordValue(Ogre::FixedString const&, int macroEnum, int featureGroup);
  // ---- fields (具名成员, offset 对齐 struct-extract) ----
  // 基类 Ogre::Singleton 在重建里带 virtual 析构, 编译器已在 +0x00 生成 vptr
  // (原库符号表无 _ZTVN4Ogre9Singleton*, 基类原本多半非多态); 32 位镜像里
  // +0x00..+0x03 由该 vptr 占住, 故这里不再声明 _pad_0000[4] —— 否则所有字段整体 +4.
  unsigned int mKeywordBucketCount;  // +0x04
  unsigned int mKeywordCount;        // +0x08
  unsigned int mKeywordHashBase;     // +0x0c
  void** mKeywordBuckets;            // +0x10
  void** mKeywordBucketEnd;          // +0x14
  void** mKeywordBucketCap;          // +0x18
  unsigned char _pad_001c[4];
  void** mParamBuckets;              // +0x20
  unsigned int mParamBucketCount;    // +0x24
  unsigned int mParamCount;          // +0x28
  void** mFeatureGroups;             // +0x2c
  void** mFeatureGroupEnd;           // +0x30
  void** mFeatureGroupCap;           // +0x34
  unsigned int mFeatureBits[2];      // +0x38..0x3f
  unsigned char _pad_0040[8];
};

static_assert(sizeof(Ogre::ShaderConfigMgr) >= 0x40, "layout below decompiled lower bound");

#pragma pack(push, 1)
struct Ogre_ShaderConfigMgr_layout32
{
  unsigned char _pad_0000[4];
  unsigned int mKeywordBucketCount;
  unsigned int mKeywordCount;
  unsigned int mKeywordHashBase;
  unsigned int mKeywordBuckets;
  unsigned int mKeywordBucketEnd;
  unsigned int mKeywordBucketCap;
  unsigned char _pad_001c[4];
  unsigned int mParamBuckets;
  unsigned int mParamBucketCount;
  unsigned int mParamCount;
  unsigned int mFeatureGroups;
  unsigned int mFeatureGroupEnd;
  unsigned int mFeatureGroupCap;
  unsigned int mFeatureBits[2];
  unsigned char _pad_0040[8];
};
#pragma pack(pop)

}
#endif