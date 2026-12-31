/* class: AIFishBeg */
#include "gen/game/AIFishBeg.h"
#include "gen/game/WCoord.h"
#include "gen/game/ClientActorMgr.h"
#include "gen/game/ClientActor.h"



static int32_t iRam006ad7b0 = 0;

AIFishBeg::AIFishBeg()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint8_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint8_t *)((char *)this + 0x34) = 0;
}

// ---- ~AIFishBeg @ 006ad798
AIFishBeg::~AIFishBeg()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006ad7b0) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIFishBeg::willRun()
{
  return (undefined4)0;
}

int AIFishBeg::continueRun()
{
  return AIBase::continueRun();
}

void AIFishBeg::start()
{
  uintptr_t const data = *thAt<0x10, uintptr_t>(this);
  *reinterpret_cast<uint8_t *>(data + 0x134) = 1;
  ClientActor *const mob = reinterpret_cast<ClientActor *>(*thAt<8, uintptr_t>(this));
  ClientActorMgr *const mgr = reinterpret_cast<ClientActorMgr *>(static_cast<uintptr_t>(mob->getActorMgr()));
  ClientPlayer *const player = mgr->findPlayerByUin(static_cast<int>(*thAt<0x28, uint32_t>(this)));
  WCoord const *const pos = reinterpret_cast<WCoord const *>(static_cast<uintptr_t>(
      reinterpret_cast<ClientActor *>(player)->getPosition()));
  *reinterpret_cast<int32_t *>(data + 0x118) = pos->x;
  *reinterpret_cast<int32_t *>(data + 0x11c) = pos->y + 100;
  *reinterpret_cast<int32_t *>(data + 0x120) = pos->z;
  *reinterpret_cast<uint32_t *>(data + 0x158) |= 0x800u;
}

// ---- reset @ 006ad774
void AIFishBeg::reset()
{
  uint32_t uVar1 = 0;
  f0034_u8 = 0;
  uVar1 = (*(uint32_t *)((char *)(uintptr_t)f0010_u32 + 0x158));
  if (((uVar1 & 0x800) == 0x800))
  {
    (*(uint32_t *)((char *)(uintptr_t)f0010_u32 + 0x158)) = (uVar1 ^ 0x800);
  }
  return;
}

void AIFishBeg::update()
{
  AIBase::update();
}

// ---- getMotionType @ 006ad770
undefined4 AIFishBeg::getMotionType()
{
  return 0xb;
}

undefined4 AIFishBeg::canAttrackMe(ClientPlayer*)
{
  return (undefined4)0;
}

AIFishBeg::AIFishBeg(ClientMob* a1, int a2, int a3, bool a4)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = -1;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = -1;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x5) = 0;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x8) = 0;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0xd) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  return;
}

static_assert(sizeof(AIFishBeg_layout32) == 56, "sizeof mismatch for AIFishBeg");
static_assert(offsetof(AIFishBeg_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIFishBeg_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIFishBeg_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIFishBeg_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIFishBeg_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIFishBeg_layout32, f0020_u8) == 32, "offset mismatch");
static_assert(offsetof(AIFishBeg_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIFishBeg_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIFishBeg_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIFishBeg_layout32, f0034_u8) == 52, "offset mismatch");
static_assert(offsetof(AIFishBeg_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIFishBeg_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(AIFishBeg_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(AIFishBeg_layout32, _pad_0021) == 33, "offset mismatch");
static_assert(offsetof(AIFishBeg_layout32, _pad_0030) == 48, "offset mismatch");
static_assert(offsetof(AIFishBeg_layout32, _pad_0035) == 53, "offset mismatch");
