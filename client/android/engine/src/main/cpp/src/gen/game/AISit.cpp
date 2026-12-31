/* class: AISit */
#include "gen/game/AISit.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/NavigationPath.h"



static int32_t iRam006ba06c = 0;

AISit::AISit()
{
}

// ---- ~AISit @ 0x006ba054
AISit::~AISit()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006ba06c) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AISit::willRun()
{
  return (undefined4)0;
}

void AISit::start()
{
  uintptr_t const mob = *thAt<8, uintptr_t>(this);
  uintptr_t const obj = *reinterpret_cast<uintptr_t *>(mob + 0x210);
  if (obj != 0 && *reinterpret_cast<int32_t *>(obj) == 0xdb2) {
    uint32_t const vol = (*(uint32_t (*)(void *))(
        *reinterpret_cast<uintptr_t *>(mob) + thVSlot<0x290>()))(reinterpret_cast<void *>(mob));
    uint32_t const pitch = (*(uint32_t (*)(void *))(
        *reinterpret_cast<uintptr_t *>(mob) + thVSlot<0x294>()))(reinterpret_cast<void *>(mob));
    float fvol;
    float fpitch;
    __builtin_memcpy(&fvol, &vol, sizeof(fvol));
    __builtin_memcpy(&fpitch, &pitch, sizeof(fpitch));
    reinterpret_cast<ClientActor *>(mob)->playSound((uintptr_t)"ent.3506.sit", fvol, fpitch, 3);
  }
  uintptr_t const path = *reinterpret_cast<uintptr_t *>(mob + 0xbc);
  if (path != 0) {
    reinterpret_cast<NavigationPath *>(path)->clearPathEntity();
  }
  *thAtU<0x98, uint32_t>(mob) |= 0x200u;
}

// ---- reset @ 0x006ba040 ----
void AISit::reset()
{
  *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)) = (0xFFFFFDFFU & *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)));
  return;
}

AISit::AISit(ClientMob* a1)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 5;
  return;
}

static_assert(sizeof(AISit_layout32) == 12, "sizeof mismatch for AISit");
static_assert(offsetof(AISit_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AISit_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AISit_layout32, f0008_ptr) == 8, "offset mismatch");
