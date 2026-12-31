/* class: ActorAttrib */
#include "gen/game/ActorAttrib.h"
#include "gen/game/_rebuild32.h"
#include "gen/th_abi.h"

ActorAttrib::ActorAttrib()
{
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
}

// ---- ~ActorAttrib @ 0x00cc052c ----
ActorAttrib::~ActorAttrib()
{
  return;
}

// ---- revive @ 00cc0530
void ActorAttrib::revive()
{
  f0008_f32 = rb_asf((uint32_t)(f000c_u32));
  return;
}

// ---- tick @ 0x00cc08bc
void ActorAttrib::tick()
{
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x4, uint32_t>(this))) + thVSlot<0xb4>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x4, uint32_t>(this))));
  if (!(_t0)) {
    if ((int)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x18)) > (int)(0)) {
      *(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x18) = (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x18) - 1);
    }
  }
  return;
}

uint ActorAttrib::attackedFrom(OneAttackData&, ClientActor*)
{
  return (uint)0;
}

// ---- onDie @ 0x00cc0538 ----
void ActorAttrib::onDie()
{
  *thAt<0x8, uint32_t>(this) = 0xbf800000u;
  *thAt<0x18, uint32_t>(this) = 0x0;
  *thAt<0x1C, uint32_t>(this) = 0x0;
  return;
}

// ---- resetByToggleGameMakerMode @ 00cc04f8
void ActorAttrib::resetByToggleGameMakerMode()
{
  return;
  return;
}

// ---- getMoveSpeed @ 00cc054c
undefined4 ActorAttrib::getMoveSpeed(int arg1)
{
  return 0;
}

// ---- getSpeedInAir @ 00cc04fc
undefined4 ActorAttrib::getSpeedInAir()
{
  return 0;
}

// ---- getFlySpeed @ 00cc0500
undefined4 ActorAttrib::getFlySpeed()
{
  return 0;
}

void ActorAttrib::addHP(float)
{
  return;
}

undefined4 ActorAttrib::getImmuneTypeByAttackType(int)
{
  return (undefined4)0;
}

undefined4 ActorAttrib::getMaxHP()
{
  return f000c_u32;
}

// ---- getSpeedAtt @ 0x00cc1060 ----
undefined4 ActorAttrib::getSpeedAtt(int a1)
{
  if ((uint32_t)a1 < 5)
    return *(uint32_t *)((char *)this + thOffset<4>() + ((uint32_t)a1 + 10) * 4);
  return 0xbf800000u;
}

undefined4 ActorAttrib::setHpForTrigger(float a1)
{
  /* 原库把传入血量与上限取小后写到 +0x8; 值不大于 0 且 +0x4 的对象存在时,
     经该对象虚表槽 0x98 通知一次. */
  const float maxHP = rb_asf(getMaxHP());
  const float value = (a1 > maxHP) ? maxHP : a1;
  f0008_f32 = value;
  if (value <= 0.0f && f0004_ptr != 0) {
    const uintptr_t obj = static_cast<uintptr_t>(f0004_ptr);
    reinterpret_cast<void (*)(void *)>(
        *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(obj) + 0x98))(
        reinterpret_cast<void *>(obj));
  }
  return (undefined4)0;
}

// ---- setImmuneType @ 0x00cc11e8 ----
void ActorAttrib::setImmuneType(int a1, bool a2)
{
  uint32_t const t = (uint32_t)getImmuneTypeByAttackType(a1);
  uint32_t const v = (uint32_t)(*thAt<0x24, uint32_t>(this));
  *thAt<0x24, uint32_t>(this) = a2 ? (v | t) : (v & ~t);
}

undefined4 ActorAttrib::setMaxHP(float value)
{
  if (!(value >= 0.0f) || value == 0.0f || f0004_ptr == 0) {
    return 0;
  }

  f000c_u32 = rb_fb(value);
  if (value < rb_asf(f0008_f32)) {
    f0008_f32 = value;
    uintptr_t owner = f0004_ptr;
    if (owner != 0) {
      using HpNotifyFn = void (*)(uintptr_t, int, float);
      uintptr_t vtable = *reinterpret_cast<uintptr_t *>(owner);
      HpNotifyFn notify = reinterpret_cast<HpNotifyFn>(
          *reinterpret_cast<uintptr_t *>(vtable + 0xd0));
      notify(owner, 2, value);
    }
  }

  uintptr_t owner = f0004_ptr;
  *reinterpret_cast<uint32_t *>(owner + 0x140) |= 1u;
  uintptr_t vtable = *reinterpret_cast<uintptr_t *>(owner);
  using HpNotifyFn = void (*)(uintptr_t, int, float);
  HpNotifyFn notify = reinterpret_cast<HpNotifyFn>(
      *reinterpret_cast<uintptr_t *>(vtable + 0xd0));
  notify(owner, 1, value);
  return 0;
}

// ---- setSpeedAtt @ 0x00cc1044 ----
void ActorAttrib::setSpeedAtt(int p1, float p2)
{
  if (p1 < 5) {
    // 原库 (param_2 + 10) * 4 落在 f0028_u32 起的 5 槽数组.
    uint32_t *slot = &f0028_u32 + (uint32_t)p1;
    *slot = rb_fb(p2);
    if (f0004_ptr != 0) {
      typedef void (*RefreshFn)(uintptr_t);
      uintptr_t uVar1 = rbGetPtrSlot(f0004_ptr);
      RefreshFn pfn = (RefreshFn)(*(uintptr_t *)(*(uintptr_t *)uVar1 + thVSlot<0xd0>()));
      pfn(uVar1);
    }
  }
  return;
}

unsigned char ActorAttrib::m_DisplayHurtNumber = 0;

static_assert(sizeof(ActorAttrib_layout32) == 60, "sizeof mismatch for ActorAttrib");
static_assert(offsetof(ActorAttrib_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorAttrib_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(ActorAttrib_layout32, f0008_f32) == 8, "offset mismatch");
static_assert(offsetof(ActorAttrib_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ActorAttrib_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ActorAttrib_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ActorAttrib_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ActorAttrib_layout32, f001c_f32) == 28, "offset mismatch");
static_assert(offsetof(ActorAttrib_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ActorAttrib_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ActorAttrib_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ActorAttrib_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ActorAttrib_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ActorAttrib_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(ActorAttrib_layout32, f0038_u32) == 56, "offset mismatch");
