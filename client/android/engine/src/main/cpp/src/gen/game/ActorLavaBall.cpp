/* class: ActorLavaBall */
#include "gen/game/ActorLavaBall.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00cf0e84(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00d4fbec(...);
extern "C" int func_0x0188434c(...);

ActorLavaBall::ActorLavaBall()
{
  *(uint32_t *)((char *)this + 0x1dc) = 0;
}

ActorLavaBall::ActorLavaBall(ActorLiving*, Ogre::Vector3 const&, int)
{
}

// ---- ~ActorLavaBall @ 00cf1410
ActorLavaBall::~ActorLavaBall()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  ActorFireBall::~ActorFireBall();
  return;
}

void ActorLavaBall::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

// ---- load @ 0x00cf0910 ----
void ActorLavaBall::load(uintptr_t p1, int n2)
{
  intptr_t param_1 = (intptr_t)this;
  int *param_2 = (int *)(intptr_t)p1;
  uint *puVar1;
  undefined4 uVar3;
  intptr_t iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *puVar8;

  puVar7 = (uint *)((intptr_t)param_2 - *param_2);
  uVar6 = (uint)(uint16_t)*puVar7;
  iVar4 = 0;
  if (4 < uVar6) {
    puVar1 = puVar7 + 1;
    puVar7 = (uint *)((intptr_t)param_2 + (uint)(uint16_t)*puVar1);
    uVar6 = 0;
    if ((uint16_t)*puVar1 != 0) {
      uVar6 = *puVar7;
      iVar4 = (intptr_t)puVar7 + uVar6;
    }
  }
  ClientActor::loadActorCommon((uintptr_t)iVar4);
  uVar3 = 0;
  uVar5 = 0;
  if ((10 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar6 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[5], uVar6 != 0)) {
    puVar8 = (undefined4 *)((intptr_t)param_2 + uVar6);
    uVar3 = *puVar8;
    uVar5 = puVar8[1];
  }
  *(undefined4 *)(param_1 + 0x1c8) = uVar3;
  *(undefined4 *)(param_1 + 0x1cc) = uVar5;
  uVar3 = 0;
  if ((8 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar6 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[4], uVar6 != 0)) {
    uVar3 = *(undefined4 *)((intptr_t)param_2 + uVar6);
  }
  *(undefined4 *)(param_1 + 0x1d0) = uVar3;
  if ((*(uint16_t *)((intptr_t)param_2 - *param_2) < 7) ||
     (uVar6 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[3], puVar8 = (undefined4 *)((intptr_t)param_2 + uVar6), uVar6 == 0)) {
    __builtin_trap();
  }
  uVar3 = puVar8[1];
  uVar5 = puVar8[2];
  *(undefined4 *)(param_1 + 0x1b8) = *puVar8;
  *(undefined4 *)(param_1 + 0x1bc) = uVar3;
  *(undefined4 *)(param_1 + 0x1c0) = uVar5;
  return;
}

void ActorLavaBall::onImpact(IntersectResult* arg0)
{
  auto_00cf0e84((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

static_assert(sizeof(ActorLavaBall_layout32) == 480, "sizeof mismatch for ActorLavaBall");
static_assert(offsetof(ActorLavaBall_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorLavaBall_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ActorLavaBall_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ActorLavaBall_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(ActorLavaBall_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ActorLavaBall_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ActorLavaBall_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ActorLavaBall_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ActorLavaBall_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ActorLavaBall_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(ActorLavaBall_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(ActorLavaBall_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorLavaBall_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorLavaBall_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorLavaBall_layout32, _pad_01c4) == 452, "offset mismatch");
static_assert(offsetof(ActorLavaBall_layout32, _pad_01d8) == 472, "offset mismatch");


static void auto_00cf0e84(int param_1, int param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (*(char *)(param_2 + 1) != '\0') {
    (**(code **)(**(int **)(param_2 + 0x14) + 0x160))(*(int **)(param_2 + 0x14),200,3,0xffffffff);
  }
  (**(code **)(**(int **)(param_1 + 0x90) + 100))
            (*(int **)(param_1 + 0x90),0,*(int *)(param_1 + 0xa8) + 0x3c,
             *(undefined4 *)(param_1 + 0x1dc),1,1,0);
  iVar3 = *(int *)(param_1 + 0xa8);
  iVar5 = *(int *)(iVar3 + 0x3c);
  iVar1 = func_0x0188434c(iVar5,100);
  iVar4 = *(int *)(iVar3 + 0x40);
  iVar2 = func_0x0188434c(iVar4,100);
  iVar3 = *(int *)(iVar3 + 0x44);
  iStack_24 = func_0x0188434c(iVar3,100);
  iStack_24 = iStack_24 + (iStack_24 * -100 + iVar3 >> 0x1f);
  iStack_2c = iVar1 + (iVar5 + iVar1 * -100 >> 0x1f);
  iStack_28 = iVar2 + (iVar2 * -100 + iVar4 >> 0x1f);
  (**(code **)(**(int **)(param_1 + 0x90) + 0x44))(*(int **)(param_1 + 0x90),&iStack_2c,6,0,3,0);
  func_0x00d4fbec(param_1,0);
  return;
}



