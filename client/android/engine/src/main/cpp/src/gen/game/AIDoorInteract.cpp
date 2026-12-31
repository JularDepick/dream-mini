/* class: AIDoorInteract */
#include "gen/game/AIDoorInteract.h"
#include "gen/game/WCoord.h"

AIDoorInteract::AIDoorInteract()
{
}

// ---- ~AIDoorInteract @ 0x006aaa4c
AIDoorInteract::~AIDoorInteract()
{
  AIBase::~AIBase();
}

undefined4 AIDoorInteract::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006aabd8
int AIDoorInteract::continueRun()
{
  ushort *iVar2 = findUsableDoor(*reinterpret_cast<WCoord *>(&f0010_u32));
  f000c_u32 = (uint32_t)(uintptr_t)iVar2;
  uint8_t bVar1;
  if (iVar2 == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = (uint8_t)(f001c_u8 ^ 1);
  }
  return (int)bVar1;
}

// ---- start @ 006aa9fc
void AIDoorInteract::start()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  f001c_u8 = 0;
  iVar1 = (*(int32_t *)((char *)(uintptr_t)f0008_u32 + 0xa8));
  iVar2 = (*(int32_t *)((char *)(uintptr_t)iVar1 + 0x44));
  f0020_u32 = ((((int32_t)f0010_u32) + 0x32) - (*(int32_t *)((char *)(uintptr_t)iVar1 + 0x3c)));
  f0024_u32 = ((((int32_t)f0018_u32) + 0x32) - iVar2);
  return;
}

// ---- update @ 006aaa20
void AIDoorInteract::update()
{
  int32_t iVar1 = 0;
  iVar1 = (*(int32_t *)((char *)(uintptr_t)f0008_u32 + 0xa8));
  if ((((((((int32_t)f0010_u32) + 0x32) - (*(int32_t *)((char *)(uintptr_t)iVar1 + 0x3c))) * ((int32_t)f0020_u32)) + (((((int32_t)f0018_u32) + 0x32) - (*(int32_t *)((char *)(uintptr_t)iVar1 + 0x44))) * ((int32_t)f0024_u32))) < 0))
  {
    f001c_u8 = 1;
  }
  return;
}

ushort * AIDoorInteract::findUsableDoor(WCoord&)
{
  return 0;
}

static_assert(sizeof(AIDoorInteract_layout32) == 40, "sizeof mismatch for AIDoorInteract");
static_assert(offsetof(AIDoorInteract_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIDoorInteract_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIDoorInteract_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIDoorInteract_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIDoorInteract_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIDoorInteract_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIDoorInteract_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIDoorInteract_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(AIDoorInteract_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIDoorInteract_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIDoorInteract_layout32, _pad_001d) == 29, "offset mismatch");
