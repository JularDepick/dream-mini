/* class: AIMutateTarget */
#include "gen/game/AIMutateTarget.h"

AIMutateTarget::AIMutateTarget()
{
}

// ---- ~AIMutateTarget @ 0x006b4cd4
AIMutateTarget::~AIMutateTarget()
{
  AIBase::~AIBase();
}

undefined4 AIMutateTarget::willRun()
{
  return (undefined4)0;
}

AIMutateTarget::AIMutateTarget(ClientMob* a1, int a2, int a3, int a4, bool a5, int a6)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 1;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x5) = a6;
  return;
}

static_assert(sizeof(AIMutateTarget_layout32) == 48, "sizeof mismatch for AIMutateTarget");
static_assert(offsetof(AIMutateTarget_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIMutateTarget_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIMutateTarget_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIMutateTarget_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIMutateTarget_layout32, f0014_u8) == 20, "offset mismatch");
static_assert(offsetof(AIMutateTarget_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(AIMutateTarget_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIMutateTarget_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIMutateTarget_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIMutateTarget_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIMutateTarget_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIMutateTarget_layout32, _pad_0015) == 21, "offset mismatch");
static_assert(offsetof(AIMutateTarget_layout32, _pad_0024) == 36, "offset mismatch");
