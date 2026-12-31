/* class: ContainerImportModel */
#include "gen/game/ContainerImportModel.h"
#include "gen/th_abi.h"
#include "game/gp8_rt.h"
#include "game/World.h"
#include "game/cm_rt.h"
#include "gen/game/BlockDef.h"
#include "gen/game/DefManager.h"
#include "gen/game/GameEventQue.h"
#include "gen/net/netrt_globals.h"
#include "gen/net/netrt_string_cow.h"
#include "gen/render/Ogre_MovableObject.h"
#include "ogre/core/OgreSingleton.h"
#include <cstring>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dd99e0(int param_1 = 0);
extern "C" int func_0x0076e544(...);
extern "C" int func_0x009de738(...);
extern "C" int func_0x009dffa4(...);
extern "C" int func_0x00e5c360(...);
extern "C" int func_0x00ec1a70(...);
extern "C" int func_0x00ec2200(...);
extern "C" int func_0x00ec3710(...);
extern "C" int func_0x00ec39d0(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x01871e10(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00dd9bb0 = 0;
static uintptr_t iRam00dd9bb4 = 0;
static uintptr_t iRam00dd9bb8 = 0;
static uintptr_t iRam00dd9bbc = 0;
static uintptr_t iRam00dd9bc0 = 0;
static uintptr_t uRam00dd9bc4 = 0;
static uintptr_t uRam00dd9bc8 = 0;
static uintptr_t uRam00dd9bcc = 0;

/* 原库源 typeinfo 槽 (镜像 0x01b7d200 / 0x01b8d0dc), 运行期填充; 恒等 __dynamic_cast 只取占位. */
static int32_t g_ciTiWorld = 0;
static int32_t g_ciTiVehicleWorld = 0;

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

ContainerImportModel::ContainerImportModel()
{
}

ContainerImportModel::ContainerImportModel(WCoord const&, int)
{
}

ContainerImportModel::~ContainerImportModel()
{
}

// ---- afterChangeGrid @ 00dd968c ----
void ContainerImportModel::afterChangeGrid(int arg1)
{
  WorldContainer::afterChangeGrid(arg1);
  return;
}

// ---- canPutItem @ 00dd9688
undefined4 ContainerImportModel::canPutItem(int arg1)
{
  return 1;
}

// ---- onAttachUI @ 0x00dd9728 ----
void ContainerImportModel::onAttachUI()
{
  f0008_u8 = 1;
  netrt::gameEventQue()->postBackPackAttribChange();
}

// ---- onDetachUI @ 00dd9680
void ContainerImportModel::onDetachUI()
{
  f0008_u8 = 0;
  return;
}

// ---- enterWorld @ 0x00dd9768 ----
void ContainerImportModel::enterWorld(World* a1)
{
  /* 非载具世界直接记 f0020; 载具世界先动态转到 VehicleWorld 记 f0024, 再取真实世界记 f0020.
     随后按 this+0x28 的坐标取方块定义, 几何名等于 importmodel 且 f0050 为空时刷新实体. */
  World *world = a1;
  if (world->isVehicleWorld() != 0) {
    uintptr_t const vw = __dynamic_cast(
        reinterpret_cast<void *>(world),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_ciTiWorld)),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_ciTiVehicleWorld)), 0);
    gpSetPtrSlot(*thAt<0x24, unsigned int>(this), vw);
    uintptr_t const vt = *reinterpret_cast<uintptr_t *>(vw);
    typedef uint32_t (*GetRealWorldFn)(uintptr_t);
    GetRealWorldFn const getRealWorld = reinterpret_cast<GetRealWorldFn>(
        *reinterpret_cast<uintptr_t *>(vt + thVSlot<0xe8>()));
    world = reinterpret_cast<World *>(static_cast<uintptr_t>(getRealWorld(vw)));
  }
  gpSetPtrSlot(*thAt<0x20, unsigned int>(this), reinterpret_cast<uintptr_t>(world));
  uint32_t const blockId = world->getBlockID(reinterpret_cast<uintptr_t>(
      reinterpret_cast<char *>(this) + 0x28));
  DefManager *const dm = Ogre::Singleton<DefManager>::ms_Singleton;
  uintptr_t const def = static_cast<uintptr_t>(
      static_cast<uint32_t>(dm->getBlockDef(static_cast<int>(blockId), true)));
  if (def != 0) {
    uint32_t const slot = *reinterpret_cast<uint32_t const *>(def + 0xac);
    char const *const name = reinterpret_cast<char const *>(static_cast<uintptr_t>(slot));
    uint32_t const len = *reinterpret_cast<uint32_t const *>(name - 0xc);
    if (len == 11 && std::memcmp(name, "importmodel", 11) == 0) {
      if (*thAt<0x50, unsigned int>(this) == 0) {
        updateEntity();
      }
      return;
    }
  }
  f005c_u8 = 1;
  return;
}

// ---- leaveWorld @ 00dd9694
void ContainerImportModel::leaveWorld()
{
  // 原库先转交 WorldContainer::leaveWorld, 再对 +0x50 的持有对象走虚槽 +0x38 (释放),
  // 复核非空后走虚槽 +0x4 (删除析构) 并清槽.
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

// ---- getObjType @ 00dd964c
undefined4 ContainerImportModel::getObjType()
{
  return 0x40;
}

// ---- getUnionType @ 00dd9644
undefined4 ContainerImportModel::getUnionType()
{
  return 0x31;
}

undefined4 ContainerImportModel::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 ContainerImportModel::load(void const*)
{
  return (undefined4)0;
}

// ---- canAddToChunk @ 00dd9650
undefined4 ContainerImportModel::canAddToChunk(Chunk* arg1)
{
  return (arg1 != 0);
}


// ---- getItemAndAttrib @ 0x00dd967c ----
undefined4 ContainerImportModel::getItemAndAttrib(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData*, _cg_tmpl_google_protobuf_RepeatedField_float*)
{
  return 0;
}

// ---- updateTick @ 0x00dd9740
void ContainerImportModel::updateTick()
{
  if (*thAt<0x5C, uint8_t>(this)) {
    if (*thAt<0x20, uint32_t>(this)) {
      uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x20, uint32_t>(this))) + thVSlot<0xa4>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x20, uint32_t>(this))));
      uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(_t0)) + thVSlot<0xc>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(_t0)));
    }
  }
  return;
}

void ContainerImportModel::updateDisplay(float a1)
{

  // 原库: 池 0xdd9678 整字 0x447a0000; 同族 vt 0x2c 派发.
  uintptr_t const obj = (uintptr_t)*thAt<0x50, uint32_t>(this);
  if (obj == 0) return;
  float const f = a1 * 1000.0f;
  uint32_t const scaled = (uint32_t)f;
  uintptr_t const vt = *(uintptr_t *)obj;
  reinterpret_cast<void (*)(uintptr_t, uint32_t)>(*(uintptr_t *)(vt + thVSlot<0x2c>()))(obj, scaled);

}

// ---- getAttrib @ 00dd9648
undefined4 ContainerImportModel::getAttrib(int arg1)
{
  return 0;
}

void ContainerImportModel::resetEntityBySyncData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

void ContainerImportModel::convertRotateByBluePrint(int n1)
{
  /* 0x00dd9814: 按蓝图朝向 n1 在 f0058(0..3 模型朝向状态) 上迁移, 末尾走虚槽 vt[3]
     afterChangeGrid(-1); 原库在槽位指向本类 afterChangeGrid 时跳过调用. */
  uint32_t const s = f0058_u32;
  switch (n1) {
    case 1:
      if (s == 0) f0058_u32 = 2;
      else if (s == 1) f0058_u32 = 3;
      else if (s == 2) f0058_u32 = 1;
      break;
    case 2:
      if (s == 0) f0058_u32 = 1;
      else if (s == 1) f0058_u32 = 0;
      else if (s == 2) f0058_u32 = 3;
      break;
    case 3:
      if (s == 0) f0058_u32 = 3;
      else if (s == 1) f0058_u32 = 2;
      else if (s == 2) f0058_u32 = 0;
      break;
    case 4:
      if (s == 0) f0058_u32 = 1;
      else if (s == 1) f0058_u32 = 0;
      break;
    case 5:
      if (s == 2) f0058_u32 = 3;
      break;
    case 6:
      if (s == 0) f0058_u32 = 3;
      else if (s == 1) f0058_u32 = 2;
      else if (s == 2) f0058_u32 = 1;
      break;
    case 7:
      if (s == 0) f0058_u32 = 2;
      else if (s == 1) f0058_u32 = 3;
      else if (s == 2) f0058_u32 = 0;
      break;
    default:
      break;
  }
  afterChangeGrid(-1);
  return;
}

void ContainerImportModel::updateEntity()
{
  auto_00dd99e0((int)((uintptr_t)this));
}

// ---- changeModelDir @ 0x00dd9cc0 ----
void ContainerImportModel::changeModelDir(int a1)
{
  uintptr_t const raw = gameSlotOf(*thAt<0x50, unsigned int>(this));
  if (raw == 0) {
    return;
  }
  f0058_u32 = static_cast<uint32_t>(a1);
  Ogre::MovableObject *const obj = reinterpret_cast<Ogre::MovableObject *>(raw);
  switch (a1) {
    case 0:
      obj->mQuat.setEulerAngle(90.0f, 0.0f, 0.0f);
      break;
    case 1:
      obj->mQuat.setEulerAngle(270.0f, 0.0f, 0.0f);
      break;
    case 2:
      obj->mQuat.setEulerAngle(0.0f, 0.0f, 0.0f);
      break;
    case 3:
      obj->mQuat.setEulerAngle(180.0f, 0.0f, 0.0f);
      break;
    default:
      return;
  }
  obj->invalidWorldCache();
  return;
}

static_assert(sizeof(ContainerImportModel_layout32) == 344, "sizeof mismatch for ContainerImportModel");
static_assert(offsetof(ContainerImportModel_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f0050_ptr) == 80, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, f005c_u8) == 92, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, _pad_0009) == 9, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, _pad_000a) == 10, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, _pad_0042) == 66, "offset mismatch");
static_assert(offsetof(ContainerImportModel_layout32, _pad_005d) == 93, "offset mismatch");


static void auto_00dd99e0(int param_1){
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_2c [4];
  int iStack_28;
  int aiStack_24 [3];
  
  iVar2 = iRam00dd9bb0 + 0xdd99f2;
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x50) + 0x38))();
    if (*(int **)(param_1 + 0x50) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x50) + 4))();
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
  }
  if (**(int **)(iVar2 + iRam00dd9bb4) == 0) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x54) + -0xc) == 0) {
    return;
  }
  uVar4 = **(undefined4 **)(iVar2 + iRam00dd9bb8);
  func_0x01871e10(&iStack_28,param_1 + 0x54);
  piVar1 = (int *)func_0x0076e544(uVar4,&iStack_28,0,0xffffffff);
  iVar5 = iStack_28 + -0xc;
  if ((iVar5 != *(int *)(iVar2 + iRam00dd9bbc)) &&
     (iVar2 = func_0x018858cc(iStack_28 + -4,0xffffffff), iVar2 < 1)) {
    func_0x01871148(iVar5,auStack_2c);
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  uVar4 = func_0x01843798(0x260);
  func_0x00ec1a70();
  *(undefined4 *)(param_1 + 0x50) = uVar4;
  func_0x00ec39d0(uVar4,piVar1);
  (**(code **)(*piVar1 + 4))(piVar1);
  iVar2 = *(int *)(param_1 + 0x30);
  piVar1 = *(int **)(param_1 + 0x50);
  iVar5 = *(int *)(param_1 + 0x28);
  piVar1[3] = *(int *)(param_1 + 0x2c) * 1000;
  piVar1[2] = (iVar5 * 100 + 0x32) * 10;
  piVar1[4] = (iVar2 * 100 + 0x32) * 10;
  (**(code **)(*piVar1 + 0x44))();
  piVar1 = *(int **)(param_1 + 0x50);
  if (piVar1[0x61] != 0) {
    iStack_28 = iRam00dd9bc0;
    aiStack_24[0] = iRam00dd9bc0;
    aiStack_24[1] = 0;
    aiStack_24[2] = 0;
    if (*(int *)(param_1 + 0x20) != 0) {
      func_0x009dffa4(*(int *)(param_1 + 0x20),&iStack_28,aiStack_24,param_1 + 0x28,1);
      piVar1 = *(int **)(param_1 + 0x50);
    }
    func_0x00ec3710(piVar1,&iStack_28);
    piVar1 = *(int **)(param_1 + 0x50);
  }
  iVar2 = *(int *)(param_1 + 0x58);
  uVar4 = uRam00dd9bc4;
  if ((iVar2 != 0) && (uVar4 = uRam00dd9bc8, iVar2 != 1)) {
    if (iVar2 == 2) {
      uVar4 = 0;
    }
    else {
      uVar4 = uRam00dd9bcc;
      if (iVar2 != 3) goto code_r0x00dd9b08;
    }
  }
  func_0x00e5c360(piVar1 + 5,uVar4,0,0);
  (**(code **)(*piVar1 + 0x44))(piVar1);
  piVar1 = *(int **)(param_1 + 0x50);
code_r0x00dd9b08:
  func_0x00ec2200(piVar1,0,0xffffffff);
  if (*(int *)(param_1 + 0x20) != 0) {
    piVar1 = *(int **)(param_1 + 0x50);
    pcVar3 = *(code **)(*piVar1 + 0x34);
    uVar4 = func_0x009de738();
    (*pcVar3)(piVar1,uVar4,0);
  }
  return;
}



