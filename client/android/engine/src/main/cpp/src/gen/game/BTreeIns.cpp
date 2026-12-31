/* class: BTreeIns */
#include "gen/th_abi.h"
#include "gen/game/BTreeIns.h"
#include "gen/game/_rebuild32.h"
#include "game/BTNodeBase.h"
#include "game/BTNodeSingle.h"
#include "game/ClientActor.h"

BTreeIns::BTreeIns()
{
  *(uint8_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
}

BTreeIns::~BTreeIns()
{
}

// ---- AttachObj @ 0x00fb6ce8 ----
void BTreeIns::AttachObj(ClientActor* arg1)
{
  uintptr_t current = rbGetPtrSlot(f0038_ptr);
  if ((current != 0) && (rbGetPtrSlot(f0028_u32) != 0)) {
    uintptr_t cb = rbGetPtrSlot(f002c_ptr);
    (reinterpret_cast<void (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(cb))(
      reinterpret_cast<uintptr_t>(thAt<0x20>(this)), current, 0, cb);
  }
  rbSetPtrSlot(f0038_ptr, reinterpret_cast<uintptr_t>(arg1));
  if ((arg1 != nullptr) && (rbGetPtrSlot(f0028_u32) != 0)) {
    uintptr_t cb = rbGetPtrSlot(f002c_ptr);
    (reinterpret_cast<void (*)(uintptr_t, uintptr_t, uintptr_t)>(cb))(
      reinterpret_cast<uintptr_t>(thAt<0x20>(this)), reinterpret_cast<uintptr_t>(arg1), 0);
  }
}

// ---- DetachObj @ 0x00fb6d3c ----
void BTreeIns::DetachObj()
{
  BTreeIns::AttachObj((ClientActor*)0);
}

// ---- DetachObj @ 0x00fb6d28 ----
void BTreeIns::DetachObj(ClientActor* arg1)
{
  if (rbGetPtrSlot(f0038_ptr) == reinterpret_cast<uintptr_t>(arg1)) {
    AttachObj(nullptr);
  }
}

int * BTreeIns::GetNodeByKey(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return 0;
}

// ---- GetTargetMob @ 0x00fb6da8 ----
undefined4 BTreeIns::GetTargetMob()
{
  if (rbGetPtrSlot(f0038_ptr) == 0) {
    return (undefined4)0;
  }
  /* 原生体为 __dynamic_cast 到未定名 type_info, 无可用具名类型, 整函数跳过. */
  return (undefined4)0;
}

// ---- GetTargetPlayer @ 0x00fb6dd0 ----
undefined4 BTreeIns::GetTargetPlayer()
{
  if (rbGetPtrSlot(f0038_ptr) == 0) {
    return (undefined4)0;
  }
  /* 原生体为 __dynamic_cast 到未定名 type_info, 无可用具名类型, 整函数跳过. */
  return (undefined4)0;
}

undefined1 BTreeIns::Init(char const*)
{
  return (undefined1)0;
}

uint BTreeIns::IsTargetValid()
{
  // 原库虚槽 ClientActor vt[45] +0xb4 -> bool isDead().
  ClientActor *target = reinterpret_cast<ClientActor *>((uintptr_t)f0038_ptr);
  if ((target == 0) ||
      (((uint8_t (*)(void *))(*(uintptr_t *)(*(uintptr_t *)target + thVSlot<0xb4>())))((void *)target) != 0))
  {
    return 0;
  }
  return (*thAt<0x18, uint32_t>(target)) >> 0x1f;
}

// ---- Release @ 0x00fb6e30 ----
void BTreeIns::Release()
{
  SetActive(false);
  rbSetPtrSlot(f0038_ptr, 0);
  rbSetPtrSlot(f0030_u32, 0);
  SetNode(nullptr);
  /* 触发脚本回调依赖未定名全局字符串, 按规则跳过该访问. */
  (void)f001c_u32;
  (void)f0004_u32;
}

// ---- Reset @ 0x00fb6df8 ----
void BTreeIns::Reset()
{
  if ((IsTargetValid() != 0) && (rbGetPtrSlot(f0030_u32) != 0)) {
    uintptr_t node = rbGetPtrSlot(f0034_ptr);
    uintptr_t fn = *(uintptr_t*)node;
    (reinterpret_cast<void (*)(uintptr_t)>(*(uintptr_t*)(fn + thVSlot<0x24>())))(node);
  }
}

// ---- SetActive @ 0x00fb6e14 ----
void BTreeIns::SetActive(bool arg1)
{
  if ((f0018_u8 != 0) != arg1) {
    if (!arg1) {
      Reset();
    }
    f0018_u8 = arg1 ? 1 : 0;
  }
}

// ---- SetNode @ 0x00fb6cdc ----
void BTreeIns::SetNode(BTNodeBase* a1)
{
  reinterpret_cast<BTNodeSingle *>((uintptr_t)(*thAt<0x34, uint32_t>(this)))->SetChild(a1);
}

void BTreeIns::Tick()
{
  reinterpret_cast<BTNodeSingle *>((uintptr_t)(*thAt<0x34, uint32_t>(this)))->SetChild((BTNodeBase *)0);
}

static_assert(sizeof(BTreeIns_layout32) == 60, "sizeof mismatch for BTreeIns");
static_assert(offsetof(BTreeIns_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTreeIns_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(BTreeIns_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(BTreeIns_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(BTreeIns_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(BTreeIns_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(BTreeIns_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(BTreeIns_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(BTreeIns_layout32, f0034_ptr) == 52, "offset mismatch");
static_assert(offsetof(BTreeIns_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(BTreeIns_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(BTreeIns_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(BTreeIns_layout32, _pad_0019) == 25, "offset mismatch");
static_assert(offsetof(BTreeIns_layout32, _pad_0020) == 32, "offset mismatch");
