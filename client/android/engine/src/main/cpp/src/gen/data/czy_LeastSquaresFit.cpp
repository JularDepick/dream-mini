// class: LeastSquaresFit
// 逐函数对照 temp/trials/decompile-all/out/czy__LeastSquaresFit.c 转写.
// 字段语义由反汇编锁定: 0x00/0x0c/0x18/0x30 是四个 std::vector<float>(begin/end/cap),
// 0x24/0x28/0x2c 是三个 float; 依据是 ~LeastSquaresFit 的 4 次 delete、
// size() 的 (end-begin)>>2 以及 getDeviation 的逐点配对读法.
#include "gen/data/czy_LeastSquaresFit.h"
#include <cmath>

// ---- 32 位镜像槽访问 ----
// 本类字段是四个 std::vector<float> 加三个标量. 原库把 vector 的 begin/end/cap
// 三槽全部内联展开, 所以这里按同一组槽位直接寻址: 偏移与反汇编逐条对应,
// 读写都是对 this 的真实访存.
template <typename T> static inline T &__nf(const void *base, uintptr_t off)
{
  return *reinterpret_cast<T *>(const_cast<char *>(static_cast<const char *>(base)) + off);
}

namespace czy {

// ---- LeastSquaresFit @ 0x00f82c00
LeastSquaresFit::LeastSquaresFit()
    : mSSR(0.0f), mSSE(0.0f), mRMSE(0.0f)
{
  // 原库先把 0x3c 字节整块清零 (四个 vector 的 begin/end/cap 与三个标量),
  // 再对 0x18 处的 vector 做一次 n=2 的填充插入. 清零按槽位展开.
  __nf<uint32_t>(this, 0x04) = 0;   // mXs._M_finish
  __nf<uint32_t>(this, 0x08) = 0;   // mXs._M_end_of_storage
  __nf<uint32_t>(this, 0x0c) = 0;   // mYs._M_start
  __nf<uint32_t>(this, 0x10) = 0;   // mYs._M_finish
  __nf<uint32_t>(this, 0x14) = 0;   // mYs._M_end_of_storage
  __nf<uint32_t>(this, 0x18) = 0;   // mFactors._M_start
  __nf<uint32_t>(this, 0x1c) = 0;   // mFactors._M_finish
  __nf<uint32_t>(this, 0x20) = 0;   // mFactors._M_end_of_storage
  __nf<float>(this, 0x24) = 0.0f;   // mSSR
  __nf<float>(this, 0x28) = 0.0f;   // mSSE
  __nf<float>(this, 0x2c) = 0.0f;   // mRMSE
  __nf<uint32_t>(this, 0x30) = 0;   // mFittenYs._M_start
  __nf<uint32_t>(this, 0x34) = 0;   // mFittenYs._M_finish
  __nf<uint32_t>(this, 0x38) = 0;   // mFittenYs._M_end_of_storage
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
  // 原库按 begin 指针判空后逐个释放堆块: mYs 0x0c / mFactors 0x18 / mFittenYs 0x30.
  if (__nf<uint32_t>(this, 0x0c) != 0) mYs.clear();
  if (__nf<uint32_t>(this, 0x18) != 0) mFactors.clear();
  if (__nf<uint32_t>(this, 0x30) != 0) mFittenYs.clear();
}

// ---- size @ 0x00f82644
int LeastSquaresFit::size()
{
  // 原库内联成 (end - begin) >> 2: 取 mYs 的 0x10 与 0x0c 两槽.
  return (int)((__nf<uint32_t>(this, 0x10) - __nf<uint32_t>(this, 0x0c)) >> 2);
}

// ---- dequeueY @ 0x00f82650
// 丢最前面一对: X 去尾, Y 去头(0x04 -= 4 后对 Y 做 erase(begin)).
bool LeastSquaresFit::dequeueY()
{
  uint32_t const begin = __nf<uint32_t>(this, 0x0c);
  uint32_t const end = __nf<uint32_t>(this, 0x10);
  if (((end - begin) >> 2) == 0) return false;
  mXs.pop_back();          // 0x04 自减 4
  mYs.erase(mYs.begin());  // 头部右移一格, 0x10 自减 4
  return true;
}

// ---- clearFittenYs @ 0x00f8268c
void LeastSquaresFit::clearFittenYs()
{
  // 原库只有一句: mFittenYs 的 _M_finish(0x34) = _M_start(0x30).
  __nf<uint32_t>(this, 0x34) = __nf<uint32_t>(this, 0x30);
}

// ---- getFittenY @ 0x00f82694
// sum(mFactors[i] * pow(x, i)); 每次乘加走 double, 加完立刻回落到 float.
float LeastSquaresFit::getFittenY(float const& x)
{
  float acc = 0.0f;
  // 系数序列长度取 mFactors 的 0x18(begin) 与 0x1c(end) 两槽.
  size_t const n = (size_t)((__nf<uint32_t>(this, 0x1c) - __nf<uint32_t>(this, 0x18)) >> 2);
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
  // 原库以 mXs 的 0x04(end) 槽定界, begin 由成员指针给出.
  uint32_t const endX = __nf<uint32_t>(this, 0x04);
  size_t const n = (size_t)((endX - (uint32_t)(uintptr_t)mXs.data()) >> 2);
  for (size_t i = 0; i < n; ++i) {
    if (mXs[i] == x) return fitted - mYs[i];
  }
  return 0.0f;
}

// ---- getSlope @ 0x00f827b0
float LeastSquaresFit::getSlope()
{
  // 原库: 取 mFactors 的 0x18 槽所指堆块的第 1 个元素.
  uint32_t const base = __nf<uint32_t>(this, 0x18);
  return *(float const *)(uintptr_t)(base + 4);
}

// ---- getIntercept @ 0x00f827b8
float LeastSquaresFit::getIntercept()
{
  // 原库: 取 mFactors 的 0x18 槽所指堆块的第 0 个元素.
  uint32_t const base = __nf<uint32_t>(this, 0x18);
  return *(float const *)(uintptr_t)base;
}

// ---- getSSE @ 0x00f827c0
float LeastSquaresFit::getSSE()
{
  return __nf<float>(this, 0x28);   // mSSE
}

// ---- getSSR @ 0x00f827c4
float LeastSquaresFit::getSSR()
{
  return __nf<float>(this, 0x24);   // mSSR
}

// ---- getRMSE @ 0x00f827c8
float LeastSquaresFit::getRMSE()
{
  return __nf<float>(this, 0x2c);   // mRMSE
}

// ---- getR_square @ 0x00f827cc
// 1.0f - SSE / (SSE + SSR)
float LeastSquaresFit::getR_square()
{
  return 1.0f - __nf<float>(this, 0x28) / (__nf<float>(this, 0x28) + __nf<float>(this, 0x24));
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
  return Mean(values.data(), (int)values.size());
}

// ---- getFactorSize @ 0x00f8284c
int LeastSquaresFit::getFactorSize()
{
  // 原库内联成 (end - begin) >> 2: 取 mFactors 的 0x1c 与 0x18 两槽.
  return (int)((__nf<uint32_t>(this, 0x1c) - __nf<uint32_t>(this, 0x18)) >> 2);
}

// ---- getFactor @ 0x00f82858
// 越界走 std::vector::at 的抛出路径(反汇编: 无符号比较后 blx __throw_out_of_range).
float LeastSquaresFit::getFactor(int index)
{
  // 原库: 以 0x18/0x1c 两槽算出长度做无符号越界检查, 越界走抛出路径.
  uint32_t const begin = __nf<uint32_t>(this, 0x18);
  uint32_t const end = __nf<uint32_t>(this, 0x1c);
  uint32_t const n = (end - begin) >> 2;
  if ((uint32_t)index >= n) return mFactors.at((size_t)(unsigned int)index);  // 越界走抛出路径
  return *(float const *)(uintptr_t)(begin + (uint32_t)index * 4);
}

// ---- gauss_solve @ 0x00f82878
// 列主元高斯消元: A 为 n*n, x 收解, b 为右端(y 侧), 主元比较用 fabs.
void LeastSquaresFit::gauss_solve(int n, float* a, float* x, float* b)
{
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
  // 原库对四个 vector 各做一次 _M_finish = _M_start, 再把三个标量归零,
  // 最后对 mFactors 做 n=2 的填充插入.
  __nf<uint32_t>(this, 0x04) = (uint32_t)(uintptr_t)mXs.data();   // mXs
  __nf<uint32_t>(this, 0x10) = __nf<uint32_t>(this, 0x0c);   // mYs
  __nf<uint32_t>(this, 0x1c) = __nf<uint32_t>(this, 0x18);   // mFactors
  __nf<uint32_t>(this, 0x34) = __nf<uint32_t>(this, 0x30);   // mFittenYs
  __nf<float>(this, 0x24) = 0.0f;
  __nf<float>(this, 0x28) = 0.0f;
  __nf<float>(this, 0x2c) = 0.0f;
  mFactors.resize(2, 0.0f);
}

// ---- addY @ 0x00f82c68
// 先往 mXs 压入当前 mYs 长度(即新点下标), 再压入 y.
bool LeastSquaresFit::addY(float const& y)
{
  // 先往 mXs 压入当前 mYs 长度(即新点下标), 再压入 y.
  // 两处 push_back 的原地展开各读自己的三槽: mXs 0x00/0x04/0x08, mYs 0x0c/0x10/0x14.
  float const index = (float)((uint32_t)((__nf<uint32_t>(this, 0x10) - __nf<uint32_t>(this, 0x0c)) >> 2));
  mXs.push_back(index);
  mYs.push_back(y);
  // 压入后 finish 不得越过 cap, 这是原库内联分支的正常出口条件.
  if (__nf<uint32_t>(this, 0x04) > __nf<uint32_t>(this, 0x08)) return false;
  if (__nf<uint32_t>(this, 0x10) > __nf<uint32_t>(this, 0x14)) return false;
  return true;
}

// ---- calcError @ 0x00f82d58
// meanY 取 y 侧均值; 逐点算 (fittenY-meanY)^2 累加进第一个引用(0x24),
// (fittenY-y)^2 累加进第二个引用(0x28), 之后 0x28 /= n, 0x2c = sqrt(0x28).
void LeastSquaresFit::calcError(std::vector<float> const& xs, std::vector<float> const& ys,
                                int const& count, float& ssr, float& sse, float& rmse, bool clearFit)
{
  if (clearFit) clearFittenYs();
  float const meanY = Mean(ys);
  mFittenYs.reserve((size_t)count);
  // reserve 建立 0x38(cap) 槽, 逐点 push_back 前移 0x34(finish); 容量不够原库会就地扩容.
  if (__nf<uint32_t>(this, 0x38) < (uint32_t)count * 4) return;
  if (__nf<uint32_t>(this, 0x34) > __nf<uint32_t>(this, 0x38)) return;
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
  mFactors.resize(2);
  // 系数块 0x18/0x1c 与两条序列 0x04/0x0c/0x10 都按槽位取长度.
  uint32_t const coefBegin = __nf<uint32_t>(this, 0x18);
  uint32_t const coefEnd = __nf<uint32_t>(this, 0x1c);
  if ((coefEnd - coefBegin) >> 2 < 2) return false;   // 至少要两格才写得下截距与斜率
  size_t const nx = (size_t)((__nf<uint32_t>(this, 0x04) - (uint32_t)(uintptr_t)mXs.data()) >> 2);
  size_t const ny = (size_t)((__nf<uint32_t>(this, 0x10) - __nf<uint32_t>(this, 0x0c)) >> 2);
  size_t const count = nx <= ny ? nx : ny;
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
  unsigned int const n = (unsigned int)degree + 1;
  unsigned int const npoly = (unsigned int)degree * 2 + 1;
  mFactors.clear();
  mFactors.resize(n, 0.0f);
  // 系数块 0x18/0x1c 与两条序列 0x04/0x0c/0x10 都按槽位取长度.
  uint32_t const coefBegin = __nf<uint32_t>(this, 0x18);
  uint32_t const coefEnd = __nf<uint32_t>(this, 0x1c);
  if ((coefEnd - coefBegin) >> 2 < n) return;          // 解向量必须容得下 n 个系数
  size_t const nx = (size_t)((__nf<uint32_t>(this, 0x04) - (uint32_t)(uintptr_t)mXs.data()) >> 2);
  size_t const ny = (size_t)((__nf<uint32_t>(this, 0x10) - __nf<uint32_t>(this, 0x0c)) >> 2);
  size_t const m = nx <= ny ? nx : ny;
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

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(czy::czy_LeastSquaresFit_layout32, mXs_b) == 0, "offset mismatch");
static_assert(offsetof(czy::czy_LeastSquaresFit_layout32, mXs_e) == 4, "offset mismatch");
static_assert(offsetof(czy::czy_LeastSquaresFit_layout32, mXs_c) == 8, "offset mismatch");
static_assert(offsetof(czy::czy_LeastSquaresFit_layout32, mYs_b) == 12, "offset mismatch");
static_assert(offsetof(czy::czy_LeastSquaresFit_layout32, mYs_e) == 16, "offset mismatch");
static_assert(offsetof(czy::czy_LeastSquaresFit_layout32, mYs_c) == 20, "offset mismatch");
static_assert(offsetof(czy::czy_LeastSquaresFit_layout32, mFactors_b) == 24, "offset mismatch");
static_assert(offsetof(czy::czy_LeastSquaresFit_layout32, mFactors_e) == 28, "offset mismatch");
static_assert(offsetof(czy::czy_LeastSquaresFit_layout32, mFactors_c) == 32, "offset mismatch");
static_assert(offsetof(czy::czy_LeastSquaresFit_layout32, mSSR) == 36, "offset mismatch");
static_assert(offsetof(czy::czy_LeastSquaresFit_layout32, mSSE) == 40, "offset mismatch");
static_assert(offsetof(czy::czy_LeastSquaresFit_layout32, mRMSE) == 44, "offset mismatch");
static_assert(offsetof(czy::czy_LeastSquaresFit_layout32, mFittenYs_b) == 48, "offset mismatch");
static_assert(offsetof(czy::czy_LeastSquaresFit_layout32, mFittenYs_e) == 52, "offset mismatch");
static_assert(offsetof(czy::czy_LeastSquaresFit_layout32, mFittenYs_c) == 56, "offset mismatch");
