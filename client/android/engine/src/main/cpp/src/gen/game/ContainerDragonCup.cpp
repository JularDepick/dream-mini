/* class: ContainerDragonCup */
#include "gen/game/ContainerDragonCup.h"
#include "gen/th_abi.h"
#include "game/gp8_rt.h"
#include "game/phys_globals.h"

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

ContainerDragonCup::ContainerDragonCup()
{
}

ContainerDragonCup::ContainerDragonCup(WCoord const&)
{
}

// ---- ~ContainerDragonCup @ 00dd4524 ----
ContainerDragonCup::~ContainerDragonCup()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  WorldContainer::~WorldContainer();
  return;
}

// ---- onAttachUI @ 00dd4508
void ContainerDragonCup::onAttachUI()
{
  return;
  return;
}

// ---- onDetachUI @ 00dd450c
void ContainerDragonCup::onDetachUI()
{
  return;
  return;
}

void ContainerDragonCup::enterWorld(World*)
{
}

// ---- leaveWorld @ 00dd4510 ----
void ContainerDragonCup::leaveWorld()
{
  uintptr_t effect = gameSlotOf(*thAt<0x58, unsigned int>(this));
  if (effect != 0) {
    (*(uint8_t *)(effect + 4)) = 1;
  }
  WorldContainer::leaveWorld();
  return;
}

// ---- getObjType @ 00dd4504
undefined4 ContainerDragonCup::getObjType()
{
  return 0xd;
}

// ---- getUnionType @ 00dd4500
undefined4 ContainerDragonCup::getUnionType()
{
  return 0xc;
}

undefined4 ContainerDragonCup::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 ContainerDragonCup::load(void const*)
{
  return (undefined4)0;
}

void ContainerDragonCup::updateTick()
{
  uint32_t v = f0050_u32;
  if (v == 0) {
    uint8_t const active = static_cast<uint8_t>(checkActive());
    if (f0054_u8 != active) {
      WorldManager *const wm = reinterpret_cast<WorldManager *>(g_WorldMgr);
      if (active == 0) {
        *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(wm) + 8) = 0;
        *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(wm) + 0xc) = 0xffffffffu;
        *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(wm) + 0x10) = 0;
        uintptr_t const fx = gameSlotOf(f0058_u32);
        if (fx != 0) {
          *reinterpret_cast<uint8_t *>(fx + 4) = 1;
          f0058_u32 = 0;
        }
      } else {
        *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(wm) + 8) = f0028_u32;
        *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(wm) + 0xc) = f002c_u32;
        *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(wm) + 0x10) = f0030_u32;
        if (gameSlotOf(f0058_u32) == 0) {
          World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0020_ptr));
          createFX(world);
        }
      }
      f0054_u8 = active;
    }
    v = f0050_u32;
  }
  v += 1;
  if (v > 0x13) {
    v = 0;
  }
  f0050_u32 = v;
}

bool ContainerDragonCup::checkActive()
{
  return (bool)0;
}

undefined4 ContainerDragonCup::createFX(World*)
{
  return (undefined4)12;
}

static_assert(sizeof(ContainerDragonCup_layout32) == 96, "sizeof mismatch for ContainerDragonCup");
static_assert(offsetof(ContainerDragonCup_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, f0054_u8) == 84, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, _pad_0042) == 66, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, _pad_0055) == 85, "offset mismatch");
static_assert(offsetof(ContainerDragonCup_layout32, _pad_005c) == 92, "offset mismatch");
