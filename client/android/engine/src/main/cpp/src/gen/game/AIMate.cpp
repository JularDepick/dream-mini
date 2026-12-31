/* class: AIMate */
#include "gen/game/AIMate.h"
#include "gen/th_abi.h"

AIMate::AIMate()
{
}

// ---- ~AIMate @ 0x006b3d84
AIMate::~AIMate()
{
  AIBase::~AIBase();
}

undefined4 AIMate::willRun()
{
  return (undefined4)0;
}

int AIMate::continueRun()
{
  return AIBase::continueRun();
}

// ---- isInterruptible @ 006b3d64
undefined4 AIMate::isInterruptible()
{
  return 0;
}

// ---- start @ 006b3d74
void AIMate::start()
{
  (*(uint32_t *)((char *)(uintptr_t)f0008_ptr + 0x98)) = ((*(uint32_t *)((char *)(uintptr_t)f0008_ptr + 0x98)) | 0x1000);
  return;
}

// ---- reset @ 0x006b3e1c ----
void AIMate::reset()
{
  *thAt<0x14, uint32_t>(this) = 0x0;
  *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)) = (0xFFFFEFFFU & *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)));
  *thAt<0x28, uint32_t>(this) = 0x0;
  *thAtU<0x262, uint8_t>(*thAt<0x8, int32_t>(this)) = 0x1;
  return;
}

void AIMate::update()
{
  AIBase::update();
}

// ---- canInterruptInteract @ 006b3d68
undefined4 AIMate::canInterruptInteract()
{
  return 1;
}

// ---- canInterruptedByInteract @ 006b3d6c
undefined4 AIMate::canInterruptedByInteract()
{
  return 0;
}

// ---- getMotionType @ 006b3d70
undefined4 AIMate::getMotionType()
{
  return 0x11;
}

undefined4 AIMate::spawnBaby(ClientActor*)
{
  return (undefined4)0;
}

AIMate::AIMate(ClientMob* a1, float a2, int a3, int a4)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = a4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x34) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x38) = 0;
  return;
}

static_assert(sizeof(AIMate_layout32) == 60, "sizeof mismatch for AIMate");
static_assert(offsetof(AIMate_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIMate_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIMate_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIMate_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIMate_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIMate_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIMate_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIMate_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIMate_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIMate_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIMate_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIMate_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIMate_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AIMate_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(AIMate_layout32, _pad_0010) == 16, "offset mismatch");
