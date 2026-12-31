/* class: AISavageSleep */
#include "gen/game/AISavageSleep.h"
#include "stubs.h"
#include "gen/game/ActorLocoMotion.h"
#include "gen/game/ClientActor.h"
#include "gen/game/NavigationPath.h"
#include "gen/th_abi.h"


static int32_t iRam006b9958 = 0;

AISavageSleep::AISavageSleep()
{
}

// ---- ~AISavageSleep @ 0x006b9940
AISavageSleep::~AISavageSleep()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006b9958) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AISavageSleep::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006b9acc ----
int AISavageSleep::continueRun()
{
  uintptr_t const self = (uintptr_t)this;
  uintptr_t const mob = *(uint32_t *)(self + 0x8);

  /* 0x98 的 0x800 位置位 (想睡) 时才继续判. */
  if ((*(int32_t *)(mob + 0x98) << 0x14) < 0) {
    uintptr_t const attr = *(uint32_t *)(mob + 0xa8);
    if (reinterpret_cast<ClientActor *>(mob)->isInWater() == 0) {
      int8_t const cVar1 = *(int8_t *)(attr + 0xa8);
      if (cVar1 != 0) {
        return (int32_t)cVar1;
      }
    }
  }
  return 0;
}

// ---- start @ 0x006b995c ----
void AISavageSleep::start()
{
  int32_t iVar1 = 0;
  *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)) = (*thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)) | 0x2);
  *thAtU<0x25C, uint32_t>(*thAt<0x8, int32_t>(this)) = 0x0;
  reinterpret_cast<NavigationPath *>((uintptr_t)*thAtU<0xBC, uint32_t>(*thAt<0x8, int32_t>(this)))->clearPathEntity();
  iVar1 = GenRandomInt(0x32);
  *thAt<0xC, int32_t>(this) = (iVar1 + 0x32);
  *thAt<0x10, uint8_t>(this) = 0x1;
  return;
}

// ---- reset @ 0x006b9b18
void AISavageSleep::reset()
{
  /* 原库 0x006b9b18: 清本类 +0xc 的计时, 分两次清宿主 +0x98 的 0x2 位与 0x800 位,
     再走宿主虚槽 +0x14c 传行为号 0x1d. 该槽在已恢复的 ClientActor 虚表映射之外, 按原库偏移直调. */
  uintptr_t const owner = static_cast<uintptr_t>(*thAt<8, uint32_t>(this));
  *thAt<0xc, uint32_t>(this) = 0;
  *thAtU<0x98, uint32_t>(owner) = *thAtU<0x98, uint32_t>(owner) & 0xFFFFFFFDu;
  *thAtU<0x98, uint32_t>(owner) = *thAtU<0x98, uint32_t>(owner) & 0xFFFFF7FFu;
  uintptr_t const fn = *reinterpret_cast<uintptr_t *>(
      *reinterpret_cast<uintptr_t *>(owner) + thVSlot<0x14c>());
  (reinterpret_cast<void (*)(uintptr_t, int)>(fn))(owner, 0x1d);
  return;
}

void AISavageSleep::update()
{
  AIBase::update();
}

// ---- canInterruptedByInteract @ 006b993c
undefined4 AISavageSleep::canInterruptedByInteract()
{
  return 0;
}

AISavageSleep::AISavageSleep(ClientMob* a1)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 7;
  return;
}

static_assert(sizeof(AISavageSleep_layout32) == 20, "sizeof mismatch for AISavageSleep");
static_assert(offsetof(AISavageSleep_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AISavageSleep_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(AISavageSleep_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AISavageSleep_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AISavageSleep_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(AISavageSleep_layout32, _pad_0005) == 5, "offset mismatch");
static_assert(offsetof(AISavageSleep_layout32, _pad_0011) == 17, "offset mismatch");
