// class: Ogre::GaussGenerator
// 逐函数对照 temp/trials/decompile-all/out/Ogre__GaussGenerator.c 与原库反汇编.
// 常量池 (temp/render16/look.py pool):
//   0x00e5c764 = 0xe0ad78ec = -1e20f      (构造写 +0x0c)
//   0x00e5c768 = 0x60ad78ec = +1e20f      (构造写 +0x10)
//   0x00e5c870 = 0xe0ad78ec = -1e20f      (getString 的 min 下界)
//   0x00e5c874 = 0x60ad78ec = +1e20f      (getString 的 max 上界)
//   0x00e5c960 = 0x000343fd = 214013      (LCG 乘数)
//   0x00e5c964 = 0x00269ec3 = 2531011     (LCG 增量)
//   0x00e5c968 = 0x38000100 = 1.0f/32767.0f
// 字面量串 (0x01a6afc8 / 0x01a6afe4 / 0x01a6aff0):
//   "%0.3f:%0.3f<%0.3f:%0.3f>" / "%0.3f:%0.3f" / "%0.3f"
#include "gen/render/Ogre_GaussGenerator.h"

#include <cmath>
#include <cstdio>
#include <cstdlib>

namespace Ogre {

// 1.0f/32767.0f: 原库池字 0x38000100, 不是 1.0f/32768.0f(0x38000000).
static const float kInvRandScale = 1.0f / 32767.0f;
static const float kGaussLimit = 1.0e20f;
static const unsigned int kLcgMul = 214013u;
static const unsigned int kLcgAdd = 2531011u;

// ---- GaussGenerator(int) @ 00e5c748
// 原库写入顺序: +0x20 字节 0, +0x04 1.0f, +0x08 0.0f, +0x00 种子,
// +0x0c -1e20f, +0x10 +1e20f; +0x14/+0x18/+0x1c 一个都不写.
GaussGenerator::GaussGenerator(int seed)
{
  mHasCache = 0;
  mMean = 1.0f;
  mStdDev = 0.0f;
  mSeed = (unsigned int)seed;
  mMin = -kGaussLimit;
  mMax = kGaussLimit;
}

// ---- 生成器补齐的默认构造 (原库无对应符号; 保持平凡, 不写任何字段)
GaussGenerator::GaussGenerator()
{
}

// ---- GaussGenerator_2 @ 00e5cad8
// 原库: 与 (int) 构造同样的六笔写入, 然后 bl set(char const*), 返回 this.
GaussGenerator::GaussGenerator(char const* sz, int seed)
{
  mHasCache = 0;
  mMean = 1.0f;
  mStdDev = 0.0f;
  mSeed = (unsigned int)seed;
  mMin = -kGaussLimit;
  mMax = kGaussLimit;
  set(sz);
}

// ---- ~GaussGenerator @ 00e5c76c
// 原库: bx lr (空体)
GaussGenerator::~GaussGenerator()
{
}

// ---- getCurrent @ 00e5c770
// 原库: ldr r0,[r0,#0x14]; bx lr
// ---- getCurrent_2 @ 0x00e5c770
float GaussGenerator::getCurrent() const
{
  return mCurrent;
}

// ---- set @ 00e5c774
// 原库: str r1,[r0,#4]; str r2,[r0,#8]
// ---- set_4 @ 0x00e5c774
void GaussGenerator::set(float mean, float stdDev)
{
  mMean = mean;
  mStdDev = stdDev;
}

// ---- set_2 @ 00e5c77c
// 原库写入顺序: +0x0c min(r3), +0x04 mean(r1), +0x08 stdDev(r2), +0x10 max(栈上第 5 实参)
void GaussGenerator::set(float mean, float stdDev, float min, float max)
{
  mMin = min;
  mMean = mean;
  mStdDev = stdDev;
  mMax = max;
}

// ---- getMean @ 00e5c788
float GaussGenerator::getMean() const
{
  return mMean;
}

// ---- getStandardDeviation @ 00e5c78c
float GaussGenerator::getStandardDeviation() const
{
  return mStdDev;
}

// ---- setMean @ 00e5c790
void GaussGenerator::setMean(float mean)
{
  mMean = mean;
}

// ---- setStandardDeviation @ 00e5c794
void GaussGenerator::setStandardDeviation(float stdDev)
{
  mStdDev = stdDev;
}

// ---- getString @ 00e5c798
// 原库分支 (逐指令读出来的):
//   sd == 0                        -> 若 min > -1e20 或 max < 1e20 走四参格式, 否则 "%0.3f"
//   sd != 0                        -> 若 min > -1e20 或 max < 1e20 走四参格式, 否则 "%0.3f:%0.3f"
// 四参格式恒为 "%0.3f:%0.3f<%0.3f:%0.3f>", 实参顺序 mean, sd, min, max (都要先扩成 double).
// 两个比较用 __aeabi_fcmpgt / __aeabi_fcmplt, NaN 下都返回 0, 所以这里保持 ">"/"<" 写法.
// ---- getString_2 @ 0x00e5c798
void GaussGenerator::getString(char* pOut) const
{
  float sd = mStdDev;
  if (sd == 0.0f) {
    if (mMin > -kGaussLimit) {
      std::sprintf(pOut, "%0.3f:%0.3f<%0.3f:%0.3f>",
                   (double)mMean, (double)sd, (double)mMin, (double)mMax);
      return;
    }
    if (mMax < kGaussLimit) {
      std::sprintf(pOut, "%0.3f:%0.3f<%0.3f:%0.3f>",
                   (double)mMean, (double)sd, (double)mMin, (double)mMax);
      return;
    }
    std::sprintf(pOut, "%0.3f", (double)mMean);
    return;
  }
  if (mMin > -kGaussLimit) {
    std::sprintf(pOut, "%0.3f:%0.3f<%0.3f:%0.3f>",
                 (double)mMean, (double)sd, (double)mMin, (double)mMax);
    return;
  }
  if (mMax < kGaussLimit) {
    std::sprintf(pOut, "%0.3f:%0.3f<%0.3f:%0.3f>",
                 (double)mMean, (double)sd, (double)mMin, (double)mMax);
    return;
  }
  std::sprintf(pOut, "%0.3f:%0.3f", (double)mMean, (double)sd);
}

// ---- randGauss @ 00e5c884
// 原库: mHasCache != 0 时清标志并返回 +0x1c (mCachedB);
// 否则用 mSeed 跑 LCG, 每次取 (seed & 0x7fffffff) >> 16 转 float, 乘 1/32767 后
// 二倍减一得 [-1,1], 两个分量求平方和 s, 直到 s < 1.0f 才出循环;
// 然后 mSeed = 新的 seed (循环内最后一次 LCG 之后的状态),
// f = sqrtf((logf(s) * -2.0f) / s), +0x18 = f * a (返回值), +0x1c = f * b, 置标志.
// ---- randGauss_2 @ 0x00e5c884
float GaussGenerator::randGauss()
{
  float result;
  if (mHasCache == 0) {
    unsigned int seed = mSeed;
    float fa;
    float fb;
    float s;
    do {
      seed = seed * kLcgMul + kLcgAdd;
      fa = (float)((seed & 0x7fffffffu) >> 16);
      fa = fa * kInvRandScale;
      fa = fa + fa;
      fa = fa - 1.0f;
      seed = seed * kLcgMul + kLcgAdd;
      fb = (float)((seed & 0x7fffffffu) >> 16);
      fb = fb * kInvRandScale;
      fb = fb + fb;
      fb = fb - 1.0f;
      // 拆成三条语句: 写成 fa*fa + fb*fb 一个表达式的话, clang 会合法地缩成
      // fmadd(fa, fa, fb*fb), 舍入点与原库两条 mulsf3 + 一条 addsf3 不同 (实测差 1 ULP).
      float aa = fa * fa;
      float bb = fb * fb;
      s = aa + bb;
    } while (s >= 1.0f);
    mSeed = seed;
    float f = sqrtf((logf(s) * -2.0f) / s);
    mCachedA = f * fa;
    result = mCachedA;
    mCachedB = f * fb;
    mHasCache = 1;
  } else {
    mHasCache = 0;
    result = mCachedB;
  }
  return result;
}

// ---- getGauss @ 00e5c96c
// 原库: v = randGauss() * mStdDev + mMean; 夹到 [mMin, mMax]; mCurrent = v; 返回 v.
// 两个夹取分别是 __aeabi_fcmplt(v, mMin) 与 __aeabi_fcmpgt(v, mMax), NaN 下都不夹.
// ---- getGauss_2 @ 0x00e5c96c
float GaussGenerator::getGauss()
{
  float v = randGauss() * mStdDev;
  v = v + mMean;
  float lo = mMin;
  if (v < lo) {
    v = lo;
  }
  float hi = mMax;
  if (v > hi) {
    v = hi;
  }
  mCurrent = v;
  return v;
}

// ---- strtogmd @ 00e5c9a8 (const)
// 原库符号签名: strtogmd(char const*, char**, float&, float&, float&, float&) const
// 语义 (逐指令): min = -1e20f; max = +1e20f; mean = strtod(sz,&p1); sd = 0;
//   if (p1 == sz)               { mean = 0; if (end) *end = p1; return 0; }
//   if (*p1 != ':')             { if (end) *end = p1; return 1; }
//   sd = strtod(p1+1,&p2);
//   if (p2 == p1+1)             { if (end) *end = p1; return 1; }
//   if (*p2 != '<' && *p2 != '[') { if (end) *end = p2; return 2; }
//   min = strtod(p2+1,&p3);
//   if (*p3 != ':' && *p3 != ',') { if (end) *end = p2; return 2; }
//   max = strtod(p3+1,&p4);
//   if (*p4 != '>' && *p4 != ']') { if (end) *end = p2; return 2; }
//   if (p2+1 == p3) min = -1e20f;      // min 一个字符都没吃
//   if (p3+1 == p4) max = +1e20f;      // max 一个字符都没吃
//   if (end) *end = p4 + 1;  return 4;
// 注意 "没有转换" 的两个分支回填的是 p1 (不是当前位置), 这里照原库保留.
int GaussGenerator::strtogmd(char const* sz, char** pEnd, float& mean, float& stdDev,
                             float& min, float& max) const
{
  min = -kGaussLimit;
  max = kGaussLimit;
  char* p1 = 0;
  mean = (float)std::strtod(sz, &p1);
  stdDev = 0.0f;
  if (p1 == sz) {
    mean = 0.0f;
    if (pEnd != 0) {
      *pEnd = p1;
    }
    return 0;
  }
  if (*p1 != ':') {
    if (pEnd != 0) {
      *pEnd = p1;
    }
    return 1;
  }
  char* pSdStart = p1 + 1;
  char* p2 = 0;
  stdDev = (float)std::strtod(pSdStart, &p2);
  if (p2 == pSdStart) {
    if (pEnd != 0) {
      *pEnd = p1;
    }
    return 1;
  }
  if (*p2 != '<' && *p2 != '[') {
    if (pEnd != 0) {
      *pEnd = p2;
    }
    return 2;
  }
  char* pMinStart = p2 + 1;
  char* p3 = 0;
  min = (float)std::strtod(pMinStart, &p3);
  if (*p3 != ':' && *p3 != ',') {
    if (pEnd != 0) {
      *pEnd = p2;
    }
    return 2;
  }
  char* pMaxStart = p3 + 1;
  char* p4 = 0;
  max = (float)std::strtod(pMaxStart, &p4);
  if (*p4 != '>' && *p4 != ']') {
    if (pEnd != 0) {
      *pEnd = p2;
    }
    return 2;
  }
  if (pMinStart == p3) {
    min = -kGaussLimit;
  }
  if (pMaxStart == p4) {
    max = kGaussLimit;
  }
  if (pEnd != 0) {
    *pEnd = p4 + 1;
  }
  return 4;
}

// ---- set_3 @ 00e5cab8  (set(char const*))
// 原库: 在栈上留一个 char* 局部, 用 (?&min, &sd, &min, &max) 调 strtogmd,
// 然后返回那个局部 (解析停下的位置), 不返回 strtogmd 的 int.
char* GaussGenerator::set(char const* sz)
{
  char* pEnd = 0;
  strtogmd(sz, &pEnd, mMean, mStdDev, mMin, mMax);
  return pEnd;
}

static_assert(sizeof(Ogre::GaussGenerator) == 0x24, "sizeof mismatch for Ogre::GaussGenerator");
static_assert(sizeof(Ogre::Ogre_GaussGenerator_layout32) == 0x24, "sizeof mismatch for layout32");
static_assert(offsetof(Ogre::Ogre_GaussGenerator_layout32, mMean) == 0x04, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GaussGenerator_layout32, mStdDev) == 0x08, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GaussGenerator_layout32, mMin) == 0x0c, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GaussGenerator_layout32, mMax) == 0x10, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GaussGenerator_layout32, mCurrent) == 0x14, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GaussGenerator_layout32, mCachedA) == 0x18, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GaussGenerator_layout32, mCachedB) == 0x1c, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GaussGenerator_layout32, mHasCache) == 0x20, "offset mismatch");

}

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::Ogre_GaussGenerator_layout32, mSeed) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GaussGenerator_layout32, mMean) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GaussGenerator_layout32, mStdDev) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GaussGenerator_layout32, mMin) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GaussGenerator_layout32, mMax) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GaussGenerator_layout32, mCurrent) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GaussGenerator_layout32, mCachedA) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GaussGenerator_layout32, mCachedB) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GaussGenerator_layout32, mHasCache) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GaussGenerator_layout32, _pad_0021) == 33, "offset mismatch");
