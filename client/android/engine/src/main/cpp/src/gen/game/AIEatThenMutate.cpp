/* class: AIEatThenMutate */
#include "gen/game/AIEatThenMutate.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "common/stubs.h"
#include "gen/th_abi.h"

AIEatThenMutate::AIEatThenMutate()
{
}

// ---- ~AIEatThenMutate @ 0x006ac52c
AIEatThenMutate::~AIEatThenMutate()
{
  AIBase::~AIBase();
}

undefined4 AIEatThenMutate::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006ac5ac
int AIEatThenMutate::continueRun()
{
  bool bVar3;
  int32_t iVar1 = (int32_t)reinterpret_cast<ClientActor *>((uintptr_t)f0008_ptr)->getBeHurtTarget();
  if (iVar1 == 0) {
    iVar1 = (int32_t)f0018_u32;
    if (iVar1 == 0) {
      iVar1 = (int32_t)f0024_u32;
      f0024_u32 = (uint32_t)(iVar1 - 1);
      if (iVar1 < 0) {
        bVar3 = false;
      }
      else {
        uint32_t sec = *(uint32_t *)((uintptr_t)f0008_ptr + 0x90);
        uintptr_t vt = *(uintptr_t *)(*(uintptr_t *)(uintptr_t)sec + thVSlot<0x3c>());
        int32_t iVar2 = ((int32_t (*)(void *, void *))vt)((void *)(uintptr_t)sec, (void *)&f0030_u32);
        if (iVar2 != (int32_t)f0010_u32) {
          bVar3 = false;
        }
        else {
          bVar3 = ((int32_t)f0018_u32 != 3);
        }
      }
    }
    else {
      bVar3 = (iVar1 != 3);
    }
  }
  else {
    bVar3 = false;
  }
  return (int)bVar3;
}

// ---- start @ 0x006ac548 ----
void AIEatThenMutate::start()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->tryMoveTo((int)f0030_u32 * 100 + 0x32, (int)f0034_u32 * 100, (int)f0038_u32 * 100 + 0x32, *reinterpret_cast<float *>(&f003c_u32), -1, -1, false);
  f0024_u32 = 200;
}

// ---- reset @ 0x006ac5f0 ----
void AIEatThenMutate::reset()
{
  *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)) = (0xFFFFDFFFU & *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)));
  *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)) = (0xFEFFFFFFU & *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)));
  *thAt<0x18, uint32_t>(this) = 0x0;
  *thAt<0xC, uint32_t>(this) = 0x0;
  return;
}

void AIEatThenMutate::update()
{
  AIBase::update();
}

AIEatThenMutate::AIEatThenMutate(ClientMob* a1, int a2, int a3, float a4, int a5, int a6, int a7, int a8)
{
  std::memcpy(reinterpret_cast<char *>(this) + 0x14, &a4, sizeof(a4));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x34) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x38) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x3c) = a5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = a6;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = a7;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = a8;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 7;
  return;
}

static_assert(sizeof(AIEatThenMutate_layout32) == 64, "sizeof mismatch for AIEatThenMutate");
static_assert(offsetof(AIEatThenMutate_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIEatThenMutate_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIEatThenMutate_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIEatThenMutate_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIEatThenMutate_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIEatThenMutate_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIEatThenMutate_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIEatThenMutate_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIEatThenMutate_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIEatThenMutate_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIEatThenMutate_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIEatThenMutate_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIEatThenMutate_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AIEatThenMutate_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(AIEatThenMutate_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(AIEatThenMutate_layout32, _pad_0004) == 4, "offset mismatch");
