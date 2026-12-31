/* class: JetpackState */
#include "gen/game/JetpackState.h"
#include "gen/th_abi.h"
#include "gen/game/World.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dfdaa0(int param_1 = 0);
extern "C" int func_0x0072d134(...);
extern "C" int func_0x009a37dc(...);
extern "C" int func_0x009a3f54(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x01885094(...);
extern "C" int FUN_00eadb0c(...);
static uintptr_t iRam00dfdb38 = 0;
static uintptr_t iRam00dfdb3c = 0;
static uintptr_t iRam00dfdb40 = 0;

JetpackState::JetpackState()
{
  *(uint8_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
}

JetpackState::~JetpackState()
{
}

void JetpackState::doBeforeEntering()
{
  auto_00dfdaa0((int)((uintptr_t)this));
}

undefined4 JetpackState::update(float)
{
  return (undefined4)0;
}

void JetpackState::doBeforeLeaving()
{
  /* 0x00dfdb44: 背饰(装备槽 4) 为 12253 且 +0x2c 标志非零时, 若世界非远程模式则停掉 0x16 号身体特效;
     最后清 +0x2c 与玩家 +0x2a 两个标志. */
  void *const owner = reinterpret_cast<void *>(static_cast<uintptr_t>(*thAt<0x8, uintptr_t>(this)));
  uintptr_t const attrib = *thAt<0xb0, uintptr_t>(owner);
  uint32_t const dorsumId =
      (reinterpret_cast<uint32_t (*)(uintptr_t, int)>(*(uintptr_t *)(*(uintptr_t *)attrib + thVSlot<0x38>())))(attrib, 4);
  if (dorsumId == 0x2fdd && *thAt<0x2c, uint8_t>(this) != 0) {
    World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(*thAt<0x90, uintptr_t>(owner)));
    if (!world->isRemoteMode()) {
      (reinterpret_cast<void (*)(uintptr_t, uint32_t)>(*(uintptr_t *)(*(uintptr_t *)owner + thVSlot<0x14c>())))(reinterpret_cast<uintptr_t>(owner), 0x16);
    }
  }
  *thAt<0x2c, uint8_t>(this) = 0;
  *thAt<0x2a, uint8_t>(owner) = 0;
}

static_assert(sizeof(JetpackState_layout32) == 76, "sizeof mismatch for JetpackState");
static_assert(offsetof(JetpackState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(JetpackState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(JetpackState_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(JetpackState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(JetpackState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(JetpackState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(JetpackState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(JetpackState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(JetpackState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(JetpackState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(JetpackState_layout32, f002c_u8) == 44, "offset mismatch");
static_assert(offsetof(JetpackState_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(JetpackState_layout32, f0034_f32) == 52, "offset mismatch");
static_assert(offsetof(JetpackState_layout32, f0038_f32) == 56, "offset mismatch");
static_assert(offsetof(JetpackState_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(JetpackState_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(JetpackState_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(JetpackState_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(JetpackState_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(JetpackState_layout32, _pad_002d) == 45, "offset mismatch");


static void auto_00dfdaa0(int param_1){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  piVar4 = *(int **)(*(int *)(param_1 + 8) + 0x90);
  uVar2 = (**(code **)(*piVar4 + 0x20))(piVar4);
  uVar3 = func_0x00d4fd6c(*(undefined4 *)(param_1 + 8));
  func_0x009a3f54(uVar2,uVar3,iRam00dfdb38 + 0xdfdad4,0x3f800000,0x3f800000,3,0xffffffff);
  uVar2 = (**(code **)(*piVar4 + 0x20))(piVar4);
  uVar3 = func_0x00d4fd6c(*(undefined4 *)(param_1 + 8));
  func_0x009a37dc(uVar2,iRam00dfdb3c + 0xdfdafe,uVar3,0x3c,0,0,1,0x10,0,0xffffffff,0);
  *(undefined1 *)(param_1 + 0x2c) = 0;
  uVar2 = FUN_00eadb0c();
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  uVar2 = func_0x01885094();
  iVar1 = iRam00dfdb40;
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  *(undefined4 *)(param_1 + 0x44) = 0;
  func_0x0072d134(*(undefined4 *)(*(int *)(param_1 + 8) + iVar1),0);
  return;
}



