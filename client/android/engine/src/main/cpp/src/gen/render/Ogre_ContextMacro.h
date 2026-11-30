// class: Ogre::ContextMacro
// 依据: temp/trials/decompile-all/out/Ogre__ContextMacro.c (0x00e7ebc8..0x00e7ee90),
//       字段下界来自 temp/trials/struct-extract/out/all/layouts.json.
// 多态类: vptr 由编译器生成, 不再额外声明 _pad_0000[4] 冒充 vptr.
#ifndef CODEGEN_OGRE_CONTEXTMACRO_H
#define CODEGEN_OGRE_CONTEXTMACRO_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/render_enum_arg.h"
#include "ogre/core/OgreFixedString.h"

namespace Ogre {

class ContextMacro
{
public:
  ContextMacro();
  // ---- virtual functions, in vtable slot order ----
  virtual ~ContextMacro();  // vt[0..1] orig 0x00e7ebc8 / 0x00e7ebe4
  // ---- non-virtual member functions ----
  bool operator==(Ogre::ContextMacro const& other) const;  // 0x00e7ebf8
  void getHash();  // 0x00e7ec54
  void logMacroInfo();  // 0x00e7edd8
  void logMacroInfoReport();  // 0x00e7ec60
  void noShaderReport(char const*);  // 0x00e7edc0
  // 原库签名签名丢失的入口, 用 int 还原寄存器实参.
  unsigned int getHashValue() const;  // orig 0x00e7ec54
  // ---- fields (具名成员, 原库偏移以 vptr 为锚) ----
  Ogre::FixedString mName;       // 原库 +0x04
  unsigned int mKeywordLo;       // 原库 +0x08
  unsigned int mKeywordHi;       // 原库 +0x0c
  unsigned char mUnk10[4];       // 原库 +0x10..+0x13
  int mHash;                     // 原库 +0x14
};

static_assert(sizeof(Ogre::ContextMacro) >= 0x18, "layout below decompiled lower bound");

#pragma pack(push, 1)
struct Ogre_ContextMacro_layout32
{
  unsigned char _pad_0000[4];
  unsigned int mName;
  unsigned int mKeywordLo;
  unsigned int mKeywordHi;
  unsigned char mUnk10[4];
  int mHash;
};
#pragma pack(pop)

}
#endif
