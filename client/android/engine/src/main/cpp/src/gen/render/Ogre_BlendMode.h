// class: Ogre::BlendMode
// RTTI chain: Ogre::BlendMode
// vtable: none (not polymorphic)
// 依据: temp/trials/decompile-all/out/Ogre__BlendMode.c (0x00e83d58..0x00e83e08),
//       并用 0x00e83d58 起的 32 位 ARM 反汇编核对模式表:
//       表基址 0x01ae7068, 每项 3 字节 {modeType, srcFactor, dstFactor}.
// 布局: 原库 16 字节, 0x150..0x160 内嵌在 Ogre::Material;
//       字段 0x24..0x33 内嵌在 Ogre::MaterialTemplate::TechCache.
#ifndef CODEGEN_OGRE_BLENDMODE_H
#define CODEGEN_OGRE_BLENDMODE_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class BlendMode
{
public:
  BlendMode();
  // ---- non-virtual member functions ----
  // 原库返回寄存器里的模式号(0..7), 声明成 int 才能保留该值.
  // 原库签名 bool GetModeToModeType(); 返回类型不参与符号修饰, 改成 int 不影响 ABI.
  int GetModeToModeType();  // 0x00e83d88
  void SetModeTypeToMode(int mode);  // 0x00e83d58
  int getModeType();  // 0x00e83e08
  void setModeType(Ogre::BlendModeType);  // 0x00e83d80
  void setModeType(int);  // 0x00e83d78
  // ---- fields (具名成员, offset 对齐 temp/trials/struct-extract) ----
  unsigned char mColorMask;    // +0x00 RGBA 位掩码, Material 默认 0x0f
  unsigned char mSrcFactor;    // +0x01
  unsigned char mDstFactor;    // +0x02
  unsigned char mAlphaBlend;   // +0x03
  unsigned char mAlphaSrc;     // +0x04
  unsigned char mAlphaDst;     // +0x05
  unsigned char _pad_0006[4];  // +0x06..0x09
  unsigned char mModeType;     // +0x0a
  unsigned char _pad_000b;     // +0x0b
  unsigned int mBlendOp;       // +0x0c 默认 7
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct Ogre_BlendMode_layout32
{
  unsigned char mColorMask;
  unsigned char mSrcFactor;
  unsigned char mDstFactor;
  unsigned char mAlphaBlend;
  unsigned char mAlphaSrc;
  unsigned char mAlphaDst;
  unsigned char _pad_0006[4];
  unsigned char mModeType;
  unsigned char _pad_000b;
  unsigned int mBlendOp;
};
#pragma pack(pop)
}

#endif
