/* class: GunUseState */
#include "gen/game/GunUseState.h"
#include "game/ClientPlayer.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dfd390(int param_1 = 0);
extern "C" int func_0x0093c6c4(...);
extern "C" int func_0x0093e50c(...);
extern "C" int func_0x009430e8(...);
extern "C" int func_0x0096cea0(...);
extern "C" int func_0x0096cea8(...);
extern "C" int func_0x00ad3288(...);
extern "C" int func_0x00dfd2bc(...);
extern "C" int FUN_00eadb0c(...);
static uintptr_t iRam00dfd424 = 0;

GunUseState::GunUseState()
{
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint8_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
}

// ---- GunUseState @ 0x00dfd278 ----
GunUseState::GunUseState(PlayerControl* param_2)
{
  uintptr_t p1 = (uintptr_t)param_2;
  int32_t iVar1 = 0;
  *thAt<0x20, uint32_t>(this) = ((int32_t)((uintptr_t)thAt<0x6>(this)));
  *thAt<0x24, uint32_t>(this) = ((int32_t)((uintptr_t)thAt<0x6>(this)));
  *thAt<0xC, uint32_t>(this) = 0x0;
  *thAt<0x10, uint32_t>(this) = 0x0;
  *thAt<0x18, uint32_t>(this) = 0x0;
  *thAt<0x1C, uint32_t>(this) = 0x0;
  *thAt<0x28, uint32_t>(this) = 0x0;
  *thAt<0x8, uint32_t>(this) = p1;
  *thAt<0x2C, uint32_t>(this) = 0x0;
  *thAt<0x30, uint32_t>(this) = 0x0;
  *thAt<0x44, uint32_t>(this) = 0x0;
  *thAt<0x12, uint8_t>(this) = 0x0;
  *thAt<0x4, uint32_t>(this) = 0x10;
  *thAt<0x38, uint32_t>(this) = (-0x1);
  *thAt<0x34, uint32_t>(this) = (-0x1);
  *thAt<0x3C, uint32_t>(this) = (-0x1);
  *thAt<0x10, uint8_t>(this) = 0x0;
  return;
}

GunUseState::~GunUseState()
{
}

void GunUseState::doBeforeEntering()
{
  auto_00dfd390((int)((uintptr_t)this));
}

undefined4 GunUseState::update(float)
{
  return (undefined4)0;
}

// ---- doBeforeLeaving @ 0x00dfd24c ----
void GunUseState::doBeforeLeaving()
{
  /* +0x8 是宿主玩家; 玩家与当前枪械都在时清枪械 +0x29 的开火标志, 再把三个计时槽置 -1. */
  ClientPlayer *player = reinterpret_cast<ClientPlayer *>(*thAt<8, uintptr_t>(this));
  if (player != 0) {
    uintptr_t gun = (uintptr_t)player->getGunLogical();
    if (gun != 0) {
      *thAtU<0x29, unsigned char>(gun) = 0;
    }
  }
  *thAt<0x38, uint32_t>(this) = 0xffffffffu;
  *thAt<0x34, uint32_t>(this) = 0xffffffffu;
  *thAt<0x3c, uint32_t>(this) = 0xffffffffu;
}

undefined4 GunUseState::bulletReload()
{
  return (undefined4)0;
}

static_assert(sizeof(GunUseState_layout32) == 76, "sizeof mismatch for GunUseState");
static_assert(offsetof(GunUseState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(GunUseState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(GunUseState_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(GunUseState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(GunUseState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(GunUseState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(GunUseState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(GunUseState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(GunUseState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(GunUseState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(GunUseState_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(GunUseState_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(GunUseState_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(GunUseState_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(GunUseState_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(GunUseState_layout32, f0040_u8) == 64, "offset mismatch");
static_assert(offsetof(GunUseState_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(GunUseState_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(GunUseState_layout32, _pad_0041) == 65, "offset mismatch");
static_assert(offsetof(GunUseState_layout32, _pad_0048) == 72, "offset mismatch");


static void auto_00dfd390(int param_1){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = **(undefined4 **)(iRam00dfd424 + 0xdfd39a);
  uVar1 = func_0x009430e8(*(undefined4 *)(param_1 + 8));
  iVar2 = func_0x00ad3288(uVar3,uVar1);
  *(int *)(param_1 + 0x30) = iVar2;
  if (iVar2 == 0) {
    return;
  }
  uVar1 = func_0x009430e8(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = func_0x0093e50c(*(undefined4 *)(param_1 + 8));
  iVar2 = *(int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  if (*(int *)(iVar2 + 0x80) != 2) {
    if (*(char *)(*(int *)(*(int *)(param_1 + 8) + 0x728) + 0x3a) == '\0') {
      func_0x0093c6c4();
      iVar2 = func_0x0096cea0();
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x30);
        goto code_r0x00dfd3e2;
      }
    }
    func_0x00dfd2bc(param_1);
    iVar2 = *(int *)(param_1 + 0x30);
  }
code_r0x00dfd3e2:
  if ((*(int *)(iVar2 + 0x84) == 2) &&
     (iVar2 = func_0x0093c6c4(*(undefined4 *)(param_1 + 8)),
     *(int *)(iVar2 + 0x40) != *(int *)(param_1 + 0xc))) {
    uVar1 = FUN_00eadb0c();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *(undefined1 *)(param_1 + 0x40) = 0;
    uVar1 = func_0x0093c6c4(*(undefined4 *)(param_1 + 8));
    func_0x0096cea8(uVar1,1);
  }
  return;
}



