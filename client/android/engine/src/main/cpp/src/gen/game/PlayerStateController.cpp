/* class: PlayerStateController */
#include "gen/game/PlayerStateController.h"
#include "gen/game/PlayerFSM.h"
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
static void auto_00980d34(undefined4 *param_1 = 0);
extern "C" int func_0x009854bc(...);
extern "C" int func_0x00985ad8(...);
extern "C" int func_0x00dfcbe4(...);
extern "C" int func_0x00dfda2c(...);
extern "C" int func_0x00dfde08(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00980e80(int param_1 = 0);
extern "C" int func_0x00984210(...);
extern "C" int func_0x0098511c(...);
extern "C" int func_0x0098536c(...);
extern "C" int func_0x009855c8(...);
extern "C" int func_0x00985838(...);
extern "C" int func_0x00df78b4(...);
extern "C" int func_0x00dfaa8c(...);
extern "C" int func_0x00dfaf54(...);
extern "C" int func_0x00dfb2a4(...);
extern "C" int func_0x00dfb6c4(...);
extern "C" int func_0x00dfb990(...);
extern "C" int func_0x00dfc1e4(...);
extern "C" int func_0x00dfc7dc(...);
extern "C" int func_0x00dfcae0(...);
extern "C" int func_0x00dfcd3c(...);
extern "C" int func_0x00dfcf1c(...);
extern "C" int func_0x00dfd1d8(...);
extern "C" int func_0x00dfd278(...);
extern "C" int func_0x00dfdfa0(...);
extern "C" int func_0x00dfe1c8(...);
extern "C" int func_0x00dfe434(...);
extern "C" int func_0x00dfe4b4(...);
extern "C" int func_0x00dfe52c(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_00980a00(...);

PlayerStateController::PlayerStateController()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
}

// ---- PlayerStateController @ 00981250 ----
  PlayerStateController::PlayerStateController(PlayerControl* owner)
{
  // 非多态类, 无 vptr; +0x08 保存拥有者指针.
  f0008_u32 = (unsigned int)(uintptr_t)owner;
  constructMovementFSM();
  constructActionFSM();
  return;
}

PlayerStateController::~PlayerStateController()
{
}

void PlayerStateController::constructActionFSM()
{
  auto_00980e80((int)((uintptr_t)this));
}

void PlayerStateController::constructMovementFSM()
{
  auto_00980d34((undefined4 *)((uintptr_t)this));
}

// ---- getActionState @ 00980d00 ----
undefined4 PlayerStateController::getActionState()
{
  uintptr_t fsm = (uintptr_t)f0004_u32;
  uintptr_t state = ((PlayerFSM *)fsm)->getCurrentState();
  return *(undefined4 *)(state + 4);
}

// ---- getMovementState @ 00980cf4 ----
undefined4 PlayerStateController::getMovementState()
{
  uintptr_t fsm = (uintptr_t)f0000_ptr;
  uintptr_t state = ((PlayerFSM *)fsm)->getCurrentState();
  return *(undefined4 *)(state + 4);
}

// ---- onDie @ 00981284 ----
void PlayerStateController::onDie()
{
  if (getActionState() != 8) {
    reinterpret_cast<PlayerFSM *>(static_cast<uintptr_t>(f0004_u32))->performTransition((PlayerStateTransition)8);
  }
}

// ---- onSwitchThingInHand @ 009812b0 ----
void PlayerStateController::onSwitchThingInHand()
{
  if (getActionState() != 8) {
    reinterpret_cast<PlayerFSM *>(static_cast<uintptr_t>(f0004_u32))->performTransition((PlayerStateTransition)8);
  }
}

// ---- performActionTransition @ 00981274 ----
void PlayerStateController::performActionTransition(PlayerStateTransition arg1)
{
  if (f0004_u32 != 0) {
      reinterpret_cast<PlayerFSM *>(static_cast<uintptr_t>(f0004_u32))->performTransition(arg1);
    }
    return;
}

// ---- performMoveTransition @ 00981264 ----
void PlayerStateController::performMoveTransition(PlayerStateTransition arg1)
{
  if (f0000_ptr != 0) {
      reinterpret_cast<PlayerFSM *>(static_cast<uintptr_t>(f0000_ptr))->performTransition(arg1);
    }
    return;
}

// ---- update @ 0x00980d0c ----
void PlayerStateController::update(float param_2)
{
  uintptr_t owner = (uintptr_t)f0008_u32;
  uintptr_t hit = (**(uintptr_t (**)(uintptr_t))(*(uintptr_t *)owner + thVSlot<0xb4>()))(owner);
  if (hit == 0) {
    reinterpret_cast<PlayerFSM *>((uintptr_t)f0000_ptr)->update(param_2);
    reinterpret_cast<PlayerFSM *>((uintptr_t)f0004_u32)->update(param_2);
  }
  return;
}

static_assert(sizeof(PlayerStateController_layout32) == 124, "sizeof mismatch for PlayerStateController");
static_assert(offsetof(PlayerStateController_layout32, f0000_ptr) == 0, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(PlayerStateController_layout32, f0078_u32) == 120, "offset mismatch");


static void auto_00980e80(int param_1){
  undefined4 uVar1;
  
  uVar1 = func_0x01843798(0x3c);
  func_0x00df78b4(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  FUN_00980a00(uVar1,0xc,0xc);
  FUN_00980a00(*(undefined4 *)(param_1 + 0x28),9,9);
  FUN_00980a00(*(undefined4 *)(param_1 + 0x28),10,10);
  FUN_00980a00(*(undefined4 *)(param_1 + 0x28),0xb,0xb);
  FUN_00980a00(*(undefined4 *)(param_1 + 0x28),0xe,0xe);
  FUN_00980a00(*(undefined4 *)(param_1 + 0x28),0xf,0xf);
  FUN_00980a00(*(undefined4 *)(param_1 + 0x28),0x10,0x10);
  FUN_00980a00(*(undefined4 *)(param_1 + 0x28),0x11,0x11);
  FUN_00980a00(*(undefined4 *)(param_1 + 0x28),0x12,0x12);
  FUN_00980a00(*(undefined4 *)(param_1 + 0x28),0x13,0x13);
  FUN_00980a00(*(undefined4 *)(param_1 + 0x28),0x14,0x14);
  FUN_00980a00(*(undefined4 *)(param_1 + 0x28),0x15,0x15);
  FUN_00980a00(*(undefined4 *)(param_1 + 0x28),0x16,0x16);
  FUN_00980a00(*(undefined4 *)(param_1 + 0x28),0x19,0x19);
  FUN_00980a00(*(undefined4 *)(param_1 + 0x28),0x17,0x17);
  FUN_00980a00(*(undefined4 *)(param_1 + 0x28),0x18,0x18);
  FUN_00980a00(*(undefined4 *)(param_1 + 0x28),0x1a,0x1a);
  FUN_00980a00(*(undefined4 *)(param_1 + 0x28),0x1c,0x1c);
  FUN_00980a00(*(undefined4 *)(param_1 + 0x28),0x1b,0x1b);
  FUN_00980a00(*(undefined4 *)(param_1 + 0x28),0x1d,0x1d);
  uVar1 = func_0x01843798(0x48);
  func_0x00dfc1e4(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x44);
  func_0x00dfaa8c(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x38);
  func_0x00dfb6c4(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x4c);
  func_0x00dfd278(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x38);
  func_0x00dfb2a4(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x40);
  func_0x00dfcae0(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x34);
  func_0x00985838(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x3c);
  func_0x00dfb990(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x38);
  func_0x0098536c(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x38);
  func_0x00dfe1c8(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x30);
  func_0x009855c8(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x2c);
  func_0x00dfd1d8(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x38);
  func_0x00dfcf1c(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x2c);
  func_0x00dfdfa0(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x38);
  func_0x00dfcd3c(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 100) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x3c);
  func_0x00dfaf54(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x68) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x30);
  func_0x00dfc7dc(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x6c) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x40);
  func_0x00dfe434(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x70) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x70);
  func_0x0098511c(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x74) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x50);
  func_0x00984210(uVar1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  FUN_00980a00(uVar1,8,8);
  uVar1 = func_0x01843798(0x14);
  func_0x00dfe4b4();
  *(undefined4 *)(param_1 + 4) = uVar1;
  func_0x00dfe52c(uVar1,*(undefined4 *)(param_1 + 0x28));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x30));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x34));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x38));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x2c));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3c));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x40));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x44));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x48));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x4c));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x50));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x54));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x58));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x5c));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x60));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 100));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x68));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x6c));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x70));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x74));
  func_0x00dfe52c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x78));
  return;
}





static void auto_00980d34(undefined4 *param_1){
  undefined4 uVar1;
  
  uVar1 = func_0x01843798(0x2c);
  func_0x00dfda2c(uVar1,param_1[2]);
  param_1[3] = uVar1;
  FUN_00980a00(uVar1,3,3);
  FUN_00980a00(param_1[3],2,2);
  FUN_00980a00(param_1[3],4,4);
  FUN_00980a00(param_1[3],5,5);
  FUN_00980a00(param_1[3],6,6);
  FUN_00980a00(param_1[3],7,7);
  uVar1 = func_0x01843798(0x2c);
  func_0x00985ad8(uVar1,param_1[2]);
  param_1[4] = uVar1;
  FUN_00980a00(uVar1,1,1);
  FUN_00980a00(param_1[4],5,5);
  FUN_00980a00(param_1[4],6,6);
  FUN_00980a00(param_1[4],7,7);
  uVar1 = func_0x01843798(0x2c);
  func_0x00dfcbe4(uVar1,param_1[2]);
  param_1[8] = uVar1;
  FUN_00980a00(uVar1,1,1);
  uVar1 = func_0x01843798(0x4c);
  func_0x00dfde08(uVar1,param_1[2]);
  param_1[9] = uVar1;
  FUN_00980a00(uVar1,1,1);
  FUN_00980a00(param_1[9],2,2);
  FUN_00980a00(param_1[9],7,7);
  FUN_00980a00(param_1[9],5,5);
  uVar1 = func_0x01843798(0x2c);
  func_0x009854bc(uVar1,param_1[2]);
  param_1[7] = uVar1;
  FUN_00980a00(uVar1,1,1);
  FUN_00980a00(param_1[7],5,5);
  uVar1 = func_0x01843798(0x14);
  func_0x00dfe4b4();
  *param_1 = uVar1;
  func_0x00dfe52c(uVar1,param_1[3]);
  func_0x00dfe52c(*param_1,param_1[4]);
  func_0x00dfe52c(*param_1,param_1[8]);
  func_0x00dfe52c(*param_1,param_1[9]);
  func_0x00dfe52c(*param_1,param_1[7]);
  return;
}



