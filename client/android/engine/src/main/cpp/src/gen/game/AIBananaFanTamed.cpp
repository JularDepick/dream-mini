/* class: AIBananaFanTamed */
#include "gen/game/AIBananaFanTamed.h"
#include "gen/game/ActorBody.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"

static intptr_t iRam006a46fc = 0;

AIBananaFanTamed::AIBananaFanTamed()
{
}

// ---- ~AIBananaFanTamed @ 0x006a4434
AIBananaFanTamed::~AIBananaFanTamed()
{
  AIBase::~AIBase();
}

undefined4 AIBananaFanTamed::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006a4700
int AIBananaFanTamed::continueRun()
{
  uint32_t uVar2;
  if (f0024_u16 < 1) {
    uVar2 = 0;
  }
  else {
    uintptr_t vt = *(uintptr_t *)(*(uintptr_t *)(uintptr_t)f0008_ptr + thVSlot<0xb4>());
    int32_t iVar1 = ((int32_t (*)())vt)();
    if (iVar1 != 0) {
      uVar2 = 0;
    }
    else if ((f0028_u8 != 0) &&
             (reinterpret_cast<ActorBody *>((uintptr_t)(*(uint32_t *)((uintptr_t)f0008_ptr + 0x70)))->hasAnimPlaying(0xc) == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return (int)uVar2;
}

// ---- isInterruptible @ 006a440c
undefined4 AIBananaFanTamed::isInterruptible()
{
  return 1;
}

// ---- start @ 0x006a46a0
void AIBananaFanTamed::start()
{
  f0024_u16 = 0xa0;
  f0026_u16 = 0xffff;
  f0028_u8 = 0;
  ((ClientActor *)(uintptr_t)(f0008_ptr))->setHeadDisplayIcon((int)(f0008_ptr), (int)(0x2D4Fu));
  f002c_u32 = **(undefined4 **)(0x1BB6980u);
  return;
}

void AIBananaFanTamed::reset()
{
  ClientActor *const mob = reinterpret_cast<ClientActor *>((uintptr_t)f0008_ptr);

  mob->setHeadDisplayIcon(0, static_cast<int>(0xffffffffU));
  f0024_u16 = 0xa0;
  f0026_u16 = 0xffff;
  f0028_u8 = 0;
  f002c_u32 = **(uint32_t **)((uintptr_t)iRam006a46fc);
}

// ---- update @ 0x006a4738 ----
void AIBananaFanTamed::update()
{
  int32_t iVar1 = 0;
  *thAt<0x24, int16_t>(this) = (*thAt<0x24, int16_t>(this) + (-0x1));
  iVar1 = reinterpret_cast<ActorBody *>((uintptr_t)*thAtU<0x70, uint32_t>(*thAt<0x8, int32_t>(this)))->hasAnimPlaying(0x6E);
  if ((iVar1 == 0x0))
  {
    if ((((-0x1) < *thAt<0x26, int16_t>(this)) && ((iVar1 = reinterpret_cast<ActorBody *>((uintptr_t)*thAtU<0x70, uint32_t>(*thAt<0x8, int32_t>(this)))->hasAnimPlaying(0x6E)), (iVar1 == 0x0))))
    {
      reinterpret_cast<ActorBody *>((uintptr_t)*thAtU<0x70, uint32_t>(*thAt<0x8, int32_t>(this)))->playAnim(0x24);
      *thAt<0x26, uint16_t>(this) = 0xffff;
      *thAt<0x28, uint8_t>(this) = 0x1;
    }
  }
  else
  {
    *thAt<0x26, int16_t>(this) = (*thAt<0x26, int16_t>(this) + 0x1);
  }
  return;
}

// ---- getMotionType @ 006a4410
undefined4 AIBananaFanTamed::getMotionType()
{
  return 0x13;
}

AIBananaFanTamed::AIBananaFanTamed(ClientMob* a1, float a2, int a3)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a3;
  return;
}

static_assert(sizeof(AIBananaFanTamed_layout32) == 48, "sizeof mismatch for AIBananaFanTamed");
static_assert(offsetof(AIBananaFanTamed_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIBananaFanTamed_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIBananaFanTamed_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIBananaFanTamed_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIBananaFanTamed_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIBananaFanTamed_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIBananaFanTamed_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIBananaFanTamed_layout32, f0024_u16) == 36, "offset mismatch");
static_assert(offsetof(AIBananaFanTamed_layout32, f0026_u16) == 38, "offset mismatch");
static_assert(offsetof(AIBananaFanTamed_layout32, f0028_u8) == 40, "offset mismatch");
static_assert(offsetof(AIBananaFanTamed_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIBananaFanTamed_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(AIBananaFanTamed_layout32, _pad_0029) == 41, "offset mismatch");
