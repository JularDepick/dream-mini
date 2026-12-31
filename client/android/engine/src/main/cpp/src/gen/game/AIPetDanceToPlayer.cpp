/* class: AIPetDanceToPlayer */
#include "gen/game/AIPetDanceToPlayer.h"
#include "gen/th_abi.h"

AIPetDanceToPlayer::AIPetDanceToPlayer()
{
}

// ---- ~AIPetDanceToPlayer @ 0x006b63e0
AIPetDanceToPlayer::~AIPetDanceToPlayer()
{
  AIBase::~AIBase();
}

undefined4 AIPetDanceToPlayer::willRun()
{
  return (undefined4)0;
}

int AIPetDanceToPlayer::continueRun()
{
  return AIBase::continueRun();
}

void AIPetDanceToPlayer::start()
{
}

// ---- reset @ 0x006b641c ----
void AIPetDanceToPlayer::reset()
{
  *thAt<0x24, uint32_t>(this) = *thAt<0x20, uint32_t>(this);
  *thAt<0x2C, uint32_t>(this) = 0x0;
  *thAt<0x30, uint32_t>(this) = 0x0;
  *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)) = (0xFFFFEFFFU & *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)));
  return;
}

void AIPetDanceToPlayer::update()
{
  AIBase::update();
}

AIPetDanceToPlayer::AIPetDanceToPlayer(ClientMob* a1, int a2, int a3, int a4, int a5, float a6)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = a4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  std::memcpy(reinterpret_cast<char *>(this) + 0x28, &a6, sizeof(a6));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x38) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x3c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = a5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = a5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 0;
  return;
}

static_assert(sizeof(AIPetDanceToPlayer_layout32) == 64, "sizeof mismatch for AIPetDanceToPlayer");
static_assert(offsetof(AIPetDanceToPlayer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIPetDanceToPlayer_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIPetDanceToPlayer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIPetDanceToPlayer_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIPetDanceToPlayer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIPetDanceToPlayer_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIPetDanceToPlayer_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIPetDanceToPlayer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIPetDanceToPlayer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIPetDanceToPlayer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIPetDanceToPlayer_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(AIPetDanceToPlayer_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(AIPetDanceToPlayer_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIPetDanceToPlayer_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(AIPetDanceToPlayer_layout32, _pad_0034) == 52, "offset mismatch");
