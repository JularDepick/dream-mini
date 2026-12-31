/* class: RecordEditCamera */
#include "gen/data/RecordEditCamera.h"
#include "gen/th_abi.h"

static int32_t iRam0072d27c = 0;

// 原镜像 0x01bb762c 处的 vtable 槽: 转写侧按本项目惯例持有零初值副本.
static int32_t iRam01bb762c = 0;

RecordEditCamera::RecordEditCamera() : RecordEditCamera(0)
{
  *(uint8_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
}

// ---- RecordEditCamera @ 0x0072d314 (56 字节)
// 原库: 先跑 TPSCamera 构造, 再挂本类 vtable, 末尾清零 6 个字段并给 +0x3c 置 -1.
// 注: 原库还写了 +0x44 / +0x48 两槽, 说明真实对象至少 0x4c 字节; 头文件的字段表只到 +0x40.
RecordEditCamera::RecordEditCamera(CameraManager *pMgr) : TPSCamera(pMgr)
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)iRam01bb762c + 8U;
  *thAt<0x30, uint8_t>(this) = 0;
  *thAt<0x44, uint32_t>(this) = 0;
  *thAt<0x48, uint32_t>(this) = 0;
  *thAt<0x24, uint32_t>(this) = 0;
  *thAt<0x20, uint32_t>(this) = 0;
  *thAt<0x18, uint32_t>(this) = 0;
  *thAt<0x1c, uint32_t>(this) = 0;
  *thAt<0x40, uint32_t>(this) = 0;
  *thAt<0x3c, int32_t>(this) = -1;
}

// ---- ~RecordEditCamera @ 0x0072d264
RecordEditCamera::~RecordEditCamera()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam0072d27c) + 8U;
  TPSCamera::~TPSCamera();
  return;
}

void RecordEditCamera::update(float arg0)
{
  TPSCamera::update(arg0);
}

undefined4 RecordEditCamera::onInputEvent(Ogre::InputEvent const&)
{
  return (undefined4)0;
}

undefined4 RecordEditCamera::onPcInputEvent(Ogre::InputEvent const&)
{
  return (undefined4)0;
}

void RecordEditCamera::onSwitchTo()
{
  char *const self = reinterpret_cast<char *>(this);
  self[0x30] = 0;
  *reinterpret_cast<int *>(self + 0x24) = 0;
  *reinterpret_cast<int *>(self + 0x20) = 0;
  *reinterpret_cast<int *>(self + 0x18) = 0;
  *reinterpret_cast<int *>(self + 0x1c) = 0;
  *reinterpret_cast<int *>(self + 0x40) = 0;
}

undefined4 RecordEditCamera::onTouchInputEvent(Ogre::InputEvent const&)
{
  return (undefined4)0;
}

static_assert(sizeof(RecordEditCamera_layout32) == 68, "sizeof mismatch for RecordEditCamera");
static_assert(offsetof(RecordEditCamera_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(RecordEditCamera_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(RecordEditCamera_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(RecordEditCamera_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(RecordEditCamera_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(RecordEditCamera_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(RecordEditCamera_layout32, f0030_u8) == 48, "offset mismatch");
static_assert(offsetof(RecordEditCamera_layout32, f0040_u32) == 64, "offset mismatch");
