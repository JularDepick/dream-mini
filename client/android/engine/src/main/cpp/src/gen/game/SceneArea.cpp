/* class: SceneArea */
#include "gen/game/SceneArea.h"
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
static void auto_00e47f70(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, uint param_5 = 0);
static uintptr_t iRam00e48230 = 0;
static uintptr_t iRam00e48234 = 0;
static uintptr_t iRam00e48238 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e47c80(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, uint param_5 = 0);
extern "C" int func_0x00ab40c4(...);
extern "C" int func_0x00ab4520(...);
extern "C" int func_0x00ab4dd0(...);
extern "C" int func_0x00ab4ea4(...);
extern "C" int func_0x01884264(...);
extern "C" int FUN_00ab746c(...);
static uintptr_t iRam00e47f40 = 0;
static uintptr_t iRam00e47f44 = 0;
static uintptr_t iRam00e47f48 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e484b8(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00e47c34(...);
extern "C" int func_0x00e47c80(...);
extern "C" int func_0x00e4846c(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x0185ebb0(...);
extern "C" int func_0x0185ec2c(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e48260(int param_1 = 0);
extern "C" int func_0x00e47f70(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x0185ead8(...);
extern "C" int func_0x0185eda4(...);

SceneArea::SceneArea()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
}

SceneArea::~SceneArea()
{
}

// ---- update @ 0x00e482dc ----
void SceneArea::update()
{
  /* +0x6c 是帧计数, 自增后走虚槽 vt[11] 更新区域内的角色, 再处理越出区域的对象. */
  ++(*thAt<0x6c, uint32_t>(this));
  updateActor();
  actorInOutside();
}

void SceneArea::getActorArray(tagOBJ_TYPE a1, _cg_tmpl_std_vector_long_long_std_allocator_long_long a2)
{
  /* 原库把对象类型映射成分组下标后, 交 +0x10 槽 (vt[4]) 按分组下标取该组 actor id 表. */
  getActorArrayByIdx((int)objTypeToIndex(a1), a2);
  return;
}

int SceneArea::getActorArrayByIdx(int, _cg_tmpl_std_vector_long_long_std_allocator_long_long&)
{
  return (int)0;
}

int SceneArea::getMultiActorArray(int, _cg_tmpl_std_vector_long_long_std_allocator_long_long&)
{
  return (int)0;
}

// ---- CheckIsAreaPlayer @ 0x00e488b8 ----
void SceneArea::CheckIsAreaPlayer(long long id)
{
  /* 类型位 0 表示玩家: 原库只把该槽填成 0 再转调 CheckIsAreaActor. */
  CheckIsAreaActor(id, 0);
}

// ---- CheckIsAreaCreature @ 0x00e488c8 ----
void SceneArea::CheckIsAreaCreature(long long id)
{
  /* 类型位 1 表示生物. */
  CheckIsAreaActor(id, 1);
}

bool SceneArea::CheckIsAreaActor(long long, int)
{
  return (bool)0;
}

void SceneArea::actorInInside(ClientActor* arg0)
{
  auto_00e484b8((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void SceneArea::actorInOutside()
{
  auto_00e48260((int)((uintptr_t)this));
}

char SceneArea::objTypeToIndex(tagOBJ_TYPE)
{
  return (char)0;
}

void SceneArea::triggerActorIn(long long arg0, int arg1)
{
  auto_00e47c80((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

void SceneArea::triggerActorOut(long long arg0, int arg1)
{
  auto_00e47f70((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

static_assert(sizeof(SceneArea_layout32) == 112, "sizeof mismatch for SceneArea");
static_assert(offsetof(SceneArea_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(SceneArea_layout32, f006c_u32) == 108, "offset mismatch");


static void auto_00e48260(int param_1){
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 0;
  piVar4 = (int *)(param_1 + 0x20);
  do {
    piVar3 = piVar4 + -4;
    for (piVar2 = (int *)piVar4[-2]; piVar2 != piVar3; piVar2 = (int *)func_0x0185ead8(piVar2)) {
      while( true ) {
        if (piVar2[6] == *(int *)(param_1 + 0x6c)) break;
        func_0x00e47f70(param_1,iVar5,piVar2[4],piVar2[5],iVar5);
        piVar1 = (int *)func_0x0185ead8(piVar2);
        func_0x0185eda4(piVar2,piVar3);
        func_0x018414b4();
        *piVar4 = *piVar4 + -1;
        piVar2 = piVar1;
        if (piVar1 == piVar3) goto code_r0x00e482b8;
      }
    }
code_r0x00e482b8:
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 6;
    if (iVar5 == 4) {
      return;
    }
  } while( true );
}





static void auto_00e484b8(int param_1, int *param_2){
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r1;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  uint uStack_30;
  int iStack_2c;
  
  (**(code **)(*param_2 + 0x140))(param_2);
  iVar2 = func_0x00e47c34();
  if (3 < iVar2) {
    return;
  }
  uStack_30 = param_2[0x38];
  iStack_2c = param_2[0x39];
  iVar9 = param_1 + iVar2 * 0x18 + 8;
  uVar13 = func_0x00e4846c(iVar9 + 4,&uStack_30);
  iVar8 = iStack_2c;
  uVar12 = uStack_30;
  uVar3 = (uintptr_t)((ulonglong)uVar13 >> 0x20);
  iVar10 = iVar9 + 8;
  uVar5 = *(undefined4 *)(param_1 + 0x6c);
  if (iVar10 != (intptr_t)uVar13) {
    *(undefined4 *)((intptr_t)uVar13 + 0x18) = uVar5;
    return;
  }
  iVar11 = *(int *)(iVar9 + 0xc);
  if (*(int *)(iVar9 + 0xc) == 0) {
    iVar11 = iVar10;
code_r0x00e48568:
    if (*(int *)(iVar9 + 0x10) != iVar11) {
      iVar9 = func_0x0185ebb0(iVar11);
      uVar3 = *(uint *)(iVar9 + 0x10);
      iVar4 = *(int *)(iVar9 + 0x14);
      goto code_r0x00e48552;
    }
  }
  else {
    while( true ) {
      iVar4 = *(int *)(iVar11 + 0x14);
      uVar3 = *(uint *)(iVar11 + 0x10);
      if ((iVar4 != iStack_2c && iStack_2c <= iVar4) ||
         ((iVar4 == iStack_2c && (uStack_30 < uVar3)))) {
        bVar1 = true;
        iVar6 = *(int *)(iVar11 + 8);
      }
      else {
        iVar6 = *(int *)(iVar11 + 0xc);
        bVar1 = false;
      }
      if (iVar6 == 0) break;
      iVar11 = iVar6;
    }
    if (bVar1) goto code_r0x00e48568;
code_r0x00e48552:
    if (iVar8 == iVar4 || iVar8 < iVar4) {
      if (iVar8 != iVar4) goto code_r0x00e48558;
      if (uVar12 <= uVar3) goto code_r0x00e48558;
    }
  }
  if (iVar11 != 0) {
    if (iVar10 == iVar11) {
      uVar7 = 1;
    }
    else {
      uVar7 = 1;
      if ((*(int *)(iVar11 + 0x14) <= iVar8) &&
         ((*(int *)(iVar11 + 0x14) != iVar8 || (*(uint *)(iVar11 + 0x10) <= uVar12)))) {
        uVar7 = 0;
      }
    }
    iVar9 = func_0x01843798(0x20);
    *(uint *)(iVar9 + 0x10) = uVar12;
    *(int *)(iVar9 + 0x14) = iVar8;
    *(undefined4 *)(iVar9 + 0x18) = uVar5;
    func_0x0185ec2c(uVar7,iVar9,iVar11,iVar10);
    iVar8 = param_1 + iVar2 * 0x18;
    *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
    uVar3 = extraout_r1;
    iVar8 = iStack_2c;
    uVar12 = uStack_30;
  }
code_r0x00e48558:
  func_0x00e47c80(param_1,uVar3,uVar12,iVar8,iVar2);
  return;
}





static void auto_00e47c80(int param_1, undefined4 param_2, undefined4 param_3, int param_4, uint param_5){
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  int iVar2;
  int aiStack_100 [41];
  undefined4 uStack_5c;
  
  if (param_5 < 4) {
    func_0x01884264(param_5);
    uVar1 = *(undefined4 *)(param_1 + 8);
    func_0x00ab4520(aiStack_100,extraout_r1,uStack_5c);
    iVar2 = *(int *)(param_4 * 0x200 + iRam00e47f40);
    aiStack_100[0] = iVar2 + 8;
    func_0x00ab4dd0(aiStack_100,extraout_r1_00,param_3,param_4);
    func_0x00ab4ea4(aiStack_100,uVar1);
    FUN_00ab746c(**(undefined4 **)(param_4 * 0x200 + iRam00e47f44),iRam00e47f48 + 0xe47cdc,
                 aiStack_100);
    aiStack_100[0] = iVar2 + 8;
    func_0x00ab40c4(aiStack_100);
  }
  return;
}





static void auto_00e47f70(int param_1, undefined4 param_2, undefined4 param_3, int param_4, uint param_5){
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  int iVar2;
  int aiStack_100 [41];
  undefined4 uStack_5c;
  
  if (param_5 < 4) {
    func_0x01884264(param_5);
    uVar1 = *(undefined4 *)(param_1 + 8);
    func_0x00ab4520(aiStack_100,extraout_r1,uStack_5c);
    iVar2 = *(int *)(param_4 * 0x200 + iRam00e48230);
    aiStack_100[0] = iVar2 + 8;
    func_0x00ab4dd0(aiStack_100,extraout_r1_00,param_3,param_4);
    func_0x00ab4ea4(aiStack_100,uVar1);
    FUN_00ab746c(**(undefined4 **)(param_4 * 0x200 + iRam00e48234),iRam00e48238 + 0xe47fcc,
                 aiStack_100);
    aiStack_100[0] = iVar2 + 8;
    func_0x00ab40c4(aiStack_100);
  }
  return;
}



