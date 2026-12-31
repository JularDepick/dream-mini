/* class: ModelView */
#include "gen/game/ModelView.h"
#include "gen/render/Ogre_FixedString.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/CoordInteract.h"
#include "gen/render/Ogre_Model.h"
#include "gen/render/Ogre_Entity.h"
#include "ogre/core/OgreFixedString.h"
#include "gen/render/Ogre_Camera.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/render/Ogre_UIRenderer.h"
#include "ogre/core/OgreRoot.h"
#include "gen/th_abi.h"
#include "gen/game/ActorBody.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"
#include "game/gp8_rt.h"
#include "gen/gnustl_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f2af88(int param_1 = 0, int *param_2 = 0, uint param_3 = 0);
extern "C" int func_0x01885cb0(...);
static uintptr_t iRam00f2b00c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f2b6c8(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0);
extern "C" int func_0x00ebb5a0(...);
static uintptr_t uRam00f2b74c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f2b750(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00ebb6e8(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x0188550c(...);
static uintptr_t uRam00f2b820 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f2c024(int param_1 = 0, uint param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0);
static uintptr_t uRam00f2c0bc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f2d320(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00a78de4(...);
extern "C" int func_0x00a79cb0(...);
extern "C" int func_0x00a7a79c(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x0185ead8(...);
extern "C" int func_0x0185ebb0(...);
extern "C" int func_0x0185ec2c(...);
extern "C" int func_0x0185eda4(...);
static uintptr_t iRam00f2d540 = 0;
static uintptr_t iRam00f2d544 = 0;
static uintptr_t iRam00f2d548 = 0;
static uintptr_t iRam00f2d54c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f2b930(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x01884ef8(...);
static uintptr_t uRam00f2ba30 = 0;
static uintptr_t uRam00f2ba34 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f2b2cc(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 *param_5 = 0, undefined4 *param_6 = 0, undefined4 *param_7 = 0);
extern "C" int func_0x00e5a828(...);
extern "C" int func_0x00e5b280(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x01884718(...);
static uintptr_t iRam00f2b3e8 = 0;
static uintptr_t iRam00f2b3f0 = 0;
static uintptr_t uRam00f2b3ec = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f2babc(int param_1 = 0);
extern "C" int func_0x00ec1a70(...);
extern "C" int func_0x00ec3080(...);
extern "C" int func_0x00ed729c(...);
extern "C" int func_0x00ed9294(...);
extern "C" int func_0x00ee48b4(...);
extern "C" int func_0x00ee4a0c(...);
extern "C" int func_0x00f22fb0(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00f2bcbc = 0;
static uintptr_t iRam00f2bcc0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f2b85c(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00ebb654(...);
extern "C" int func_0x00ebc1e0(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x01885520(...);
static uintptr_t uRam00f2b928 = 0;
static uintptr_t uRam00f2b92c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f2b1a4(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0, undefined4 *param_8 = 0, undefined4 *param_9 = 0, undefined4 *param_10 = 0);
extern "C" int func_0x00e56404(...);
extern "C" int func_0x00e56744(...);
extern "C" int func_0x00e5847c(...);
extern "C" int func_0x00e5b780(...);
extern "C" int func_0x00f7c244(...);
extern "C" int func_0x00f7c254(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f2c0c0(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00ea71e4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f2d1e8(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x00642454(...);
extern "C" int func_0x00ea7150(...);
extern "C" int func_0x00ea7200(...);
extern "C" int func_0x00f2d070(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x0188556c(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t uRam00f2d31c = 0;

extern uint32_t iRam020e2900; /* 原库 0x020e2900 全局单例指针槽 (g_pDisplay) */
extern "C" int32_t DEFAULT_UI_WIDTH = 0; /* 原库 0x020e2884 全局 UI 宽 */
extern "C" int32_t DEFAULT_UI_HEIGHT = 0; /* 原库 0x020e2894 全局 UI 高 */
static int32_t iTiOgreMovableObject = 0; /* 原库 GOT 槽 0x01bb91e0, typeinfo for Ogre::MovableObject */
static int32_t iTiOgreModel = 0; /* 原库 GOT 槽 0x01bb9f3c, typeinfo for Ogre::Model */
static int32_t iTiOgreEntity = 0; /* 原库 GOT 槽 0x01bb9f38, typeinfo for Ogre::Entity */

namespace {

// ---- 4 字节句柄槽解码 ----
// 原库是 32 位 EABI, 这些成员槽内固定 4 字节. 宿主按 uintptr_t / 指针读会在 aarch64 上
// 读 8 字节, 把相邻字段的高位并进指针值; 按 8 字节写则直接压掉相邻字段.
// 口径与 game/gp8_rt.h、gen/physics/physx_ptr_slot.h 一致: 槽内只放 32 位令牌,
// 真指针进侧表; 槽为 0 时解出 0, 判空语义与原库一致; 32 位目标上侧表恒为空,
// 槽内就是指针本身, 行为与原库逐字节等价.
inline uintptr_t gameSlotOf(unsigned int const &slot)
{
  return gpGetPtrSlot(slot);
}

inline float quatCompOf(Ogre::Quaternion const &q, std::size_t off)
{
  float f;
  __builtin_memcpy(&f, reinterpret_cast<char const *>(&q) + off, 4);
  return f;
}

inline Ogre::Quaternion quatOf4(float x, float y, float z, float w)
{
  Ogre::Quaternion q;
  float const v[4] = {x, y, z, w};
  __builtin_memcpy(&q, v, sizeof v);
  return q;
}

}  // namespace

ModelView::ModelView()
{
  *(uint32_t *)((char *)this + 0x168) = 0;
  *(uint32_t *)((char *)this + 0x170) = 0;
  *(uint32_t *)((char *)this + 0x174) = 0;
  *(uint32_t *)((char *)this + 0x17c) = 0;
  *(uint32_t *)((char *)this + 0x180) = 0;
  *(uint32_t *)((char *)this + 0x184) = 0;
  *(uint32_t *)((char *)this + 0x188) = 0;
  *(uint8_t *)((char *)this + 0x190) = 0;
  *(uint32_t *)((char *)this + 0x194) = 0;
  *(uint32_t *)((char *)this + 0x198) = 0;
  *(uint32_t *)((char *)this + 0x19c) = 0;
  *(uint32_t *)((char *)this + 0x1a0) = 0;
  *(uint32_t *)((char *)this + 0x1a4) = 0;
  *(uint32_t *)((char *)this + 0x1a8) = 0;
  *(uint32_t *)((char *)this + 0x1b0) = 0;
  *(uint32_t *)((char *)this + 0x1b4) = 0;
  *(uint32_t *)((char *)this + 0x1b8) = 0;
  *(uint32_t *)((char *)this + 0x1bc) = 0;
  *(uint8_t *)((char *)this + 0x1c0) = 0;
  *(uint32_t *)((char *)this + 0x1c4) = 0;
  *(uint32_t *)((char *)this + 0x1c8) = 0;
  *(uint32_t *)((char *)this + 0x1cc) = 0;
  *(uint32_t *)((char *)this + 0x1d0) = 0;
  *(uint32_t *)((char *)this + 0x1d4) = 0;
  *(uint32_t *)((char *)this + 0x1d8) = 0;
  *(uint32_t *)((char *)this + 0x1e0) = 0;
  *(uint32_t *)((char *)this + 0x1e4) = 0;
  *(uint32_t *)((char *)this + 0x1e8) = 0;
  *(uint32_t *)((char *)this + 0x1ec) = 0;
  *(uint8_t *)((char *)this + 0x1f0) = 0;
  *(uint32_t *)((char *)this + 0x1f4) = 0;
  *(uint32_t *)((char *)this + 0x1f8) = 0;
  *(uint32_t *)((char *)this + 0x1fc) = 0;
  *(uint32_t *)((char *)this + 0x200) = 0;
  *(uint32_t *)((char *)this + 0x204) = 0;
  *(uint32_t *)((char *)this + 0x208) = 0;
  *(uint32_t *)((char *)this + 0x210) = 0;
  *(uint32_t *)((char *)this + 0x214) = 0;
  *(uint32_t *)((char *)this + 0x218) = 0;
  *(uint32_t *)((char *)this + 0x21c) = 0;
  *(uint8_t *)((char *)this + 0x220) = 0;
  *(uint32_t *)((char *)this + 0x224) = 0;
  *(uint32_t *)((char *)this + 0x228) = 0;
  *(uint32_t *)((char *)this + 0x22c) = 0;
  *(uint32_t *)((char *)this + 0x230) = 0;
  *(uint32_t *)((char *)this + 0x234) = 0;
  *(uint32_t *)((char *)this + 0x238) = 0;
  *(uint32_t *)((char *)this + 0x240) = 0;
  *(uint32_t *)((char *)this + 0x244) = 0;
  *(uint32_t *)((char *)this + 0x248) = 0;
  *(uint32_t *)((char *)this + 0x24c) = 0;
  *(uint8_t *)((char *)this + 0x250) = 0;
  *(uint32_t *)((char *)this + 0x254) = 0;
  *(uint32_t *)((char *)this + 0x258) = 0;
  *(uint32_t *)((char *)this + 0x25c) = 0;
  *(uint32_t *)((char *)this + 0x260) = 0;
  *(uint32_t *)((char *)this + 0x264) = 0;
  *(uint32_t *)((char *)this + 0x268) = 0;
  *(uint32_t *)((char *)this + 0x270) = 0;
  *(uint32_t *)((char *)this + 0x274) = 0;
  *(uint32_t *)((char *)this + 0x278) = 0;
  *(uint32_t *)((char *)this + 0x27c) = 0;
  *(uint8_t *)((char *)this + 0x280) = 0;
  *(uint32_t *)((char *)this + 0x284) = 0;
  *(uint32_t *)((char *)this + 0x288) = 0;
  *(uint32_t *)((char *)this + 0x28c) = 0;
  *(uint32_t *)((char *)this + 0x290) = 0;
  *(uint32_t *)((char *)this + 0x294) = 0;
  *(uint32_t *)((char *)this + 0x298) = 0;
  *(uint32_t *)((char *)this + 0x2a0) = 0;
  *(uint32_t *)((char *)this + 0x2a4) = 0;
  *(uint32_t *)((char *)this + 0x2a8) = 0;
  *(uint32_t *)((char *)this + 0x2ac) = 0;
  *(uint32_t *)((char *)this + 0x2b0) = 0;
  *(uint32_t *)((char *)this + 0x2b8) = 0;
  *(uint32_t *)((char *)this + 0x2bc) = 0;
  *(uint32_t *)((char *)this + 0x2c0) = 0;
  *(uint32_t *)((char *)this + 0x2c4) = 0;
  *(uint32_t *)((char *)this + 0x2c8) = 0;
  *(uint32_t *)((char *)this + 0x2d4) = 0;
  *(uint32_t *)((char *)this + 0x2dc) = 0;
  *(uint32_t *)((char *)this + 0x2e0) = 0;
  *(uint32_t *)((char *)this + 0x2e4) = 0;
  *(uint32_t *)((char *)this + 0x2ec) = 0;
  *(uint32_t *)((char *)this + 0x2f0) = 0;
  *(uint8_t *)((char *)this + 0x2f4) = 0;
}

ModelView::ModelView(ModelView const&)
{
}

ModelView::~ModelView()
{
}

// ---- CreateClone @ 00f2cd34 ----
int * ModelView::CreateClone()
{
  // 原库按本类尺寸分配后拷贝构造, 再逐成员复制一次.
  ModelView *clone = new ModelView(*this);
  CopyMembers(clone);
  return (int *)clone;
}

// ---- GetTypeName @ 0x00f2aaf0
int ModelView::GetTypeName()
{
  return (int)(uintptr_t)"ModelView";
}

void ModelView::UpdateSelf(float arg0)
{
  Frame::UpdateSelf(arg0);
}

// ---- Draw @ 00f2af64 ----
void ModelView::Draw()
{
  if (((int32_t)(*thAt<0x34, uint32_t>(this)) > 0) && ((int32_t)(*thAt<0x38, uint32_t>(this)) > 0)) {
    if ((*thAt<0x2f4, uint8_t>(this)) == 0) {
      NormalDraw();
    } else {
      FullDraw();
    }
  }
  return;
}

void ModelView::onShowOrHide()
{
  Frame::onShowOrHide();
}

int ModelView::Save(tinyxml2::XMLElement*, bool)
{
  return (int)0;
}

undefined4 ModelView::OnInputMessage(Ogre::InputEvent const&)
{
  return (undefined4)0;
}

// ---- CopyMembers @ 00f2ad60 ----
  void ModelView::CopyMembers(ModelView* src)
{
  if (src != 0) {
    Frame::CopyMembers(src);
  }
  return;
}

// ---- FullDraw @ 00f2aec8 ----
void ModelView::FullDraw()
{
  Ogre::Root *const root = Ogre::Root::getSingleton();
  int32_t const width = root->getScreenWidth();
  int32_t const height = root->getScreenHeight();
  uintptr_t const camSlot = gameSlotOf(*thAt<0x16c, uint32_t>(this));
  uintptr_t const sceneSlot = gameSlotOf(*thAt<0x170, uint32_t>(this));
  if (camSlot == 0 || sceneSlot == 0) {
    return;
  }
  Ogre::Camera *const camera = reinterpret_cast<Ogre::Camera *>(camSlot);
  camera->setRatio(static_cast<float>(width) / static_cast<float>(height));
  camera->setViewport(0.0f, 0.0f, static_cast<float>(width),
                      static_cast<float>(height), 0.0f, 1.0f);
  camera->update(0);
  Ogre::UIRenderer *const display =
      reinterpret_cast<Ogre::UIRenderer *>(static_cast<uintptr_t>(iRam020e2900));
  display->FlushDraw();
  display->renderSceneToUI(reinterpret_cast<Ogre::GameScene *>(sceneSlot), camera, false);
}

// ---- NormalDraw @ 00f2ae08 ----
void ModelView::NormalDraw()
{
  int32_t const left = static_cast<int32_t>(*thAt<0x2c, uint32_t>(this));
  int32_t const top = static_cast<int32_t>(*thAt<0x30, uint32_t>(this));
  int32_t const right = static_cast<int32_t>(*thAt<0x34, uint32_t>(this));
  int32_t const bottom = static_cast<int32_t>(*thAt<0x38, uint32_t>(this));
  int32_t const width = right - left;
  int32_t const height = bottom - top;
  if (height == 0 || width == 0) {
    return;
  }
  uintptr_t const camSlot = gameSlotOf(*thAt<0x16c, uint32_t>(this));
  if (camSlot == 0) {
    return;
  }
  uintptr_t const sceneSlot = gameSlotOf(*thAt<0x170, uint32_t>(this));
  if (sceneSlot == 0) {
    return;
  }
  Ogre::Camera *const camera = reinterpret_cast<Ogre::Camera *>(camSlot);
  camera->setRatio(static_cast<float>(width) / static_cast<float>(height));
  camera->setViewport(static_cast<float>(left), static_cast<float>(top),
                      static_cast<float>(width), static_cast<float>(height), 0.0f, 1.0f);
  camera->update(0);
  Ogre::UIRenderer *const display =
      reinterpret_cast<Ogre::UIRenderer *>(static_cast<uintptr_t>(iRam020e2900));
  display->FlushDraw();
  display->renderSceneToUI(reinterpret_cast<Ogre::GameScene *>(sceneSlot), camera, true);
}

void ModelView::addBackgroundEffect(char const* arg0, float arg1, float arg2, float arg3)
{
  auto_00f2d1e8((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)));
}

// ---- bindActorToAnchor @ 00f2b6b4
void ModelView::bindActorToAnchor(int arg1, int arg2)
{
  if ((arg2 < 6))
  {
    (*(uint32_t *)(((char *)this + (arg2 * 0x30)) + 0x194)) = arg1;
  }
  return;
}

// ---- bindCoordInteract @ 00f2b0e8 ----
void ModelView::bindCoordInteract(int arg1, char* arg2)
{
  if (static_cast<unsigned int>(arg1) >= 6u) {
    return;
  }
  uint32_t const anchorSlot = *reinterpret_cast<uint32_t *>(
      reinterpret_cast<char *>(this) + thSlotBias + static_cast<std::size_t>(arg1) * 0x30 + 0x18c);
  uintptr_t const anchor = gameSlotOf(anchorSlot);
  if (anchor == 0) {
    return;
  }
  uintptr_t const coord = gameSlotOf(*thAt<0x2e8, unsigned int>(this));
  if (coord == 0) {
    return;
  }
  uintptr_t const cast = __dynamic_cast(anchor,
      *reinterpret_cast<uint32_t *>(&iTiOgreMovableObject),
      *reinterpret_cast<uint32_t *>(&iTiOgreEntity), 0);
  reinterpret_cast<CoordInteract *>(coord)->BindToModel(
      reinterpret_cast<Ogre::Entity *>(cast), arg2);
}

// ---- bindCoordInteract2Anchor @ 00f2b09c ----
void ModelView::bindCoordInteract2Anchor(int arg1, int arg2)
{
  if (static_cast<unsigned int>(arg1) >= 6u) {
    return;
  }
  uint32_t const anchorSlot = *reinterpret_cast<uint32_t *>(
      reinterpret_cast<char *>(this) + thSlotBias + static_cast<std::size_t>(arg1) * 0x30 + 0x18c);
  uintptr_t const anchor = gameSlotOf(anchorSlot);
  if (anchor == 0) {
    return;
  }
  uintptr_t const coord = gameSlotOf(*thAt<0x2e8, unsigned int>(this));
  if (coord == 0) {
    return;
  }
  uintptr_t const cast = __dynamic_cast(anchor,
      *reinterpret_cast<uint32_t *>(&iTiOgreMovableObject),
      *reinterpret_cast<uint32_t *>(&iTiOgreEntity), 0);
  reinterpret_cast<CoordInteract *>(coord)->BindToModelByAnchorId(
      reinterpret_cast<Ogre::Entity *>(cast), arg2);
}

undefined4 * ModelView::calActorPos(int)
{
  return 0;
}

void ModelView::checkRes()
{
  auto_00f2babc((int)((uintptr_t)this));
}

void ModelView::deleteBackgroundEffect(char const* arg0)
{
  auto_00f2c0c0((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

// ---- detachRootNode @ 0x00f2c924
void ModelView::detachRootNode(int a1)
{
  if ((unsigned)(a1) <= (unsigned)(5)) {
    if (*(uint32_t *)((uintptr_t)(((((uintptr_t)this + (((a1 << 1) + a1) << 4)) + 0x89) + 0xFF)) + 0x4)) {
      uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)(((((uintptr_t)this + (((a1 << 1) + a1) << 4)) + 0x89) + 0xFF)) + 0x4))) + thVSlot<0x38>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)(((((uintptr_t)this + (((a1 << 1) + a1) << 4)) + 0x89) + 0xFF)) + 0x4))));
      if (*(uint32_t *)((uintptr_t)(((((uintptr_t)this + (((a1 << 1) + a1) << 4)) + 0x89) + 0xFF)) + 0x4)) {
        uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)(((((uintptr_t)this + (((a1 << 1) + a1) << 4)) + 0x89) + 0xFF)) + 0x4))) + thVSlot<0x4>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)(((((uintptr_t)this + (((a1 << 1) + a1) << 4)) + 0x89) + 0xFF)) + 0x4))));
        *(uint32_t *)((uintptr_t)(((((uintptr_t)this + (((a1 << 1) + a1) << 4)) + 0x89) + 0xFF)) + 0x4) = 0;
      }
    }
  }
  return;
}

// ---- getActorBody @ 00f2cf34 ----
void ModelView::getActorBody(int arg1)
{
  getActorbody(arg1);
    return;
}

undefined4 ModelView::getActorOnScreenPoint(int, int)
{
  return (undefined4)0;
}

undefined4 ModelView::getActorPosX(int)
{
  return (undefined4)0;
}

undefined4 ModelView::getActorPosY(int)
{
  return (undefined4)0;
}

undefined4 ModelView::getActorbody(int)
{
  return (undefined4)0;
}

// ---- getCameraPitch @ 00f2b82c
undefined4 ModelView::getCameraPitch()
{
  return (*(unsigned int *)((char *)thAt<0x2e0>(this)));
}

// ---- getCameraPosition @ 00f2b834
void ModelView::getCameraPosition(int& arg1, int& arg2, int& arg3)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  iVar1 = ((int32_t)f016c_ptr);
  uVar3 = (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0xc));
  uVar2 = (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x10));
  (((uint32_t *)&arg1)[0]) = (*(uint32_t *)((char *)(uintptr_t)iVar1 + 8));
  (((uint32_t *)&arg2)[0]) = uVar3;
  (((uint32_t *)&arg3)[0]) = uVar2;
  return;
}

// ---- getCameraYaw @ 00f2b824
undefined4 ModelView::getCameraYaw()
{
  return (*(unsigned int *)((char *)thAt<0x2dc>(this)));
}

// ---- getCurTran @ 00f2b598 ----
// 原库: +0x2e8 指针槽为空返回 0, 否则尾转 CoordInteract::getCurTran.
undefined4 ModelView::getCurTran()
{
  CoordInteract *p = *thAt<0x2e8, CoordInteract *>(this);
  if (p == 0) {
    return 0;
  }
  return p->getCurTran();
}

// ---- getModelAngle @ 00f2b064 ----
ModelAngle ModelView::getModelAngle(int arg1)
{
  ModelAngle out = {false, 0.0f, 0.0f, 0.0f};
  char *const slot = reinterpret_cast<char *>(this) + thOffset<0x1ac>() +
                     static_cast<std::size_t>(arg1) * 0x30;
  if (*reinterpret_cast<uint8_t *>(slot) != 0) {
    out.agSwitch = true;
    out.xAngle = *reinterpret_cast<float *>(slot + 4);
    out.yAngle = *reinterpret_cast<float *>(slot + 8);
    out.zAngle = *reinterpret_cast<float *>(slot + 12);
  }
  return out;
}

void ModelView::getNewPosition(float arg0, float arg1, float arg2, float arg3, float arg4, float arg5, float& arg6, float& arg7, float& arg8)
{
  auto_00f2b1a4((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)), (undefined4)((uintptr_t)(arg5)), (undefined4 *)((uintptr_t)&arg6), (undefined4 *)((uintptr_t)&arg7), (undefined4 *)((uintptr_t)&arg8));
}

void ModelView::getNewRotationEuler(float arg0, float arg1, float arg2, float& arg3, float& arg4, float& arg5)
{
  auto_00f2b2cc((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4 *)((uintptr_t)&arg3), (undefined4 *)((uintptr_t)&arg4), (undefined4 *)((uintptr_t)&arg5));
}

// ---- getPointToScreen @ 0x00f2c8d8
void ModelView::getPointToScreen(float& a1, float& a2, ActorBody* a3, int, int)
{
unsigned char _lcl[0x45C];
  ((ActorBody *)(uintptr_t)((_lcl + 0x400)))->getBindPointPos((int)(uintptr_t)(const void *)a3, (Ogre::Vector3*)(uintptr_t)(*(uint32_t *)(_lcl + 0x414)));
  uintptr_t _t1 = ((ModelView *)(uintptr_t)((uintptr_t)this))->getActorPosX((int)(*(uint32_t *)(_lcl + 0x418)));
  uintptr_t _t2 = ((ModelView *)(uintptr_t)((uintptr_t)this))->getActorPosY((int)(*(uint32_t *)(_lcl + 0x418)));
  uintptr_t _t3 = ((Ogre::Camera *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x0 + (uintptr_t)((0xB6 << 1)))))->pointWorldToWindow(*(Ogre::Vector3 *)(uintptr_t)(((_lcl + 0x400) + 0xC)), *(Ogre::Vector3 const *)(uintptr_t)((_lcl + 0x400)));
  *(uint32_t *)(uintptr_t)(const void *)&a1 = *(uint32_t *)(_lcl + 0x3F0);
  *(uint32_t *)(uintptr_t)(const void *)&a2 = *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 0xC)) + 0x4);
  return;
}

// ---- getPosition @ 00f2b15c ----
void ModelView::getPosition(float& a1, float& a2, float& a3)
{
  uintptr_t const coord = gameSlotOf(*thAt<0x2e8, uint32_t>(this));
  if (coord == 0) {
    a1 = 0.0f;
    a2 = 0.0f;
    a3 = 0.0f;
    return;
  }
  Ogre::Vector3 const pos = reinterpret_cast<CoordInteract *>(coord)->getPosition();
  a1 = pos.x;
  a2 = pos.y;
  a3 = pos.z;
}

// ---- getRotateAngle @ 00f2b5f0 ----
undefined4 ModelView::getRotateAngle(int arg1)
{
  /* +0x19c 起每项 0x30 字节存一个朝向角, 只有前 6 项有效. */
  if (arg1 < 6) {
    return (*(uint32_t *)((char *)this + thSlotBias + arg1 * 0x30 + 0x19c));
  }
  return 0;
}

// ---- getRotation @ 00f2b3f4 ----
void ModelView::getRotation(float& a1, float& a2, float& a3, float& a4)
{
  uintptr_t const coord = gameSlotOf(*thAt<0x2e8, uint32_t>(this));
  if (coord == 0) {
    a1 = 0.0f;
    a2 = 0.0f;
    a3 = 0.0f;
    a4 = 1.0f;
    return;
  }
  Ogre::Quaternion const q = reinterpret_cast<CoordInteract *>(coord)->getRotation();
  a1 = quatCompOf(q, 0);
  a2 = quatCompOf(q, 4);
  a3 = quatCompOf(q, 8);
  a4 = quatCompOf(q, 12);
}

// ---- getRotationEuler @ 00f2b28c ----
void ModelView::getRotationEuler(float& a1, float& a2, float& a3)
{
  uintptr_t const coord = gameSlotOf(*thAt<0x2e8, uint32_t>(this));
  if (coord == 0) {
    a1 = 0.0f;
    a2 = 0.0f;
    a3 = 0.0f;
    return;
  }
  Ogre::Quaternion q = reinterpret_cast<CoordInteract *>(coord)->getRotation();
  Ogre::Quaternion::QuaternionToEuler(q, &a1, &a2, &a3);
}

// ---- getScale @ 00f2b440 ----
void ModelView::getScale(float& a1, float& a2, float& a3)
{
  uintptr_t const coord = gameSlotOf(*thAt<0x2e8, uint32_t>(this));
  if (coord == 0) {
    a1 = 0.0f;
    a2 = 0.0f;
    a3 = 0.0f;
    return;
  }
  Ogre::Vector3 const s = reinterpret_cast<CoordInteract *>(coord)->getScale();
  a1 = s.x;
  a2 = s.y;
  a3 = s.z;
}

// ---- getScene @ 00f2ae00
undefined4 ModelView::getScene()
{
  return (*(unsigned int *)((char *)thAt<0x170>(this)));
}

// ---- moveCamera @ 0x00f2ba68
void ModelView::moveCamera(float a1, float a2, float a3)
{
unsigned char _lcl[0x440];
  if (*(uint32_t *)((uintptr_t)thAt<0x16c>(this))) {
    *(uint32_t *)(_lcl + 0x3F4) = a1;
    *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 4)) + 0x4) = a2;
    *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 4)) + 0x8) = a3;
    ((Ogre::Camera *)(uintptr_t)(*(uint32_t *)((uintptr_t)thAt<0x16c>(this))))->moveCamera(*(Ogre::Vector3 const *)(uintptr_t)(((_lcl + 0x400) + 4)));
  }
  return;
}

void ModelView::moveForward(float arg0)
{
  auto_00f2b85c((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

void ModelView::moveSide(float arg0)
{
  auto_00f2b930((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

void ModelView::moveUp(float a1)
{

  // 原库: 池 0xf2ba64 整字 0x41200000 (10.0f); Camera::moveCamera(this+0x16c, a1*10.0f, 0, 0).
  float const scaled = a1 * 10.0f;
  uintptr_t const cam = (uintptr_t)*thAt<0x16c, uint32_t>(this);
  if (cam != 0) this->moveCamera(scaled, 0.0f, 0.0f);

}

// ---- playActorAnim @ 00f2cf3c ----
void ModelView::playActorAnim(int arg1, int arg2)
{
  int32_t key = arg2;
  uintptr_t const tree = reinterpret_cast<uintptr_t>(thAt<0x2b4, void>(this));
  uintptr_t const node = gnustl_abi::rb_find_int(
      static_cast<uint32_t>(tree),
      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&key)));
  if (node != tree + 4) {
    ActorBody *const body = reinterpret_cast<ActorBody *>(static_cast<uintptr_t>(
        *reinterpret_cast<uint32_t *>(node + 0x14)));
    body->playAnimBySeqId(arg1, -1);
    return;
  }
  if (static_cast<uint32_t>(arg2) > 5u) {
    return;
  }
  uint32_t const anchorSlot = *reinterpret_cast<uint32_t *>(
      reinterpret_cast<char *>(this) + thSlotBias + static_cast<std::size_t>(arg2) * 0x30 + 0x18c);
  uintptr_t const anchor = gameSlotOf(anchorSlot);
  if (anchor == 0) {
    return;
  }
  uintptr_t const model = __dynamic_cast(anchor,
      *reinterpret_cast<uint32_t *>(&iTiOgreMovableObject),
      *reinterpret_cast<uint32_t *>(&iTiOgreModel), 0);
  if (model != 0) {
    reinterpret_cast<Ogre::Model *>(model)->playAnim(arg1, 1.0f, 1.0f, -1);
    return;
  }
  uintptr_t const entity = __dynamic_cast(anchor,
      *reinterpret_cast<uint32_t *>(&iTiOgreMovableObject),
      *reinterpret_cast<uint32_t *>(&iTiOgreEntity), 0);
  if (entity != 0) {
    reinterpret_cast<Ogre::Entity *>(entity)->playAnim(arg1, -1);
  }
}

// ---- playBackgroundAnim @ 00f2b5b0 ----
  void ModelView::playBackgroundAnim(int anim)
{
  uintptr_t model = gameSlotOf(*thAt<0x178, unsigned int>(this));
  if (model == 0) {
    (*thAt<0x188, uint32_t>(this)) = (uint32_t)anim;
  } else {
    reinterpret_cast<Ogre::Model *>(model)->playAnim(anim, 1.0f, 1.0f, -1);
  }
  return;
}

void ModelView::playEffect(char const* name, int arg2)
{
  if (arg2 > 5) {
    return;
  }
  uint32_t const slot = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + thSlotBias
      + static_cast<std::size_t>(arg2) * 0x30 + 0x18c);
  uintptr_t const anchor = gameSlotOf(slot);
  if (anchor == 0) {
    return;
  }
  uintptr_t const entity = __dynamic_cast(anchor,
      *reinterpret_cast<uint32_t *>(&iTiOgreMovableObject),
      *reinterpret_cast<uint32_t *>(&iTiOgreEntity), 0);
  if (entity == 0) {
    return;
  }
  char *const data = Ogre::FixedString::insert(name, -1);
  Ogre::FixedString fs(data);
  reinterpret_cast<Ogre::Entity *>(entity)->playMotion(fs, true, 0);
  Ogre::FixedString::release(data);
}

// ---- resetCoord @ 00f2b564 ----
void ModelView::resetCoord()
{
  setPosition(0.0f, 0.0f, 0.0f);
  setRotation(0.0f, 0.0f, 0.0f, 1.0f);
  setScale(1.0f, 1.0f, 1.0f);
  return;
}

// ---- resetScale @ 00f2b530 ----
void ModelView::resetScale()
{
  uintptr_t coord = gameSlotOf(*thAt<0x2e8, unsigned int>(this));
  if (coord != 0) {
    reinterpret_cast<CoordInteract *>(coord)->resetScale();
  }
  return;
}

// ---- setActorCollide @ 00f2b630
void ModelView::setActorCollide(bool arg1, int arg2)
{
  if ((arg2 < 6))
  {
    (*(uint8_t *)(((char *)this + (arg2 * 0x30)) + 400)) = arg1;
  }
  return;
}

// ---- setActorPosition @ 0x00f2b644 ----
void ModelView::setActorPosition(float p1, float p2, float p3, int p4)
{
  if (p4 < 6) {
    uintptr_t const slot = (uintptr_t)this + (uintptr_t)p4 * 0x30 + 0x198;
    *reinterpret_cast<int32_t *>(slot + 8) = (int32_t)(p1 * 10.0f);
    *reinterpret_cast<int32_t *>(slot + 0xc) = (int32_t)(p2 * 10.0f);
    *reinterpret_cast<int32_t *>(slot + 0x10) = (int32_t)(p3 * 10.0f);
  }
  return;
}

// ---- setActorScale @ 0x00f2b608
void ModelView::setActorScale(float a1, float a2, float a3, int)
{
unsigned char _lcl[0x454];
  if ((unsigned)(*(uint32_t *)(_lcl + 0x410)) <= (unsigned)(5)) {
    if (*(uint32_t *)((uintptr_t)(((((uintptr_t)this + (((*(uint32_t *)(_lcl + 0x410) << 1) + *(uint32_t *)(_lcl + 0x410)) << 4)) + 0x89) + 0xFF)) + 0x4)) {
      *(float *)((uintptr_t)(*(uint32_t *)((uintptr_t)(((((uintptr_t)this + (((*(uint32_t *)(_lcl + 0x410) << 1) + *(uint32_t *)(_lcl + 0x410)) << 4)) + 0x89) + 0xFF)) + 0x4)) + 0x2C) = a3;
      *(float *)((uintptr_t)(*(uint32_t *)((uintptr_t)(((((uintptr_t)this + (((*(uint32_t *)(_lcl + 0x410) << 1) + *(uint32_t *)(_lcl + 0x410)) << 4)) + 0x89) + 0xFF)) + 0x4)) + 0x24) = a1;
      *(float *)((uintptr_t)(*(uint32_t *)((uintptr_t)(((((uintptr_t)this + (((*(uint32_t *)(_lcl + 0x410) << 1) + *(uint32_t *)(_lcl + 0x410)) << 4)) + 0x89) + 0xFF)) + 0x4)) + 0x28) = a2;
      uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)(((((uintptr_t)this + (((*(uint32_t *)(_lcl + 0x410) << 1) + *(uint32_t *)(_lcl + 0x410)) << 4)) + 0x89) + 0xFF)) + 0x4))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)(((((uintptr_t)this + (((*(uint32_t *)(_lcl + 0x410) << 1) + *(uint32_t *)(_lcl + 0x410)) << 4)) + 0x89) + 0xFF)) + 0x4))));
    }
  }
  return;
}

void ModelView::setActorbody(ActorBody* arg0, int arg1)
{
  auto_00f2d320((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)(arg1)));
}

void ModelView::setBackground(char const* path, bool create)
{
  void* const old = *reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x178);
  if (old != 0) {
    void** const vt = *reinterpret_cast<void***>(old);
    reinterpret_cast<void (*)(void*)>(vt[14])(old);
    reinterpret_cast<void (*)(void*)>(vt[1])(old);
    *reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x178) = 0;
  }
  Ogre::FixedString* const fs = reinterpret_cast<Ogre::FixedString*>(reinterpret_cast<char*>(this) + 0x164);
  fs->operator=(path != 0 ? path : "");
  *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x174) = 0;
  (void)create;
}

void ModelView::setBackgroundEffectPos(int arg0, float arg1, float arg2, float arg3)
{
  auto_00f2c024((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)));
}

// ---- setBackgroundPos @ 0x00f2bf64
void ModelView::setBackgroundPos(float a1, float a2, float a3)
{
  if (*(uint32_t *)((uintptr_t)thAt<0x178>(this))) {
    *(float *)((uintptr_t)(*(uint32_t *)((uintptr_t)thAt<0x178>(this))) + 0x30) = a1;
    *(float *)((uintptr_t)(*(uint32_t *)((uintptr_t)thAt<0x178>(this))) + 0x34) = a2;
    *(float *)((uintptr_t)(*(uint32_t *)((uintptr_t)thAt<0x178>(this))) + 0x38) = a3;
    uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)thAt<0x178>(this)))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)thAt<0x178>(this)))));
  }
  *(float *)((uintptr_t)((uintptr_t)this) + 0x0 + (uintptr_t)((0xBE << 1))) = a1;
  *(float *)((uintptr_t)(((uintptr_t)thAt<0x17c>(this))) + 0x4) = a2;
  *(float *)((uintptr_t)(((uintptr_t)thAt<0x17c>(this))) + 0x8) = a3;
  return;
}

// ---- setBackrroundRotate @ 00f2bf94 ----
void ModelView::setBackrroundRotate(float a1, float a2, float a3)
{
  uintptr_t const model = gameSlotOf(*thAt<0x178, uint32_t>(this));
  if (model == 0) {
    return;
  }
  reinterpret_cast<Ogre::MovableObject *>(model)->mQuat.setEulerAngle(a1, a2, a3);
  uintptr_t const vtbl = *reinterpret_cast<uintptr_t *>(model);
  reinterpret_cast<void (*)(void *)>(
      *reinterpret_cast<uintptr_t *>(vtbl + thVSlot<0x44>()))(reinterpret_cast<void *>(model));
}

void ModelView::setCameraAngle(float arg0, float arg1, float arg2)
{
  auto_00f2b750((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}

// ---- setCameraFov @ 00f2ba88
void ModelView::setCameraFov(float arg1)
{
  (*(uint32_t *)((char *)(uintptr_t)f016c_ptr + 0xfc)) = rb_fb(arg1);
  return;
}

void ModelView::setCameraLookAt(float arg0, float arg1, float arg2, float arg3, float arg4, float arg5)
{
  auto_00f2b6c8((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)), (undefined4)((uintptr_t)(arg5)));
}

// ---- setCameraPosition @ 00f2b84c ----
void ModelView::setCameraPosition(int arg1, int arg2, int arg3)
{
  // 原库把三个整型尺寸转交 +0x16c 处的相机对象.
  Ogre::Camera *camera = reinterpret_cast<Ogre::Camera *>(gameSlotOf(*thAt<0x16c, unsigned int>(this)));
  camera->setCamera(arg1, arg2, arg3);
  return;
}

// ---- setCameraWidthFov @ 00f2ba94 ----
void ModelView::setCameraWidthFov(float arg1)
{
  Ogre::Camera *const camera = reinterpret_cast<Ogre::Camera *>(
      gameSlotOf(*thAt<0x16c, uint32_t>(this)));
  camera->setWidthFov(arg1, DEFAULT_UI_WIDTH, DEFAULT_UI_HEIGHT);
}

// ---- setCoordScale @ 00f2b544 ----
  void ModelView::setCoordScale(float a, float b, float c)
{
  uintptr_t coord = gameSlotOf(*thAt<0x2e8, unsigned int>(this));
  if (coord != 0) {
    reinterpret_cast<CoordInteract *>(coord)->setCoordScale(Ogre::Vector3(a, b, c));
  }
  return;
}

// ---- setCoordType @ 00f2b148 ----
  void ModelView::setCoordType(int type)
{
  uintptr_t coord = gameSlotOf(*thAt<0x2e8, unsigned int>(this));
  if (coord != 0) {
    reinterpret_cast<CoordInteract *>(coord)->setCurrType((COORD_TYPE)type);
  }
  return;
}

// ---- setCustomActorPosition @ 0x00f2b68c
void ModelView::setCustomActorPosition(float a1, float a2, float a3, int)
{
unsigned char _lcl[0x454];
  if ((unsigned)(*(uint32_t *)(_lcl + 0x410)) <= (unsigned)(5)) {
    if (*(uint32_t *)((uintptr_t)(((((uintptr_t)this + (((*(uint32_t *)(_lcl + 0x410) << 1) + *(uint32_t *)(_lcl + 0x410)) << 4)) + 0x89) + 0xFF)) + 0x4)) {
      *(float *)((uintptr_t)(*(uint32_t *)((uintptr_t)(((((uintptr_t)this + (((*(uint32_t *)(_lcl + 0x410) << 1) + *(uint32_t *)(_lcl + 0x410)) << 4)) + 0x89) + 0xFF)) + 0x4)) + 0x38) = a3;
      *(float *)((uintptr_t)(*(uint32_t *)((uintptr_t)(((((uintptr_t)this + (((*(uint32_t *)(_lcl + 0x410) << 1) + *(uint32_t *)(_lcl + 0x410)) << 4)) + 0x89) + 0xFF)) + 0x4)) + 0x30) = a1;
      *(float *)((uintptr_t)(*(uint32_t *)((uintptr_t)(((((uintptr_t)this + (((*(uint32_t *)(_lcl + 0x410) << 1) + *(uint32_t *)(_lcl + 0x410)) << 4)) + 0x89) + 0xFF)) + 0x4)) + 0x34) = a2;
      uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)(((((uintptr_t)this + (((*(uint32_t *)(_lcl + 0x410) << 1) + *(uint32_t *)(_lcl + 0x410)) << 4)) + 0x89) + 0xFF)) + 0x4))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)(((((uintptr_t)this + (((*(uint32_t *)(_lcl + 0x410) << 1) + *(uint32_t *)(_lcl + 0x410)) << 4)) + 0x89) + 0xFF)) + 0x4))));
    }
  }
  return;
}

// ---- setIsNeedRealFullScreen @ 00f2c91c
void ModelView::setIsNeedRealFullScreen(bool arg1)
{
  f02f4_u8 = arg1;
  return;
}

// ---- setModelAngle @ 00f2b038 ----
void ModelView::setModelAngle(bool arg1, float arg2, float arg3, float arg4, int arg5)
{
  // 原库按槽位号取一组 0x30 字节的角度记录, 置 +0x1ac 的脏位并写三轴角度.
  if (static_cast<unsigned int>(arg5) < 6u && arg1) {
    char *slot = reinterpret_cast<char *>(this) + thOffset<0x1ac>() +
                 static_cast<std::size_t>(arg5) * 0x30;
    *reinterpret_cast<unsigned char *>(slot) = 1;
    *reinterpret_cast<float *>(slot + 4) = arg2;
    *reinterpret_cast<float *>(slot + 8) = arg3;
    *reinterpret_cast<float *>(slot + 0xc) = arg4;
  }
  return;
}

// ---- setPosition @ 00f2b488 ----
  void ModelView::setPosition(float a, float b, float c)
{
  uintptr_t coord = gameSlotOf(*thAt<0x2e8, unsigned int>(this));
  if (coord != 0) {
    reinterpret_cast<CoordInteract *>(coord)->setPosition(Ogre::Vector3(a, b, c));
  }
  return;
}

void ModelView::setRootNode(Ogre::MovableObject* arg0, int arg1)
{
  auto_00f2af88((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (uint)((uintptr_t)(arg1)));
}

// ---- setRotateAngle @ 00f2b024
void ModelView::setRotateAngle(float arg1, int arg2)
{
  if ((arg2 < 6))
  {
    (*(uint32_t *)(((char *)this + (arg2 * 0x30)) + 0x19c)) = rb_fb(arg1);
  }
  return;
}

// ---- setRotateSpeed @ 00f2b010
void ModelView::setRotateSpeed(float arg1, int arg2)
{
  if ((arg2 < 6))
  {
    (*(uint32_t *)(((char *)this + (arg2 * 0x30)) + 0x198)) = rb_fb(arg1);
  }
  return;
}

// ---- setRotation @ 00f2b4e4 ----
void ModelView::setRotation(float a1, float a2, float a3, float a4)
{
  uintptr_t const coord = gameSlotOf(*thAt<0x2e8, uint32_t>(this));
  if (coord == 0) {
    return;
  }
  reinterpret_cast<CoordInteract *>(coord)->setRotation(quatOf4(a1, a2, a3, a4));
}

// ---- setRotationEuler @ 00f2b4a8 ----
void ModelView::setRotationEuler(float a1, float a2, float a3)
{
  uintptr_t const coord = gameSlotOf(*thAt<0x2e8, uint32_t>(this));
  if (coord == 0) {
    return;
  }
  Ogre::Quaternion const q = Ogre::Quaternion::XYZAngleToQuat(a1, a2, a3);
  reinterpret_cast<CoordInteract *>(coord)->setRotation(q);
}

// ---- setScale @ 00f2b510 ----
  void ModelView::setScale(float a, float b, float c)
{
  uintptr_t coord = gameSlotOf(*thAt<0x2e8, unsigned int>(this));
  if (coord != 0) {
    reinterpret_cast<CoordInteract *>(coord)->setScale(Ogre::Vector3(a, b, c));
  }
  return;
}

// ---- stopActorAnim @ 00f2cfe0 ----
void ModelView::stopActorAnim(int arg1, int arg2)
{
  int32_t key = arg2;
  uintptr_t const tree = reinterpret_cast<uintptr_t>(thAt<0x2b4, void>(this));
  uintptr_t const node = gnustl_abi::rb_find_int(
      static_cast<uint32_t>(tree),
      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&key)));
  if (node != tree + 4) {
    ActorBody *const body = reinterpret_cast<ActorBody *>(static_cast<uintptr_t>(
        *reinterpret_cast<uint32_t *>(node + 0x14)));
    body->stopAnimBySeqId(arg1);
    return;
  }
  if (static_cast<uint32_t>(arg2) > 5u) {
    return;
  }
  uint32_t const anchorSlot = *reinterpret_cast<uint32_t *>(
      reinterpret_cast<char *>(this) + thSlotBias + static_cast<std::size_t>(arg2) * 0x30 + 0x18c);
  uintptr_t const anchor = gameSlotOf(anchorSlot);
  if (anchor == 0) {
    return;
  }
  uintptr_t const model = __dynamic_cast(anchor,
      *reinterpret_cast<uint32_t *>(&iTiOgreMovableObject),
      *reinterpret_cast<uint32_t *>(&iTiOgreModel), 0);
  if (model != 0) {
    reinterpret_cast<Ogre::Model *>(model)->stopAnim(arg1);
    return;
  }
  uintptr_t const entity = __dynamic_cast(anchor,
      *reinterpret_cast<uint32_t *>(&iTiOgreMovableObject),
      *reinterpret_cast<uint32_t *>(&iTiOgreEntity), 0);
  if (entity != 0) {
    reinterpret_cast<Ogre::Entity *>(entity)->stopAnim(arg1);
  }
}

// ---- stopBackgroundAnim @ 00f2b5dc ----
void ModelView::stopBackgroundAnim(int)
{
  uintptr_t model = gameSlotOf(*thAt<0x178, unsigned int>(this));
  if (model != 0) {
    reinterpret_cast<Ogre::Model *>(model)->stopAnim();
  }
  return;
}

void ModelView::stopEffect(char const* name, int arg2)
{
  /* 0x00f2c720: 槽位合法且对应对象动态转为 Ogre::Entity 时, 用驻留动作名调 stopMotion 并释放引用. */
  if (arg2 > 5) {
    return;
  }
  uint32_t const slot = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + thSlotBias
      + static_cast<std::size_t>(arg2) * 0x30 + 0x18c);
  uintptr_t const anchor = gameSlotOf(slot);
  if (anchor == 0) {
    return;
  }
  uintptr_t const entity = __dynamic_cast(anchor,
      *reinterpret_cast<uint32_t *>(&iTiOgreMovableObject),
      *reinterpret_cast<uint32_t *>(&iTiOgreEntity), 0);
  if (entity == 0) {
    return;
  }
  char *const data = Ogre::FixedString::insert(name, -1);
  Ogre::FixedString fs(data);
  reinterpret_cast<Ogre::Entity *>(entity)->stopMotion(fs);
  Ogre::FixedString::release(data);
}

// ---- unbindCoordInteract @ 00f2b134 ----
void ModelView::unbindCoordInteract()
{
  uintptr_t coord = gameSlotOf(*thAt<0x2e8, unsigned int>(this));
  if (coord != 0) {
    reinterpret_cast<CoordInteract *>(coord)->UnbindFromModel();
  }
  return;
}

static_assert(sizeof(ModelView_layout32) == 760, "sizeof mismatch for ModelView");
static_assert(offsetof(ModelView_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0064_u8) == 100, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f006b_u8) == 107, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0070_u8) == 112, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0077_u8) == 119, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f007c_u8) == 124, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0083_u8) == 131, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0088_u8) == 136, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f008f_u8) == 143, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0094_u8) == 148, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f009b_u8) == 155, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f00a0_u8) == 160, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f00a7_u8) == 167, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f00b6_u8) == 182, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f00bd_u8) == 189, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0164_ptr) == 356, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f016c_ptr) == 364, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0178_ptr) == 376, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f018c_ptr) == 396, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0190_u8) == 400, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01c0_u8) == 448, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01e8_u32) == 488, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01ec_u32) == 492, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01f0_u8) == 496, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01f4_u32) == 500, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0210_u32) == 528, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0214_u32) == 532, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0218_u32) == 536, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f021c_u32) == 540, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0220_u8) == 544, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0224_u32) == 548, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0228_u32) == 552, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f022c_u32) == 556, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0230_u32) == 560, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0234_u32) == 564, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0238_u32) == 568, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0240_u32) == 576, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0244_u32) == 580, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0248_u32) == 584, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f024c_u32) == 588, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0250_u8) == 592, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0254_u32) == 596, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0258_u32) == 600, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f025c_u32) == 604, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0260_u32) == 608, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0264_u32) == 612, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0268_u32) == 616, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0270_u32) == 624, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0274_u32) == 628, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0278_u32) == 632, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f027c_u32) == 636, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0280_u8) == 640, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0284_u32) == 644, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0288_u32) == 648, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f028c_u32) == 652, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0290_u32) == 656, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0294_u32) == 660, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f0298_u32) == 664, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02a0_u32) == 672, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02a4_u32) == 676, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02a8_u32) == 680, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02ac_u32) == 684, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02b0_u32) == 688, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02b8_u32) == 696, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02bc_u32) == 700, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02c0_u32) == 704, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02c4_u32) == 708, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02c8_u32) == 712, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02cc_ptr) == 716, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02d0_ptr) == 720, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02d4_u32) == 724, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02dc_u32) == 732, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02e0_u32) == 736, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02e4_u32) == 740, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02e8_ptr) == 744, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02ec_u32) == 748, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02f0_u32) == 752, "offset mismatch");
static_assert(offsetof(ModelView_layout32, f02f4_u8) == 756, "offset mismatch");


static void auto_00f2d1e8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_40 = 0;
  func_0x00ea7200(&uStack_40);
  func_0x01885140(param_3,uRam00f2d31c);
  iVar1 = func_0x0188556c();
  func_0x01885140(param_4,uRam00f2d31c);
  iVar2 = func_0x0188556c();
  func_0x01885140(param_5,uRam00f2d31c);
  iVar3 = func_0x0188556c();
  uStack_30 = 0;
  uStack_2c = 0;
  puVar7 = *(undefined4 **)(param_1 + 0x2cc);
  puVar5 = *(undefined4 **)(param_1 + 0x2d0);
  iVar6 = ((intptr_t)puVar5 - (intptr_t)puVar7 >> 3) * -0x55555555;
  iStack_3c = iVar1;
  iStack_38 = iVar2;
  iStack_34 = iVar3;
  if (iVar6 != 0) {
    iVar8 = 0;
    do {
      iVar4 = func_0x00642454(*puVar7,param_2);
      if ((((iVar4 == 0) && (iVar1 == puVar7[1])) && (iVar2 == puVar7[2])) && (iVar3 == puVar7[3]))
      {
        FUN_00ea7180(uStack_40);
        return;
      }
      iVar8 = iVar8 + 1;
      puVar7 = puVar7 + 6;
    } while (iVar8 != iVar6);
  }
  if (*(undefined4 **)(param_1 + 0x2d4) == puVar5) {
    func_0x00f2d070(param_1 + 0x2cc,&uStack_40);
  }
  else {
    if (puVar5 == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      *puVar5 = uStack_40;
      func_0x00ea7150();
      puVar5[1] = iStack_3c;
      puVar5[2] = iStack_38;
      puVar5[3] = iStack_34;
      puVar5[4] = uStack_30;
      puVar5[5] = uStack_2c;
      iVar6 = *(int *)(param_1 + 0x2d0);
    }
    *(int *)(param_1 + 0x2d0) = iVar6 + 0x18;
  }
  FUN_00ea7180(uStack_40);
  return;
}





static void auto_00f2c0c0(int param_1, int param_2){
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_2 != 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x2d0);
    for (puVar5 = *(undefined4 **)(param_1 + 0x2cc); puVar5 != puVar4; puVar5 = puVar5 + 6) {
      while (iVar1 = func_0x00642454(*puVar5,param_2), iVar1 == 0) {
        if ((int *)puVar5[5] != (int *)0x0) {
          (**(code **)(*(int *)puVar5[5] + 0x38))();
          (**(code **)(*(int *)puVar5[5] + 4))();
          puVar5[5] = 0;
          puVar4 = *(undefined4 **)(param_1 + 0x2d0);
        }
        puVar3 = puVar5 + 6;
        if ((puVar3 != puVar4) &&
           (iVar1 = ((intptr_t)puVar4 - (intptr_t)puVar3 >> 3) * -0x55555555, 0 < iVar1)) {
          do {
            func_0x00ea71e4(puVar3 + -6,puVar3);
            puVar3[-5] = puVar3[1];
            puVar3[-4] = puVar3[2];
            puVar3[-3] = puVar3[3];
            puVar3[-2] = puVar3[4];
            puVar4 = puVar3 + 5;
            puVar2 = puVar3 + -1;
            puVar3 = puVar3 + 6;
            *puVar2 = *puVar4;
          } while (puVar3 != puVar5 + (iVar1 + 1) * 6);
          puVar4 = *(undefined4 **)(param_1 + 0x2d0);
        }
        *(undefined4 **)(param_1 + 0x2d0) = puVar4 + -6;
        FUN_00ea7180(puVar4[-6]);
        puVar4 = *(undefined4 **)(param_1 + 0x2d0);
        if (puVar5 == puVar4) {
          return;
        }
      }
    }
  }
  return;
}





static void auto_00f2b1a4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 *param_8, undefined4 *param_9, undefined4 *param_10){
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [48];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_68 [68];
  
  if (*(int *)(param_1 + 0x2e8) == 0) {
    *param_8 = param_2;
    *param_9 = param_3;
    *param_10 = param_4;
  }
  else {
    func_0x00e56404(auStack_a8);
    uStack_c8 = 0x3f800000;
    uStack_c4 = 0x3f800000;
    uStack_c0 = 0x3f800000;
    func_0x00f7c254(auStack_68,*(undefined4 *)(param_1 + 0x2e8));
    func_0x00f7c244(&uStack_b8,*(undefined4 *)(param_1 + 0x2e8));
    func_0x00e5847c(auStack_a8,&uStack_c8,auStack_68,&uStack_b8);
    func_0x00e56404(auStack_68);
    uStack_c8 = 0;
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_bc = 0x3f800000;
    func_0x00e5b780(&uStack_b8,param_5,param_6,param_7);
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_d0 = 0x3f800000;
    uStack_cc = 0x3f800000;
    uStack_d4 = 0x3f800000;
    uStack_b8 = param_2;
    uStack_b4 = param_3;
    uStack_b0 = param_4;
    func_0x00e5847c(auStack_68,&uStack_d4,&uStack_c8,&uStack_b8);
    func_0x00e56744(auStack_a8,auStack_68);
    *param_8 = uStack_78;
    *param_9 = uStack_74;
    *param_10 = uStack_70;
  }
  return;
}





static void auto_00f2b85c(int param_1, undefined4 param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 auStack_38 [2];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar4 = 0;
  func_0x00ebc1e0(auStack_38,*(undefined4 *)(param_1 + 0x16c));
  uStack_2c = auStack_38[0];
  uStack_24 = uStack_30;
  uStack_28 = 0;
  uVar1 = func_0x01885140(auStack_38[0],auStack_38[0]);
  uVar1 = func_0x01884efc(uVar1,0);
  uVar2 = func_0x01885140(uStack_30,uStack_30);
  func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x00642544();
  iVar3 = func_0x01885520(uVar1,uRam00f2b928);
  if (iVar3 == 0) {
    uVar5 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = func_0x018852d8(0x3f800000,uVar1);
    uVar2 = func_0x01885140(uVar1,uStack_2c);
    uVar5 = func_0x01885140(uVar1,uStack_28);
    uVar4 = func_0x01885140(uVar1,uStack_24);
  }
  uVar1 = func_0x01885140(param_2,uRam00f2b92c);
  uStack_2c = func_0x01885140(uVar1,uVar2);
  uStack_28 = func_0x01885140(uVar1,uVar5);
  uStack_24 = func_0x01885140(uVar1,uVar4);
  if (*(int *)(param_1 + 0x16c) != 0) {
    func_0x00ebb654(*(int *)(param_1 + 0x16c),&uStack_2c);
  }
  return;
}





static void auto_00f2babc(int param_1){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int *apiStack_2c [2];
  
  iVar5 = iRam00f2bcbc + 0xf2bad2;
  iVar1 = func_0x00f22fb0();
  if (iVar1 != 0) {
    apiStack_2c[0] = (int *)0x0;
    if (*(int *)(param_1 + 0x178) == 0) {
      if (*(int *)(param_1 + 0x174) == 0) {
        if ((*(char **)(param_1 + 0x164) != (char *)0x0) && (**(char **)(param_1 + 0x164) != '\0'))
        {
          uVar2 = func_0x00ee48b4(**(undefined4 **)(iVar5 + iRam00f2bcc0),param_1 + 0x164,0);
          *(undefined4 *)(param_1 + 0x174) = uVar2;
        }
      }
      else {
        iVar1 = func_0x00ee4a0c(**(undefined4 **)(iVar5 + iRam00f2bcc0),*(int *)(param_1 + 0x174),
                                apiStack_2c);
        piVar3 = apiStack_2c[0];
        if ((iVar1 != 0) && (apiStack_2c[0] != (int *)0x0)) {
          uVar2 = func_0x01843798(0x244);
          func_0x00ed9294(uVar2,piVar3,0);
          *(undefined4 *)(param_1 + 0x178) = uVar2;
          func_0x00ed729c(uVar2,0,0x3f800000,0x3f800000,0xffffffff);
          (**(code **)(**(int **)(param_1 + 0x178) + 0x34))
                    (*(int **)(param_1 + 0x178),*(undefined4 *)(param_1 + 0x170),0);
          piVar4 = *(int **)(param_1 + 0x178);
          piVar4[0xc] = *(int *)(param_1 + 0x17c);
          piVar4[0xd] = *(int *)(param_1 + 0x180);
          piVar4[0xe] = *(int *)(param_1 + 0x184);
          (**(code **)(*piVar4 + 0x44))();
          (**(code **)(*piVar3 + 4))(piVar3);
        }
      }
    }
    iVar1 = *(int *)(param_1 + 0x2cc);
    iVar7 = 0;
    uVar8 = 0;
    if ((*(int *)(param_1 + 0x2d0) - iVar1 >> 3) * -0x55555555 != 0) {
      do {
        puVar6 = (undefined4 *)(iVar1 + iVar7);
        if (puVar6[5] == 0) {
          if (puVar6[4] == 0) {
            if (((char *)*puVar6 != (char *)0x0) && (*(char *)*puVar6 != '\0')) {
              uVar2 = func_0x00ee48b4(**(undefined4 **)(iVar5 + iRam00f2bcc0),puVar6,0);
              puVar6[4] = uVar2;
            }
          }
          else {
            iVar1 = func_0x00ee4a0c(**(undefined4 **)(iVar5 + iRam00f2bcc0),puVar6[4],apiStack_2c);
            piVar3 = apiStack_2c[0];
            if ((iVar1 != 0) && (apiStack_2c[0] != (int *)0x0)) {
              uVar2 = func_0x01843798(0x260);
              func_0x00ec1a70();
              puVar6[5] = uVar2;
              func_0x00ec3080(uVar2,piVar3);
              (**(code **)(*piVar3 + 4))(piVar3);
              piVar3 = (int *)puVar6[5];
              piVar3[2] = puVar6[1];
              piVar3[3] = puVar6[2];
              piVar3[4] = puVar6[3];
              (**(code **)(*piVar3 + 0x44))();
              (**(code **)(*(int *)puVar6[5] + 0x34))
                        ((int *)puVar6[5],*(undefined4 *)(param_1 + 0x170),0);
            }
          }
        }
        iVar1 = *(int *)(param_1 + 0x2cc);
        uVar8 = uVar8 + 1;
        iVar7 = iVar7 + 0x18;
      } while (uVar8 < (uintptr_t)((*(int *)(param_1 + 0x2d0) - iVar1 >> 3) * -0x55555555));
    }
  }
  return;
}





static void auto_00f2b2cc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 *param_5, undefined4 *param_6, undefined4 *param_7){
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [64];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if (*(int *)(param_1 + 0x2e8) == 0) {
    *param_5 = param_2;
    *param_6 = param_3;
    *param_7 = param_4;
  }
  else {
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_b0 = 0;
    uStack_ac = 0x3f800000;
    func_0x00e5b780(&uStack_68);
    uStack_b8 = uStack_68;
    uStack_b4 = uStack_64;
    uStack_b0 = uStack_60;
    uStack_ac = uStack_5c;
    func_0x00e56404(auStack_a8);
    uStack_d0 = 0x3f800000;
    uStack_cc = 0x3f800000;
    uStack_c8 = 0x3f800000;
    func_0x00f7c254(&uStack_68,*(undefined4 *)(param_1 + 0x2e8));
    func_0x00f7c244(&uStack_c4,*(undefined4 *)(param_1 + 0x2e8));
    func_0x00e5847c(auStack_a8,&uStack_d0,&uStack_68,&uStack_c4);
    func_0x00e56404(&uStack_68);
    uStack_d0 = 0x3f800000;
    uStack_cc = 0x3f800000;
    uStack_c8 = 0x3f800000;
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_bc = 0;
    func_0x00e5847c(&uStack_68,&uStack_d0,&uStack_b8);
    func_0x00e56744(auStack_a8,&uStack_68);
    func_0x00e5b280(&uStack_b8,auStack_a8);
    func_0x00e5a828(&uStack_b8,param_5,param_6,param_7);
    func_0x00ed0994(iRam00f2b3e8 + 0xf2b398,uRam00f2b3ec,2);
    uVar1 = func_0x01884718(*param_5);
    uVar2 = func_0x01884718(*param_6);
    uVar3 = func_0x01884718(*param_7);
    func_0x00ed09b4(iRam00f2b3f0 + 0xf2b3c8,(intptr_t)((ulonglong)uVar3 >> 0x20),(intptr_t)uVar1,
                    (intptr_t)((ulonglong)uVar1 >> 0x20),uVar2,uVar3);
  }
  return;
}





static void auto_00f2b930(int param_1, undefined4 param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 auStack_38 [2];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  func_0x00ebc1e0(auStack_38,*(undefined4 *)(param_1 + 0x16c));
  uVar1 = func_0x01885140(auStack_38[0],auStack_38[0]);
  uVar2 = func_0x01885140(uStack_30,uStack_30);
  uVar1 = func_0x01884efc(uVar1,0);
  func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x00642544();
  iVar3 = func_0x01885520(uVar1,uRam00f2ba30);
  if (iVar3 == 0) {
    uVar1 = 0;
    uVar5 = 0;
    uVar6 = 0;
  }
  else {
    uVar1 = func_0x018852d8(0x3f800000,uVar1);
    uVar2 = func_0x01885140(auStack_38[0],uVar1);
    uVar5 = func_0x01885140(uStack_30,uVar1);
    uVar1 = func_0x01885140(uVar1,0);
    uVar1 = func_0x01885140(uVar1,0);
    uVar6 = func_0x01884ef8(uVar5,uVar1);
    uVar4 = func_0x01885140(uVar2,0);
    uVar5 = func_0x01885140(uVar5,0);
    uVar5 = func_0x01884ef8(uVar4,uVar5);
    uVar1 = func_0x01884ef8(uVar1,uVar2);
  }
  uVar2 = func_0x01885140(param_2,uRam00f2ba34);
  uStack_2c = func_0x01885140(uVar2,uVar6);
  uStack_28 = func_0x01885140(uVar2,uVar5);
  uStack_24 = func_0x01885140(uVar2,uVar1);
  if (*(int *)(param_1 + 0x16c) != 0) {
    func_0x00ebb654(*(int *)(param_1 + 0x16c),&uStack_2c);
  }
  return;
}





static void auto_00f2d320(int param_1, int param_2, int param_3){
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_34 = param_3;
  if (param_2 == 0) {
    if (param_3 == -1) {
      iStack_34 = -1;
      iVar3 = *(int *)(param_1 + 700);
      while (iVar3 != 0) {
        func_0x00a78de4(param_1 + 0x2b4,*(undefined4 *)(iVar3 + 0xc));
        iVar9 = *(int *)(iVar3 + 8);
        func_0x018414b4(iVar3);
        iVar3 = iVar9;
      }
      *(int *)(param_1 + 0x2c0) = param_1 + 0x2b8;
      *(undefined4 *)(param_1 + 700) = 0;
      *(int *)(param_1 + 0x2c4) = param_1 + 0x2b8;
      *(undefined4 *)(param_1 + 0x2c8) = 0;
      return;
    }
    iVar3 = func_0x00a79cb0(param_1 + 0x2b4,&iStack_34);
    if (param_1 + 0x2b8 == iVar3) {
      return;
    }
    func_0x00ed0994(iRam00f2d548 + 0xf2d446,0x1a1,2);
    func_0x00ed09b4(iRam00f2d54c + 0xf2d452,param_1,iStack_34);
    func_0x0185eda4(iVar3,param_1 + 0x2b8);
    func_0x018414b4();
    *(int *)(param_1 + 0x2c8) = *(int *)(param_1 + 0x2c8) + -1;
    return;
  }
  func_0x00ed0994(iRam00f2d540 + 0xf2d346,0x195,2);
  func_0x00ed09b4(iRam00f2d544 + 0xf2d352,param_1,param_2,iStack_34);
  iVar3 = param_1 + 0x2b8;
  if (*(int *)(param_1 + 700) == 0) {
code_r0x00f2d4b6:
    iVar4 = func_0x01843798(0x18);
    *(undefined4 *)(iVar4 + 0x14) = 0;
    *(int *)(iVar4 + 0x10) = iStack_34;
    if ((*(int *)(param_1 + 0x2c8) == 0) ||
       (*(int *)(iVar4 + 0x10) <= *(int *)(*(int *)(param_1 + 0x2c4) + 0x10))) {
      func_0x00a7a79c(&iStack_30,param_1 + 0x2b4,iVar4 + 0x10);
      iVar6 = iStack_30;
      iVar5 = iStack_2c;
code_r0x00f2d4de:
      if (iVar5 == 0) {
        iVar8 = iVar6;
code_r0x00f2d46c:
        func_0x018414b4(iVar4);
        goto code_r0x00f2d396;
      }
    }
    else {
      iVar6 = 0;
      iVar5 = *(int *)(param_1 + 0x2c4);
    }
code_r0x00f2d3e8:
    if ((iVar6 == 0) && (iVar3 != iVar5)) {
      iVar7 = *(int *)(iVar5 + 0x10);
      iVar9 = *(int *)(iVar4 + 0x10);
      goto code_r0x00f2d3fa;
    }
    bVar2 = true;
    iVar8 = iVar4;
  }
  else {
    iVar9 = *(int *)(param_1 + 700);
    iVar5 = iVar3;
    do {
      while (iVar8 = iVar9, iStack_34 <= *(int *)(iVar8 + 0x10)) {
        iVar9 = *(int *)(iVar8 + 8);
        iVar5 = iVar8;
        if (*(int *)(iVar8 + 8) == 0) goto code_r0x00f2d38a;
      }
      piVar1 = (int *)(iVar8 + 0xc);
      iVar9 = *piVar1;
      iVar8 = iVar5;
    } while (*piVar1 != 0);
code_r0x00f2d38a:
    if (iVar3 == iVar8) goto code_r0x00f2d4b6;
    if (*(int *)(iVar8 + 0x10) <= iStack_34) goto code_r0x00f2d396;
    iVar4 = func_0x01843798(0x18);
    iVar9 = iStack_34;
    *(undefined4 *)(iVar4 + 0x14) = 0;
    *(int *)(iVar4 + 0x10) = iStack_34;
    iVar7 = *(int *)(iVar8 + 0x10);
    iVar5 = iVar8;
    if (iStack_34 < iVar7) {
      iVar6 = *(int *)(param_1 + 0x2c0);
      if (iVar8 != *(int *)(param_1 + 0x2c0)) {
        iVar7 = func_0x0185ebb0(iVar8);
        if (*(int *)(iVar7 + 0x10) < iVar9) {
          iVar6 = iVar8;
          if (*(int *)(iVar7 + 0xc) == 0) {
            iVar6 = 0;
            iVar5 = iVar7;
          }
          goto code_r0x00f2d3e8;
        }
code_r0x00f2d52a:
        func_0x00a7a79c(&iStack_30,param_1 + 0x2b4,iVar4 + 0x10);
        iVar6 = iStack_30;
        iVar5 = iStack_2c;
        goto code_r0x00f2d4de;
      }
      goto code_r0x00f2d3e8;
    }
    if (iStack_34 <= iVar7) goto code_r0x00f2d46c;
    if (iVar8 != *(int *)(param_1 + 0x2c4)) {
      iVar6 = func_0x0185ead8(iVar8);
      if (*(int *)(iVar6 + 0x10) <= iVar9) goto code_r0x00f2d52a;
      if (*(int *)(iVar8 + 0xc) != 0) {
        iVar5 = iVar6;
        goto code_r0x00f2d3e8;
      }
    }
code_r0x00f2d3fa:
    bVar2 = iVar9 < iVar7;
    iVar8 = iVar4;
  }
  func_0x0185ec2c(bVar2,iVar8,iVar5,iVar3);
  *(int *)(param_1 + 0x2c8) = *(int *)(param_1 + 0x2c8) + 1;
code_r0x00f2d396:
  *(int *)(iVar8 + 0x14) = param_2;
  return;
}





static void auto_00f2c024(int param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5){
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 < (uintptr_t)((*(int *)(param_1 + 0x2d0) - *(int *)(param_1 + 0x2cc) >> 3) * -0x55555555))
  {
    iVar4 = param_2 * 0x18;
    iVar5 = *(int *)(param_1 + 0x2cc) + iVar4;
    if (*(int *)(iVar5 + 0x14) != 0) {
      func_0x01885140(param_3,uRam00f2c0bc);
      uVar1 = func_0x0188556c();
      uVar2 = uRam00f2c0bc;
      *(undefined4 *)(iVar5 + 4) = uVar1;
      func_0x01885140(param_4,uVar2);
      uVar1 = func_0x0188556c();
      uVar2 = uRam00f2c0bc;
      *(undefined4 *)(iVar5 + 8) = uVar1;
      func_0x01885140(param_5,uVar2);
      uVar2 = func_0x0188556c();
      *(undefined4 *)(iVar5 + 0xc) = uVar2;
      iVar5 = *(int *)(param_1 + 0x2cc) + iVar4;
      piVar3 = *(int **)(iVar5 + 0x14);
      piVar3[2] = *(int *)(iVar5 + 4);
      piVar3[3] = *(int *)(iVar5 + 8);
      piVar3[4] = *(int *)(iVar5 + 0xc);
      (**(code **)(*piVar3 + 0x44))();
      piVar3 = *(int **)(*(int *)(param_1 + 0x2cc) + iVar4 + 0x14);
      (**(code **)(*piVar3 + 0x2c))(piVar3,0);
    }
  }
  return;
}





static void auto_00f2b750(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  
  iVar1 = func_0x018854e4(param_2,0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = func_0x0188550c(param_2,uRam00f2b820);
    if (iVar1 == 0) goto code_r0x00f2b772;
    param_2 = func_0x01884ef8(param_2,uRam00f2b820);
    iVar1 = func_0x018854e4(param_3,0);
    if (iVar1 != 0) goto code_r0x00f2b808;
code_r0x00f2b77e:
    iVar1 = func_0x0188550c(param_3,uRam00f2b820);
    if (iVar1 != 0) {
      param_3 = func_0x01884ef8(param_3,uRam00f2b820);
      iVar1 = func_0x018854e4(param_4,0);
      goto joined_r0x00f2b7e4;
    }
  }
  else {
    param_2 = func_0x01884efc(param_2,uRam00f2b820);
code_r0x00f2b772:
    iVar1 = func_0x018854e4(param_3,0);
    if (iVar1 == 0) goto code_r0x00f2b77e;
code_r0x00f2b808:
    param_3 = func_0x01884efc(param_3,uRam00f2b820);
  }
  iVar1 = func_0x018854e4(param_4,0);
joined_r0x00f2b7e4:
  if (iVar1 == 0) {
    iVar1 = func_0x0188550c(param_4,uRam00f2b820);
    if (iVar1 != 0) {
      param_4 = func_0x01884ef8(param_4,uRam00f2b820);
    }
  }
  else {
    param_4 = func_0x01884efc(param_4,uRam00f2b820);
  }
  func_0x00ebb6e8(*(undefined4 *)(param_1 + 0x16c),param_2,param_3,param_4);
  *(undefined4 *)(param_1 + 0x2dc) = param_2;
  *(undefined4 *)(param_1 + 0x2e0) = param_3;
  *(undefined4 *)(param_1 + 0x2e4) = param_4;
  return;
}





static void auto_00f2b6c8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7){
  undefined4 uVar1;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = *(undefined4 *)(param_1 + 0x16c);
  func_0x01885140(param_2,uRam00f2b74c);
  uStack_3c = func_0x0188556c();
  func_0x01885140(param_3,uRam00f2b74c);
  uStack_38 = func_0x0188556c();
  func_0x01885140(param_4,uRam00f2b74c);
  uStack_34 = func_0x0188556c();
  func_0x01885140(param_5,uRam00f2b74c);
  uStack_30 = func_0x0188556c();
  func_0x01885140(param_6,uRam00f2b74c);
  uStack_2c = func_0x0188556c();
  func_0x01885140(param_7,uRam00f2b74c);
  uStack_28 = func_0x0188556c();
  uStack_24 = 0;
  uStack_20 = 0x3f800000;
  uStack_1c = 0;
  func_0x00ebb5a0(uVar1,&uStack_3c,&uStack_30);
  return;
}





static void auto_00f2af88(int param_1, int *param_2, uint param_3){
  int *piVar1;
  int iVar2;
  
  if (param_3 < 6) {
    iVar2 = param_1 + param_3 * 0x30;
    piVar1 = *(int **)(iVar2 + 0x18c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
      *(undefined4 *)(iVar2 + 0x18c) = 0;
    }
    if (param_2 != (int *)0x0) {
      if (*(code **)(*param_2 + 8) == *(code **)(iRam00f2b00c + 0xf2afc4)) {
        func_0x01885cb0(param_2 + 1,1);
      }
      else {
        (**(code **)(*param_2 + 8))(param_2);
      }
      param_1 = param_1 + param_3 * 0x30;
      *(int **)(param_1 + 0x18c) = param_2;
      *(undefined4 *)(param_1 + 0x19c) = 0;
      *(undefined4 *)(param_1 + 0x198) = 0;
      *(undefined4 *)(param_1 + 0x1b0) = 0;
      *(undefined4 *)(param_1 + 0x1b4) = 0;
      *(undefined4 *)(param_1 + 0x1b8) = 0;
      (**(code **)(*param_2 + 0x2c))(param_2,0);
    }
  }
  return;
}



