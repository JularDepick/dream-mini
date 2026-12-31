/* class: AIFlyBeg */
#include "gen/game/AIFlyBeg.h"
#include "gen/game/WCoord.h"
#include "gen/game/ClientActorMgr.h"
#include "gen/game/ClientActor.h"



static int32_t iRam006ae35c = 0;

AIFlyBeg::AIFlyBeg()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint8_t *)((char *)this + 0xd) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint8_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint8_t *)((char *)this + 0x34) = 0;
}

// ---- ~AIFlyBeg @ 006ae344
AIFlyBeg::~AIFlyBeg()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006ae35c) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIFlyBeg::willRun()
{
  return (undefined4)0;
}

int AIFlyBeg::continueRun()
{
  return AIBase::continueRun();
}

void AIFlyBeg::start()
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

// ---- reset @ 006ae320
void AIFlyBeg::reset()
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

void AIFlyBeg::update()
{
  AIBase::update();
}

// ---- getMotionType @ 006ae31c
undefined4 AIFlyBeg::getMotionType()
{
  return 0xe;
}

undefined4 AIFlyBeg::canAttrackMe(ClientPlayer*)
{
  return (undefined4)0;
}

AIFlyBeg::AIFlyBeg(ClientMob* a1, int a2, int a3, bool a4)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = -1;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = -1;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x7) = 0;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0xd) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  return;
}

static_assert(sizeof(AIFlyBeg_layout32) == 56, "sizeof mismatch for AIFlyBeg");
static_assert(offsetof(AIFlyBeg_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIFlyBeg_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIFlyBeg_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIFlyBeg_layout32, f000d_u8) == 13, "offset mismatch");
static_assert(offsetof(AIFlyBeg_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIFlyBeg_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIFlyBeg_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIFlyBeg_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(AIFlyBeg_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIFlyBeg_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIFlyBeg_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIFlyBeg_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIFlyBeg_layout32, f0034_u8) == 52, "offset mismatch");
static_assert(offsetof(AIFlyBeg_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(AIFlyBeg_layout32, _pad_000e) == 14, "offset mismatch");
static_assert(offsetof(AIFlyBeg_layout32, _pad_001d) == 29, "offset mismatch");
static_assert(offsetof(AIFlyBeg_layout32, _pad_0024) == 36, "offset mismatch");
static_assert(offsetof(AIFlyBeg_layout32, _pad_0035) == 53, "offset mismatch");
