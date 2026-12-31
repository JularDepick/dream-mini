/* class: AITargetSpecificEntity */
#include "gen/game/AITargetSpecificEntity.h"
#include "gen/th_abi.h"



static int32_t iRam006bcfc4 = 0;

AITargetSpecificEntity::AITargetSpecificEntity()
{
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
}

// ---- ~AITargetSpecificEntity @ 006bcfac
AITargetSpecificEntity::~AITargetSpecificEntity()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006bcfc4) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AITargetSpecificEntity::willRun()
{
  return (undefined4)0;
}

// ---- start @ 006bcfe8
void AITargetSpecificEntity::start()
{
  uint32_t uVar1 = (*(uint32_t *)((char *)thAt<0x24>(this)));
  int32_t iVar2 = (int32_t)(*(uint32_t *)((char *)thAt<0x8>(this)));
  (*(uint32_t *)((char *)iVar2 + 0x48)) = (*(uint32_t *)((char *)thAt<0x20>(this)));
  (*(uint32_t *)((char *)iVar2 + 0x4c)) = uVar1;
  AITarget::start();
  return;
}

AITargetSpecificEntity::AITargetSpecificEntity(ClientMob* a1, int a2, int a3)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 1;
  return;
}

static_assert(sizeof(AITargetSpecificEntity_layout32) == 40, "sizeof mismatch for AITargetSpecificEntity");
static_assert(offsetof(AITargetSpecificEntity_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AITargetSpecificEntity_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AITargetSpecificEntity_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AITargetSpecificEntity_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AITargetSpecificEntity_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AITargetSpecificEntity_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AITargetSpecificEntity_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AITargetSpecificEntity_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(AITargetSpecificEntity_layout32, _pad_001c) == 28, "offset mismatch");
