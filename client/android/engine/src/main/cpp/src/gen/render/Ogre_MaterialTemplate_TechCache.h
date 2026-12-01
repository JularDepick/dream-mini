// class: Ogre::MaterialTemplate::TechCache (已编译技术缓存)
// 依据: temp/trials/decompile-all/out/Ogre__MaterialTemplate__TechCache.c
//       (0x00e76660 / 0x00e76700) + MaterialTemplate::init 对该结构的逐字段写入
//       (0x00e772a2..0x00e776ca).
// TechCache 是 MaterialTemplate 的嵌套类(原库即嵌套): MaterialTemplate.h 类内前置
// 声明, 本文件给类外嵌套完整定义; 32 位布局 sizeof 0x60, 字段偏移在 .cpp 断言.
#ifndef CODEGEN_OGRE_MATERIALTEMPLATE_TECHCACHE_H
#define CODEGEN_OGRE_MATERIALTEMPLATE_TECHCACHE_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_MaterialTemplate.h"
#include "gen/render/Ogre_BlendMode.h"
#include "ogre/core/OgreFixedString.h"

#include <vector>

namespace Ogre {

// 已编译着色器链节点(原库 new(0x10)).
struct ShaderTechNode
{
  int mHash;             // +0x00
  int mLod;              // +0x04
  void* mTechImpl;       // +0x08 ShaderTechImpl*
  ShaderTechNode* mNext; // +0x0c
};

class MaterialTemplate::TechCache
{
public:
  TechCache();
  ~TechCache();
  // 清空已编译着色器链(原库在 onLostDevice 与析构里做同一件事).
  void clearShaderTable();
  // ---- fields (具名成员, offset 对齐 temp/trials/struct-extract) ----
  int mLod;                       // +0x00
  unsigned int mUsage;            // +0x04 usage 位掩码
  Ogre::FixedString mName;        // +0x08
  Ogre::FixedString mShaderName;  // +0x0c
  Ogre::FixedString mFallback;    // +0x10
  int mParamId;                   // +0x14
  ShaderTechNode** mBuckets;      // +0x18
  int mBucketCount;               // +0x1c 默认 0x14
  int mShaderCount;               // +0x20
  Ogre::BlendMode mBlendMode;     // +0x24
  unsigned int mCullMode;         // +0x34
  int mDepthBias;                 // +0x38
  int mUnk3c;                     // +0x3c
  unsigned char mZWrite;          // +0x40
  unsigned char mZFunc;           // +0x41
  unsigned char mZTest;           // +0x42
  unsigned char _pad_0043;        // +0x43
  unsigned char mState170[12];    // +0x44
  unsigned char mTransparentFlag; // +0x50
  unsigned char mUnk51;           // +0x51
  unsigned char mUnk52;           // +0x52
  unsigned char mUnk53;           // +0x53
  std::vector<int> mMacroEnums;   // +0x54
};

// 32 位目标布局: sizeof 与字段偏移在 .cpp 内断言.
#pragma pack(push, 1)
struct Ogre_MaterialTemplate_TechCache_layout32
{
  int mLod;
  unsigned int mUsage;
  unsigned int mName;
  unsigned int mShaderName;
  unsigned int mFallback;
  int mParamId;
  unsigned int mBuckets;
  int mBucketCount;
  int mShaderCount;
  unsigned char mBlendMode[0x10];
  unsigned int mCullMode;
  int mDepthBias;
  int mUnk3c;
  unsigned char mZWrite;
  unsigned char mZFunc;
  unsigned char mZTest;
  unsigned char _pad_0043;
  unsigned char mState170[12];
  unsigned char mTransparentFlag;
  unsigned char mUnk51;
  unsigned char mUnk52;
  unsigned char mUnk53;
  unsigned int mMacroEnums[3];
};
#pragma pack(pop)

}

#endif
