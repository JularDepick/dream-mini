/* class: ContainerHorseEgg */
#include "gen/game/ContainerHorseEgg.h"
#include "gen/th_abi.h"
#include "game/gp8_rt.h"

namespace {

// ---- 4 字节句柄槽解码 ----
// 原库是 32 位 EABI, 这些成员槽内固定 4 字节. 宿主按 uintptr_t / 指针读会在 aarch64 上
// 读 8 字节, 把相邻字段的高位并进指针值; 按 8 字节写则直接压掉相邻字段.
// 口径与 game/gp8_rt.h、gen/physics/physx_ptr_slot.h 一致: 槽内只放 32 位令牌,
// 真指针进侧表; 槽为 0 时解出 0, 判空语义与原库一致; 32 位目标上侧表恒为空,
// 槽内就是指针本身, 行为与原库逐字节等价.
inline uintptr_t gameSlotOf(unsigned int const &slot)
{
  return gpGetPtrSlot(slot);
}

}  // namespace

ContainerHorseEgg::ContainerHorseEgg()
{
}

ContainerHorseEgg::ContainerHorseEgg(WCoord const&)
{
}

// ---- ~ContainerHorseEgg @ 00dd902c ----
ContainerHorseEgg::~ContainerHorseEgg()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  WorldContainer::~WorldContainer();
  return;
}

// ---- onAttachUI @ 00dd9010
void ContainerHorseEgg::onAttachUI()
{
  return;
  return;
}

// ---- onDetachUI @ 00dd9014
void ContainerHorseEgg::onDetachUI()
{
  return;
  return;
}

void ContainerHorseEgg::enterWorld(World*)
{
}

// ---- leaveWorld @ 00dd9018 ----
void ContainerHorseEgg::leaveWorld()
{
  uintptr_t effect = gameSlotOf(*thAt<0x54, unsigned int>(this));
  if (effect != 0) {
    (*(uint8_t *)(effect + 4)) = 1;
  }
  WorldContainer::leaveWorld();
  return;
}

// ---- getObjType @ 00dd900c
undefined4 ContainerHorseEgg::getObjType()
{
  return 0xd;
}

// ---- getUnionType @ 00dd9008
undefined4 ContainerHorseEgg::getUnionType()
{
  return 0xb;
}

undefined4 ContainerHorseEgg::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 ContainerHorseEgg::load(void const*)
{
  return (undefined4)0;
}

void ContainerHorseEgg::updateTick()
{
  WorldContainer::updateTick();
}

int ContainerHorseEgg::getLeftBroodTicks()
{
  return (int)0;
}

static_assert(sizeof(ContainerHorseEgg_layout32) == 88, "sizeof mismatch for ContainerHorseEgg");
static_assert(offsetof(ContainerHorseEgg_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(ContainerHorseEgg_layout32, _pad_0042) == 66, "offset mismatch");
