/* class: AIGetSpecialAttackattr */
#include "gen/game/AIGetSpecialAttackattr.h"
#include "gen/game/BaseSection.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"



static int32_t iRam006af7f8 = 0;

AIGetSpecialAttackattr::AIGetSpecialAttackattr()
{
}

// ---- ~AIGetSpecialAttackattr @ 006af7e0
AIGetSpecialAttackattr::~AIGetSpecialAttackattr()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006af7f8) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIGetSpecialAttackattr::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006afae8
int AIGetSpecialAttackattr::continueRun()
{
  int32_t iVar2 = (int32_t)f0010_u32;
  f0010_u32 = (uint32_t)(iVar2 - 1);
  uint32_t uVar1;
  if (iVar2 < 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = (int32_t)reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->noPath();
    uVar1 = 1;
    if (iVar2 != 0) {
      uVar1 = kickTargetBlock();
    }
  }
  return (int)uVar1;
}

// ---- start @ 0x006af7fc ----
void AIGetSpecialAttackattr::start()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->tryMoveTo((int)f0014_u32, (int)f0018_u32, (int)f001c_u32, *reinterpret_cast<float *>(&f000c_u32), -1, -1, false);
  f0010_u32 = 200;
}

// ---- reset @ 006af7d8
void AIGetSpecialAttackattr::reset()
{
  return;
  return;
}

// ---- update @ 006af7dc
void AIGetSpecialAttackattr::update()
{
  return;
  return;
}

undefined4 AIGetSpecialAttackattr::kickTargetBlock()
{
  return (undefined4)0;
}

AIGetSpecialAttackattr::AIGetSpecialAttackattr(ClientMob* a1, int a2, int a3, float a4)
{
  std::memcpy(reinterpret_cast<char *>(this) + 0x28, &a4, sizeof(a4));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  return;
}

static_assert(sizeof(AIGetSpecialAttackattr_layout32) == 44, "sizeof mismatch for AIGetSpecialAttackattr");
static_assert(offsetof(AIGetSpecialAttackattr_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIGetSpecialAttackattr_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIGetSpecialAttackattr_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIGetSpecialAttackattr_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIGetSpecialAttackattr_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIGetSpecialAttackattr_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIGetSpecialAttackattr_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIGetSpecialAttackattr_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIGetSpecialAttackattr_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIGetSpecialAttackattr_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIGetSpecialAttackattr_layout32, _pad_0024) == 36, "offset mismatch");
