// 语义等价于 czy 的最小二乘/多项式拟合工具类.
// 逐函数对照 temp/trials/decompile-all/out/czy__LeastSquaresFit.c 转写.
// class: czy::LeastSquaresFit
// RTTI chain: czy::LeastSquaresFit
// vtable: none (not polymorphic)
#ifndef CODEGEN_CZY_LEASTSQUARESFIT_H
#define CODEGEN_CZY_LEASTSQUARESFIT_H
#include "gen/prelude.h"
#include "gen/types.h"
#include <vector>

namespace czy {

class LeastSquaresFit
{
public:
  LeastSquaresFit();
  LeastSquaresFit(czy::LeastSquaresFit const&);
  ~LeastSquaresFit();
  // ---- non-virtual member functions ----
  // 反汇编实证为静态成员: 实参就是 (float const*, int) / (vector const&), 体不碰 this.
  static float Mean(float const*, int);  // 0x00f82808
  static float Mean(std::vector<float> const&);  // 0x00f82838
  bool addY(float const&);  // 0x00f82c68
  void calcError(std::vector<float> const&, std::vector<float> const&, int const&, float&, float&, float&, bool);  // 0x00f82d58
  void clear();  // 0x00f82bd4
  void clearFittenYs();  // 0x00f8268c
  bool dequeueY();  // 0x00f82650
  void gauss_solve(int, float*, float*, float*);  // 0x00f82878
  void gauss_solve(int, std::vector<float>&, std::vector<float>&, std::vector<float>&);  // 0x00f82b18
  float getDeviation(float const&);  // 0x00f8273c
  float getFactor(int);  // 0x00f82858
  void getFactor(std::vector<float>&);  // 0x00f82bb4
  int getFactorSize();  // 0x00f8284c
  float getFittenY(float const&);  // 0x00f82694
  void getFittenYs(std::vector<float>&);  // 0x00f82bc4
  float getIntercept();  // 0x00f827b8
  float getRMSE();  // 0x00f827c8
  float getR_square();  // 0x00f827cc
  float getSSE();  // 0x00f827c0
  float getSSR();  // 0x00f827c4
  // 反汇编: a 在 r1, b 在 r2 -> this 仍占 r0(体不用 this, 但调用点按成员传), 不是静态成员.
  unsigned int getSeriesLength(std::vector<float> const&, std::vector<float> const&);  // 0x00f827f0
  float getSlope();  // 0x00f827b0
  bool linearFit(bool);  // 0x00f82e50
  void polyFit(int, bool);  // 0x00f82fd8
  int size();  // 0x00f82644
  // ---- fields (offset / type), from struct-extract + 反汇编确认 ----
  std::vector<float> mXs;  // +0x0000 X 序列(与 mYs 同长, 逐点配对)
  std::vector<float> mYs;  // +0x000c Y 序列
  std::vector<float> mFactors;  // +0x0018 拟合系数, [0] 截距 [1] 斜率 [k] x^k
  float mSSR;  // +0x0024
  float mSSE;  // +0x0028
  float mRMSE;  // +0x002c
  std::vector<float> mFittenYs;  // +0x0030 逐点拟合值
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// pack(1) so that the compiler does not insert padding of its own: the
// recovered offsets are the ground truth, not the host ABI.
#pragma pack(push, 1)
struct czy_LeastSquaresFit_layout32
{
  unsigned char mXs_b[4];  // +0x00
  unsigned char mXs_e[4];  // +0x04
  unsigned char mXs_c[4];  // +0x08
  unsigned char mYs_b[4];  // +0x0c
  unsigned char mYs_e[4];  // +0x10
  unsigned char mYs_c[4];  // +0x14
  unsigned char mFactors_b[4];  // +0x18
  unsigned char mFactors_e[4];  // +0x1c
  unsigned char mFactors_c[4];  // +0x20
  float mSSR;  // +0x24
  float mSSE;  // +0x28
  float mRMSE;  // +0x2c
  unsigned char mFittenYs_b[4];  // +0x30
  unsigned char mFittenYs_e[4];  // +0x34
  unsigned char mFittenYs_c[4];  // +0x38
};
#pragma pack(pop)
}

#endif
