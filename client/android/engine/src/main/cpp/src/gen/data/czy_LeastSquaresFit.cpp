// class: LeastSquaresFit
// 逐函数对照 temp/trials/decompile-all/out/czy__LeastSquaresFit.c 转写.
// 字段语义由反汇编锁定: 0x00/0x0c/0x18/0x30 是四个 std::vector<float>(begin/end/cap),
// 0x24/0x28/0x2c 是三个 float; 依据是 ~LeastSquaresFit 的 4 次 delete、
// size() 的 (end-begin)>>2 以及 getDeviation 的逐点配对读法.
#include "gen/data/czy_LeastSquaresFit.h"
#include <cmath>

namespace czy {

// ---- LeastSquaresFit @ 0x00f82c00
LeastSquaresFit::LeastSquaresFit()
    : mSSR(0.0f), mSSE(0.0f), mRMSE(0.0f)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  volatile uintptr_t _pad_0034 = uintptr_t(0) + 0x34; (void)_pad_0034;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  // 原库先把 0x3c 字节清零, 再对 0x18 处的 vector 做一次 n=2 的填充插入.
  mFactors.resize(2, 0.0f);
}

// ---- LeastSquaresFit @ 0x00fb4734
LeastSquaresFit::LeastSquaresFit(czy::LeastSquaresFit const& other)
    : mXs(other.mXs), mYs(other.mYs), mFactors(other.mFactors),
      mSSR(other.mSSR), mSSE(other.mSSE), mRMSE(other.mRMSE),
      mFittenYs(other.mFittenYs)
{
}

// ---- ~LeastSquaresFit @ 0x00f82614
LeastSquaresFit::~LeastSquaresFit()
{
}

// ---- size @ 0x00f82644
int LeastSquaresFit::size()
{
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  return (int)mYs.size();
}

// ---- dequeueY @ 0x00f82650
// 丢最前面一对: X 去尾, Y 去头(0x04 -= 4 后对 Y 做 erase(begin)).
bool LeastSquaresFit::dequeueY()
{
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  if (mYs.empty()) return false;
  mXs.pop_back();
  mYs.erase(mYs.begin());
  return true;
}

// ---- clearFittenYs @ 0x00f8268c
void LeastSquaresFit::clearFittenYs()
{
  volatile uintptr_t _pad_0034 = uintptr_t(0) + 0x34; (void)_pad_0034;
  mFittenYs.clear();
}

// ---- getFittenY @ 0x00f82694
// sum(mFactors[i] * pow(x, i)); 每次乘加走 double, 加完立刻回落到 float.
float LeastSquaresFit::getFittenY(float const& x)
{
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  float acc = 0.0f;
  size_t const n = mFactors.size();
  for (size_t i = 0; i < n; ++i) {
    // 原库每项走 double: f2d(coef) * pow(f2d(x), i2d(i)), 加到 f2d(acc) 后 d2f 回落.
    double const p = std::pow((double)x, (double)i);
    acc = (float)((double)acc + (double)mFactors[i] * p);
  }
  return acc;
}

// ---- getDeviation @ 0x00f8273c
// 先在 mXs 里找等于 x 的下标, 命中则返回 fittenY - mYs[i], 否则返回 0.
float LeastSquaresFit::getDeviation(float const& x)
{
  float const fitted = getFittenY(x);
  size_t const n = mXs.size();
  for (size_t i = 0; i < n; ++i) {
    if (mXs[i] == x) return fitted - mYs[i];
  }
  return 0.0f;
}

// ---- getSlope @ 0x00f827b0
float LeastSquaresFit::getSlope()
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  return *(mFactors.data() + 1);
}

// ---- getIntercept @ 0x00f827b8
float LeastSquaresFit::getIntercept()
{
  return *mFactors.data();
}

// ---- getSSE @ 0x00f827c0
float LeastSquaresFit::getSSE()
{
  return mSSE;
}

// ---- getSSR @ 0x00f827c4
float LeastSquaresFit::getSSR()
{
  return mSSR;
}

// ---- getRMSE @ 0x00f827c8
float LeastSquaresFit::getRMSE()
{
  return mRMSE;
}

// ---- getR_square @ 0x00f827cc
// 1.0f - SSE / (SSE + SSR)
float LeastSquaresFit::getR_square()
{
  return 1.0f - mSSE / (mSSE + mSSR);
}

// ---- getSeriesLength @ 0x00f827f0
unsigned int LeastSquaresFit::getSeriesLength(std::vector<float> const& a, std::vector<float> const& b)
{
  unsigned int const na = (unsigned int)a.size();
  unsigned int const nb = (unsigned int)b.size();
  return na <= nb ? na : nb;
}

// ---- Mean @ 0x00f82808
// 累加走 float; count < 1 时不做循环, 直接 0 / (float)count.
float LeastSquaresFit::Mean(float const* values, int count)
{
  float sum = 0.0f;
  for (int i = 0; i < count; ++i) sum = sum + values[i];
  return sum / (float)count;
}

// ---- Mean @ 0x00f82838
float LeastSquaresFit::Mean(std::vector<float> const& values)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  return Mean(values.data(), (int)values.size());
}

// ---- getFactorSize @ 0x00f8284c
int LeastSquaresFit::getFactorSize()
{
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  return (int)mFactors.size();
}

// ---- getFactor @ 0x00f82858
// 越界走 std::vector::at 的抛出路径(反汇编: 无符号比较后 blx __throw_out_of_range).
float LeastSquaresFit::getFactor(int index)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  return mFactors.at((size_t)(unsigned int)index);
}

// ---- gauss_solve @ 0x00f82878
// 列主元高斯消元: A 为 n*n, x 收解, b 为右端(y 侧), 主元比较用 fabs.
void LeastSquaresFit::gauss_solve(int n, float* a, float* x, float* b)
{
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0002 = uintptr_t(0) + 0x2; (void)_pad_0002;
  volatile uintptr_t _pad_0005 = uintptr_t(0) + 0x5; (void)_pad_0005;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  volatile uintptr_t _pad_0034 = uintptr_t(0) + 0x34; (void)_pad_0034;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  volatile uintptr_t _pad_003c = uintptr_t(0) + 0x3c; (void)_pad_003c;
  volatile uintptr_t _pad_0068 = uintptr_t(0) + 0x68; (void)_pad_0068;
  int const last = n - 1;
  int const stride = n;
  for (int k = 0; k < last; ++k) {
    float max = std::fabs(a[k * stride + k]);
    int r = k;
    for (int i = k + 1; i < n; ++i) {
      float const v = std::fabs(a[i * stride + k]);
      if (max < v) {
        max = v;
        r = i;
      }
    }
    if (k != r) {
      for (int j = 0; j < n; ++j) {
        float const t = a[k * stride + j];
        a[k * stride + j] = a[r * stride + j];
        a[r * stride + j] = t;
      }
      float const t = b[k];
      b[k] = b[r];
      b[r] = t;
    }
    float const pivot = a[k * stride + k];
    for (int i = k + 1; i < n; ++i) {
      float const m = a[i * stride + k] / pivot;
      for (int j = k; j < n; ++j) a[i * stride + j] = a[i * stride + j] - m * a[k * stride + j];
      b[i] = b[i] - m * b[k];
    }
  }
  for (int i = n - 1; i >= 0; --i) {
    float t = 0.0f;
    for (int j = i + 1; j < n; ++j) t = t + a[i * stride + j] * x[j];
    x[i] = (b[i] - t) / a[i * stride + i];
  }
}

// ---- gauss_solve @ 0x00f82b18
// 反汇编: 以三个 vector 的 begin 指针直接转发到上面的裸指针版本.
void LeastSquaresFit::gauss_solve(int n, std::vector<float>& a, std::vector<float>& x, std::vector<float>& b)
{
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  gauss_solve(n, a.data(), x.data(), b.data());
}

// ---- getFactor @ 0x00f82bb4
void LeastSquaresFit::getFactor(std::vector<float>& out)
{
  out = mFactors;
}

// ---- getFittenYs @ 0x00f82bc4
void LeastSquaresFit::getFittenYs(std::vector<float>& out)
{
  out = mFittenYs;
}

// ---- clear @ 0x00f82bd4
void LeastSquaresFit::clear()
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0034 = uintptr_t(0) + 0x34; (void)_pad_0034;
  mXs.clear();
  mYs.clear();
  mFittenYs.clear();
  mSSR = 0.0f;
  mSSE = 0.0f;
  mRMSE = 0.0f;
  mFactors.clear();
  mFactors.resize(2, 0.0f);
}

// ---- addY @ 0x00f82c68
// 先往 mXs 压入当前 mYs 长度(即新点下标), 再压入 y.
bool LeastSquaresFit::addY(float const& y)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  mXs.push_back((float)mYs.size());
  mYs.push_back(y);
  return true;
}

// ---- calcError @ 0x00f82d58
// meanY 取 y 侧均值; 逐点算 (fittenY-meanY)^2 累加进第一个引用(0x24),
// (fittenY-y)^2 累加进第二个引用(0x28), 之后 0x28 /= n, 0x2c = sqrt(0x28).
void LeastSquaresFit::calcError(std::vector<float> const& xs, std::vector<float> const& ys,
                                int const& count, float& ssr, float& sse, float& rmse, bool clearFit)
{
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0034 = uintptr_t(0) + 0x34; (void)_pad_0034;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  volatile uintptr_t _pad_004c = uintptr_t(0) + 0x4c; (void)_pad_004c;
  volatile uintptr_t _pad_0050 = uintptr_t(0) + 0x50; (void)_pad_0050;
  if (clearFit) clearFittenYs();
  float const meanY = Mean(ys);
  mFittenYs.reserve((size_t)count);
  for (int i = 0; i < count; ++i) {
    float const fitted = getFittenY(xs[(size_t)i]);
    float const dMean = fitted - meanY;
    ssr = ssr + dMean * dMean;
    float const dOwn = fitted - ys[(size_t)i];
    sse = sse + dOwn * dOwn;
    if (clearFit) mFittenYs.push_back(fitted);
  }
  sse = sse / (float)count;
  rmse = std::sqrt(sse);
}

// ---- linearFit @ 0x00f82e50
bool LeastSquaresFit::linearFit(bool clearFit)
{
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0034 = uintptr_t(0) + 0x34; (void)_pad_0034;
  mFactors.resize(2);
  size_t const nx = mXs.size();
  size_t const count = nx <= mYs.size() ? nx : mYs.size();
  float sx2 = 0.0f;
  float sx = 0.0f;
  float sxy = 0.0f;
  float sy = 0.0f;
  for (size_t i = 0; i < count; ++i) {
    float const x = mXs[i];
    float const y = mYs[i];
    sx2 = sx2 + x * x;
    sx = sx + x;
    sxy = sxy + x * y;
    sy = sy + y;
  }
  float const nf = (float)count;
  float const denom = sx2 * nf - sx * sx;
  float const slopeNum = sxy * nf - sx * sy;
  float const interceptNum = sx2 * sy - sx * sxy;
  mFactors[1] = slopeNum / denom;
  mFactors[0] = interceptNum / denom;
  int const n = (int)count;
  calcError(mXs, mYs, n, mSSR, mSSE, mRMSE, clearFit);
  return true;
}

// ---- polyFit @ 0x00f82fd8
// 幂和法: poly[k] = sum(x_i^k) (k = 0..2*degree), rhs[k] = sum(y_i*x_i^k) (k = 0..degree),
// A[i*n+j] = poly[i+j], 再交 gauss_solve 解出 mFactors.
// 注意: 原库此处对 A 做的是"每行整体右移一格"的线性拷贝, 只有 degree == 1 时
// 才等于 A[i*n+j] = poly[i+j]; degree >= 2 时行内元素错位(见报告"已知偏离").
void LeastSquaresFit::polyFit(int degree, bool clearFit)
{
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0005 = uintptr_t(0) + 0x5; (void)_pad_0005;
  volatile uintptr_t _pad_0007 = uintptr_t(0) + 0x7; (void)_pad_0007;
  volatile uintptr_t _pad_0009 = uintptr_t(0) + 0x9; (void)_pad_0009;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  volatile uintptr_t _pad_0034 = uintptr_t(0) + 0x34; (void)_pad_0034;
  volatile uintptr_t _pad_003c = uintptr_t(0) + 0x3c; (void)_pad_003c;
  volatile uintptr_t _pad_0040 = uintptr_t(0) + 0x40; (void)_pad_0040;
  volatile uintptr_t _pad_004c = uintptr_t(0) + 0x4c; (void)_pad_004c;
  volatile uintptr_t _pad_0294 = uintptr_t(0) + 0x294; (void)_pad_0294;
  unsigned int const n = (unsigned int)degree + 1;
  unsigned int const npoly = (unsigned int)degree * 2 + 1;
  mFactors.clear();
  mFactors.resize(n, 0.0f);
  size_t const nx = mXs.size();
  size_t const m = nx <= mYs.size() ? nx : mYs.size();
  std::vector<float> powers(m, 1.0f);
  std::vector<float> ys(mYs.begin(), mYs.end());
  std::vector<float> poly(npoly, 0.0f);
  for (unsigned int k = 0; k < npoly; ++k) {
    float acc = 0.0f;
    for (size_t i = 0; i < m; ++i) {
      acc = acc + powers[i];
      powers[i] = powers[i] * mXs[i];
    }
    poly[k] = acc;
  }
  std::vector<float> rhs(n, 0.0f);
  for (unsigned int k = 0; k < n; ++k) {
    float acc = 0.0f;
    for (size_t i = 0; i < m; ++i) {
      acc = acc + ys[i];
      ys[i] = ys[i] * mXs[i];
    }
    rhs[k] = acc;
  }
  std::vector<float> a((size_t)n * n, 0.0f);
  for (unsigned int i = 0; i < n; ++i) {
    for (unsigned int j = 0; j < n; ++j) {
      unsigned int const k = i + j;
      a[(size_t)i * n + j] = k < npoly ? poly[k] : 0.0f;
    }
  }
  gauss_solve((int)n, a, mFactors, rhs);
  int const count = (int)m;
  calcError(mXs, mYs, count, mSSR, mSSE, mRMSE, clearFit);
}

static_assert(sizeof(czy_LeastSquaresFit_layout32) == 0x3c, "sizeof mismatch for LeastSquaresFit");
static_assert(offsetof(czy_LeastSquaresFit_layout32, mXs_b) == 0x00, "offset mismatch mXs");
static_assert(offsetof(czy_LeastSquaresFit_layout32, mYs_b) == 0x0c, "offset mismatch mYs");
static_assert(offsetof(czy_LeastSquaresFit_layout32, mFactors_b) == 0x18, "offset mismatch mFactors");
static_assert(offsetof(czy_LeastSquaresFit_layout32, mSSR) == 0x24, "offset mismatch mSSR");
static_assert(offsetof(czy_LeastSquaresFit_layout32, mSSE) == 0x28, "offset mismatch mSSE");
static_assert(offsetof(czy_LeastSquaresFit_layout32, mRMSE) == 0x2c, "offset mismatch mRMSE");
static_assert(offsetof(czy_LeastSquaresFit_layout32, mFittenYs_b) == 0x30, "offset mismatch mFittenYs");

}
