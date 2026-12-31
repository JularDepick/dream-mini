/* class: ContainerActorModel */
#include "gen/game/ContainerActorModel.h"
#include "gen/th_abi.h"
#include "game/gp8_rt.h"
#include "game/World.h"
#include "game/ClientPlayer.h"
#include "game/cm_rt.h"
#include "gen/game/CustomActorModelData.h"
#include "gen/game/CustomModelMgr.h"
#include "gen/game/GameEventQue.h"
#include "gen/net/GameNetManager.h"
#include "gen/net/netrt_globals.h"
#include "ogre/core/OgreSingleton.h"
#include "pb/generated/game_hc_pb.h"
#include "pb/generated/game_common_pb.h"

/* 原库源 typeinfo 槽 (镜像 0x01b7d200 / 0x01b8d0dc), 运行期填充; 恒等 __dynamic_cast 只取占位. */
static int32_t g_camTiWorld = 0;
static int32_t g_camTiVehicleWorld = 0;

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

ContainerActorModel::ContainerActorModel()
{
}

ContainerActorModel::ContainerActorModel(WCoord const&, int)
{
}

ContainerActorModel::~ContainerActorModel()
{
}

// ---- afterChangeGrid @ 00dcb5b8 ----
void ContainerActorModel::afterChangeGrid(int arg1)
{
  WorldContainer::afterChangeGrid(arg1);
  return;
}

// ---- canPutItem @ 00dcb5b4
undefined4 ContainerActorModel::canPutItem(int arg1)
{
  return 1;
}

// ---- onAttachUI @ 0x00dcb5d8 ----
void ContainerActorModel::onAttachUI()
{
  f0008_u8 = 1;
  netrt::gameEventQue()->postBackPackAttribChange();
}

// ---- onDetachUI @ 00dcb5ac
void ContainerActorModel::onDetachUI()
{
  f0008_u8 = 0;
  return;
}

// ---- enterWorld @ 0x00dcb648 ----
void ContainerActorModel::enterWorld(World* a1)
{
  /* 非载具世界直接记 f0020; 载具世界先动态转到 VehicleWorld 记 f0024, 再取真实世界记 f0020.
     f0050 为空且在载具世界(或世界非载具)时走 updateEntity 虚槽刷新实体. */
  World *world = a1;
  if (world->isVehicleWorld() != 0) {
    uintptr_t const vw = __dynamic_cast(
        reinterpret_cast<void *>(world),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_camTiWorld)),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_camTiVehicleWorld)), 0);
    gpSetPtrSlot(*thAt<0x24, unsigned int>(this), vw);
    uintptr_t const vt = *reinterpret_cast<uintptr_t *>(vw);
    typedef uint32_t (*GetRealWorldFn)(uintptr_t);
    GetRealWorldFn const getRealWorld = reinterpret_cast<GetRealWorldFn>(
        *reinterpret_cast<uintptr_t *>(vt + thVSlot<0xe8>()));
    world = reinterpret_cast<World *>(static_cast<uintptr_t>(getRealWorld(vw)));
  }
  gpSetPtrSlot(*thAt<0x20, unsigned int>(this), reinterpret_cast<uintptr_t>(world));
  if (*thAt<0x50, unsigned int>(this) == 0) {
    updateEntity();
  }
}

// ---- leaveWorld @ 00dcb5c0
void ContainerActorModel::leaveWorld()
{
  // 原库先转交 WorldContainer::leaveWorld, 再对 +0x50 的持有对象走虚槽 +0x38 (释放) 后清槽.
  WorldContainer::leaveWorld();
  uintptr_t holder = gameSlotOf(*thAt<0x50, unsigned int>(this));
  if (holder != 0) {
    (*(void (**)(uintptr_t))(*(uintptr_t *)holder + thVSlot<0x38>()))(holder);
    holder = gameSlotOf(*thAt<0x50, unsigned int>(this));
    if (holder != 0) {
      (*(void (**)(uintptr_t))(*(uintptr_t *)holder + thVSlot<0x4>()))(holder);
      *thAt<0x50, unsigned int>(this) = 0;
    }
  }
  return;
}

// ---- getObjType @ 00dcb578
undefined4 ContainerActorModel::getObjType()
{
  return 0x32;
}

// ---- getUnionType @ 00dcb568
undefined4 ContainerActorModel::getUnionType()
{
  return 0x22;
}

undefined4 ContainerActorModel::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 ContainerActorModel::load(void const*)
{
  return (undefined4)0;
}

// ---- canAddToChunk @ 00dcb57c
undefined4 ContainerActorModel::canAddToChunk(Chunk* arg1)
{
  return (arg1 != 0);
}


// ---- getItemAndAttrib @ 0x00dcb5a8 ----
undefined4 ContainerActorModel::getItemAndAttrib(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData*, _cg_tmpl_google_protobuf_RepeatedField_float*)
{
  return 0;
}

// ---- syncCustomActorModelData @ 0x00dcd5d8 ----
void ContainerActorModel::syncCustomActorModelData(ClientPlayer* a1)
{
  /* 玩家打开 UI 时把本容器的位置与地图号发给客户端; 否则交给 CustomModelMgr 记当前编辑数据. */
  if (a1->hasUIControl() == 0) {
    game::hc::PB_OpenEditActorModelHC pb;
    game::common::PB_Vector3 *const pos = pb.mutable_ContainerPos();
    pos->set_X(static_cast<int32_t>(*thAt<0x28, uint32_t>(this)));
    pos->set_Y(static_cast<int32_t>(*thAt<0x2c, uint32_t>(this)));
    pos->set_Z(static_cast<int32_t>(*thAt<0x30, uint32_t>(this)));
    World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(*thAt<0x90, uint32_t>(a1)));
    pb.set_MapID(static_cast<int32_t>(world->getCurMapID()));
    GameNetManager::getInstance()->sendToClient(
        static_cast<int>(a1->getUin()), game::common::PB_OPEN_EDIT_ACTORMODEL_HC,
        *reinterpret_cast<google::protobuf::Message const *>(&pb), 0, true,
        static_cast<PacketReliability>(3), static_cast<PacketPriority>(1), 0);
    return;
  }
  CustomModelMgr *const mgr = Ogre::Singleton<CustomModelMgr>::ms_Singleton;
  if (mgr == 0) {
    return;
  }
  mgr->setCurEditActorModelData(*reinterpret_cast<CustomActorModelData *>(
      reinterpret_cast<char *>(this) + 0x54));
}

void ContainerActorModel::updateCustomActorModelData(CustomActorModelData& _a0)
{
  WorldContainer::updateCustomActorModelData(reinterpret_cast<uintptr_t>(&_a0));
}

void ContainerActorModel::updateTick()
{
  WorldContainer::updateTick();
}

void ContainerActorModel::updateDisplay(float a1)
{

  // 原库: 池 0xdcb5a4 整字 0x447a0000 (1000.0f); vt 0x2c(fmul(a1,1000.0f) -> uint).
  uintptr_t const obj = (uintptr_t)*thAt<0x50, uint32_t>(this);
  if (obj == 0) return;
  uint32_t const scaled = (uint32_t)(a1 * 1000.0f);
  uintptr_t const vt = *(uintptr_t *)obj;
  reinterpret_cast<void (*)(uintptr_t, uint32_t)>(*(uintptr_t *)(vt + thVSlot<0x2c>()))(obj, scaled);

}

// ---- getAttrib @ 00dcb56c
undefined4 ContainerActorModel::getAttrib(int arg1)
{
  return 0;
}

void ContainerActorModel::bindCustomAvatar(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, float, float, float, short, short, short)
{
}

undefined4 ContainerActorModel::canEditActorModel()
{
  return (undefined4)0;
}

// ---- getBaseIndex @ 00dcb570
undefined4 ContainerActorModel::getBaseIndex()
{
  return 0xffffffffU;
}

void ContainerActorModel::updateEntity()
{
}

static_assert(sizeof(ContainerActorModel_layout32) == 344, "sizeof mismatch for ContainerActorModel");
static_assert(offsetof(ContainerActorModel_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0050_ptr) == 80, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f007c_u8) == 124, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f007e_u16) == 126, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f00b4_u16) == 180, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, _pad_0009) == 9, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, _pad_0042) == 66, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, _pad_0054) == 84, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, _pad_0058) == 88, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, _pad_006c) == 108, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, _pad_0074) == 116, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, _pad_007d) == 125, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, _pad_0084) == 132, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, _pad_0088) == 136, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, _pad_009c) == 156, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, _pad_00b6) == 182, "offset mismatch");
static_assert(offsetof(ContainerActorModel_layout32, _pad_00bc) == 188, "offset mismatch");
