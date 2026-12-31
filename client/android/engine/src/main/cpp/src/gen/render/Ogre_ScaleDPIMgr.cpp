/* class: Ogre::ScaleDPIMgr */
#include "gen/render/Ogre_ScaleDPIMgr.h"

#include "gen/render/Ogre_PostEffectMgr.h"
#include "gen/render/Ogre_Matrix4.h"
#include "gen/render/render_ptr_slot.h"

// ---- ScaleDPIMgr @ 0x00e521d8 ----
// 反编译: +0x00 = 0x3f800000(1.0f); +0x04/+0x05/+0x06 三个 u8 清 0; +0x08/+0x0c 两个 4 字节槽清 0.
Ogre::ScaleDPIMgr::ScaleDPIMgr()
{
  f0000_f32 = 1.0f;
  f0004_u8 = 0;
  f0005_u8 = 0;
  f0006_u8 = 0;
  f0008_u32 = 0;
  f000c_u32 = 0;
}

// ---- ~ScaleDPIMgr @ 0x00e521ec ----
// 原库: 释放 +0x08/+0x0c 两个 Matrix4 堆对象; +0x08 释放后槽清 0.
Ogre::ScaleDPIMgr::~ScaleDPIMgr()
{
  Ogre::Matrix4* ortho = Ogre::RenderSlot::Ptr<Ogre::Matrix4>(this, 0x08, f0008_u32);
  if (ortho != 0) {
    delete ortho;
    f0008_u32 = 0;
  }
  Ogre::Matrix4* noScale =
      Ogre::RenderSlot::Ptr<Ogre::Matrix4>(this, 0x0c, f000c_u32);
  if (noScale != 0) {
    delete noScale;
  }
}

// ---- getDPIScale @ 0x00e52224 ----
// 反编译: *param_2 = *(float *)(this + 0x00);
// ---- getDPIScale_2 @ 0x00e52224
void Ogre::ScaleDPIMgr::getDPIScale(float& scale)
{
  scale = f0000_f32;
}

void Ogre::ScaleDPIMgr::getDpiScaleWinSize(unsigned int&, unsigned int&)
{
}

int Ogre::ScaleDPIMgr::getFullScreenOrthoMatrix()
{
  return (int)0;
}

int Ogre::ScaleDPIMgr::getNOScaleFullScreenOrthoMatrix()
{
  return (int)0;
}

// ---- isDPIChanged @ 0x00e5222c
undefined1 Ogre::ScaleDPIMgr::isDPIChanged()
{
  return this->f0004_u8;
}

// ---- isScaleDPIEnable @ 0x00e52230
undefined1 Ogre::ScaleDPIMgr::isScaleDPIEnable()
{
  return this->f0006_u8;
}

// ---- setDPIScale @ 0x00e5220c ----
// 反编译: 新旧值不等时先置 +0x04 变更标志(fcmpeq 为假), 再写 +0x00.
// ---- setDPIScale_2 @ 0x00e5220c
void Ogre::ScaleDPIMgr::setDPIScale(float scale)
{
  if (!(f0000_f32 == scale)) {
    f0004_u8 = 1;
  }
  f0000_f32 = scale;
}

// ---- setViewPointSacleEnable @ 0x00e52270
void Ogre::ScaleDPIMgr::setViewPointSacleEnable(bool a1)
{
  this->f0006_u8 = a1;
}

// ---- updateDPIState @ 0x00e52234 ----
// 反编译: 变更标志置位时, 按缩放是否等于 1.0f 写 +0x06 并回调 processDPIChanged(bool), 末尾清标志.
// ---- updateDPIState_2 @ 0x00e52234
void Ogre::ScaleDPIMgr::updateDPIState(Ogre::PostEffectMgr* mgr)
{
  if (f0004_u8 != 0) {
    if (!(f0000_f32 == 1.0f)) {
      f0006_u8 = 1;
      mgr->processDPIChanged(true);
    } else {
      f0006_u8 = 0;
      mgr->processDPIChanged(false);
    }
    f0004_u8 = 0;
  }
}

static_assert(sizeof(Ogre::Ogre_ScaleDPIMgr_layout32) == 16, "sizeof mismatch for Ogre::ScaleDPIMgr");
static_assert(offsetof(Ogre::Ogre_ScaleDPIMgr_layout32, f0000_f32) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ScaleDPIMgr_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ScaleDPIMgr_layout32, f0005_u8) == 5, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ScaleDPIMgr_layout32, f0006_u8) == 6, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ScaleDPIMgr_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ScaleDPIMgr_layout32, f000c_u32) == 12, "offset mismatch");
