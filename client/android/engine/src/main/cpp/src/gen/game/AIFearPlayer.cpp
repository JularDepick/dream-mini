/* class: AIFearPlayer */
#include "gen/game/AIFearPlayer.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientActorMgr.h"
#include "gen/th_abi.h"



static int32_t iRam006ad26c = 0;

AIFearPlayer::AIFearPlayer()
{
}

// ---- ~AIFearPlayer @ 006ad254
AIFearPlayer::~AIFearPlayer()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006ad26c) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIFearPlayer::willRun()
{
  ClientActor *actor = reinterpret_cast<ClientActor *>((uintptr_t)*thAt<0x8, uint32_t>(this));
  ClientActorMgr *mgr = reinterpret_cast<ClientActorMgr *>((uintptr_t)actor->getActorMgr());
  ClientActor *near = reinterpret_cast<ClientActor *>((uintptr_t)mgr->selectNearPlayer(
    (uintptr_t)(*thAt<0xa8, uint32_t>(actor) + 0x3c), (int)*thAt<0x14, uint32_t>(this), 0, 0));
  if (near != 0) {
    uintptr_t target = (uintptr_t)*thAt<0xc, uint32_t>(this);
    *thAtU<0x128, uint32_t>(target) = *thAt<0xe0, uint32_t>(near);
    *thAtU<0x12c, uint32_t>(target) = *thAt<0xe4, uint32_t>(near);
  }
  return (undefined4)(near != 0);
}

int AIFearPlayer::continueRun()
{
  return (int)0;
}

// ---- start @ 006ad234
void AIFearPlayer::start()
{
  (*(uint32_t *)((char *)(uintptr_t)f000c_u32 + 0x13c)) = f0018_u32;
  return;
}

// ---- reset @ 006ad240
void AIFearPlayer::reset()
{
  int32_t iVar1 = 0;
  iVar1 = ((int32_t)f000c_u32);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x128)) = 0xffffffffU;
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 300)) = 0xffffffffU;
  return;
}

// ---- update @ 0x006ad2c0 ----
void AIFearPlayer::update()
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uVar1 = reinterpret_cast<ClientActor *>((uintptr_t)*thAt<0x8, uint32_t>(this))->getActorMgr();
  iVar2 = reinterpret_cast<ClientActorMgr *>((uintptr_t)((uintptr_t)uVar1))->selectNearPlayer((*thAtU<0xA8, int32_t>(*thAt<0x8, int32_t>(this)) + 0x3C), *thAt<0x14, uint32_t>(this), 0x0, 0x0);
  if (((iVar2 != 0x0) && ((iVar4 = *thAt<0xC, int32_t>(this)), (iVar4 != 0x0))))
  {
    iVar3 = *thAtU<0xE4, int32_t>(((uintptr_t)iVar2));
    if (((*thAtU<0x128, int32_t>(((uintptr_t)iVar4)) != *thAtU<0xE0, int32_t>(((uintptr_t)iVar2))) || (*thAtU<0x12C, int32_t>(((uintptr_t)iVar4)) != iVar3)))
    {
      *thAtU<0x128, int32_t>(((uintptr_t)iVar4)) = *thAtU<0xE0, int32_t>(((uintptr_t)iVar2));
      *thAtU<0x12C, int32_t>(((uintptr_t)iVar4)) = iVar3;
    }
  }
  return;
}

// ---- canInterruptedByInteract @ 006ad230
undefined4 AIFearPlayer::canInterruptedByInteract()
{
  return 0;
}

AIFearPlayer::AIFearPlayer(ClientMob* a1, int a2, float a3)
{
  std::memcpy(reinterpret_cast<char *>(this) + 0x14, &a3, sizeof(a3));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x4) = 0;
  return;
}

static_assert(sizeof(AIFearPlayer_layout32) == 28, "sizeof mismatch for AIFearPlayer");
static_assert(offsetof(AIFearPlayer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIFearPlayer_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(AIFearPlayer_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIFearPlayer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIFearPlayer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIFearPlayer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIFearPlayer_layout32, _pad_0005) == 5, "offset mismatch");
static_assert(offsetof(AIFearPlayer_layout32, _pad_0010) == 16, "offset mismatch");
