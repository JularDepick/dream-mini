// class: Ogre::LerpFun
// 依据: temp/trials/decompile-all/out/Ogre__LerpFun.c
//   Create 0x0103806c 写 [2]/[1] 并解出 [0]; GetVal 0x010380a4 = a*t*t + b*t + c;
//   GetDer 0x010380d4 = 2a*t + b. 三具函数都返回浮点 (r0 直接带出), 不是 void.
// 原库 32 位布局 sizeof=0x0c: +0x00 a, +0x04 b, +0x08 c.
#ifndef CODEGEN_OGRE_LERPFUN_H
#define CODEGEN_OGRE_LERPFUN_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class LerpFun
{
public:
  LerpFun();
  // ---- non-virtual member functions ----
  // 原库语义: c = value0, b = slope, y = 终点值, t = 终点时刻; 解 a 使 value(t) == y.
  void Create(float value0, float slope, float valueEnd, float tEnd);  // 0x0103806c
  float GetDer(float t);  // 0x010380d4
  float GetVal(float t);  // 0x010380a4
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  float mA;  // 原库 +0x00
  float mB;  // 原库 +0x04
  float mC;  // 原库 +0x08
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct Ogre_LerpFun_layout32
{
  float mA;  // +0x00
  float mB;  // +0x04
  float mC;  // +0x08
};
#pragma pack(pop)
}

#endif
