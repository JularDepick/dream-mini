/* class: WorldSignsContainer */
#include "gen/game/WorldSignsContainer.h"
#include "gen/th_abi.h"
#include "gen/game/BlockSigns.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0070ba5c(int param_1 = 0);
extern "C" int func_0x00ee8f18(...);
extern "C" int FUN_00a379d0(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam0070bb28 = 0;
static uintptr_t iRam0070bb3c = 0;
static uintptr_t iRam0070bb40 = 0;
static uintptr_t uRam0070bb2c = 0;
static uintptr_t uRam0070bb30 = 0;
static uintptr_t uRam0070bb34 = 0;
static uintptr_t uRam0070bb38 = 0;
static uintptr_t uRam0070bb44 = 0;

WorldSignsContainer::WorldSignsContainer()
{
}

WorldSignsContainer::WorldSignsContainer(WCoord const&)
{
}

WorldSignsContainer::~WorldSignsContainer()
{
}

// ---- onAttachUI @ 0070b488
void WorldSignsContainer::onAttachUI()
{
  return;
  return;
}

// ---- onDetachUI @ 0070b48c
void WorldSignsContainer::onDetachUI()
{
  return;
  return;
}

void WorldSignsContainer::enterWorld(World*)
{
}

// ---- leaveWorld @ 0x0070b494
void WorldSignsContainer::leaveWorld()
{
  if (*thAt<0x50, uint32_t>(this)) {
    uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x50, uint32_t>(this))) + thVSlot<0x38>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x50, uint32_t>(this))));
  }
  ((WorldContainer *)(uintptr_t)((uintptr_t)this))->leaveWorld();
  return;
}

// ---- getObjType @ 0070b484
undefined4 WorldSignsContainer::getObjType()
{
  return 0x13;
}

// ---- getUnionType @ 0070b480
undefined4 WorldSignsContainer::getUnionType()
{
  return 7;
}

undefined4 WorldSignsContainer::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 WorldSignsContainer::load(void const*)
{
  return (undefined4)0;
}

undefined4 WorldSignsContainer::getItemAndAttrib(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData*, _cg_tmpl_google_protobuf_RepeatedField_float*)
{
  return (undefined4)0;
}

void WorldSignsContainer::updateTick()
{
  WorldContainer::updateTick();
}

// ---- updateDisplay @ 0x0070be68 ----
void WorldSignsContainer::updateDisplay(float arg1)
{
  if (*thAt<0x24, int32_t>(this) != 0) {
    applyBlockDir();
  }
  return;
}

// ---- getText @ 0070b490
undefined4 WorldSignsContainer::getText()
{
  return (*(unsigned int *)((char *)thAt<0x60>(this)));
}

void WorldSignsContainer::setText(char const*)
{
}

undefined4 WorldSignsContainer::getAttrib(int)
{
  return (*(unsigned int *)((char *)thAt<0x60>(this)));
}

// ---- applyBlockDir @ 0x0070bd64
void WorldSignsContainer::applyBlockDir()
{
unsigned char _lcl[0x440];
  if (*thAt<0x50, uint32_t>(this)) {
    *(uint32_t *)(_lcl + 0x3F0) = 0;
    *(uint32_t *)(_lcl + 0x3F4) = 0;
    *(uint32_t *)(_lcl + 0x3F8) = 0;
    *(uint32_t *)(_lcl + 0x3FC) = (0xFE << 0x16);
    *(uint32_t *)(_lcl + 0x3D8) = ((uintptr_t)thAt<0x28>(this));
    ((BlockSigns *)(uintptr_t)(((_lcl + 0x400) + 0xC)))->computeTextXform(*(Ogre::WorldPos *)(uintptr_t)(((_lcl + 0x400) + 0x18)), *(Ogre::Quaternion *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x20)), (World*)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x24)), (VehicleWorld*)(uintptr_t)((uintptr_t)this), *(WCoord const *)(uintptr_t)(((_lcl + 0x400) + 0x18)));
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x50)) + 0x14) = *(uint32_t *)(_lcl + 0x3F0);
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x50)) + 0x18) = *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 0x18)) + 0x4);
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x50)) + 0x1C) = *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 0x18)) + 0x8);
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x50)) + 0x20) = *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 0x18)) + 0xC);
    uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x50))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x50))));
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x50)) + 0x8) = *(uint32_t *)(_lcl + 0x3E4);
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x50)) + 0xC) = *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 0xC)) + 0x4);
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x50)) + 0x10) = *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 0xC)) + 0x8);
    uintptr_t _t2 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x50))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x50))));
    uintptr_t _t3 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x50))) + thVSlot<0x2c>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x50))));
  }
  return;
}

void WorldSignsContainer::init()
{
  auto_0070ba5c((int)((uintptr_t)this));
}

// ---- setFontColor @ 0070be78
void WorldSignsContainer::setFontColor(int arg1, int arg2, int arg3)
{
  f005d_u8 = arg2;
  f005e_u8 = arg1;
  f005c_u8 = arg3;
  f005f_u8 = 0xff;
  return;
}

static_assert(sizeof(WorldSignsContainer_layout32) == 160, "sizeof mismatch for WorldSignsContainer");
static_assert(offsetof(WorldSignsContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f0050_ptr) == 80, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f0054_u8) == 84, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f005c_u8) == 92, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f005d_u8) == 93, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f005e_u8) == 94, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f005f_u8) == 95, "offset mismatch");
static_assert(offsetof(WorldSignsContainer_layout32, f0060_u32) == 96, "offset mismatch");


static void auto_0070ba5c(int param_1){
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x58) == 0) {
    puVar3 = *(undefined4 **)(iRam0070bb28 + 0x70ba74);
    uStack_24 = *puVar3;
    uStack_20 = puVar3[1];
    uStack_1c = puVar3[2];
    iVar1 = FUN_00a37a0c(0x1bc);
    func_0x00ee8f18(iVar1,0xe,uRam0070bb34,uRam0070bb38,uRam0070bb2c,uRam0070bb30,0,1,0,0,&uStack_24
                   );
  }
  else {
    uVar2 = FUN_00a379d0(*(undefined4 *)
                          ((*(int *)(param_1 + 0x58) + -1) * 4 + iRam0070bb3c + 0x70bad6));
    puVar3 = *(undefined4 **)(iRam0070bb40 + 0x70bae8);
    uStack_24 = *puVar3;
    uStack_20 = puVar3[1];
    uStack_1c = puVar3[2];
    iVar1 = FUN_00a37a0c(0x1bc);
    func_0x00ee8f18(iVar1,0x40,uRam0070bb44,uRam0070bb44,uVar2,uVar2,0,1,0,0,&uStack_24);
  }
  *(int *)(param_1 + 0x50) = iVar1;
  if (*(int *)(param_1 + 0x58) == 6) {
    *(undefined1 *)(param_1 + 0x5e) = 0;
    *(undefined1 *)(param_1 + 0x5d) = 0;
    *(undefined1 *)(param_1 + 0x5c) = 0;
    *(undefined1 *)(param_1 + 0x5f) = 0xff;
  }
  *(undefined4 *)(iVar1 + 0x170) = 1;
  return;
}



