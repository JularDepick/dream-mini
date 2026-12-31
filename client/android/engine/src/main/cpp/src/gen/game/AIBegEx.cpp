/* class: AIBegEx */
#include "gen/game/AIBegEx.h"
#include "game/cm_stubs.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "common/stubs.h"
#include <cmath>
#include <new>

AIBegEx::AIBegEx()
{
}

// ---- ~AIBegEx @ 0x006a4a7c
AIBegEx::~AIBegEx()
{
  if (f0018_ptr) {
    ::operator delete(reinterpret_cast<void *>(f0018_ptr));
  }
  AIBase::~AIBase();
}

undefined4 AIBegEx::willRun()
{
  return (undefined4)0;
}

int AIBegEx::continueRun()
{
  return (int)0;
}

// ---- start @ 0x006a4ab8 ----
void AIBegEx::start()
{
  f0014_u32 = (uint32_t)GenRandomInt_2(0x28, 0x4f);
}

// ---- reset @ 006a4a78
void AIBegEx::reset()
{
  return;
  return;
}

void AIBegEx::update()
{
  f0014_u32 = (uint32_t)GenRandomInt(0x28, 0x4f);
  return;
}

uint AIBegEx::targetPlayerHasBegItem(ClientPlayer*)
{
  return (uint)0;
}

AIBegEx::AIBegEx(ClientMob* a1, char* a2, int a3)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 2;
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  std::memcpy(reinterpret_cast<char *>(this) + 0xc, &a2, sizeof(a2));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  return;
}

static_assert(sizeof(AIBegEx_layout32) == 48, "sizeof mismatch for AIBegEx");
static_assert(offsetof(AIBegEx_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIBegEx_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIBegEx_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIBegEx_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIBegEx_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIBegEx_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIBegEx_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(AIBegEx_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(AIBegEx_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIBegEx_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIBegEx_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIBegEx_layout32, _pad_0024) == 36, "offset mismatch");
