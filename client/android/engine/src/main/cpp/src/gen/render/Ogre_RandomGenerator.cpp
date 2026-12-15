// class: Ogre::RandomGenerator
// 逐函数对照 temp/trials/decompile-all/out/Ogre__RandomGenerator.c
// (0x00e5c660 reset / 0x00e5c66c getDirection).
// 软浮点常量按镜像池字(位模式)还原, 用十六进制浮点写法, 不用十进制近似:
//   0x00e5c73c 池字 0x38000100 = 0x1.0002p-15f, 即 2^-15 * (1 + 2^-15), 不是 1/32768;
//   0x00e5c740 池字 0x43b40000 = 0x1.68p+8f, 即 360.0f;
//   0x00e5c744 池字 0x3c8efa35 = 0x1.1df46ap-6f (度转弧度);
//   0x00e5c734 池字 0x000343fd = 214013, 0x00e5c738 池字 0x00269ec3 = 2531011.
#include "gen/render/Ogre_RandomGenerator.h"

#include <cmath>

#include "gen/render/Ogre_Timer.h"

// 原库是 ARM32 软浮点(AAPCS32 softfp), 每个乘/加各自舍入一次, 没有融合乘加;
// 而 AArch64 的 clang 默认 -ffp-contract=on, 会把 1.0f - y*y 折成 fmsub(只舍入一次),
// 末位因此与原库不同(实测差 1..14 ULP, 直接表现为 sqrtf 实参不一致).
// 这里按翻译单元关掉常量折叠式融合, 保持与原库相同的两次舍入.
#pragma STDC FP_CONTRACT OFF

namespace Ogre {

static const unsigned int kLcgMul = 214013u;        // 原库池 0x00e5c734
static const unsigned int kLcgAdd = 2531011u;       // 原库池 0x00e5c738
// 原库池 0x00e5c73c 位模式 0x38000100 = 2^-15 * (1 + 2^-15): 它并不等于 1/32768, 而
// 十进制 3.0517578e-05f 恰好舍入成 2^-15(0x38000000), 与池字相差 256 ULP(尾数第 8 位).
// 这类值必须用十六进制浮点常量, 不能按名义值写十进制.
static const float kOneOver32768 = 0x1.0002p-15f;
static const float kDegToRad = 0x1.1df46ap-6f;      // 原库池 0x00e5c744 位模式 0x3c8efa35
static const float kFullCircle = 0x1.68p+8f;        // 原库池 0x00e5c740 位模式 0x43b40000

// ---- 生成器补齐的默认构造 (原库无对应体)
RandomGenerator::RandomGenerator()
{
  mSeed = 0u;
  mUnk04 = 0u;
  mUnk08 = 0u;
}

// ---- reset @ 00e5c660
// 原库: *this = Timer::getSystemTick()
// ---- reset_2 @ 0x00e5c660
void RandomGenerator::reset()
{
  mSeed = static_cast<unsigned int>(Ogre::Timer::getSystemTick());
}

// ---- getDirection @ 00e5c66c
// 原库逐句:
//   s1 = 214013*seed + 2531011;  y = (float)((s1 & 0x7fffffff) >> 16) * (1/32768) + 0.0f;
//   s2 = 214013*s1 + 2531011;    seed = s2;
//   r = sqrtf(1.0f - y*y);
//   a = (((float)((s2 & 0x7fffffff) >> 16) * (1/32768)) * 360.0f + 0.0f) * 0.017453292f;
//   out = (r*cos(a), y, r*sin(a))
// ---- getDirection_2 @ 0x00e5c66c
Ogre::Vector3 RandomGenerator::getDirection()
{
  unsigned int s1 = kLcgMul * mSeed + kLcgAdd;
  float y = static_cast<float>((s1 & 0x7fffffffu) >> 16) * kOneOver32768 + 0.0f;
  unsigned int s2 = kLcgMul * s1 + kLcgAdd;
  mSeed = s2;
  float r = std::sqrt(1.0f - y * y);
  float degrees = static_cast<float>((s2 & 0x7fffffffu) >> 16) * kOneOver32768 * kFullCircle + 0.0f;
  float angle = degrees * kDegToRad;
  // 原库先把角度 __aeabi_f2d 成双精度, 调双精度 cos/sin, 再 __aeabi_d2f 回单精度:
  // 不能直接调 std::cos(float), 那会走 cosf, 末位会跟原库不同.
  float cosv = static_cast<float>(std::cos(static_cast<double>(angle)));
  float sinv = static_cast<float>(std::sin(static_cast<double>(angle)));
  // 原库把 cos 结果写 out[0], 第一个随机量写 out[1], sin 结果写 out[2].
  return Ogre::Vector3(r * cosv, y, r * sinv);
}

static_assert(sizeof(Ogre::Ogre_RandomGenerator_layout32) == 12, "sizeof mismatch for Ogre::RandomGenerator");
static_assert(offsetof(Ogre::Ogre_RandomGenerator_layout32, mUnk04) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RandomGenerator_layout32, mUnk08) == 8, "offset mismatch");

}

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::Ogre_RandomGenerator_layout32, mSeed) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RandomGenerator_layout32, mUnk04) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RandomGenerator_layout32, mUnk08) == 8, "offset mismatch");
