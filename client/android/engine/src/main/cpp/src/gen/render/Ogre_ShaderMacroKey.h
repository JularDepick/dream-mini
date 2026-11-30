// class: Ogre::ShaderMacroKey
// 依据: temp/trials/decompile-all/out/Ogre__ShaderMacroKey.c (0x00e845e0..0x00e84a78),
//       字段偏移来自 temp/trials/struct-extract/out/all/layouts.json.
// 多态类: vptr 由编译器生成; 字段按具名成员访问, 不写死 this+N.
#ifndef CODEGEN_OGRE_SHADERMACROKEY_H
#define CODEGEN_OGRE_SHADERMACROKEY_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/render_enum_arg.h"
#include "ogre/core/OgreFixedString.h"

namespace Ogre {

class ContextMacro;
class RenderUsageCache;

class ShaderMacroKey
{
public:
  ShaderMacroKey();
  virtual ~ShaderMacroKey();  // vt[0..1] orig 0x00e845e0 / 0x00e8460c

  void DisableFeature(Ogre::ShaderFeatureEnum);  // 0x00e8493c
  void DisableFeature(Ogre::ShaderMacroEnum);  // 0x00e848c8
  void DisableKeyword(Ogre::FixedString const&);  // 0x00e847e0
  void DisableKeyword(Ogre::ShaderMacroEnum);  // 0x00e847ac
  void EnableFeature(Ogre::ShaderMacroEnum);  // 0x00e84850
  void EnableKeyWord(Ogre::FixedString const&);  // 0x00e84764
  void EnableKeyWord(Ogre::ShaderMacroEnum);  // 0x00e84730
  uint GetKeyWord(Ogre::ShaderMacroEnum);  // 0x00e84980
  void ResetAllKeyWord();  // 0x00e849b4
  bool checkRenderUsageExist(Ogre::RenderUsage);  // 0x00e84a0c
  void copyFrom(Ogre::ShaderMacroKey&);  // 0x00e846f4
  void copyTo(Ogre::RenderUsage, Ogre::ContextMacro&);  // 0x00e84a78
  void genKeyWordByUsage(Ogre::RenderUsageCache&);  // 0x00e84a50
  int getShaderName(Ogre::RenderUsage);  // 0x00e84a24
  void reset();  // 0x00e846d8
  void setFromShaderEnv(Ogre::ShaderEnvFlags const&);  // 0x00e849c4
  void setShaderName(Ogre::RenderUsage, Ogre::FixedString&);  // 0x00e84a30
  void updateMacroHex(Ogre::RenderUsage);  // 0x00e84a64

  // 原库内部入口, 用 int 还原寄存器实参, 避免槽位算术.
  void enableKeywordByEnum(int value);  // orig 0x00e84730
  void disableKeywordByEnum(int value);  // orig 0x00e847ac
  void enableFeatureByEnum(int value);  // orig 0x00e84850
  void disableFeatureByEnum(int value);  // orig 0x00e848c8

  // ---- fields (具名成员, 原库偏移以 vptr 为锚) ----
  unsigned char mKeywordBits[16];   // 原库 0x08..0x17
  unsigned int mUsageMask;          // 原库 0x18
  unsigned char mPad1c[4];          // 原库 0x1c..0x1f
  unsigned char mPad20[4];          // 原库 0x20..0x23
  unsigned char mUsageSlots[0xec];  // 原库 0x24..0x10f, 9 个 usage 槽, 每槽 0x18
  unsigned char mUsageHex[8];       // 原库 0x110..0x117
  unsigned char mDirty;             // 原库 0x118
  unsigned char mTail[3];

  Ogre::FixedString* usageSlot(int index) {
    return reinterpret_cast<Ogre::FixedString*>(&mUsageSlots[index * 0x18]);
  }
  Ogre::FixedString const* usageSlot(int index) const {
    return reinterpret_cast<Ogre::FixedString const*>(&mUsageSlots[index * 0x18]);
  }
};

static_assert(sizeof(Ogre::ShaderMacroKey) >= 0x118, "layout below decompiled lower bound");

#pragma pack(push, 1)
struct Ogre_ShaderMacroKey_layout32
{
  unsigned char _pad_0000[8];
  unsigned char mKeywordBits[16];
  unsigned int mUsageMask;
  unsigned char mPad1c[4];
  unsigned char mPad20[4];
  unsigned char mUsageSlots[0xec];
  unsigned char mUsageHex[8];
  unsigned char mDirty;
  unsigned char mTail[3];
};
#pragma pack(pop)

}
#endif