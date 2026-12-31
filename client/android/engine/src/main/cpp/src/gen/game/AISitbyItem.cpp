/* class: AISitbyItem */
#include "gen/game/AISitbyItem.h"
#include "gen/game/NavigationPath.h"
#include "game/mps_stubs.h"
#include "gen/game/ActorLiving.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006ba7a4(int param_1 = 0);
extern "C" int func_0x00642538(...);
extern "C" int func_0x00995414(...);
extern "C" int func_0x00a37b54(...);
extern "C" int func_0x00a37d0c(...);
extern "C" int func_0x00a37d18(...);
extern "C" int func_0x00a37d54(...);
extern "C" int func_0x00a37dc8(...);
extern "C" int FUN_00996324(...);
static uintptr_t uRam006ba88c = 0;
static uintptr_t uRam006ba890 = 0;



static int32_t iRam006ba61c = 0;

AISitbyItem::AISitbyItem()
{
}

// ---- ~AISitbyItem @ 0x006ba604
AISitbyItem::~AISitbyItem()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006ba61c) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AISitbyItem::willRun()
{
  return (undefined4)0;
}

int AISitbyItem::continueRun()
{
  return AIBase::continueRun();
}

// ---- start @ 0x006ba8ac
void AISitbyItem::start()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->clearPathEntity();
  Goback();
  return;
}

// ---- reset @ 0x006ba5f0 ----
void AISitbyItem::reset()
{
  *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)) = (0xFFFFFDFFU & *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)));
  return;
}

// ---- update @ 0x006ba894
void AISitbyItem::update()
{
  if (GenRandomInt(0x14) == 0) {
    Goback();
  }
  return;
}

void AISitbyItem::Goback()
{
  auto_006ba7a4((int)((uintptr_t)this));
}

AISitbyItem::AISitbyItem(ClientMob* a1, float a2)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x7) = 0;
  return;
}

static_assert(sizeof(AISitbyItem_layout32) == 32, "sizeof mismatch for AISitbyItem");
static_assert(offsetof(AISitbyItem_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AISitbyItem_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AISitbyItem_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AISitbyItem_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AISitbyItem_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AISitbyItem_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AISitbyItem_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AISitbyItem_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(AISitbyItem_layout32, _pad_001d) == 29, "offset mismatch");


static void auto_006ba7a4(int param_1){
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  iVar1 = func_0x00995414(*(undefined4 *)(*(int *)(param_1 + 8) + 0xbc));
  if (iVar1 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xa8);
    uVar3 = func_0x00a37b54(*(int *)(param_1 + 0x10) - *(int *)(iVar1 + 0x3c));
    uVar2 = (uintptr_t)((ulonglong)uVar3 >> 0x20);
    uVar4 = func_0x00a37b54(*(int *)(param_1 + 0x14) - *(int *)(iVar1 + 0x40));
    uVar5 = func_0x00a37b54(*(int *)(param_1 + 0x18) - *(int *)(iVar1 + 0x44));
    uVar3 = func_0x00a37d0c((intptr_t)uVar3,uVar2,(intptr_t)uVar3,uVar2);
    uVar4 = func_0x00a37d0c((intptr_t)uVar4,(intptr_t)((ulonglong)uVar4 >> 0x20));
    uVar3 = func_0x00a37d18((intptr_t)uVar3,(intptr_t)((ulonglong)uVar3 >> 0x20),(intptr_t)uVar4,
                            (intptr_t)((ulonglong)uVar4 >> 0x20));
    uVar4 = func_0x00a37d0c((intptr_t)uVar5,(intptr_t)((ulonglong)uVar5 >> 0x20));
    func_0x00a37d18((intptr_t)uVar3,(intptr_t)((ulonglong)uVar3 >> 0x20),(intptr_t)uVar4,
                    (intptr_t)((ulonglong)uVar4 >> 0x20));
    func_0x00642538();
    uVar2 = func_0x00a37dc8();
    iVar1 = func_0x00a37d54(uVar2,uRam006ba88c);
    if (iVar1 == 0) {
      *(uint *)(*(int *)(param_1 + 8) + 0x98) = *(uint *)(*(int *)(param_1 + 8) + 0x98) | 0x200;
    }
    else {
      FUN_00996324(*(undefined4 *)(*(int *)(param_1 + 8) + 0xbc),*(undefined4 *)(param_1 + 0x10),
                   *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *(undefined4 *)(param_1 + 0xc),0xffffffff,0xffffffff,0);
      *(uint *)(*(int *)(param_1 + 8) + 0x98) =
           uRam006ba890 & *(uint *)(*(int *)(param_1 + 8) + 0x98);
    }
  }
  return;
}



