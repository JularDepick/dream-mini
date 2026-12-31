/* class: AISleep */
#include "gen/game/AISleep.h"
#include "gen/game/ClientActor.h"
#include "gen/th_abi.h"
#include "gen/game/NavigationPath.h"
#include "stubs.h"



static int32_t iRam006ba8e0 = 0;

AISleep::AISleep()
{
}

// ---- ~AISleep @ 0x006ba8c8
AISleep::~AISleep()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006ba8e0) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AISleep::willRun()
{
  ClientActor *actor = reinterpret_cast<ClientActor *>((uintptr_t)*thAt<0x14, uintptr_t>(this));
  if (actor != nullptr && actor->getAIMoveSpeed() != 0) {
    return (undefined4)0;
  }
  uintptr_t mob = *thAt<0x8, uintptr_t>(this);
  uint8_t flag = *thAtU<0xa8, uint8_t>(mob);
  return (undefined4)flag;
}

// ---- continueRun @ 0x006ba8e4 ----
int AISleep::continueRun()
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  iVar3 = *thAtU<0xA8, int32_t>(*thAt<0x8, int32_t>(this));
  iVar1 = reinterpret_cast<ClientActor *>((uintptr_t)*thAt<0x8, int32_t>(this))->isInWater();
  uVar2 = 0x0;
  if (((iVar1 == 0x0) && ((uVar2 = 0x0), (*thAtU<0xA8, int8_t>(((uintptr_t)iVar3)) != 0x0))))
  {
    uVar2 = (((uint32_t)((*thAt<0xC, int32_t>(this) >> 0x1f) - *thAt<0xC, int32_t>(this))) >> 0x1f);
  }
  return uVar2;
}

/* 0x006ba910: 主体须调全局 GenRandomFloat 取两个随机量再经 soft-float 落点变换播出 "ent.3402.sleep",
   而 GenRandomFloat 在全仓无声明 (见 ClientActorBlockLaser.cpp 同因跳过), 故留空. */
void AISleep::start()
{
  uintptr_t const mob = *thAt<8, uintptr_t>(this);
  *thAt<0xc, uint32_t>(this) = *thAt<0x10, uint32_t>(this);
  uintptr_t const path = *reinterpret_cast<uintptr_t *>(mob + 0xbc);
  if (path != 0) {
    reinterpret_cast<NavigationPath *>(path)->clearPathEntity();
  }
  *thAtU<0x98, uint32_t>(mob) |= 0x800u;
  (*(void (*)(uintptr_t, int32_t))(
      *reinterpret_cast<uintptr_t *>(mob) + thVSlot<0x148>()))(mob, 0x1d);
  float const u = GenRandomFloat() * 0.4f + 0.8f;
  float const v = GenRandomFloat() * 0.4f + 0.8f;
  reinterpret_cast<ClientActor *>(mob)->playSound((uintptr_t)"ent.3402.sleep", u, v, 3);
}

/* 0x006ba9d8: 清 f000c, 清 mob+0x98 的 0x800 位, 再经虚槽 0x14c 给 mob 传 0x1d. */
void AISleep::reset()
{
  *thAt<0xc, uint32_t>(this) = 0;
  uintptr_t const mob = *thAt<0x8, uintptr_t>(this);
  *thAtU<0x98, uint32_t>(mob) &= 0xfffff7ffu;
  (reinterpret_cast<void (*)(uintptr_t, int32_t)>(
      *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(mob) + thVSlot<0x14c>())))(mob, 0x1d);
  return;
}

// ---- update @ 0x006baa00 ----
void AISleep::update()
{
  int32_t iVar1 = 0;
  iVar1 = (*thAt<0xC, int32_t>(this) + (-0x1));
  *thAt<0xC, int32_t>(this) = iVar1;
  if ((iVar1 < 0x0))
  {
    *thAt<0xC, uint32_t>(this) = 0x0;
  }
  else
    if (((iVar1 == 0x2) && ((-0x1) < *thAtU<0x214, int32_t>(*thAt<0x8, int32_t>(this)))))
    {
      reinterpret_cast<ClientActor *>((uintptr_t)*thAt<0x8, int32_t>(this))->playSound(((uintptr_t)"misc.fart"), 0x3F800000, 0x3F800000, 0x3);
      *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)) = (0xFFFFF7FFU & *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)));
      reinterpret_cast<ClientActor *>((uintptr_t)*thAt<0x8, uint32_t>(this))->dropItem(0x2C2F, 0x1);
    }
  return;
}

// ---- canInterruptedByInteract @ 006ba8c4
undefined4 AISleep::canInterruptedByInteract()
{
  return 0;
}

AISleep::AISleep(ClientMob* a1, int a2, int a3)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 7;
  return;
}

static_assert(sizeof(AISleep_layout32) == 24, "sizeof mismatch for AISleep");
static_assert(offsetof(AISleep_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AISleep_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AISleep_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AISleep_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AISleep_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AISleep_layout32, f0014_u32) == 20, "offset mismatch");
