// class: Ogre::LerpFun
// 逐函数对照 temp/trials/decompile-all/out/Ogre__LerpFun.c
// (0x0103806c Create / 0x010380a4 GetVal / 0x010380d4 GetDer).
// 浮点运算顺序严格按原库的软浮点调用链保留 (减法的两侧不能交换).
#include "gen/render/Ogre_LerpFun.h"

namespace Ogre {

// ---- 生成器补齐的默认构造 (原库无对应体)
LerpFun::LerpFun()
{
  mA = 0.0f;
  mB = 0.0f;
  mC = 0.0f;
}

// ---- Create @ 0103806c
// 原库: [2] = value0; [1] = slope; [0] = ((valueEnd - slope*tEnd) - value0) / (tEnd*tEnd)
// ---- Create_2 @ 0x0103806c
void LerpFun::Create(float value0, float slope, float valueEnd, float tEnd)
{
  mC = value0;
  mB = slope;
  mA = ((valueEnd - slope * tEnd) - value0) / (tEnd * tEnd);
}

// ---- GetVal @ 010380a4
// 原库: ((t*a)*t + t*b) + c
// ---- GetVal_2 @ 0x010380a4
float LerpFun::GetVal(float t)
{
  return (t * mA) * t + t * mB + mC;
}

// ---- GetDer @ 010380d4
// 原库: (a + a)*t + b
// ---- GetDer_2 @ 0x010380d4
float LerpFun::GetDer(float t)
{
  return (mA + mA) * t + mB;
}

static_assert(sizeof(Ogre::Ogre_LerpFun_layout32) == 12, "sizeof mismatch for Ogre::LerpFun");
static_assert(offsetof(Ogre::Ogre_LerpFun_layout32, mB) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_LerpFun_layout32, mC) == 8, "offset mismatch");

}

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::Ogre_LerpFun_layout32, mA) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_LerpFun_layout32, mB) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_LerpFun_layout32, mC) == 8, "offset mismatch");
