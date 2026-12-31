/* class: AICombine */
#include "gen/game/AICombine.h"
#include <cmath>

AICombine::AICombine()
{
}

// ---- ~AICombine @ 0x006a80e8
AICombine::~AICombine()
{
  AIBase::~AIBase();
}

undefined4 AICombine::willRun()
{
  return (undefined4)0;
}

int AICombine::continueRun()
{
  return (int)0;
}

// ---- start @ 006a80e0
void AICombine::start()
{
  return;
  return;
}

void AICombine::reset()
{
  return;
}

void AICombine::update()
{
}

// ---- canInterruptInteract @ 006a80dc
undefined4 AICombine::canInterruptInteract()
{
  return 1;
}

// ---- canInterruptedByInteract @ 006a80d8
undefined4 AICombine::canInterruptedByInteract()
{
  return 0;
}

undefined4 AICombine::SpawnMobOnPos(ClientMob*, ClientMob*, int)
{
  return (undefined4)1;
}

// ---- callback @ 006a80e4
undefined4 AICombine::callback(ClientMob* arg1)
{
  return (undefined4)0;
}

// ---- spawnMob @ 0x006a83c8
void AICombine::spawnMob(ClientMob*)
{
  SpawnMobOnPos((ClientMob*)f0008_ptr, (ClientMob*)0, 0);
}

AICombine::AICombine(ClientMob* a1, float a2, int a3, int a4, int a5, float a6, float a7)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = a4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = a5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 0;
  std::memcpy(reinterpret_cast<char *>(this) + 0x18, &a6, sizeof(a6));
  std::memcpy(reinterpret_cast<char *>(this) + 0x1c, &a7, sizeof(a7));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x34) = 0;
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = 0;
  return;
}

static_assert(sizeof(AICombine_layout32) == 56, "sizeof mismatch for AICombine");
static_assert(offsetof(AICombine_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AICombine_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AICombine_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AICombine_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AICombine_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AICombine_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AICombine_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AICombine_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AICombine_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AICombine_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AICombine_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AICombine_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AICombine_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AICombine_layout32, _pad_0004) == 4, "offset mismatch");
