/* class: HorseActorBody */
#include "gen/game/HorseActorBody.h"

HorseActorBody::HorseActorBody()
{
}

// ---- setEquipItem @ 0x00cfdec8
void HorseActorBody::setEquipItem(EQUIP_SLOT_TYPE slot, int itemId)
{
  /* 原库 0x00cfdec8: 只处理槽位 0; 经 +0x3c 的骑手对象取 +0x3c0 的马匹对象,
     物品 ID 为 0 时改用马匹对象 +0x40 的值, 正值再取它 +0x3c 的值调 showSaddle, 否则传 0. */
  if (static_cast<int32_t>(slot) != 0) {
    return;
  }
  uintptr_t const horse = static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(f003c_u32) + 0x3c0));
  int32_t value = itemId;
  if (value == 0) {
    value = static_cast<int32_t>(*reinterpret_cast<uint32_t *>(horse + 0x40));
  }
  int32_t const arg =
      (value > 0) ? static_cast<int32_t>(*reinterpret_cast<uint32_t *>(horse + 0x3c)) : 0;
  showSaddle(arg);
  return;
}

static_assert(sizeof(HorseActorBody_layout32) == 64, "sizeof mismatch for HorseActorBody");
static_assert(offsetof(HorseActorBody_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HorseActorBody_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(HorseActorBody_layout32, _pad_0004) == 4, "offset mismatch");
