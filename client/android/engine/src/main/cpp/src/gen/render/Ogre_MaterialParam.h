// class: Ogre::MaterialParam
// RTTI chain: Ogre::MaterialParam
// vtable: none (not polymorphic)
// 依据: temp/trials/decompile-all/out/Ogre__MaterialParam.c (0x00e73ed4..0x00e740bc)
//       与 0x00e73ed4/0x00e73f0c/0x00e73f38 的反汇编.
// 布局(原库 32 位): type@0x00, name@0x04, index@0x08, paramId@0x0c,
//                   valueSize@0x10, value[0x40]@0x14; sizeof 0x54.
#ifndef CODEGEN_OGRE_MATERIALPARAM_H
#define CODEGEN_OGRE_MATERIALPARAM_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "ogre/core/OgreFixedString.h"

namespace Ogre {

class Archive;
class Texture;

class MaterialParam
{
public:
  MaterialParam();
  MaterialParam(Ogre::ShaderParamType type);
  MaterialParam(Ogre::MaterialParam const& rhs);
  ~MaterialParam();
  // ---- non-virtual member functions ----
  unsigned int getValueSize();  // 0x00e73f38
  void reset(Ogre::ShaderParamType type);  // 0x00e73ed4
  void serialize(Ogre::Archive& archive);  // 0x00e73fc4
  // ---- fields (具名成员, offset 对齐 temp/trials/struct-extract) ----
  int mType;                 // +0x00 ShaderParamType
  Ogre::FixedString mName;   // +0x04
  int mIndex;                // +0x08 在模板参数表里的下标
  int mParamId;              // +0x0c 注册到 ShaderConfigMgr 的编号
  int mRegisteredId;         // +0x10 注册到 ShaderConfigMgr 的参数编号(-1 表示未注册)
  union {
    unsigned char mBytes[0x40];  // +0x14 定长值缓冲
    Ogre::Texture* mTexture;     // +0x14 类型 5(纹理)时复用同一块
    int mTextureFlag;            // +0x18 类型 5 时的第二字
  };
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct Ogre_MaterialParam_layout32
{
  int mType;
  unsigned int mName;
  int mIndex;
  int mParamId;
  int mValueSize;
  unsigned char mBytes[0x40];
};
#pragma pack(pop)
}

#endif
