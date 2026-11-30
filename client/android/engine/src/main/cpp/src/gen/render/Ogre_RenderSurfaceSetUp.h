// class: Ogre::RenderSurfaceSetUp
// 依据: temp/trials/decompile-all/out/Ogre__RenderSurfaceSetUp.c (构造 0x00e7c1cc).
// 原库 32 位布局 sizeof=0x2f, 构造里写到的偏移与值:
//   +0x00 = 0, +0x04 = 4, +0x08 = 0, +0x0c = 4, +0x10 = 4, +0x14 = 1, +0x18 = 1,
//   +0x1c = 0x0c, +0x20 未写, +0x24 = 0, 字节 +0x28..+0x2d = 0, +0x2d = 1, +0x2e = 0.
// 前 7 个字 (0x00..0x1b) 被 RenderTexture 构造按 param_2[0..6] 整块搬进 +0x18..+0x30,
// 语义未在已解函数里完全展开, 这里按偏移具名并逐条注明恢复值, 不臆造语义名.
// 原库无 _ZTV 符号 -> 非多态, 虚表核对不适用.
#ifndef CODEGEN_OGRE_RENDERSURFACESETUP_H
#define CODEGEN_OGRE_RENDERSURFACESETUP_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class RenderSurfaceSetUp
{
public:
  RenderSurfaceSetUp();
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  unsigned char mUnk00;            // 原库 +0x00: 构造清 0
  unsigned char _pad_0001[3];
  unsigned int mUnk04;             // 原库 +0x04: 构造置 4
  unsigned int mUnk08;             // 原库 +0x08: 构造置 0
  unsigned int mUnk0c;             // 原库 +0x0c: 构造置 4
  unsigned int mUnk10;             // 原库 +0x10: 构造置 4
  unsigned int mUnk14;             // 原库 +0x14: 构造置 1
  unsigned int mUnk18;             // 原库 +0x18: 构造置 1
  unsigned int mUnk1c;             // 原库 +0x1c: 构造置 0x0c
  unsigned int mUnk20;             // 原库 +0x20: 构造未写
  unsigned int mUnk24;             // 原库 +0x24: 构造置 0
  unsigned char mUnk28;            // 原库 +0x28: 构造置 0
  unsigned char mUnk29;            // 原库 +0x29: 构造置 0
  unsigned char mUnk2a;            // 原库 +0x2a: 构造置 0
  unsigned char mUnk2b;            // 原库 +0x2b: 构造置 0
  unsigned char mUnk2c;            // 原库 +0x2c: 构造置 0
  unsigned char mUnk2d;            // 原库 +0x2d: 构造置 1
  unsigned char mUnk2e;            // 原库 +0x2e: 构造置 0
  unsigned char _pad_002f[1];      // 尾部补齐到 sizeof
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct Ogre_RenderSurfaceSetUp_layout32
{
  unsigned char mUnk00;
  unsigned char _pad_0001[3];
  unsigned int mUnk04;
  unsigned int mUnk08;
  unsigned int mUnk0c;
  unsigned int mUnk10;
  unsigned int mUnk14;
  unsigned int mUnk18;
  unsigned int mUnk1c;
  unsigned int mUnk20;
  unsigned int mUnk24;
  unsigned char mUnk28;
  unsigned char mUnk29;
  unsigned char mUnk2a;
  unsigned char mUnk2b;
  unsigned char mUnk2c;
  unsigned char mUnk2d;
  unsigned char mUnk2e;
  unsigned char _pad_002f[1];
};
#pragma pack(pop)
}

#endif
