// class: Ogre::RandomGenerator
// 依据: temp/trials/decompile-all/out/Ogre__RandomGenerator.c
//   reset 0x00e5c660 只写 +0x00 = Timer::getSystemTick();
//   getDirection 0x00e5c66c 用线性同余 (0x000343fd * seed + 0x00269ec3) 产生两个
//   [0,1) 随机量, 再把第二个换成 0..360 度并按 0x3c8efa35 转弧度,
//   生成单位球上的一点 (y 取第一个随机量, 水平分量 = sqrt(1-y^2)). 常数池在
//   0x00e5c734/0x00e5c738/0x00e5c73c/0x00e5c740/0x00e5c744.
// 原库 32 位布局 sizeof=0x0c: +0x00 seed, +0x04/+0x08 未在已解函数中出现.
#ifndef CODEGEN_OGRE_RANDOMGENERATOR_H
#define CODEGEN_OGRE_RANDOMGENERATOR_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_Vector3.h"

namespace Ogre {

class RandomGenerator
{
public:
  RandomGenerator();
  // ---- non-virtual member functions ----
  Ogre::Vector3 getDirection();  // 0x00e5c66c
  void reset();                  // 0x00e5c660
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  unsigned int mSeed;    // 原库 +0x00: LCG 状态, reset 用系统 tick 播种
  unsigned int mUnk04;   // 原库 +0x04: 已解函数未触及
  unsigned int mUnk08;   // 原库 +0x08: 已解函数未触及
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct Ogre_RandomGenerator_layout32
{
  unsigned int mSeed;    // +0x00
  unsigned int mUnk04;   // +0x04
  unsigned int mUnk08;   // +0x08
};
#pragma pack(pop)
}

#endif
