/* class: HWBodyARDemo */
#include "gen/game/HWBodyARDemo.h"
#include "gen/game/HWBodyARSDKData.h"
#include "gen/th_abi.h"
#include "gen/fullrt.h"

static int32_t iTiIBodyARSDKData = 0; /* 原库 GOT 槽 0x01bba1ac, typeinfo for IBodyARSDKData */
static int32_t iTiHWBodyARSDKData = 0; /* 原库 GOT 槽 0x01bba1b0, typeinfo for HWBodyARSDKData */

// ---- HWBodyARDemo @ 00fae0e4 ----
HWBodyARDemo::HWBodyARDemo()
{
  /* 原库 AbsBodyARDemo::AbsBodyARDemo() 由构造链完成, vptr 区(+0x0) 按口径跳过;
     之后把 +0xc / +0x10 / +0x14 三个指针槽清零. */
  f000c_ptr = 0;
  f0010_ptr = 0;
  f0014_ptr = 0;
}

HWBodyARDemo::~HWBodyARDemo()
{
}

undefined4 HWBodyARDemo::read(char const*)
{
  return (undefined4)0;
}

int HWBodyARDemo::update()
{
  return (int)0;
}

// ---- recycle @ 0x00fae048
void HWBodyARDemo::recycle(IBodyARSDKData* a1)
{
  /* 原库 0x00fae048: 参数非 0 时先按两个类型信息把 IBodyARSDKData 下转到 HWBodyARSDKData,
     再把结果交给 HWBodyARSDKData::recycle; 参数为 0 时直接调同一个回收函数.
     被调方原库只读 r0 且首句判 0 后返回, 头文件把该函数声明成成员函数, 故按成员形式以同一指针作实参. */
  uintptr_t cast = 0;
  if (a1 != 0) {
    cast = __dynamic_cast(reinterpret_cast<uintptr_t>(a1),
        *reinterpret_cast<uint32_t *>(&iTiIBodyARSDKData),
        *reinterpret_cast<uint32_t *>(&iTiHWBodyARSDKData), 0);
  }
  if (cast != 0) {
    HWBodyARSDKData *const pData = reinterpret_cast<HWBodyARSDKData *>(cast);
    pData->recycle(pData);
  }
  return;
}

// ---- getKeyframeCount @ 00fadfe8
int HWBodyARDemo::getKeyframeCount()
{
  return ((int32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x10>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0xc>(this)))))) >> (int32_t)(2));
}

undefined4 HWBodyARDemo::getUpdateInterval()
{
  return (undefined4)0x3e99999aU;
}

unsigned int HWBodyARDemo::SKELETON_POINTS_MAX_INTERVAL = 0;

static_assert(sizeof(HWBodyARDemo_layout32) == 24, "sizeof mismatch for HWBodyARDemo");
static_assert(offsetof(HWBodyARDemo_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HWBodyARDemo_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(HWBodyARDemo_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(HWBodyARDemo_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(HWBodyARDemo_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(HWBodyARDemo_layout32, f0014_ptr) == 20, "offset mismatch");
