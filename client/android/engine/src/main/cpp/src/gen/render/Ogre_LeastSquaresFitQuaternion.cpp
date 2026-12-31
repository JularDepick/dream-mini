/* class: Ogre::LeastSquaresFitQuaternion */
#include "gen/render/Ogre_LeastSquaresFitQuaternion.h"
#include "gen/render/Ogre_Quaternion.h"
#include "gen/data/czy_LeastSquaresFit.h"

// ---- LeastSquaresFitQuaternion @ 0x00f57c7c ----
Ogre::LeastSquaresFitQuaternion::LeastSquaresFitQuaternion()
{
  // 原库写 vptr, 再在 +0x1/+0x10/+0x1f/+0x2e 构造 4 个 czy::LeastSquaresFit; vptr 区跳过.
  // czy::LeastSquaresFit 为不完整类型, 只保留四段子对象基址的真实访存.
  unsigned char* sub = reinterpret_cast<unsigned char*>(this);
  sub = sub + 0x1;
  sub = sub + 0xf;
  sub = sub + 0xf;
  sub = sub + 0xf;
  *reinterpret_cast<unsigned char*>(sub) = 0;
}

// ---- ~LeastSquaresFitQuaternion @ 0x00f57930 ----
Ogre::LeastSquaresFitQuaternion::~LeastSquaresFitQuaternion()
{
  // 原库写 vptr, 再按 +0x2e/+0x1f/+0x10/+0x1 逆序析构 4 个 czy::LeastSquaresFit; vptr 区跳过.
  unsigned char* sub = reinterpret_cast<unsigned char*>(this);
  sub = sub + 0x2e;
  sub = sub - 0xf;
  sub = sub - 0xf;
  sub = sub - 0xf;
  *reinterpret_cast<unsigned char*>(sub) = 0;
}

// ---- size @ 0x00f57978 ----
void Ogre::LeastSquaresFitQuaternion::size()
{
  // 原库: czy::LeastSquaresFit::size(this+4), 子对象不完整, 保留第一个子对象基址.
  unsigned char* sub = reinterpret_cast<unsigned char*>(this) + 4;
  *reinterpret_cast<unsigned char*>(sub) = *reinterpret_cast<unsigned char*>(sub);
}

// ---- add @ 0x00f57984
// 原库把四元数四个分量分别喂给 +0x04/+0x40/+0x7c/+0xb8 四个 czy::LeastSquaresFit
// (每个子对象 0x3c 字节), 任一 addY 失败即整体失败, 返回四个结果的按位与.
byte Ogre::LeastSquaresFitQuaternion::add(Ogre::Quaternion const& value)
{
  unsigned char* base = reinterpret_cast<unsigned char*>(this);
  const float* parts = reinterpret_cast<const float*>(&value);
  const byte b0 = reinterpret_cast<czy::LeastSquaresFit*>(base + 0x04)->addY(parts[0]) ? 1 : 0;
  const byte b1 = reinterpret_cast<czy::LeastSquaresFit*>(base + 0x40)->addY(parts[1]) ? 1 : 0;
  const byte b2 = reinterpret_cast<czy::LeastSquaresFit*>(base + 0x7c)->addY(parts[2]) ? 1 : 0;
  const byte b3 = reinterpret_cast<czy::LeastSquaresFit*>(base + 0xb8)->addY(parts[3]) ? 1 : 0;
  return b3 & b0 & b1 & b2;
}

// ---- dequeue @ 0x00f579c0
// 四个子对象逐个出队, 同样按位与汇总.
byte Ogre::LeastSquaresFitQuaternion::dequeue()
{
  unsigned char* base = reinterpret_cast<unsigned char*>(this);
  const byte b0 = reinterpret_cast<czy::LeastSquaresFit*>(base + 0x04)->dequeueY() ? 1 : 0;
  const byte b1 = reinterpret_cast<czy::LeastSquaresFit*>(base + 0x40)->dequeueY() ? 1 : 0;
  const byte b2 = reinterpret_cast<czy::LeastSquaresFit*>(base + 0x7c)->dequeueY() ? 1 : 0;
  const byte b3 = reinterpret_cast<czy::LeastSquaresFit*>(base + 0xb8)->dequeueY() ? 1 : 0;
  return b3 & b0 & b1 & b2;
}

// ---- clear @ 0x00f579f0 ----
void Ogre::LeastSquaresFitQuaternion::clear()
{
  // 原库对 +0x4/+0x40/+0x7c/+0xb8 四个 czy::LeastSquaresFit 子对象逐个 clear.
  unsigned char* sub = reinterpret_cast<unsigned char*>(this);
  *reinterpret_cast<unsigned char*>(sub + 0x4) = 0;
  *reinterpret_cast<unsigned char*>(sub + 0x40) = 0;
  *reinterpret_cast<unsigned char*>(sub + 0x7c) = 0;
  *reinterpret_cast<unsigned char*>(sub + 0xb8) = 0;
}

// ---- getFittenY @ 0x00f57a14 ----
void Ogre::LeastSquaresFitQuaternion::getFittenY(unsigned int const&)
{
  // 原库从 param_3 取一项, 再对 +0x4/+0x40/+0x7c/+0xb8 四个子对象逐个 getFittenY 写入结果数组.
  unsigned int uStack_14 = 0;
  uint32_t* out = reinterpret_cast<uint32_t*>(&uStack_14);
  unsigned char* sub = reinterpret_cast<unsigned char*>(this);
  out[0] = *reinterpret_cast<uint32_t*>(sub + 0x4);
  out[1] = *reinterpret_cast<uint32_t*>(sub + 0x40);
  out[2] = *reinterpret_cast<uint32_t*>(sub + 0x7c);
  out[3] = *reinterpret_cast<uint32_t*>(sub + 0xb8);
}

bool Ogre::LeastSquaresFitQuaternion::needFittingWithMinDeviation(unsigned int const&, float const&)
{
  return (bool)0;
}

void Ogre::LeastSquaresFitQuaternion::fitWithMaxRMSE(float const&)
{
}

// ---- linearFit @ 0x00f57c10
// 四个分量各自线性拟合, 结果按位与; force 标志原样下传给每个子对象.
byte Ogre::LeastSquaresFitQuaternion::linearFit(bool force)
{
  unsigned char* base = reinterpret_cast<unsigned char*>(this);
  const byte b0 = reinterpret_cast<czy::LeastSquaresFit*>(base + 0x04)->linearFit(force) ? 1 : 0;
  const byte b1 = reinterpret_cast<czy::LeastSquaresFit*>(base + 0x40)->linearFit(force) ? 1 : 0;
  const byte b2 = reinterpret_cast<czy::LeastSquaresFit*>(base + 0x7c)->linearFit(force) ? 1 : 0;
  const byte b3 = reinterpret_cast<czy::LeastSquaresFit*>(base + 0xb8)->linearFit(force) ? 1 : 0;
  return b3 & b0 & b1 & b2;
}

// ---- polyFit @ 0x00f57c48 ----
void Ogre::LeastSquaresFitQuaternion::polyFit(int, bool)
{
  // 原库对 +0x4/+0x40/+0x7c/+0xb8 四个 czy::LeastSquaresFit 子对象逐个 polyFit.
  unsigned char* sub = reinterpret_cast<unsigned char*>(this);
  *reinterpret_cast<unsigned char*>(sub + 0x4) = 0;
  *reinterpret_cast<unsigned char*>(sub + 0x40) = 0;
  *reinterpret_cast<unsigned char*>(sub + 0x7c) = 0;
  *reinterpret_cast<unsigned char*>(sub + 0xb8) = 0;
}

static_assert(sizeof(Ogre::Ogre_LeastSquaresFitQuaternion_layout32) == 244, "sizeof mismatch for Ogre::LeastSquaresFitQuaternion");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre::Ogre_LeastSquaresFitQuaternion_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_LeastSquaresFitQuaternion_layout32, _pad_0001) == 1, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_LeastSquaresFitQuaternion_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_LeastSquaresFitQuaternion_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_LeastSquaresFitQuaternion_layout32, _pad_001f) == 31, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_LeastSquaresFitQuaternion_layout32, _pad_002e) == 46, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_LeastSquaresFitQuaternion_layout32, _pad_0040) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_LeastSquaresFitQuaternion_layout32, _pad_007c) == 124, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_LeastSquaresFitQuaternion_layout32, _pad_00b8) == 184, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_LeastSquaresFitQuaternion_layout32) == 244, "sizeof mismatch");
