/* class: ContainerModelCraft */
#include "gen/game/ContainerModelCraft.h"
#include "gen/th_abi.h"
#include "game/gp8_rt.h"
#include "game/World.h"
#include "game/WCoord.h"
#include "game/cm_rt.h"
#include "game/phys_globals.h"
#include "gen/game/BackPackGrid.h"
#include "gen/game/EffectManager.h"
#include "gen/game/GameEventQue.h"
#include "gen/net/netrt_globals.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00705584(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x009a37dc(...);
extern "C" int FUN_00a379d0(...);
static uintptr_t iRam00705758 = 0;
static uintptr_t iRam0070575c = 0;
static uintptr_t iRam00705760 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00705764(int *param_1 = 0);
extern "C" int func_0x006f7f74(...);
extern "C" int func_0x006f7fa8(...);
extern "C" int func_0x006f8450(...);
extern "C" int func_0x00a37990(...);
extern "C" int FUN_00733814(...);
extern "C" int FUN_00a3795c(...);
extern "C" int FUN_00a3796c(...);
extern "C" int FUN_00add6c8(...);
static uintptr_t iRam0070593c = 0;
static uintptr_t iRam00705940 = 0;
static uintptr_t iRam00705944 = 0;
static uintptr_t iRam00705948 = 0;
static uintptr_t iRam0070594c = 0;
static uintptr_t iRam00705954 = 0;
static uintptr_t uRam00705950 = 0;

/* 原库源 typeinfo 槽 (镜像 0x01b7d200 / 0x01b8d0dc), 运行期填充; 恒等 __dynamic_cast 只取占位. */
static int32_t g_cmcTiWorld = 0;
static int32_t g_cmcTiVehicleWorld = 0;

/* 原库 playParticleEffect 返回粒子句柄, 头文件按 void 声明, 这里按原始符号取回 r0. */
extern "C" int effectManagerPlayParticleEffect(EffectManager *self, char const *p1, WCoord const &p2,
    int p3, float p4, float p5, bool p6, int p7, int p8, Ogre::ColorQuad p9, char *p10)
    __asm__("_ZN13EffectManager18playParticleEffectEPKcRK6WCoordiffbiiN4Ogre9ColorQuadEPc");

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

ContainerModelCraft::ContainerModelCraft()
{
}

ContainerModelCraft::ContainerModelCraft(WCoord const&)
{
}

ContainerModelCraft::ContainerModelCraft(WCoord const&, int)
{
}

ContainerModelCraft::~ContainerModelCraft()
{
}

// ---- index2Grid @ 00703e2c
undefined4 ContainerModelCraft::index2Grid(int arg1)
{
  return (((uint32_t)reinterpret_cast<uintptr_t>(this) + ((arg1 - ((int32_t)(*(unsigned int *)((char *)thAt<0x4>(this))))) * 0x3c)) + 0x50);
}

void ContainerModelCraft::afterChangeGrid(int _a0)
{
  WorldContainer::afterChangeGrid(_a0);
}

// ---- canPutItem @ 00703e3c
undefined4 ContainerModelCraft::canPutItem(int arg1)
{
  return ((((int32_t)(*(unsigned int *)((char *)thAt<0x4>(this)))) + 1) != arg1);
}

// ---- onAttachUI @ 0x00704a58 ----
void ContainerModelCraft::onAttachUI()
{
  f0008_u8 = 1;
  netrt::gameEventQue()->postBackpackChange(0x7148);
  netrt::gameEventQue()->postBackpackChange(0x7149);
  netrt::gameEventQue()->postBackPackAttribChange();
}

// ---- onDetachUI @ 00703e24
void ContainerModelCraft::onDetachUI()
{
  f0008_u8 = 0;
  return;
}

// ---- enterWorld @ 0x00704a88 ----
void ContainerModelCraft::enterWorld(World* a1)
{
  /* 非载具世界直接记 f0020; 载具世界动态转到 VehicleWorld 记 f0024, 取真实世界记 f0020.
     创造模式且背包非空时放一个合成台物品并刷新网格; 方块 ID 为 0x476 且标志位满足时按
     容器坐标与朝向在材质处生成 hand 粒子, 句柄写入 f0108. */
  World *const origWorld = a1;
  if (a1->isVehicleWorld() != 0) {
    uintptr_t const vw = __dynamic_cast(
        reinterpret_cast<void *>(a1),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_cmcTiWorld)),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_cmcTiVehicleWorld)), 0);
    gpSetPtrSlot(*thAt<0x24, unsigned int>(this), vw);
    uintptr_t const vt = *reinterpret_cast<uintptr_t *>(vw);
    typedef uint32_t (*GetRealWorldFn)(uintptr_t);
    GetRealWorldFn const getRealWorld = reinterpret_cast<GetRealWorldFn>(
        *reinterpret_cast<uintptr_t *>(vt + thVSlot<0xe8>()));
    World *const real = reinterpret_cast<World *>(static_cast<uintptr_t>(getRealWorld(vw)));
    gpSetPtrSlot(*thAt<0x20, unsigned int>(this), reinterpret_cast<uintptr_t>(real));
  } else {
    gpSetPtrSlot(*thAt<0x20, unsigned int>(this), reinterpret_cast<uintptr_t>(a1));
  }
  if (origWorld->isGodMode() != 0) {
    BackPackGrid *const grid = reinterpret_cast<BackPackGrid *>(reinterpret_cast<char *>(this) + 0x50);
    if (!grid->isEmpty()) {
      grid->setItem(0x2e2f, 1, -1, nullptr, 1, 0, "", "");
      afterChangeGrid(0x7148);
    }
  }
  World *const realWorld = reinterpret_cast<World *>(gpGetPtrSlot(*thAt<0x20, unsigned int>(this)));
  uint32_t const blockId = realWorld->getBlockID(reinterpret_cast<uintptr_t>(
      reinterpret_cast<char *>(this) + 0x28));
  if (blockId != 0x476u) {
    return;
  }
  if (*reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x110) == 0) {
    return;
  }
  if (f0108_u32 != 0) {
    return;
  }
  uintptr_t const wm = reinterpret_cast<uintptr_t>(g_WorldMgr);
  uintptr_t const params = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(wm) + 0x48);
  int32_t const base = *reinterpret_cast<int32_t *>(params + 0x408);
  WCoord pos;
  pos.x = static_cast<int32_t>(f00e8_u32) * 100 + static_cast<int32_t>(f00dc_u32) * 50;
  pos.y = (static_cast<int32_t>(f00ec_u32) + base) * 100;
  pos.z = static_cast<int32_t>(f00f0_u32) * 100 + static_cast<int32_t>(f00e4_u32) * 50;
  int32_t angle = 0xb4;
  switch (f00f4_u32) {
    case 0:
      angle = 0xb4;
      break;
    case 1:
      angle = 0;
      break;
    case 2:
      angle = 0x5a;
      break;
    case 3:
      angle = 0x10e;
      break;
    default:
      angle = 0;
      break;
  }
  EffectManager *const em = reinterpret_cast<EffectManager *>(
      static_cast<uintptr_t>(realWorld->getEffectMgr()));
  f0108_u32 = static_cast<uint32_t>(effectManagerPlayParticleEffect(
      em, "particles/hand.ent", pos, 0, static_cast<float>(angle), 0.0f, false, 0x40, 0,
      static_cast<Ogre::ColorQuad>(0xffffffffu), (char *)0));
  return;
}

// ---- leaveWorld @ 00703e48 ----
void ContainerModelCraft::leaveWorld()
{
  uintptr_t model = gameSlotOf(*thAt<0x108, unsigned int>(this));
  if (model != 0) {
    (*(uint8_t *)(model + 4)) = 1;
    (*thAt<0x108, uint32_t>(this)) = 0;
  }
  WorldContainer::leaveWorld();
  return;
}

// ---- getObjType @ 00703e20
undefined4 ContainerModelCraft::getObjType()
{
  return 0x32;
}

// ---- getUnionType @ 00703e00
undefined4 ContainerModelCraft::getUnionType()
{
  return 0x18;
}

undefined4 ContainerModelCraft::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 ContainerModelCraft::load(void const*)
{
  return (undefined4)0;
}

undefined4 ContainerModelCraft::canAddToChunk(Chunk*)
{
  return (undefined4)0;
}

undefined4 ContainerModelCraft::getItemAndAttrib(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData*, _cg_tmpl_google_protobuf_RepeatedField_float*)
{
  return (undefined4)0;
}

void ContainerModelCraft::updateTick()
{
  WorldContainer::updateTick();
}

void ContainerModelCraft::updateDisplay(float)
{
  WorldContainer::updateDisplay(0.0f);
}

undefined4 ContainerModelCraft::getAttrib(int arg1)
{
  // ---- getAttrib @ 0x00703e04 ----
  // 原库: 槽 0 才给值, 取 +0x100/+0xfc 的浮点比; 返回槽在 r0, 故按位返回.
  if (arg1 != 0)
    return (undefined4)0;
  float const r = *reinterpret_cast<float const *>(&f0100_u32)
                  / *reinterpret_cast<float const *>(&f00fc_u32);
  uint32_t bits;
  __builtin_memcpy(&bits, &r, 4);
  return (undefined4)bits;
}

void ContainerModelCraft::MakeCustoModel(int, char const*, char const*, int)
{
  WorldContainer::MakeCustoModel(0, nullptr, nullptr, 0);
}

void ContainerModelCraft::ProductOne()
{
  auto_00705764((int *)((uintptr_t)this));
}

// ---- ProductResult @ 0x00705a04 ----
void ContainerModelCraft::ProductResult(int a1)
{
  BackPackGrid *const grid = reinterpret_cast<BackPackGrid *>(reinterpret_cast<char *>(this) + 0x8c);
  int const num = static_cast<int>(grid->getNum());
  grid->setItem(a1, num + 1, -1, nullptr, 1, 0, "", "");
  afterChangeGrid(0x7149);
}

void ContainerModelCraft::setDim(int arg0, int arg1)
{
  auto_00705584((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

static_assert(sizeof(ContainerModelCraft_layout32) == 276, "sizeof mismatch for ContainerModelCraft");
static_assert(offsetof(ContainerModelCraft_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f003e_u8) == 62, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00f8_u8) == 248, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, _pad_0009) == 9, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, _pad_000a) == 10, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, _pad_0036) == 54, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, _pad_003f) == 63, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, _pad_0042) == 66, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, _pad_0045) == 69, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, _pad_0060) == 96, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, _pad_009c) == 156, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, _pad_00a0) == 160, "offset mismatch");
static_assert(offsetof(ContainerModelCraft_layout32, _pad_00f9) == 249, "offset mismatch");


static void auto_00705764(int *param_1){
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined1 auStack_4c [4];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar7 = iRam0070593c + 0x70577a;
  uVar8 = **(undefined4 **)(iVar7 + iRam00705940);
  piVar9 = param_1 + 0x14;
  uVar1 = func_0x006f7fa8(piVar9);
  piVar2 = (int *)FUN_00add6c8(uVar8,uVar1,0);
  if ((piVar2 != (int *)0x0) && (iVar4 = param_1[0x41], iVar4 != 0)) {
    iVar5 = **(int **)(iVar7 + iRam00705944);
    if (iVar5 != 0) {
      iVar6 = param_1[8];
      iVar3 = param_1[0x43];
      iStack_40 = param_1[0x3a];
      iStack_3c = param_1[0x3b];
      iStack_38 = param_1[0x3c];
      iStack_34 = param_1[0x37];
      iStack_30 = param_1[0x38];
      iStack_2c = param_1[0x39];
      func_0x00a37990(&iStack_48,param_1 + 0x32);
      func_0x00a37990(&iStack_44,param_1 + 0x36);
      FUN_00733814(iVar5,iVar6,iVar3,iStack_40,iStack_3c,iStack_38,iStack_34,iStack_30,iStack_2c,
                   iVar4,&iStack_48,&iStack_44,param_1,param_1[0x3d]);
      iVar7 = *(int *)(iVar7 + iRam00705948);
      if ((iStack_44 + -0xc != iVar7) &&
         (iVar4 = FUN_00a3795c(iStack_44 + -4,0xffffffff), iVar4 < 1)) {
        FUN_00a3796c(iStack_44 + -0xc,auStack_4c);
      }
      if ((iStack_48 + -0xc != iVar7) &&
         (iVar7 = FUN_00a3795c(iStack_48 + -4,0xffffffff), iVar7 < 1)) {
        FUN_00a3796c(iStack_48 + -0xc,&iStack_44);
      }
    }
    *(undefined1 *)(param_1 + 0x3e) = 0;
    param_1[0x40] = 0;
    param_1[0x41] = 0;
    if (((int *)param_1[8] != (int *)0x0) &&
       (iVar7 = (**(code **)(*(int *)param_1[8] + 0x6c))(), iVar7 == 0)) {
      iVar4 = *piVar2;
      iVar7 = func_0x006f7f74(piVar9);
      if ((iVar7 + -1 == 0) || (iVar4 == 0)) {
        func_0x006f8450(piVar9,0,0,0xffffffff,0,1,0,iRam00705954 + 0x7058ce,iRam00705954 + 0x7058ce)
        ;
      }
      else {
        func_0x006f8450(piVar9,iVar4,iVar7 + -1,0xffffffff,0,1,0,iRam0070594c + 0x705898,
                        iRam0070594c + 0x705898);
      }
    }
    (**(code **)(*param_1 + 0xc))(param_1,uRam00705950);
  }
  return;
}





static void auto_00705584(int param_1, int param_2, int param_3){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  *(int *)(param_1 + 0xf4) = param_2;
  if (*(int *)(param_1 + 0xec) == -1) {
    *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x30);
  }
  if (param_2 == 0) {
    uVar5 = *(int *)(param_1 + 0xdc) >> 0x1f;
    *(uint *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + uVar5 ^ uVar5;
    uVar5 = *(int *)(param_1 + 0xe0) >> 0x1f;
    *(uint *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + uVar5 ^ uVar5;
    uVar5 = *(int *)(param_1 + 0xe4) >> 0x1f;
    *(uint *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + uVar5 ^ uVar5;
    *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
  }
  else if (param_2 == 1) {
    uVar5 = *(int *)(param_1 + 0xdc) >> 0x1f;
    *(uint *)(param_1 + 0xdc) = uVar5 - *(int *)(param_1 + 0xdc) ^ uVar5;
    uVar5 = *(int *)(param_1 + 0xe0) >> 0x1f;
    *(uint *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + uVar5 ^ uVar5;
    uVar5 = *(int *)(param_1 + 0xe4) >> 0x1f;
    *(uint *)(param_1 + 0xe4) = uVar5 - *(int *)(param_1 + 0xe4) ^ uVar5;
    *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + -1;
  }
  else if (param_2 == 2) {
    iVar2 = *(int *)(param_1 + 0xdc);
    uVar5 = *(int *)(param_1 + 0xe4) >> 0x1f;
    *(uint *)(param_1 + 0xdc) = uVar5 - *(int *)(param_1 + 0xe4) ^ uVar5;
    uVar5 = *(int *)(param_1 + 0xe0) >> 0x1f;
    *(uint *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + uVar5 ^ uVar5;
    uVar5 = iVar2 >> 0x1f;
    *(uint *)(param_1 + 0xe4) = iVar2 + uVar5 ^ uVar5;
    *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
  }
  else if (param_2 == 3) {
    iVar2 = *(int *)(param_1 + 0xdc);
    uVar5 = *(int *)(param_1 + 0xe4) >> 0x1f;
    *(uint *)(param_1 + 0xdc) = *(int *)(param_1 + 0xe4) + uVar5 ^ uVar5;
    uVar5 = *(int *)(param_1 + 0xe0) >> 0x1f;
    *(uint *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + uVar5 ^ uVar5;
    uVar5 = iVar2 >> 0x1f;
    *(uint *)(param_1 + 0xe4) = uVar5 - iVar2 ^ uVar5;
    *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + -1;
  }
  if ((param_3 == iRam00705758) && (*(int *)(param_1 + 0x108) == 0)) {
    iVar7 = *(int *)(param_1 + 0xe8);
    iVar2 = *(int *)(param_1 + 0xdc);
    iVar6 = *(int *)(param_1 + 0xec);
    iVar3 = *(int *)(*(int *)(**(int **)(iRam0070575c + 0x705648) + 0x48) + 0x408);
    iVar4 = *(int *)(param_1 + 0xf0);
    iVar8 = *(int *)(param_1 + 0xe4);
    uVar9 = 0xb4;
    if (param_2 != 0) {
      if (param_2 == 1) {
        uVar9 = 0;
      }
      else if (param_2 == 2) {
        uVar9 = 0x5a;
      }
      else {
        uVar9 = 0;
        if (param_2 == 3) {
          uVar9 = 0x10e;
        }
      }
    }
    uVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x20))();
    iStack_34 = iVar7 * 100 + iVar2 * 0x32;
    iStack_30 = (iVar6 + iVar3) * 100;
    iStack_2c = iVar4 * 100 + iVar8 * 0x32;
    uVar9 = FUN_00a379d0(uVar9);
    uVar9 = func_0x009a37dc(uVar1,iRam00705760 + 0x7056ce,&iStack_34,0,uVar9,0,0,0x40,0,0xffffffff,0
                           );
    *(undefined4 *)(param_1 + 0x108) = uVar9;
  }
  return;
}



