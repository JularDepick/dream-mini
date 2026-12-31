/* class: ContainerFullyCustomModel */
#include "gen/game/ContainerFullyCustomModel.h"
#include "gen/th_abi.h"
#include "game/gp8_rt.h"
#include "game/World.h"
#include "game/cm_rt.h"
#include "gen/game/BlockDef.h"
#include "gen/game/DefManager.h"
#include "gen/game/GameEventQue.h"
#include "gen/net/netrt_globals.h"
#include "gen/gnustl_abi.h"
#include "ogre/core/OgreSingleton.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006ffc64(int param_1 = 0);
extern "C" int func_0x006ffa90(...);
extern "C" int func_0x00757f58(...);
extern "C" int func_0x009de738(...);
extern "C" int func_0x009dffa4(...);
extern "C" int func_0x00e5c360(...);
extern "C" int func_0x00ec1a70(...);
extern "C" int func_0x00ec2200(...);
extern "C" int func_0x00ec3710(...);
extern "C" int func_0x00ec39d0(...);
extern "C" int func_0x00ed7b50(...);
extern "C" int func_0x00ed9294(...);
extern "C" int func_0x00edcc48(...);
extern "C" int func_0x00ede400(...);
extern "C" int FUN_00767ce4(...);
extern "C" int FUN_00a379c4(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam006fffc0 = 0;
static uintptr_t iRam006fffc4 = 0;
static uintptr_t iRam006fffc8 = 0;
static uintptr_t iRam006fffcc = 0;
static uintptr_t uRam006fffd0 = 0;
static uintptr_t uRam0070004c = 0;
static uintptr_t uRam00700050 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006fef88(int *param_1 = 0, int *param_2 = 0);
extern "C" int func_0x0074e578(...);
extern "C" int func_0x0075ac3c(...);
extern "C" int func_0x00a37990(...);
extern "C" int func_0x00a37a18(...);
extern "C" int FUN_00728770(...);
extern "C" int FUN_00a3795c(...);
extern "C" int FUN_00a3796c(...);
static uintptr_t iRam006ff0ac = 0;
static uintptr_t iRam006ff0b0 = 0;
static uintptr_t iRam006ff0b4 = 0;
static uintptr_t iRam006ff0b8 = 0;

/* 原库源 typeinfo 槽 (镜像 0x01b7d200 / 0x01b8d0dc), 运行期填充; 恒等 __dynamic_cast 只取占位. */
static int32_t g_cfcmTiWorld = 0;
static int32_t g_cfcmTiVehicleWorld = 0;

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

ContainerFullyCustomModel::ContainerFullyCustomModel()
{
}

ContainerFullyCustomModel::ContainerFullyCustomModel(WCoord const&, int, bool)
{
}

ContainerFullyCustomModel::~ContainerFullyCustomModel()
{
}

// ---- afterChangeGrid @ 006febf0 ----
void ContainerFullyCustomModel::afterChangeGrid(int arg1)
{
  WorldContainer::afterChangeGrid(arg1);
  return;
}

// ---- canPutItem @ 006febec
undefined4 ContainerFullyCustomModel::canPutItem(int arg1)
{
  return 1;
}

// ---- onAttachUI @ 0x006fecd0 ----
void ContainerFullyCustomModel::onAttachUI()
{
  f0008_u8 = 1;
  netrt::gameEventQue()->postBackPackAttribChange();
}

// ---- onDetachUI @ 006febe4
void ContainerFullyCustomModel::onDetachUI()
{
  f0008_u8 = 0;
  return;
}

// ---- enterWorld @ 0x006fed7c ----
void ContainerFullyCustomModel::enterWorld(World* a1)
{
  /* 非载具世界记 f0020; 载具世界动态转到 VehicleWorld 记 f0024, 再取真实世界记 f0020.
     f00a4 立起且方块定义为空或名不为 fullycustomblock 时置 f00c2 并返回;
     否则 f0050 为空时走 updateEntity 虚槽刷新实体. */
  World *world = a1;
  if (world->isVehicleWorld() != 0) {
    uintptr_t const vw = __dynamic_cast(
        reinterpret_cast<void *>(world),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_cfcmTiWorld)),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_cfcmTiVehicleWorld)), 0);
    gpSetPtrSlot(*thAt<0x24, unsigned int>(this), vw);
    uintptr_t const vt = *reinterpret_cast<uintptr_t *>(vw);
    typedef uint32_t (*GetRealWorldFn)(uintptr_t);
    GetRealWorldFn const getRealWorld = reinterpret_cast<GetRealWorldFn>(
        *reinterpret_cast<uintptr_t *>(vt + thVSlot<0xe8>()));
    world = reinterpret_cast<World *>(static_cast<uintptr_t>(getRealWorld(vw)));
  }
  gpSetPtrSlot(*thAt<0x20, unsigned int>(this), reinterpret_cast<uintptr_t>(world));
  uint32_t const blockId = world->getBlockID(reinterpret_cast<uintptr_t>(thAt<0x28, void>(this)));
  DefManager *const dm = Ogre::Singleton<DefManager>::ms_Singleton;
  BlockDef *const def = reinterpret_cast<BlockDef *>(static_cast<uintptr_t>(
      static_cast<uint32_t>(dm->getBlockDef(static_cast<int>(blockId), true))));
  if (f00a4_u8 != 0) {
    if (def == 0 || gnustl_abi::compare_cstr(def->f00ac_u32, "fullycustomblock") != 0) {
      f00c2_u8 = 1;
      return;
    }
  }
  if (*thAt<0x50, unsigned int>(this) == 0) {
    updateEntity();
  }
  return;
}

// ---- leaveWorld @ 006febf8
void ContainerFullyCustomModel::leaveWorld()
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

// ---- getObjType @ 006febb0
undefined4 ContainerFullyCustomModel::getObjType()
{
  return 0x37;
}

// ---- getUnionType @ 006feba0
undefined4 ContainerFullyCustomModel::getUnionType()
{
  return 0x25;
}

undefined4 ContainerFullyCustomModel::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 ContainerFullyCustomModel::load(void const*)
{
  return (undefined4)0;
}

// ---- canAddToChunk @ 006febb4
undefined4 ContainerFullyCustomModel::canAddToChunk(Chunk* arg1)
{
  return (arg1 != 0);
}


// ---- getItemAndAttrib @ 0x006febe0 ----
undefined4 ContainerFullyCustomModel::getItemAndAttrib(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData*, _cg_tmpl_google_protobuf_RepeatedField_float*)
{
  return 0;
}

undefined4 ContainerFullyCustomModel::syncFullyCustomModelData(ClientPlayer*)
{
  return (undefined4)0;
}

void ContainerFullyCustomModel::updateFullyCustomModelData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0)
{
  auto_006fef88((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

void ContainerFullyCustomModel::updateTick()
{
  WorldContainer::updateTick();
}

void ContainerFullyCustomModel::updateDisplay(float a1)
{
  /* 原库 0x6febbc: +0x50 所指模型对象非空时, 传 (uint32)(a1*1000.0f) 转其虚槽 11 (0x2c). */
  uint32_t const p = *thAt<0x50, uint32_t>(this);
  if (p == 0) {
    return;
  }
  typedef void (*Fn)(void *, uint32_t);
  Fn const f = *reinterpret_cast<Fn const *>(*reinterpret_cast<uintptr_t const *>(p) + thVSlot<0x2c>());
  f(reinterpret_cast<void *>(static_cast<uintptr_t>(p)), (uint32_t)(a1 * 1000.0f));
}

// ---- getAttrib @ 006feba4
undefined4 ContainerFullyCustomModel::getAttrib(int arg1)
{
  return 0;
}

undefined4 ContainerFullyCustomModel::canEditFullyCustomModel()
{
  return (undefined4)0;
}

// ---- getBaseIndex @ 006feba8
undefined4 ContainerFullyCustomModel::getBaseIndex()
{
  return 0xffffffffU;
}

void ContainerFullyCustomModel::resetEntityBySyncData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

void ContainerFullyCustomModel::convertRotateByBluePrint(int n1)
{
  /* 0x006fee30: 按蓝图朝向 n1 在 f00a0(0..3 模型朝向状态) 上迁移, 末尾走虚槽 vt[3]
     afterChangeGrid(-1); 原库在槽位指向本类 afterChangeGrid 时跳过调用. */
  uint32_t const s = f00a0_u32;
  switch (n1) {
    case 1:
      if (s == 0) f00a0_u32 = 2;
      else if (s == 1) f00a0_u32 = 3;
      else if (s == 2) f00a0_u32 = 1;
      break;
    case 2:
      if (s == 0) f00a0_u32 = 1;
      else if (s == 1) f00a0_u32 = 0;
      else if (s == 2) f00a0_u32 = 3;
      break;
    case 3:
      if (s == 0) f00a0_u32 = 3;
      else if (s == 1) f00a0_u32 = 2;
      else if (s == 2) f00a0_u32 = 0;
      break;
    case 4:
      if (s == 0) f00a0_u32 = 1;
      else if (s == 1) f00a0_u32 = 0;
      break;
    case 5:
      if (s == 2) f00a0_u32 = 3;
      break;
    case 6:
      if (s == 0) f00a0_u32 = 3;
      else if (s == 1) f00a0_u32 = 2;
      else if (s == 2) f00a0_u32 = 1;
      break;
    case 7:
      if (s == 0) f00a0_u32 = 2;
      else if (s == 1) f00a0_u32 = 3;
      else if (s == 2) f00a0_u32 = 0;
      break;
    default:
      break;
  }
  afterChangeGrid(-1);
  return;
}

void ContainerFullyCustomModel::updateEntity()
{
  auto_006ffc64((int)((uintptr_t)this));
}

undefined4 ContainerFullyCustomModel::changeModelDir(int)
{
  return (undefined4)0;
}

undefined4 ContainerFullyCustomModel::deleteFCMFile()
{
  return (undefined4)0;
}

static_assert(sizeof(ContainerFullyCustomModel_layout32) == 344, "sizeof mismatch for ContainerFullyCustomModel");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0050_ptr) == 80, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f00a4_u8) == 164, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f00c0_u16) == 192, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f00c2_u8) == 194, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, f00c3_u8) == 195, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, _pad_0009) == 9, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, _pad_000a) == 10, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, _pad_0042) == 66, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, _pad_0058) == 88, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, _pad_0070) == 112, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, _pad_007c) == 124, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, _pad_008c) == 140, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, _pad_0098) == 152, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, _pad_00a5) == 165, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, _pad_00a8) == 168, "offset mismatch");
static_assert(offsetof(ContainerFullyCustomModel_layout32, _pad_00c4) == 196, "offset mismatch");


static void auto_006fef88(int *param_1, int *param_2){
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  iVar5 = iRam006ff0ac + 0x6fef9c;
  if (*(int *)(*param_2 + -0xc) != 0) {
    func_0x00a37a18(param_1 + 0x15);
    (**(code **)(*param_1 + 0x158))(param_1);
    if (((int *)param_1[8] == (int *)0x0) ||
       (iVar1 = (**(code **)(*(int *)param_1[8] + 8))(), iVar1 == 0)) {
      if (*(code **)(*param_1 + 0xc) == (code *)(iRam006ff0b0 + 0x6fefd8)) {
        FUN_00728770(param_1,0xffffffff);
      }
      else {
        (**(code **)(*param_1 + 0xc))(param_1,0xffffffff);
      }
      if ((param_1[8] != 0) && ((char)param_1[0x29] == '\0')) {
        uVar3 = **(undefined4 **)(iVar5 + iRam006ff0b4);
        func_0x00a37990(&iStack_1c,param_1 + 0x15);
        iVar1 = func_0x0075ac3c(uVar3,0,&iStack_1c,0);
        if ((iStack_1c + -0xc != *(int *)(iVar5 + iRam006ff0b8)) &&
           (iVar5 = FUN_00a3795c(iStack_1c + -4,0xffffffff), iVar5 < 1)) {
          FUN_00a3796c(iStack_1c + -0xc,auStack_20);
        }
        if (iVar1 != 0) {
          iVar5 = func_0x0074e578(iVar1);
          uVar2 = (**(code **)(*(int *)param_1[8] + 0x40))((int *)param_1[8],param_1 + 10);
          uVar6 = (uVar2 & 0xf) >> 3;
          if (uVar6 < (uintptr_t)-((iVar5 >> 0x1f) - iVar5 >> 0x1f)) {
            piVar4 = (int *)param_1[8];
            uVar2 = uVar2 | 8;
            iVar5 = *piVar4;
          }
          else {
            if (uVar6 == 0) {
              return;
            }
            if (iVar5 != 0) {
              return;
            }
            uVar2 = uVar2 & 0xfffffff7;
            piVar4 = (int *)param_1[8];
            iVar5 = *piVar4;
          }
          (**(code **)(iVar5 + 0x50))(piVar4,param_1 + 10,uVar2,3);
        }
      }
    }
  }
  return;
}





static void auto_006ffc64(int param_1){
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined1 auStack_3c [4];
  int iStack_38;
  int aiStack_34 [4];
  
  iVar9 = iRam006fffc0 + 0x6ffc7c;
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x50) + 0x38))();
    if (*(int **)(param_1 + 0x50) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x50) + 4))();
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
  }
  piVar5 = *(int **)(iVar9 + iRam006fffc4);
  iVar11 = *piVar5;
  if (iVar11 == 0) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x54) + -0xc) == 0) {
    return;
  }
  func_0x00a37990(&iStack_38,param_1 + 0x54);
  iVar11 = func_0x0075ac3c(iVar11,0,&iStack_38,1);
  iVar9 = *(int *)(iVar9 + iRam006fffc8);
  iVar12 = iStack_38 + -0xc;
  if ((iVar12 != iVar9) && (iVar4 = FUN_00a3795c(iStack_38 + -4,0xffffffff), iVar4 < 1)) {
    FUN_00a3796c(iVar12,auStack_3c);
  }
  if (iVar11 == 0) {
    if (*(char *)(param_1 + 0xa4) == '\0') {
      return;
    }
    if (*(int *)(*(int *)(param_1 + 0x54) + -0xc) == 0) {
      return;
    }
    if (*(int **)(param_1 + 0x20) == (int *)0x0) {
      return;
    }
    iVar11 = (**(code **)(**(int **)(param_1 + 0x20) + 8))();
    if (iVar11 == 0) {
      return;
    }
    iVar11 = *piVar5;
    func_0x00a37990(&iStack_38,param_1 + 0x54);
    FUN_00767ce4(iVar11,&iStack_38);
    if (iStack_38 + -0xc == iVar9) {
      return;
    }
    iVar9 = FUN_00a3795c(iStack_38 + -4,0xffffffff);
    if (iVar9 < 1) {
      FUN_00a3796c(iStack_38 + -0xc,auStack_3c);
      return;
    }
    return;
  }
  uVar1 = FUN_00a37a0c(0x260);
  func_0x00ec1a70();
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  piVar5 = (int *)FUN_00a37a0c(0x70);
  func_0x00edcc48();
  if (*(char *)(param_1 + 0xa4) != '\0') {
    func_0x00ede400(piVar5,0,0);
  }
  piVar2 = (int *)FUN_00a37a0c(0x244);
  func_0x00ed9294(piVar2,piVar5,1);
  func_0x00ec39d0(*(undefined4 *)(param_1 + 0x50),piVar2);
  if (*(char *)(param_1 + 0xa4) == '\0') {
    func_0x00757f58(iVar11,*(undefined4 *)(param_1 + 0x50),0,0,0,1,0);
  }
  else {
    if ((*(int **)(param_1 + 0x20) == (int *)0x0) ||
       (iVar12 = (**(code **)(**(int **)(param_1 + 0x20) + 8))(), iVar12 == 0)) {
      iVar12 = 0;
    }
    else {
      iVar12 = param_1 + 0xa8;
      if (*(int *)(param_1 + 0xb0) != 0) {
        iVar4 = *(int *)(param_1 + 0xb0);
        do {
          func_0x006ffa90(iVar12,*(undefined4 *)(iVar4 + 0xc));
          iVar6 = *(int *)(iVar4 + 8);
          piVar7 = *(int **)(iVar4 + 0x14);
          piVar13 = *(int **)(iVar4 + 0x18);
          if (piVar7 != piVar13) {
            do {
              while( true ) {
                iVar8 = *piVar7 + -0xc;
                if ((iVar8 == iVar9) || (iVar3 = FUN_00a3795c(*piVar7 + -4,0xffffffff), 0 < iVar3))
                break;
                piVar7 = piVar7 + 9;
                FUN_00a3796c(iVar8,&iStack_38);
                if (piVar13 == piVar7) goto code_r0x006fff18;
              }
              piVar7 = piVar7 + 9;
            } while (piVar13 != piVar7);
code_r0x006fff18:
            piVar13 = *(int **)(iVar4 + 0x14);
          }
          if (piVar13 != (int *)0x0) {
            FUN_00a379c4(piVar13);
          }
          iVar8 = *(int *)(iVar4 + 0x10) + -0xc;
          if ((iVar8 != iVar9) &&
             (iVar3 = FUN_00a3795c(*(int *)(iVar4 + 0x10) + -4,0xffffffff), iVar3 < 1)) {
            FUN_00a3796c(iVar8,&iStack_38);
          }
          FUN_00a379c4(iVar4);
          iVar4 = iVar6;
        } while (iVar6 != 0);
      }
      *(int *)(param_1 + 0xb4) = param_1 + 0xac;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      *(int *)(param_1 + 0xb8) = param_1 + 0xac;
      *(undefined4 *)(param_1 + 0xbc) = 0;
    }
    func_0x00757f58(iVar11,*(undefined4 *)(param_1 + 0x50),piVar5,0,iVar12,1,1);
  }
  func_0x00ed7b50(piVar2);
  (**(code **)(*piVar2 + 4))(piVar2);
  (**(code **)(*piVar5 + 4))(piVar5);
  iVar9 = 0;
  if (*(char *)(param_1 + 0xa4) == '\0') {
    iVar9 = 0x32;
  }
  iVar12 = *(int *)(param_1 + 0x30);
  piVar5 = *(int **)(param_1 + 0x50);
  iVar4 = *(int *)(param_1 + 0x28);
  piVar5[3] = (iVar9 + *(int *)(param_1 + 0x2c) * 100) * 10;
  piVar5[2] = (iVar4 * 100 + 0x32) * 10;
  piVar5[4] = (iVar12 * 100 + 0x32) * 10;
  (**(code **)(*piVar5 + 0x44))();
  iVar9 = *(int *)(param_1 + 0x50);
  if (*(int *)(iVar9 + 0x184) != 0) {
    iStack_38 = iRam006fffcc;
    aiStack_34[0] = iRam006fffcc;
    aiStack_34[1] = 0;
    aiStack_34[2] = 0;
    if (*(int *)(param_1 + 0x20) != 0) {
      func_0x009dffa4(*(int *)(param_1 + 0x20),&iStack_38,aiStack_34,param_1 + 0x28,1);
      iVar9 = *(int *)(param_1 + 0x50);
    }
    func_0x00ec3710(iVar9,&iStack_38);
  }
  iVar9 = *(int *)(param_1 + 0xa0);
  if (iVar9 == 0) {
    piVar2 = *(int **)(param_1 + 0x50);
    piVar5 = piVar2 + 5;
    uVar1 = uRam006fffd0;
  }
  else if (iVar9 == 1) {
    piVar2 = *(int **)(param_1 + 0x50);
    piVar5 = piVar2 + 5;
    uVar1 = uRam0070004c;
  }
  else if (iVar9 == 2) {
    piVar2 = *(int **)(param_1 + 0x50);
    piVar5 = piVar2 + 5;
    uVar1 = 0;
  }
  else {
    if (iVar9 != 3) goto code_r0x006ffe1e;
    piVar2 = *(int **)(param_1 + 0x50);
    piVar5 = piVar2 + 5;
    uVar1 = uRam00700050;
  }
  func_0x00e5c360(piVar5,uVar1,0,0);
  (**(code **)(*piVar2 + 0x44))(piVar2);
code_r0x006ffe1e:
  if (*(char *)(param_1 + 0xa4) != '\0') {
    func_0x00ec2200(*(undefined4 *)(param_1 + 0x50),0,0xffffffff);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    piVar5 = *(int **)(param_1 + 0x50);
    pcVar10 = *(code **)(*piVar5 + 0x34);
    uVar1 = func_0x009de738();
    (*pcVar10)(piVar5,uVar1,0);
  }
  *(bool *)(param_1 + 0xc3) = *(int *)(iVar11 + 0x2c) == 0x69;
  return;
}



