/* class: EditingCustomCamera */
#include "gen/game/EditingCustomCamera.h"
#include "gen/th_abi.h"
#include "gen/net/netrt_globals.h"
#include "game/ClientManager.h"
#include "game/PlayerControl.h"

EditingCustomCamera::EditingCustomCamera()
{
  *(uint8_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
}

// ---- ~EditingCustomCamera @ 0072d8bc ----
EditingCustomCamera::~EditingCustomCamera()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  TPSCamera::~TPSCamera();
  return;
}

void EditingCustomCamera::update(float)
{
}

undefined4 EditingCustomCamera::onInputEvent(Ogre::InputEvent const&)
{
  return (undefined4)0;
}

undefined4 EditingCustomCamera::onPcInputEvent(Ogre::InputEvent const&)
{
  return (undefined4)0;
}

// ---- onSwitchTo @ 0x0072df14 ----
void EditingCustomCamera::onSwitchTo()
{
  /* 原库先把 +0x30 的字节与 +0x18/+0x1c/+0x20/+0x24/+0x48 五个字清零; 再取
     ClientManager 单例的 isMobile() (vt[47] +0xbc); 随后取 g_pPlayerCtrl 上
     移动端 +0x6f0 / 非移动端 +0x6f4 的相机对象, 经其虚表 vt[7] (+0x1c) 转发. */
  *thAt<0x30, uint8_t>(this) = 0;
  *thAt<0x24, uint32_t>(this) = 0;
  *thAt<0x20, uint32_t>(this) = 0;
  *thAt<0x18, uint32_t>(this) = 0;
  *thAt<0x1c, uint32_t>(this) = 0;
  *thAt<0x48, uint32_t>(this) = 0;
  bool const mobile = netrt::clientManager()->isMobile();
  PlayerControl* const player = netrt::gsingleton<PlayerControl>(netrt::kSlotPlayerCtrl);
  uint32_t const cam = mobile ? *thAt<0x6f0, uint32_t>(player) : *thAt<0x6f4, uint32_t>(player);
  void (*const forward)(void*) = reinterpret_cast<void (*)(void*)>(
      *(uintptr_t*)(*(uintptr_t*)(uintptr_t)cam + thVSlot<0x1c>()));
  forward(reinterpret_cast<void*>(static_cast<uintptr_t>(cam)));
}

undefined4 EditingCustomCamera::onTouchInputEvent(Ogre::InputEvent const&)
{
  return (undefined4)0;
}

static_assert(sizeof(EditingCustomCamera_layout32) == 76, "sizeof mismatch for EditingCustomCamera");
static_assert(offsetof(EditingCustomCamera_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EditingCustomCamera_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EditingCustomCamera_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(EditingCustomCamera_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(EditingCustomCamera_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(EditingCustomCamera_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(EditingCustomCamera_layout32, f0030_u8) == 48, "offset mismatch");
static_assert(offsetof(EditingCustomCamera_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(EditingCustomCamera_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(EditingCustomCamera_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(EditingCustomCamera_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(EditingCustomCamera_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(EditingCustomCamera_layout32, _pad_0028) == 40, "offset mismatch");
static_assert(offsetof(EditingCustomCamera_layout32, _pad_0031) == 49, "offset mismatch");
static_assert(offsetof(EditingCustomCamera_layout32, _pad_003c) == 60, "offset mismatch");
