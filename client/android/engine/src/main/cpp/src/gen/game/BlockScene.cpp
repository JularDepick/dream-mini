/* class: BlockScene */
#include "gen/game/BlockScene.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_WorldPos.h"
#include "gen/render/Ogre_Light.h"
#include "gen/render/Ogre_Shadowmap.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/render/Ogre_RenderableObject.h"
#include "gen/gnustl_abi.h"
#include "ogre/core/OgreSingleton.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00de6b28(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined4 param_6 = 0, undefined1 param_7 = 0, undefined4 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00785104(...);
extern "C" int func_0x00786070(...);
extern "C" int func_0x00786860(...);
extern "C" int func_0x00de6678(...);
extern "C" int func_0x00e547dc(...);
extern "C" int func_0x00e547e8(...);
extern "C" int func_0x00e5516c(...);
extern "C" int func_0x00eaeafc(...);
extern "C" int func_0x00eaeba8(...);
extern "C" int func_0x00ebc25c(...);
extern "C" int func_0x00ece818(...);
extern "C" int func_0x0185eb44(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
static uintptr_t iRam00de6bcc = 0;
static uintptr_t iRam00de6bd0 = 0;
static uintptr_t iRam00de6bd4 = 0;
static uintptr_t iRam00de6bd8 = 0;
static uintptr_t iRam00de6bdc = 0;
static uintptr_t iRam00de6fc0 = 0;
static uintptr_t iRam00de6fc4 = 0;
static uintptr_t iRam00de6fc8 = 0;
static uintptr_t iRam00de6fcc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00de57b0(int param_1 = 0, int param_2 = 0, int *param_3 = 0, int param_4 = 0);
extern "C" int func_0x009cb06c(...);
extern "C" int func_0x009d9b0c(...);
extern "C" int func_0x009db538(...);
extern "C" int func_0x009ebe50(...);
extern "C" int func_0x00ecec84(...);
static uintptr_t iRam00de5988 = 0;
static uintptr_t iRam00de598c = 0;
static uintptr_t iRam00de5990 = 0;
static uintptr_t iRam00de5994 = 0;
static uintptr_t iRam00de5998 = 0;

BlockScene::BlockScene()
{
  *(uint8_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint8_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
}

BlockScene::~BlockScene()
{
}

// ---- update @ 00de4f80
void BlockScene::update(unsigned int arg1)
{
  return;
  return;
}

void BlockScene::onAttachObject(Ogre::MovableObject*)
{
  return;
}

void BlockScene::onDetachObject(Ogre::MovableObject*)
{
}

// ---- onObjectPosChange @ 00de4f88
void BlockScene::onObjectPosChange(Ogre::MovableObject* arg1)
{
  return;
  return;
}

// ---- onRender @ 00de4f8c
void BlockScene::onRender(Ogre::SceneRenderer* arg1)
{
  return;
  return;
}

void BlockScene::getShaderEnvData(Ogre::ShaderEnvData&, Ogre::RenderUsage)
{
  return;
}

// ---- getTerrainTile @ 00de4f90
undefined4 BlockScene::getTerrainTile()
{
  return 0;
}

void BlockScene::getEffectObjects(_cg_tmpl_std_vector_Ogre_RenderableEffectInfo_std_allocator_Ogre_RenderableEffectInfo a1)
{
  // 原库 0xde5ae4: 压入 { *(this+0x54), 1.0f }; 若 *(this+0x50) 非 0 再压入 { *(this+0x58), 1.0f }.
  gnustl_abi::Vec &out = *reinterpret_cast<gnustl_abi::Vec *>(&a1);
  uint32_t at = gnustl_abi::vec_push_slot(out, 8);
  *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(at)) = *thAt<0x54, uint32_t>(this);
  *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(at) + 4) = 0x3f800000u;
  if (*thAt<0x50, uint8_t>(this) != 0) {
    at = gnustl_abi::vec_push_slot(out, 8);
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(at)) = *thAt<0x58, uint32_t>(this);
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(at) + 4) = 0x3f800000u;
  }
  return;
}

void BlockScene::getEffectObjects(_cg_tmpl_std_vector_Ogre_RenderableEffectInfo_std_allocator_Ogre_RenderableEffectInfo a1, Ogre::RenderableObject*)
{
  // 原库 0xde5a74 与单参重载同体, 第二参数不参与.
  gnustl_abi::Vec &out = *reinterpret_cast<gnustl_abi::Vec *>(&a1);
  uint32_t at = gnustl_abi::vec_push_slot(out, 8);
  *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(at)) = *thAt<0x54, uint32_t>(this);
  *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(at) + 4) = 0x3f800000u;
  if (*thAt<0x50, uint8_t>(this) != 0) {
    at = gnustl_abi::vec_push_slot(out, 8);
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(at)) = *thAt<0x58, uint32_t>(this);
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(at) + 4) = 0x3f800000u;
  }
  return;
}

// ---- getRenderObjCount @ 00de4f70
int BlockScene::getRenderObjCount()
{
  return ((int32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x84>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0x80>(this)))))) >> (int32_t)(2));
}

void BlockScene::onCull(Ogre::Camera* arg0, Ogre::RenderUsage arg1)
{
  auto_00de6b28((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1));
}


// ---- pickObject @ 0x00de4f94 ----
undefined4 BlockScene::pickObject(Ogre::IntersectType, Ogre::WorldRay const&, float*, unsigned int)
{
  return 0;
}


// ---- pickGround @ 0x00de4f98 ----
undefined4 BlockScene::pickGround(Ogre::WorldRay const&, float*)
{
  return 0;
}

void BlockScene::updateFocusArea(Ogre::WorldPos arg1, float arg2)
{
  *thAt<0x30, uint32_t>(this) = 0u;
  *thAt<0x34, uint32_t>(this) = 0u;
  *thAt<0x38, uint32_t>(this) = 0u;
  (void)arg1;
  (void)arg2;
}

// ---- getShadowLight @ 00de4f84
int BlockScene::getShadowLight()
{
  return (*(unsigned int *)((char *)thAt<0x54>(this)));
}

// ---- isInGame @ 00de4f6c
undefined4 BlockScene::isInGame()
{
  return (undefined4)1;
}

// ---- beginOneFrame @ 00de57a4
void BlockScene::beginOneFrame()
{
  (*(unsigned int *)((char *)thAt<0x3c>(this))) = 0;
  (*(unsigned int *)((char *)thAt<0x40>(this))) = 0;
  (*(unsigned int *)((char *)thAt<0x44>(this))) = 0;
  (*(unsigned int *)((char *)thAt<0x48>(this))) = 0;
  return;
}

undefined4 BlockScene::onCullForMinimap(Ogre::Camera* arg0, WCoord const& arg1, int arg2)
{
  auto_00de57b0((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int *)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)));
}

// ---- setAmbientColor @ 00de5794
void BlockScene::setAmbientColor(Ogre::ColourValue const& arg1)
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  iVar2 = ((int32_t)f0054_u32);
  uVar1 = (((uint32_t *)&arg1)[1]);
  uVar3 = (((uint32_t *)&arg1)[2]);
  (*(uint32_t *)((char *)(uintptr_t)iVar2 + 0xfc)) = (*(uint32_t *)&arg1);
  (*(uint32_t *)((char *)(uintptr_t)iVar2 + 0x100)) = uVar1;
  (*(uint32_t *)((char *)(uintptr_t)iVar2 + 0x104)) = uVar3;
  (*(uint32_t *)((char *)(uintptr_t)iVar2 + 0x108)) = (((uint32_t *)&arg1)[3]);
  return;
}

void BlockScene::setBackground(Ogre::RenderableObject* arg1)
{
  // 原库 0xde5550: 旧背景先 release 并清槽, 新对象 addRef 后写入 +0x5c.
  uint32_t const oldSlot = *thAt<0x5c, uint32_t>(this);
  if (oldSlot != 0) {
    reinterpret_cast<Ogre::RenderableObject *>(static_cast<uintptr_t>(oldSlot))->release();
    *thAt<0x5c, uint32_t>(this) = 0;
  }
  arg1->addRef();
  *thAt<0x5c, uint32_t>(this) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg1));
  return;
}

// ---- setFogColor @ 00de558c
void BlockScene::setFogColor(Ogre::ColourValue const& arg1)
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  iVar2 = ((int32_t)f0058_u32);
  uVar1 = (((uint32_t *)&arg1)[1]);
  uVar3 = (((uint32_t *)&arg1)[2]);
  (*(uint32_t *)((char *)(uintptr_t)iVar2 + 0xe4)) = (*(uint32_t *)&arg1);
  (*(uint32_t *)((char *)(uintptr_t)iVar2 + 0xe8)) = uVar1;
  (*(uint32_t *)((char *)(uintptr_t)iVar2 + 0xec)) = uVar3;
  (*(uint32_t *)((char *)(uintptr_t)iVar2 + 0xf0)) = (((uint32_t *)&arg1)[3]);
  return;
}

void BlockScene::setFogRange(float a1, float a2)
{

  // 原库: 两处池 0xde55c0 整字 0x42c80000 (100.0f); *thAt<0xf8>=a1*100, *thAt<0xfc>=a2*100.
  uintptr_t const scene = (uintptr_t)*thAt<0x58, uint32_t>(this);
  float f1 = a1 * 100.0f;
  float f2 = a2 * 100.0f;
  *thAtU<0xf8, uint32_t>(scene) = *reinterpret_cast<uint32_t *>(&f1);
  *thAtU<0xfc, uint32_t>(scene) = *reinterpret_cast<uint32_t *>(&f2);

}

// ---- setSkyLightColor @ 00de573c
void BlockScene::setSkyLightColor(Ogre::ColourValue const& arg1)
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uVar1 = (((uint32_t *)&arg1)[1]);
  uVar2 = (((uint32_t *)&arg1)[2]);
  f0060_u32 = (*(uint32_t *)&arg1);
  f0064_u32 = uVar1;
  f0068_u32 = uVar2;
  f006c_u32 = (((uint32_t *)&arg1)[3]);
  return;
}

void BlockScene::setSkyLightDir(Ogre::Vector3 const& arg1)
{
  if (f0054_u32 != 0) {
    reinterpret_cast<Ogre::Light *>((uintptr_t)f0054_u32)->setDirection(arg1);
  }
  Ogre::Shadowmap *const shadow =
      Ogre::Singleton<Ogre::Shadowmap>::ms_Singleton;
  if (shadow != 0) {
    shadow->mDirectionX = -arg1.x;
    shadow->mDirectionY = -arg1.y;
    shadow->mDirectionZ = -arg1.z;
  }
  return;
}

// ---- setTorchLightColor @ 00de5784
void BlockScene::setTorchLightColor(Ogre::ColourValue const& arg1)
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uVar1 = (((uint32_t *)&arg1)[1]);
  uVar2 = (((uint32_t *)&arg1)[2]);
  f0070_u32 = (*(uint32_t *)&arg1);
  f0074_u32 = uVar1;
  f0078_u32 = uVar2;
  f007c_u32 = (((uint32_t *)&arg1)[3]);
  return;
}

static_assert(sizeof(BlockScene_layout32) == 140, "sizeof mismatch for BlockScene");
static_assert(sizeof(void*) == 8 ? sizeof(BlockScene) == 144 : sizeof(BlockScene) == 140,
              "sizeof mismatch for BlockScene (a64/v7)");  // a64 用 GameScene 的 dsize 76 作起点 (其 sizeof 是 80, 尾部 4 字节对齐填充可复用)


static_assert(offsetof(BlockScene_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f0014_u8) == 20, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f004c_ptr) == 76, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f0050_u8) == 80, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f005c_ptr) == 92, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f0080_ptr) == 128, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f0084_ptr) == 132, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, f0088_ptr) == 136, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, _pad_0015) == 21, "offset mismatch");
static_assert(offsetof(BlockScene_layout32, _pad_0051) == 81, "offset mismatch");

undefined4 BlockScene::pickGround(int, int, int*, Ogre::Vector3*, float*)
{
  return (undefined4)0;
}


static void auto_00de57b0(int param_1, int param_2, int *param_3, int param_4){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iStack_3c;
  
  piVar9 = *(int **)(param_1 + 0x4c);
  if (piVar9 != (int *)0x0) {
    iVar2 = *param_3 - param_4;
    iVar11 = (intptr_t)(((uintptr_t)(iVar2 >> 0x1f) >> 0x1c) + iVar2) >> 4;
    iVar7 = param_3[2] - param_4;
    iVar11 = iVar11 + (iVar2 + iVar11 * -0x10 >> 0x1f);
    iVar2 = (intptr_t)(((uintptr_t)(iVar7 >> 0x1f) >> 0x1c) + iVar7) >> 4;
    iVar6 = param_4 + *param_3;
    iVar2 = iVar2 + (iVar7 + iVar2 * -0x10 >> 0x1f);
    iVar7 = (intptr_t)(((uintptr_t)(iVar6 >> 0x1f) >> 0x1c) + iVar6) >> 4;
    param_4 = param_4 + param_3[2];
    iVar8 = (intptr_t)(((uintptr_t)(param_4 >> 0x1f) >> 0x1c) + param_4) >> 4;
    iVar8 = iVar8 + (param_4 + iVar8 * -0x10 >> 0x1f);
    piVar9 = (int *)(**(code **)(*piVar9 + 0x18))(piVar9);
    iStack_3c = 0xf;
    if (*(code **)(*piVar9 + 0x1c) != *(code **)(iRam00de5988 + 0xde583c)) {
      iVar5 = (**(code **)(*piVar9 + 0x1c))();
      iStack_3c = (intptr_t)(((uintptr_t)(iVar5 >> 0x1f) >> 0x1c) + iVar5) >> 4;
    }
    iVar5 = *(int *)(param_2 + 0xe0);
    uVar12 = 0;
    if (iVar2 <= iVar8) {
      iVar1 = iVar11;
      do {
        for (; iVar1 <= iVar7 + (iVar6 + iVar7 * -0x10 >> 0x1f); iVar1 = iVar1 + 1) {
          iVar3 = *(int *)(param_1 + 0x4c);
          if ((((iVar1 < *(int *)(iVar3 + iRam00de598c)) || (*(int *)(iVar3 + 0x568) < iVar1)) ||
              (iVar2 < *(int *)(iVar3 + iRam00de5990))) || (*(int *)(iVar3 + 0x570) < iVar2)) {
            piVar9 = (int *)func_0x009ebe50(iVar3,iVar1,iVar2);
          }
          else {
            piVar9 = *(int **)(((iVar2 - *(int *)(iVar3 + iRam00de5990)) * 0x11 +
                                (iVar1 - *(int *)(iVar3 + iRam00de598c)) + 0x38) * 4 + iVar3);
          }
          if ((piVar9 != (int *)0x0) && (iVar3 = *piVar9, iVar3 != 0)) {
            iVar4 = func_0x009cb06c(iVar3);
            iVar4 = (intptr_t)(((uintptr_t)(iVar4 >> 0x1f) >> 0x1c) + iVar4) >> 4;
            if (iStack_3c < iVar4) {
              iVar4 = iStack_3c;
            }
            if (-1 < iVar4) {
              piVar9 = (int *)(iVar3 + (iVar4 + 0x170) * 4);
              piVar10 = (int *)(iVar3 + iRam00de5994);
              do {
                iVar3 = *piVar9;
                if ((iVar3 != 0) && (*(short *)(iVar3 + 0x2a) != 0)) {
                  if (*(char *)(iVar3 + 0x31) != '\0') {
                    func_0x009d9b0c(iVar3);
                  }
                  if (((uintptr_t)(uVar12 < 2) != (intptr_t)uVar12 >> 0x1f) &&
                     (*(char *)(iVar3 + 0x30) != '\0')) {
                    func_0x009db538(iVar3);
                    uVar12 = uVar12 + 1;
                  }
                  if ((*(int *)(iVar3 + 0x74) != 0) && (iVar5 != 0)) {
                    func_0x00ecec84(iVar5,param_1,*(int *)(iVar3 + 0x74),0,0);
                  }
                  if (-1 < ((intptr_t)(uintptr_t)*(ushort *)(iVar3 + 0x28) >>
                           (*(uint *)(*(int *)(iRam00de5998 + 0xde5908) + 0x74) & 0xff)) << 0x1f)
                  break;
                }
                piVar9 = piVar9 + -1;
              } while (piVar9 != piVar10);
            }
          }
        }
        iVar2 = iVar2 + 1;
        iVar1 = iVar11;
      } while (iVar2 <= iVar8);
    }
  }
  return;
}





static void auto_00de6b28(int param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined4 param_6, undefined1 param_7, undefined4 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22){
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined1 uStack00000000;
  int aiStack_224 [128];
  
  iVar2 = iRam00de6bd0;
  iVar10 = iRam00de6bd0 + 0x200;
  iVar8 = iRam00de6bd0 + 0x200;
  *(int *)((intptr_t)aiStack_224 + iRam00de6bd0 + 0x21c) = iRam00de6bcc + 0xde6b40;
  *(undefined1 **)((intptr_t)aiStack_224 + iRam00de6bd0 + 0x220) = &param_7 + iRam00de6bd0;
  *(int **)((intptr_t)aiStack_224 + iRam00de6bd0 + 0x218) = param_2;
  *(undefined4 *)(&param_5 + iRam00de6bd0) = param_3;
  *(undefined4 *)((intptr_t)aiStack_224 + iRam00de6bd0 + 0x200) = 0x1c9;
  func_0x00eaeba8(&param_7 + iRam00de6bd0,iRam00de6bd4 + 0xde6b5c,iRam00de6bd8 + 0xde6b5e,
                  iRam00de6bdc + 0xde6b60);
  if (param_2 != (int *)0x0) {
    puVar1 = &param_22 + iVar2;
    *(undefined1 **)((intptr_t)aiStack_224 + iVar2 + 0x208) = puVar1;
    func_0x00e547dc(puVar1);
    (**(code **)(*param_2 + 0x2c))(param_2,0);
    if (param_2[0x38] != 0) {
      func_0x00ece818(param_2[0x38],param_2);
      func_0x00ebc25c(param_2,puVar1);
      if ((*(int *)(param_1 + 0x5c) != 0) && (*(char *)(*(int *)(param_1 + 0x5c) + 0xc3) != '\0')) {
        uVar7 = *(undefined4 *)(*(int *)((intptr_t)aiStack_224 + iVar2 + 0x218) + 0xe0);
        *(undefined4 *)((intptr_t)aiStack_224 + iVar8) = 0;
        func_0x00ecec84(uVar7,param_1);
      }
      iVar9 = *(int *)(param_1 + 0x80);
      iVar8 = *(int *)(param_1 + 0x84) - iVar9 >> 2;
      *(int *)(param_1 + 0x40) = iVar8;
      if (0 < iVar8) {
        iVar8 = 0;
        while( true ) {
          piVar11 = *(int **)(iVar8 * 4 + iVar9);
          if ((piVar11 != (int *)0x0) && (*(char *)((intptr_t)piVar11 + 0xc3) != '\0')) {
            if ((char)piVar11[0x30] != '\0') {
              (**(code **)(*piVar11 + 0x48))(piVar11);
            }
            iVar9 = func_0x00e5516c(*(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x208),piVar11 + 0x26
                                   );
            if (iVar9 != 1) {
              *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x20c) =
                   *(undefined4 *)(*(int *)((intptr_t)aiStack_224 + iVar2 + 0x218) + 0xe0);
              iVar9 = piVar11[0x41];
              uVar7 = *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x20c);
              *(undefined4 *)((intptr_t)aiStack_224 + iVar10) = 0;
              iVar9 = func_0x00ecec84(uVar7,param_1,piVar11,iVar9);
              if (iVar9 != 0) {
                piVar11[0x3f] =
                     **(int **)(*(int *)((intptr_t)aiStack_224 + iVar2 + 0x21c) + iRam00de6fc0);
                *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
              }
            }
          }
          iVar8 = iVar8 + 1;
          if (*(int *)(param_1 + 0x40) <= iVar8) break;
          iVar9 = *(int *)(param_1 + 0x80);
        }
      }
      iVar10 = **(int **)(*(int *)((intptr_t)aiStack_224 + iVar2 + 0x21c) + iRam00de6fc4);
      if ((iVar10 != 0) && (piVar11 = *(int **)(iVar10 + 0x2cc), piVar11 != (int *)0x0)) {
        (**(code **)(*piVar11 + 0x14))
                  (piVar11,*(undefined4 *)(*(int *)((intptr_t)aiStack_224 + iVar2 + 0x218) + 0xe0),
                   *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x208));
      }
      *(undefined4 *)(&param_9 + iVar2) = 0;
      *(undefined4 *)(&param_10 + iVar2) = 0;
      *(undefined4 *)(&param_11 + iVar2) = 0;
      *(undefined4 *)(&param_12 + iVar2) = 0;
      *(undefined4 *)(&param_13 + iVar2) = 0;
      *(undefined4 *)(&param_14 + iVar2) = 0;
      iVar10 = *(int *)(param_1 + 0x4c);
      if (iVar10 != 0) {
        iVar8 = *(int *)(iVar10 + 0x34);
        *(int *)((intptr_t)aiStack_224 + iVar2 + 0x20c) = iVar8;
        if (iVar8 != iVar10 + 0x2c) {
          do {
            piVar11 = *(int **)(*(int *)((intptr_t)aiStack_224 + iVar2 + 0x20c) + 0x10);
            (**(code **)(*(int *)piVar11[0x2a] + 0x18))((int *)piVar11[0x2a],&param_9 + iVar2);
            uVar7 = *(undefined4 *)(&param_9 + iVar2);
            iVar10 = *(int *)(&param_10 + iVar2);
            iVar9 = *(int *)(&param_11 + iVar2);
            *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x214) = uVar7;
            uVar7 = func_0x01885094(uVar7);
            uVar3 = func_0x01885094(iVar10);
            uVar4 = func_0x01885094(iVar9);
            iVar8 = *(int *)(&param_12 + iVar2);
            *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x210) = uVar4;
            uVar4 = func_0x01885094(*(int *)((intptr_t)aiStack_224 + iVar2 + 0x214) + iVar8);
            iVar8 = *(int *)(&param_13 + iVar2);
            *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x214) = uVar4;
            uVar4 = func_0x01885094(iVar8 + iVar10);
            uVar5 = func_0x01885094(iVar9 + *(int *)(&param_14 + iVar2));
            uVar6 = func_0x01884efc(uVar7,*(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x214));
            uVar6 = func_0x01885140(uVar6,0x3f000000);
            *(undefined4 *)(&param_15 + iVar2) = uVar6;
            uVar6 = func_0x01884efc(uVar3,uVar4);
            uVar6 = func_0x01885140(uVar6,0x3f000000);
            *(undefined4 *)(&param_16 + iVar2) = uVar6;
            uVar6 = func_0x01884efc(*(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x210),uVar5);
            uVar6 = func_0x01885140(uVar6,0x3f000000);
            *(undefined4 *)(&param_17 + iVar2) = uVar6;
            uVar7 = func_0x01884ef8(*(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x214),uVar7);
            uVar7 = func_0x01885140(uVar7,0x3f000000);
            uVar3 = func_0x01884ef8(uVar4,uVar3);
            uVar3 = func_0x01885140(uVar3,0x3f000000);
            uVar4 = func_0x01884ef8(uVar5,*(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x210));
            uVar4 = func_0x01885140(uVar4,0x3f000000);
            *(undefined4 *)(&param_18 + iVar2) = uVar7;
            *(undefined4 *)(&param_19 + iVar2) = uVar3;
            *(undefined4 *)(&param_20 + iVar2) = uVar4;
            uVar7 = func_0x01885140(uVar7,uVar7);
            uVar3 = func_0x01885140(uVar3,uVar3);
            uVar7 = func_0x01884efc(uVar7,uVar3);
            uVar3 = func_0x01885140(uVar4,uVar4);
            func_0x01884efc(uVar7,uVar3);
            uVar7 = func_0x00642544();
            *(undefined4 *)(&param_21 + iVar2) = uVar7;
            iVar10 = func_0x00e5516c(*(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x208),
                                     &param_15 + iVar2);
            if (iVar10 != 1) {
              iVar10 = *(int *)((intptr_t)aiStack_224 + iVar2 + 0x218);
              piVar11[7] = **(int **)(*(int *)((intptr_t)aiStack_224 + iVar2 + 0x21c) + iRam00de6fc0);
              (**(code **)(*piVar11 + 0x7c))
                        (piVar11,*(undefined4 *)(iVar10 + 0xe0),
                         *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x208));
            }
            iVar8 = func_0x0185eb44(*(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x20c));
            iVar10 = *(int *)(param_1 + 0x4c);
            *(int *)((intptr_t)aiStack_224 + iVar2 + 0x20c) = iVar8;
          } while (iVar8 != iVar10 + 0x2c);
        }
        iVar8 = *(int *)(iVar10 + 0x4c);
        *(int *)((intptr_t)aiStack_224 + iVar2 + 0x20c) = iVar8;
        if (iVar8 != iVar10 + 0x44) {
          do {
            piVar11 = *(int **)(*(int *)((intptr_t)aiStack_224 + iVar2 + 0x20c) + 0x10);
            (**(code **)(*piVar11 + 0x1e8))(piVar11,&param_9 + iVar2);
            uVar7 = *(undefined4 *)(&param_9 + iVar2);
            iVar10 = *(int *)(&param_10 + iVar2);
            iVar9 = *(int *)(&param_11 + iVar2);
            *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x214) = uVar7;
            uVar7 = func_0x01885094(uVar7);
            uVar3 = func_0x01885094(iVar10);
            uVar4 = func_0x01885094(iVar9);
            iVar8 = *(int *)(&param_12 + iVar2);
            *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x210) = uVar4;
            uVar4 = func_0x01885094(*(int *)((intptr_t)aiStack_224 + iVar2 + 0x214) + iVar8);
            iVar8 = *(int *)(&param_13 + iVar2);
            *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x214) = uVar4;
            uVar4 = func_0x01885094(iVar8 + iVar10);
            uVar5 = func_0x01885094(iVar9 + *(int *)(&param_14 + iVar2));
            uVar6 = func_0x01884efc(uVar7,*(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x214));
            uVar6 = func_0x01885140(uVar6,0x3f000000);
            *(undefined4 *)(&param_15 + iVar2) = uVar6;
            uVar6 = func_0x01884efc(uVar3,uVar4);
            uVar6 = func_0x01885140(uVar6,0x3f000000);
            *(undefined4 *)(&param_16 + iVar2) = uVar6;
            uVar6 = func_0x01884efc(*(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x210),uVar5);
            uVar6 = func_0x01885140(uVar6,0x3f000000);
            *(undefined4 *)(&param_17 + iVar2) = uVar6;
            uVar7 = func_0x01884ef8(*(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x214),uVar7);
            uVar7 = func_0x01885140(uVar7,0x3f000000);
            uVar3 = func_0x01884ef8(uVar4,uVar3);
            uVar3 = func_0x01885140(uVar3,0x3f000000);
            uVar4 = func_0x01884ef8(uVar5,*(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x210));
            uVar4 = func_0x01885140(uVar4,0x3f000000);
            *(undefined4 *)(&param_18 + iVar2) = uVar7;
            *(undefined4 *)(&param_19 + iVar2) = uVar3;
            *(undefined4 *)(&param_20 + iVar2) = uVar4;
            uVar7 = func_0x01885140(uVar7,uVar7);
            uVar3 = func_0x01885140(uVar3,uVar3);
            uVar7 = func_0x01884efc(uVar7,uVar3);
            uVar3 = func_0x01885140(uVar4,uVar4);
            func_0x01884efc(uVar7,uVar3);
            uVar7 = func_0x00642544();
            *(undefined4 *)(&param_21 + iVar2) = uVar7;
            iVar10 = func_0x00e5516c(*(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x208),
                                     &param_15 + iVar2);
            if (iVar10 != 1) {
              iVar10 = *(int *)((intptr_t)aiStack_224 + iVar2 + 0x218);
              piVar11[7] = **(int **)(*(int *)((intptr_t)aiStack_224 + iVar2 + 0x21c) + iRam00de6fc0);
              (**(code **)(*piVar11 + 0x7c))
                        (piVar11,*(undefined4 *)(iVar10 + 0xe0),
                         *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x208));
            }
            iVar8 = func_0x0185eb44(*(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x20c));
            iVar10 = *(int *)(param_1 + 0x4c);
            *(int *)((intptr_t)aiStack_224 + iVar2 + 0x20c) = iVar8;
          } while (iVar8 != iVar10 + 0x44);
        }
        iVar8 = iRam00de6fc8;
        uVar7 = *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x218);
        *(int *)(param_1 + 0x3c) = (*(int *)(iVar10 + 0x18) - *(int *)(iVar10 + 0x14) >> 2) << 4;
        iVar10 = func_0x00de6678(iVar8 + 0xde6f42,uVar7,param_1,*(undefined4 *)(&param_5 + iVar2));
        *(int *)(param_1 + 0x44) = iVar10 + *(int *)(param_1 + 0x44);
        func_0x00785104();
        iVar10 = func_0x00786860();
        if ((iVar10 != 0) && (iVar10 = func_0x00785104(), *(char *)(iVar10 + iRam00de6fcc) != '\0'))
        {
          uVar7 = func_0x00785104();
          func_0x00786070(uVar7,*(undefined4 *)(*(int *)((intptr_t)aiStack_224 + iVar2 + 0x218) + 0xe0),
                          *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x208));
        }
      }
    }
    func_0x00e547e8(*(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x208));
  }
  func_0x00eaeafc(*(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x220));
  return;
}



