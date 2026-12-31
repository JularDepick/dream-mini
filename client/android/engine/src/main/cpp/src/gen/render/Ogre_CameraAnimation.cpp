/* class: Ogre::CameraAnimation */
#include "gen/render/Ogre_CameraAnimation.h"
#include "gen/render/Ogre_Camera.h"
#include "gen/render/render_ptr_slot.h"

Ogre::CameraAnimation::CameraAnimation()
{
}

Ogre::CameraAnimation::~CameraAnimation()
{
}

void Ogre::CameraAnimation::addFrameData()
{
}

void Ogre::CameraAnimation::beginCapture(int, Ogre::Camera*)
{
}

void Ogre::CameraAnimation::beginPlay(int, Ogre::Camera*)
{
}

undefined4 Ogre::CameraAnimation::endCapture()
{
  return (undefined4)0;
}

// ---- endPlay @ 00ebcf20
// 释放录制用 Camera (vt[1]=release) 并清槽, 再把播放帧号置 -1.
// ---- endPlay_2 @ 0x00ebcf20
void Ogre::CameraAnimation::endPlay()
{
  Ogre::Camera* camera = Ogre::RenderSlot::Ptr<Ogre::Camera>(this, 0x90, this->mCameraSlot);
  if (camera != 0) {
    camera->release();
    this->mCameraSlot = 0;
  }
  this->mPlayIndex = -1;
}

// ---- isPlaying @ 00ebcf40
// 反编译: 相机槽 (+0x90) 为空返回 0; 否则对播放帧号 (+0xa0) 取反后取符号位,
// 等价于 "帧号 >= 0 即播放中".
uint Ogre::CameraAnimation::isPlaying()
{
  if (this->mCameraSlot == 0) {
    return 0u;
  }
  return (~static_cast<unsigned int>(this->mPlayIndex)) >> 31;
}

void Ogre::CameraAnimation::update()
{
}

static_assert(sizeof(Ogre::Ogre_CameraAnimation_layout32) == 212, "sizeof mismatch for Ogre::CameraAnimation");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, mCameraSlot) == 144, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, mPlayIndex) == 160, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f00a4_ptr) == 164, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f00ac_ptr) == 172, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f00b0_ptr) == 176, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f00b4_ptr) == 180, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f00b8_ptr) == 184, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f00bc_ptr) == 188, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f00c0_ptr) == 192, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f00c4_ptr) == 196, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f00c8_ptr) == 200, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f00cc_ptr) == 204, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f00d0_ptr) == 208, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_CameraAnimation_layout32, f0000_ptr) == 0, "offset mismatch");
