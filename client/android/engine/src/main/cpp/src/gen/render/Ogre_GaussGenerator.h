// class: Ogre::GaussGenerator
// RTTI chain: Ogre::GaussGenerator
// vtable: none (not polymorphic)  -- 与原库一致: symbols.tsv 里没有 _ZTVN4Ogre15GaussGeneratorE
// 依据: temp/trials/decompile-all/out/Ogre__GaussGenerator.c 与逐函数反汇编
//   (temp/render16/look.py dis ...), 15 个函数:
//   构造(int) 0x00e5c748 / 构造(char const*,int) 0x00e5cad8 / 析构 0x00e5c76c /
//   getCurrent 0x00e5c770 / set(float,float) 0x00e5c774 / set(float,float,float,float) 0x00e5c77c /
//   getMean 0x00e5c788 / getStandardDeviation 0x00e5c78c / setMean 0x00e5c790 /
//   setStandardDeviation 0x00e5c794 / getString 0x00e5c798 / randGauss 0x00e5c884 /
//   getGauss 0x00e5c96c / strtogmd 0x00e5c9a8 / set(char const*) 0x00e5cab8
// 原库 32 位布局 sizeof=0x24 (全部字段都是 4 字节标量/1 字节标志, 没有指针,
// 所以 32 位与 64 位布局一致, 不需要 rebuilt_offsets 侧表):
//   +0x00 unsigned int mSeed      (LCG 状态, 构造的第二实参)
//   +0x04 float mMean             (构造写 0x3f800000 = 1.0f)
//   +0x08 float mStdDev           (构造写 0.0f)
//   +0x0c float mMin              (构造写池字 0x00e5c764 = 0xe0ad78ec = -1e20f)
//   +0x10 float mMax              (构造写池字 0x00e5c768 = 0x60ad78ec = +1e20f)
//   +0x14 float mCurrent          (getGauss 写, getCurrent 读; 构造不写)
//   +0x18 float mCachedA          (randGauss 写)
//   +0x1c float mCachedB          (randGauss 写)
//   +0x20 unsigned char mHasCache (randGauss 读写; 原库用 ldrb/strb, 取原始字节)
#ifndef CODEGEN_OGRE_GAUSSGENERATOR_H
#define CODEGEN_OGRE_GAUSSGENERATOR_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class GaussGenerator
{
public:
  GaussGenerator();
  GaussGenerator(int seed);
  GaussGenerator(char const* sz, int seed);
  ~GaussGenerator();
  // ---- non-virtual member functions ----
  float getCurrent() const;  // 0x00e5c770  (_ZNK...)
  float getGauss();  // 0x00e5c96c
  float getMean() const;  // 0x00e5c788  (_ZNK...)
  float getStandardDeviation() const;  // 0x00e5c78c  (_ZNK...)
  void getString(char* pOut) const;  // 0x00e5c798  (_ZNK...)
  float randGauss();  // 0x00e5c884
  char* set(char const* sz);  // 0x00e5cab8, 返回解析停下的位置
  void set(float mean, float stdDev);  // 0x00e5c774
  void set(float mean, float stdDev, float min, float max);  // 0x00e5c77c
  void setMean(float mean);  // 0x00e5c790
  void setStandardDeviation(float stdDev);  // 0x00e5c794
  int strtogmd(char const* sz, char** pEnd, float& mean, float& stdDev,
               float& min, float& max) const;  // 0x00e5c9a8
  // ---- fields ----
  unsigned int mSeed;       // +0x00
  float mMean;              // +0x04
  float mStdDev;            // +0x08
  float mMin;               // +0x0c
  float mMax;               // +0x10
  float mCurrent;           // +0x14
  float mCachedA;           // +0x18
  float mCachedB;           // +0x1c
  unsigned char mHasCache;  // +0x20
  unsigned char _pad_0021[3];  // +0x21..0x23 对齐填充, 原库不写不读
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct Ogre_GaussGenerator_layout32
{
  unsigned int mSeed;              // +0x00
  unsigned int mMean;              // +0x04
  unsigned int mStdDev;            // +0x08
  unsigned int mMin;               // +0x0c
  unsigned int mMax;               // +0x10
  unsigned int mCurrent;           // +0x14
  unsigned int mCachedA;           // +0x18
  unsigned int mCachedB;           // +0x1c
  unsigned char mHasCache;         // +0x20
  unsigned char _pad_0021[3];      // +0x21
};
#pragma pack(pop)
}

#endif
