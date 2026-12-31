/* class: AIFearItem */
#include "gen/game/AIFearItem.h"
#include "game/ClientPlayer.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"



static int32_t iRam006ad03c = 0;

AIFearItem::AIFearItem()
{
}

// ---- ~AIFearItem @ 006ad024
AIFearItem::~AIFearItem()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006ad03c) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIFearItem::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006ad0b0
int AIFearItem::continueRun()
{
  uint32_t mgr = reinterpret_cast<ClientActor *>((uintptr_t)f0008_u32)->getActorMgr();
  ClientPlayer *player = reinterpret_cast<ClientActorMgr *>((uintptr_t)mgr)->findPlayerByUin((int)f0030_u32);
  bool bVar3;
  if ((player == 0) || ((int)player->getCurToolID() != (int)f0018_u32)) {
    bVar3 = false;
  }
  else if (reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->noPath() == 0) {
    bVar3 = true;
  }
  else {
    int32_t iVar2 = (int32_t)f002c_u32;
    f002c_u32 = (uint32_t)(iVar2 - 1);
    bVar3 = (iVar2 == 0);
  }
  return (int)bVar3;
}

// ---- start @ 0x006ad040 ----
void AIFearItem::start()
{
  f0024_u8 = *(uint8_t *)((uintptr_t)f0008_u32 + 0xa1);
  uint32_t mgr = reinterpret_cast<ClientActor *>((uintptr_t)f0008_u32)->getActorMgr();
  ClientPlayer *player = reinterpret_cast<ClientActorMgr *>((uintptr_t)mgr)->findPlayerByUin((int)f0030_u32);
  if (player != 0) {
    *(uint8_t *)((uintptr_t)f0008_u32 + 0xa1) = 0;
  }
  f002c_u32 = 0;
}

// ---- reset @ 0x006ad06c ----
void AIFearItem::reset()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->clearPathEntity();
  *(uint8_t *)((uintptr_t)f0008_u32 + 0xa1) = f0024_u8;
  f0020_u32 = 0x1e;
  f003c_u32 = 100;
}

// ---- update @ 006ad020
void AIFearItem::update()
{
  return;
  return;
}

AIFearItem::AIFearItem(ClientMob* a1, float a2, int a3, int a4)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a4;
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x38) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x34) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x3c) = 100;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x9) = 1;
  return;
}

static_assert(sizeof(AIFearItem_layout32) == 64, "sizeof mismatch for AIFearItem");
static_assert(offsetof(AIFearItem_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIFearItem_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIFearItem_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIFearItem_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIFearItem_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIFearItem_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIFearItem_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIFearItem_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIFearItem_layout32, f0024_u8) == 36, "offset mismatch");
static_assert(offsetof(AIFearItem_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIFearItem_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIFearItem_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIFearItem_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AIFearItem_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(AIFearItem_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(AIFearItem_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(AIFearItem_layout32, _pad_0025) == 37, "offset mismatch");
