/* class: AICraftItem */
#include "gen/game/AICraftItem.h"
#include "stubs.h"
#include "gen/game/ClientActor.h"
#include "gen/th_abi.h"

AICraftItem::AICraftItem()
{
}

// ---- ~AICraftItem @ 0x006a8ba8
AICraftItem::~AICraftItem()
{
  AIBase::~AIBase();
}

undefined4 AICraftItem::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006a8c0c ----
int AICraftItem::continueRun()
{
  uintptr_t const self = (uintptr_t)this;

  if (*(int32_t *)(self + 0x8) == 0)
    return 0;
  /* 0xb0 处的属性表 0xa4 是当前值; 0x20/0x1c 是阈值, 越界即停. */
  uintptr_t const attr = *(uint32_t *)(*(uint32_t *)(self + 0x8) + 0xb0);
  uint32_t const uVar1 = (uint32_t)__aeabi_i2f(*(int32_t *)(self + 0x20));
  if (__aeabi_fcmplt(*(uint32_t *)(attr + 0xa4), uVar1) != 0)
    return 0;
  uint32_t const uVar2 = (uint32_t)__aeabi_i2f(*(int32_t *)(self + 0x1c));
  return __aeabi_fcmpge(uVar2, *(uint32_t *)(self + 0x18)) == 0;
}

// ---- start @ 0x006a8bd8 ----
void AICraftItem::start()
{
  *thAt<0x1C, uint32_t>(this) = 0x0;
  reinterpret_cast<ClientActor *>((uintptr_t)*thAt<0x8, uint32_t>(this))->playSound(((uintptr_t)"npc.crafting"), 0x3F800000, 0x3F800000, 0x3);
  *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)) = (*thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)) | 0x8000000);
  return;
}

// ---- reset @ 0x006a8c50 ----
void AICraftItem::reset()
{
  *thAt<0x1C, uint32_t>(this) = 0x0;
  *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)) = (0xF7FFFFFFU & *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)));
  return;
}

void AICraftItem::update()
{
  AIBase::update();
}

int AICraftItem::checkCanCraft(ClientMob*, int)
{
  return (int)0;
}

AICraftItem::AICraftItem(ClientMob* a1, int a2, int a3, float a4, int a5, float a6)
{
  std::memcpy(reinterpret_cast<char *>(this) + 0x14, &a4, sizeof(a4));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  std::memcpy(reinterpret_cast<char *>(this) + 0x20, &a6, sizeof(a6));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 7;
  return;
}

static_assert(sizeof(AICraftItem_layout32) == 40, "sizeof mismatch for AICraftItem");
static_assert(offsetof(AICraftItem_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AICraftItem_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AICraftItem_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AICraftItem_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AICraftItem_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AICraftItem_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AICraftItem_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AICraftItem_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AICraftItem_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AICraftItem_layout32, _pad_000c) == 12, "offset mismatch");
