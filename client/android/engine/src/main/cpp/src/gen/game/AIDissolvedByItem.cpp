/* class: AIDissolvedByItem */
#include "gen/game/AIDissolvedByItem.h"
#include "gen/fullrt.h"
#include "common/stubs.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"

AIDissolvedByItem::AIDissolvedByItem()
{
}

// ---- ~AIDissolvedByItem @ 0x006aa7dc
AIDissolvedByItem::~AIDissolvedByItem()
{
  AIBase::~AIBase();
}

undefined4 AIDissolvedByItem::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006aa868 ----
int AIDissolvedByItem::continueRun()
{
  uintptr_t const self = (uintptr_t)this;
  int32_t iVar2 = *(int32_t *)(self + 0x24);

  *(int32_t *)(self + 0x24) = iVar2 - 1;
  if (iVar2 == 0) {
    /* 0xb0 处的对象按 vt[10] 收一次权重 (入参 1.0f 与自身 +0x8 的字); 0x228 状态置 2. */
    uintptr_t const piVar3 = *(uint32_t *)(*(uint32_t *)(self + 0x8) + 0xb0);
    /* 0x00a37dd4 是 PLT veneer, 落点 0x01884ef8 = __subsf3 (单精度减); stubs.h 未声明该名字,
     * 按 veneer 目标地址直接间接调用. */
    uint32_t const uVar1 = (uint32_t)((code *)(uintptr_t)0x00a37dd4u)(1.0f, *(int32_t *)(piVar3 + 8));
    ((code *)(uintptr_t)(*(uint32_t *)piVar3 + 0x28))(piVar3, uVar1);
    *(uint32_t *)(*(uint32_t *)(self + 0x8) + 0x228) = 2;
  }
  return iVar2 != 0;
}

// ---- start @ 0x006aa7f8 ----
void AIDissolvedByItem::start()
{
  f0018_u8 = *(uint8_t *)((uintptr_t)f0008_u32 + 0xa1);
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->tryMoveTo((int)f000c_u32, (int)f0010_u32, (int)f0014_u32, *reinterpret_cast<float *>(&f001c_u32), -1, -1, false);
  *(uint8_t *)((uintptr_t)f0008_u32 + 0xa1) = 0;
}

// ---- reset @ 0x006aa82c ----
void AIDissolvedByItem::reset()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->clearPathEntity();
  *(uint8_t *)((uintptr_t)f0008_u32 + 0xa1) = f0018_u8;
  f0024_u32 = f0020_u32;
}

// ---- update @ 0x006aa9c0 ----
void AIDissolvedByItem::update()
{
  if (reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->noPath()) {
    findPossibleShelter();
    reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->tryMoveTo((int)f000c_u32, (int)f0010_u32, (int)f0014_u32, *reinterpret_cast<float *>(&f001c_u32), -1, -1, false);
  }
}

bool AIDissolvedByItem::findPossibleShelter()
{
  // ---- findPossibleShelter @ 0x006aa8cc ----
  uint32_t const mob = f0008_u32;
  if (mob == 0) return false;
  intptr_t const pv = stub_ClientActor_getPosition(mob);
  int32_t const x = *(int32_t *)pv, y = *(int32_t *)(pv + 4), z = *(int32_t *)(pv + 8);
  int32_t const qx = (int32_t)__aeabi_idiv(x, 100);
  int32_t const qy = (int32_t)__aeabi_idiv(y, 100);
  int32_t const qz = (int32_t)__aeabi_idiv(z, 100);
  int32_t const rx = GenRandomInt_2(0xfffffff6, 10);
  int32_t const ry = GenRandomInt_2(0xfffffffd, 3);
  int32_t const rz = GenRandomInt_2(0xfffffff6, 10);
  f000c_u32 = (uint32_t)((rx + qx + (x + qx * -100 >> 0x1f)) * 100 + 0x32);
  f0010_u32 = (uint32_t)((ry + qy + (qy * -100 + y >> 0x1f)) * 100);
  f0014_u32 = (uint32_t)((rz + qz + (qz * -100 + z >> 0x1f)) * 100 + 0x32);
  return true;
}

AIDissolvedByItem::AIDissolvedByItem(ClientMob* a1, float a2, int a3)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = a3;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x6) = 1;
  return;
}

static_assert(sizeof(AIDissolvedByItem_layout32) == 44, "sizeof mismatch for AIDissolvedByItem");
static_assert(offsetof(AIDissolvedByItem_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIDissolvedByItem_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIDissolvedByItem_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIDissolvedByItem_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIDissolvedByItem_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIDissolvedByItem_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIDissolvedByItem_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(AIDissolvedByItem_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIDissolvedByItem_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIDissolvedByItem_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIDissolvedByItem_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIDissolvedByItem_layout32, _pad_0019) == 25, "offset mismatch");
