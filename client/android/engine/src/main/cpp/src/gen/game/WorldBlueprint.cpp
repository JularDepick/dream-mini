/* class: WorldBlueprint */
#include "gen/game/WorldBlueprint.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"
#include "game/gp8_rt.h"
#include "game/World.h"
#include "game/cm_rt.h"
#include "gen/game/GameEventQue.h"
#include "gen/net/netrt_globals.h"

/* 原库源 typeinfo 槽 (镜像 0x01b7d200 / 0x01b8d0dc), 运行期填充; 恒等 __dynamic_cast 只取占位. */
static int32_t g_wbTiWorld = 0;
static int32_t g_wbTiVehicleWorld = 0;

WorldBlueprint::WorldBlueprint()
{
}

WorldBlueprint::WorldBlueprint(WCoord const&)
{
}

WorldBlueprint::~WorldBlueprint()
{
}

// ---- index2Grid @ 0071c960
undefined4 WorldBlueprint::index2Grid(int arg1)
{
  return (((uint32_t)reinterpret_cast<uintptr_t>(this) + ((arg1 - ((int32_t)(*(unsigned int *)((char *)thAt<0x4>(this))))) * 0x3c)) + 0x50);
}

void WorldBlueprint::afterChangeGrid(int _a0)
{
  WorldContainer::afterChangeGrid(_a0);
}

// ---- canPutItem @ 0071c970
undefined4 WorldBlueprint::canPutItem(int arg1)
{
  return ((((int32_t)(*(unsigned int *)((char *)thAt<0x4>(this)))) + 1) != arg1);
}

// ---- onAttachUI @ 0x0071cc00 ----
void WorldBlueprint::onAttachUI()
{
  f0008_u8 = 1;
  netrt::gameEventQue()->postBackpackChange(0x6590);
  netrt::gameEventQue()->postBackpackChange(0x6591);
  netrt::gameEventQue()->postBackPackAttribChange();
}

// ---- onDetachUI @ 0071c958
void WorldBlueprint::onDetachUI()
{
  f0008_u8 = 0;
  return;
}

// ---- onInsertItem @ 0071c97c
undefined4 WorldBlueprint::onInsertItem(BackPackGrid const& arg1, int arg2, int arg3)
{
  return 0;
}

// ---- enterWorld @ 0x0071e2d4 ----
void WorldBlueprint::enterWorld(World* a1)
{
  /* 非载具世界直接记 f0020; 载具世界动态转到 VehicleWorld 记 f0024, 再取真实世界记 f0020. */
  if (a1->isVehicleWorld() == 0) {
    gpSetPtrSlot(*thAt<0x20, unsigned int>(this), reinterpret_cast<uintptr_t>(a1));
    return;
  }
  uintptr_t const vw = __dynamic_cast(
      reinterpret_cast<void *>(a1),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_wbTiWorld)),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_wbTiVehicleWorld)), 0);
  gpSetPtrSlot(*thAt<0x24, unsigned int>(this), vw);
  uintptr_t const vt = *reinterpret_cast<uintptr_t *>(vw);
  typedef uint32_t (*GetRealWorldFn)(uintptr_t);
  GetRealWorldFn const getRealWorld = reinterpret_cast<GetRealWorldFn>(
      *reinterpret_cast<uintptr_t *>(vt + thVSlot<0xe8>()));
  World *const real = reinterpret_cast<World *>(static_cast<uintptr_t>(getRealWorld(vw)));
  gpSetPtrSlot(*thAt<0x20, unsigned int>(this), reinterpret_cast<uintptr_t>(real));
}

// ---- leaveWorld @ 0x00728660 ----
void WorldBlueprint::leaveWorld()
{
  WorldContainer::leaveWorld();
  return;
}

// ---- getObjType @ 0071c87c
undefined4 WorldBlueprint::getObjType()
{
  return 7;
}

// ---- getUnionType @ 0071c880
undefined4 WorldBlueprint::getUnionType()
{
  return 0x19;
}

undefined4 WorldBlueprint::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 WorldBlueprint::load(void const*)
{
  return (undefined4)0;
}

undefined4 WorldBlueprint::getItemAndAttrib(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData*, _cg_tmpl_google_protobuf_RepeatedField_float*)
{
  return (undefined4)0;
}

void WorldBlueprint::updateTick()
{
  WorldContainer::updateTick();
}

undefined4 WorldBlueprint::getAttrib(int attr)
{
  if (attr != 0) {
    return (undefined4)0;
  }
  float numerator = static_cast<float>(*thAt<0x104, int32_t>(this));
  float denominator = static_cast<float>(*thAt<0x100, int32_t>(this));
  float result = numerator / denominator;
  return (undefined4)__builtin_bit_cast(uint32_t, result);
}

void WorldBlueprint::StartWorking(char const*, char const*)
{
  WorldContainer::StartWorking(nullptr, nullptr);
}

// ---- getGridNum @ 0071c8a4
undefined4 WorldBlueprint::getGridNum()
{
  return 2;
}

undefined4 WorldBlueprint::ProductOne()
{
  return (undefined4)2;
}

undefined4 WorldBlueprint::SetFileInfo(char*, char const*, WCoord, WCoord, WCoord)
{
  return (undefined4)2;
}

undefined4 WorldBlueprint::SetSheetData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char&)
{
  return (undefined4)2;
}

static_assert(sizeof(WorldBlueprint_layout32) == 268, "sizeof mismatch for WorldBlueprint");
static_assert(offsetof(WorldBlueprint_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f003f_u8) == 63, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f00fc_u8) == 252, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(WorldBlueprint_layout32, f0108_u32) == 264, "offset mismatch");
