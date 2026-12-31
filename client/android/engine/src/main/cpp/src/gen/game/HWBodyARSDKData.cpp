/* class: HWBodyARSDKData */
#include "gen/game/HWBodyARSDKData.h"
#include "gen/th_abi.h"

// ---- HWBodyARSDKData @ 00faeaac ----
HWBodyARSDKData::HWBodyARSDKData()
{
  /* 原库先写 +0x4 = 0x3c 与 +0x8 = 0, vptr 区(+0x0) 按口径跳过, 最后走一次回收. */
  f0004_u32 = 0x3c;
  f0008_u32 = 0;
  onRecycle();
}

HWBodyARSDKData::~HWBodyARSDKData()
{
}

bool HWBodyARSDKData::isUseful()
{
  return (bool)0;
}

// ---- getBoneCount @ 00fae924
undefined4 HWBodyARSDKData::getBoneCount()
{
  return 0xf;
}

undefined4 HWBodyARSDKData::copy(HWBodyARSDKData const* p1)
{
  /* 原库先逐字搬 +0x04/+0x08/+0x0c/+0x10, 再按源对象五个数组指针与长度重设本对象;
     末尾 r0 原样透传最后一次 setCenter 的返回值. */
  if (p1 == 0) {
    return (undefined4)0;
  }
  *thAt<0x10, uint32_t>(this) = *thAt<0x10, uint32_t>(p1);
  *thAt<0xc, uint32_t>(this) = *thAt<0xc, uint32_t>(p1);
  *thAt<0x8, uint32_t>(this) = *thAt<0x8, uint32_t>(p1);
  *thAt<0x4, uint32_t>(this) = *thAt<0x4, uint32_t>(p1);
  setCoordinates(reinterpret_cast<float const *>(*thAt<0x14, uint32_t>(p1)),
                 (int)*thAt<0x18, uint32_t>(p1));
  setConfidences(reinterpret_cast<float const *>(*thAt<0x1c, uint32_t>(p1)),
                 (int)*thAt<0x20, uint32_t>(p1));
  setExistences(reinterpret_cast<int const *>(*thAt<0x24, uint32_t>(p1)),
                (int)*thAt<0x28, uint32_t>(p1));
  setViewMatrix(reinterpret_cast<float const *>(*thAt<0x2c, uint32_t>(p1)),
                (int)*thAt<0x30, uint32_t>(p1));
  return (undefined4)setCenter(reinterpret_cast<float const *>(*thAt<0x34, uint32_t>(p1)),
                              (int)*thAt<0x38, uint32_t>(p1));
}

bool HWBodyARSDKData::isCenterValid()
{
  return (bool)0;
}

int HWBodyARSDKData::obtain()
{
  return (int)0;
}

// ---- onRecycle @ 0x00faea8c ----
void HWBodyARSDKData::onRecycle()
{
  *thAt<0x10, uint32_t>(this) = 0x0;
  *thAt<0xC, uint32_t>(this) = 0x0;
  *thAt<0x8, uint32_t>(this) = 0x0;
  *thAt<0x4, uint32_t>(this) = 0x0;
  *thAt<0x14, uint32_t>(this) = 0x0;
  *thAt<0x18, uint32_t>(this) = 0x0;
  *thAt<0x1C, uint32_t>(this) = 0x0;
  *thAt<0x20, uint32_t>(this) = 0x0;
  *thAt<0x24, uint32_t>(this) = 0x0;
  *thAt<0x28, uint32_t>(this) = 0x0;
  *thAt<0x2C, uint32_t>(this) = 0x0;
  *thAt<0x30, uint32_t>(this) = 0x0;
  *thAt<0x34, uint32_t>(this) = 0x0;
  *thAt<0x38, uint32_t>(this) = 0x0;
  return;
}

void HWBodyARSDKData::recycle(HWBodyARSDKData* p1)
{
  /* 池未满时把对象挂到空闲链头 (链域 +0x3c 串下一个) 并累加计数, 池满则就地析构再释放. */
  if (p1 == 0) {
    return;
  }
  if (s_PoolSize < s_MaxPoolSize) {
    ++s_PoolSize;
    *thAt<0x3c, uint32_t>(p1) = head;
    head = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(p1));
    return;
  }
  p1->~HWBodyARSDKData();
  ::operator delete(reinterpret_cast<void *>(p1));
  return;
}

int HWBodyARSDKData::setCenter(float const*, int)
{
  return (int)0;
}

int HWBodyARSDKData::setConfidences(float const*, int)
{
  return (int)0;
}

int HWBodyARSDKData::setCoordinates(float const*, int)
{
  return (int)0;
}

int HWBodyARSDKData::setExistences(int const*, int)
{
  return (int)0;
}

int HWBodyARSDKData::setViewMatrix(float const*, int)
{
  return (int)0;
}

unsigned int HWBodyARSDKData::AR_BONE_COUNT_2D = 0;

unsigned int HWBodyARSDKData::AR_BONE_COUNT_3D = 0;

unsigned int HWBodyARSDKData::head = 0;

unsigned int HWBodyARSDKData::s_MaxPoolSize = 0;

unsigned int HWBodyARSDKData::s_PoolSize = 0;

static_assert(sizeof(HWBodyARSDKData_layout32) == 60, "sizeof mismatch for HWBodyARSDKData");
static_assert(offsetof(HWBodyARSDKData_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HWBodyARSDKData_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(HWBodyARSDKData_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(HWBodyARSDKData_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(HWBodyARSDKData_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(HWBodyARSDKData_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(HWBodyARSDKData_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(HWBodyARSDKData_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(HWBodyARSDKData_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(HWBodyARSDKData_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(HWBodyARSDKData_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(HWBodyARSDKData_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(HWBodyARSDKData_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(HWBodyARSDKData_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(HWBodyARSDKData_layout32, f0038_u32) == 56, "offset mismatch");
