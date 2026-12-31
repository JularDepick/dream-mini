/* class: AIThief */
#include "gen/game/AIThief.h"
#include "gen/game/NavigationPath.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006bde78(int param_1 = 0);
extern "C" int func_0x00994cf0(...);
extern "C" int func_0x00a37cf4(...);
extern "C" int func_0x00a37d0c(...);
extern "C" int func_0x00a37db0(...);
extern "C" int func_0x00a37dfc(...);
extern "C" int func_0x00a573b0(...);
extern "C" int func_0x00d4d508(...);
extern "C" int func_0x00d4d834(...);
extern "C" int func_0x00d4fd1c(...);
extern "C" int func_0x00d50414(...);
extern "C" int func_0x00d514a0(...);
extern "C" int func_0x00d679ec(...);
static uintptr_t iRam006bdf54 = 0;
static uintptr_t uRam006bdf50 = 0;

AIThief::AIThief()
{
}

AIThief::~AIThief()
{
}

undefined4 AIThief::willRun()
{
  return (undefined4)0;
}

int AIThief::continueRun()
{
  return AIBase::continueRun();
}

// ---- start @ 0x006bdb40 ----
void AIThief::start()
{
  *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)) = (*thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)) & 0x7fffffff);
  reinterpret_cast<NavigationPath *>((uintptr_t)*thAtU<0xBC, uint32_t>(*thAt<0x8, int32_t>(this)))->setPath(reinterpret_cast<PathEntity *>((uintptr_t)*thAt<0xC, uint32_t>(this)), *thAt<0x10, uint32_t>(this));
  *thAt<0xC, uint32_t>(this) = 0x0;
  return;
}

void AIThief::reset()
{
  /* 原库清理宿主寻路并清除避让标志; 计数指针递减, 归零时释放并清空. */
  uintptr_t const owner = static_cast<uintptr_t>(f0008_ptr);
  if (owner != 0) {
    NavigationPath *const path =
        reinterpret_cast<NavigationPath *>(*reinterpret_cast<uintptr_t *>(owner + 0xbc));
    if (path != 0) {
      path->clearPathEntity();
    }
    uint32_t *const flags = reinterpret_cast<uint32_t *>(owner + 0x98);
    *flags &= 0x7fffffff;
  }
  int32_t *const counter = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(f0028_ptr));
  if (counter != 0) {
    const int32_t left = (*counter)-- - 1;
    if (left < 1) {
      if (*counter != 0) {
        ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(*counter)));
      }
      ::operator delete(counter);
    }
    f0028_ptr = 0;
  }
  return;
}

// ---- update @ 006bdf58
void AIThief::update()
{
  if (-1 < (int32_t)(*(uint32_t *)((char *)(*(uint32_t *)((char *)thAt<0x8>(this))) + 0x98))) {
    FollowTarget();
  }
  return;
}

// ---- getMotionType @ 006bda5c
undefined4 AIThief::getMotionType()
{
  return 0x12;
}

undefined4 AIThief::FollowTarget()
{
  auto_006bde78((int)((uintptr_t)this));
}

AIThief::AIThief(ClientMob* a1, float a2, int a3)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x34) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 1;
  return;
}

static_assert(sizeof(AIThief_layout32) == 56, "sizeof mismatch for AIThief");
static_assert(offsetof(AIThief_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIThief_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIThief_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIThief_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(AIThief_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIThief_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIThief_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIThief_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIThief_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIThief_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(AIThief_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIThief_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIThief_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AIThief_layout32, _pad_001c) == 28, "offset mismatch");


static void auto_006bde78(int param_1){
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar6 = func_0x00d4fd1c(*(undefined4 *)(param_1 + 8));
  iVar1 = func_0x00d679ec((intptr_t)uVar6,(intptr_t)((ulonglong)uVar6 >> 0x20),*(undefined4 *)(param_1 + 0x20)
                          ,*(undefined4 *)(param_1 + 0x24));
  if (iVar1 != 0) {
    func_0x00d50414(*(undefined4 *)(param_1 + 8),iVar1,uRam006bdf50,uRam006bdf50);
    iVar2 = func_0x00d4d834(*(undefined4 *)(*(int *)(param_1 + 8) + 0xac),iVar1);
    if (iVar2 != 0) {
      piVar3 = *(int **)(*(int *)(param_1 + 8) + 0xb0);
      uVar4 = (**(code **)(*piVar3 + 0x1c))(piVar3,0);
      uVar5 = *(undefined4 *)(param_1 + 0x10);
      uVar4 = func_0x00a37cf4(uVar4,uVar5);
      iVar2 = func_0x00a37db0(uVar4,0);
      if (iVar2 == 0) {
        func_0x00994cf0(*(undefined4 *)(*(int *)(param_1 + 8) + 0xbc),iVar1,uVar5,0xffffffff,
                        0xffffffff);
      }
    }
    iVar2 = *(int *)(param_1 + 0x14) + -1;
    if (iVar2 < 1) {
      *(undefined4 *)(param_1 + 0x14) = 0x1e;
      uVar6 = func_0x00a573b0(**(undefined4 **)(iRam006bdf54 + 0x6bdefc),
                              *(undefined4 *)(param_1 + 8),iVar1);
      uVar4 = (uintptr_t)((ulonglong)uVar6 >> 0x20);
      uVar7 = func_0x00d514a0(*(undefined4 *)(param_1 + 8),iVar1);
      uVar6 = func_0x00a37d0c((intptr_t)uVar6,uVar4,(intptr_t)uVar6,uVar4);
      iVar2 = func_0x00a37dfc((intptr_t)uVar7,(intptr_t)((ulonglong)uVar7 >> 0x20),(intptr_t)uVar6,
                              (intptr_t)((ulonglong)uVar6 >> 0x20));
      if ((iVar2 != 0) &&
         (iVar2 = func_0x00d4d508(*(undefined4 *)(*(int *)(param_1 + 8) + 0xac),iVar1), iVar2 != 0))
      {
        (**(code **)(**(int **)(param_1 + 8) + 0x2a8))(*(int **)(param_1 + 8),iVar1);
      }
    }
    else {
      *(int *)(param_1 + 0x14) = iVar2;
    }
  }
  return;
}



