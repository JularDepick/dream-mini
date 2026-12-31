/* class: WorldEffectContainer */
#include "gen/game/WorldEffectContainer.h"
#include "gen/net/netrt.h"
#include "gen/th_abi.h"
#include "gen/game/EffectParticle.h"
#include "gen/game/_rebuild32.h"
#include "game/gp8_rt.h"
#include "gen/game/World.h"
#include "gen/game/VehicleWorld.h"
#include "gen/fullrt.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006fe130(int param_1 = 0);
extern "C" int func_0x006fe120(...);
extern "C" int func_0x0079d484(...);
extern "C" int func_0x009a1198(...);
extern "C" int func_0x009a6db0(...);
extern "C" int func_0x009a6f5c(...);
extern "C" int func_0x009a703c(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam006fe3f4 = 0;
static uintptr_t iRam006fe3f8 = 0;
static uintptr_t iRam006fe3fc = 0;
static uintptr_t iRam006fe400 = 0;
static uintptr_t iRam006fe404 = 0;
static uintptr_t iRam006fe408 = 0;
static uintptr_t iRam006fe40c = 0;
static uintptr_t iRam006fe410 = 0;
static uintptr_t iRam006fe418 = 0;
static uintptr_t iRam006fe41c = 0;
static uintptr_t uRam006fe414 = 0;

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

static int32_t g_wecTiWorld = 0;
static int32_t g_wecTiVehicleWorld = 0;

WorldEffectContainer::WorldEffectContainer()
{
}

WorldEffectContainer::WorldEffectContainer(int, WCoord const&, WCoord const&, int)
{
}

// ---- ~WorldEffectContainer @ 006fdf24 ----
WorldEffectContainer::~WorldEffectContainer()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  WorldContainer::~WorldContainer();
  return;
}

void WorldEffectContainer::enterWorld(World* world)
{
  /* 0x006fe420: 非载具世界直接记 +0x20; 载具世界动态转 VehicleWorld 记 +0x24, 取其真实世界记 +0x20. */
  if (world->isVehicleWorld() == 0) {
    gpSetPtrSlot(*thAt<0x20, uint32_t>(this), reinterpret_cast<uintptr_t>(world));
  } else {
    uintptr_t const vw = __dynamic_cast(reinterpret_cast<void *>(world),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_wecTiWorld)),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_wecTiVehicleWorld)), 0);
    gpSetPtrSlot(*thAt<0x24, uint32_t>(this), vw);
    uintptr_t const vt = *reinterpret_cast<uintptr_t *>(vw);
    typedef uint32_t (*GetRealWorldFn)(uintptr_t);
    GetRealWorldFn const fn = reinterpret_cast<GetRealWorldFn>(
        *reinterpret_cast<uintptr_t *>(vt + thVSlot<0xe8>()));
    gpSetPtrSlot(*thAt<0x20, uint32_t>(this), static_cast<uintptr_t>(fn(vw)));
  }
  createFx();
}

// ---- leaveWorld @ 0x006fdf40 ----
void WorldEffectContainer::leaveWorld()
{
  // +0x58 是 4 字节指针槽, 指向粒子; 撤场前把粒子 +0x4 的停用字节置 1.
  uint32_t slot = *thAt<0x58, uint32_t>(this);
  if (slot != 0) {
    *reinterpret_cast<uint8_t *>(rbGetPtrSlot(slot) + 4) = 1;
  }
  WorldContainer::leaveWorld();
  return;
}

// ---- getObjType @ 006fdf20
undefined4 WorldEffectContainer::getObjType()
{
  return 0x19;
}

// ---- getUnionType @ 006fdf1c
undefined4 WorldEffectContainer::getUnionType()
{
  return 10;
}

undefined4 WorldEffectContainer::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 WorldEffectContainer::load(void const* p1)
{
  // 0x006fdfa0: 先调基类 loadContainerCommon, 再按 flatbuffer vtable 取字段.
  uint8_t const* fb = (uint8_t const*)p1;
  uint32_t off = *(uint32_t const*)fb;
  uint8_t const* vt = fb - off;
  uint16_t vsz = *(uint16_t const*)vt;
  WorldContainer::loadContainerCommon((FBSave::ContainerCommon const*)p1);
  __nf<uint8_t>(this, 0x50) = 0;
  if (vsz > 6) {
    uint16_t o = *(uint16_t const*)(vt + 6);
    if (o != 0) __nf<uint8_t>(this, 0x50) = *(uint8_t const*)(fb + o);
  }
  __nf<uint8_t>(this, 0x68) = 0;
  if (vsz > 8) {
    uint16_t o = *(uint16_t const*)(vt + 8);
    if (o != 0) __nf<uint8_t>(this, 0x68) = *(uint8_t const*)(fb + o);
  }
  if (vsz > 0xa) {
    uint16_t o = *(uint16_t const*)(vt + 0xa);
    if (o != 0) {
      uint8_t const* q = fb + o;
      __nf<uint32_t>(this, 0x5c) = *(uint32_t const*)(q);
      __nf<uint32_t>(this, 0x60) = *(uint32_t const*)(q + 4);
      __nf<uint32_t>(this, 0x64) = *(uint32_t const*)(q + 8);
    }
  }
  uint8_t flag = 1;
  if (vsz > 0xc) {
    uint16_t o = *(uint16_t const*)(vt + 0xc);
    if (o != 0) {
      flag = *(uint8_t const*)(fb + o);
      flag = (uint8_t)(flag - 1);
    }
  }
  __nf<uint8_t>(this, 0x6c) = flag;
  return 1;
}

void WorldEffectContainer::updateTick()
{
  WorldContainer::updateTick();
}

void WorldEffectContainer::createFx()
{
  auto_006fe130((int)((uintptr_t)this));
}

undefined4 WorldEffectContainer::dir2Yaw(int)
{
  return (undefined4)0;
}

// ---- refresh @ 006fe480
void WorldEffectContainer::refresh()
{
  if ((((int32_t)f0058_u32) != 0))
  {
    (*(uint8_t *)((char *)(uintptr_t)f0058_u32 + 4)) = 1;
  }
  f0058_u32 = 0;
  return;
}

// ---- setScale @ 006fe0fc ----
void WorldEffectContainer::setScale(float arg1)
{
  uintptr_t particle = gameSlotOf(*thAt<0x58, unsigned int>(this));
  if (particle != 0) {
    reinterpret_cast<EffectParticle *>(particle)->setScale(arg1);
  }
  return;
}

// ---- show @ 006fe10c ----
void WorldEffectContainer::show(bool arg1)
{
  // 原库把可见标记落在 +0x6c, 再同步到 +0x58 的粒子对象.
  *thAt<0x6c, unsigned char>(this) = (unsigned char)arg1;
  uintptr_t particle = gameSlotOf(*thAt<0x58, unsigned int>(this));
  if (particle != 0) {
    reinterpret_cast<EffectParticle *>(particle)->show(arg1);
  }
  return;
}

static_assert(sizeof(WorldEffectContainer_layout32) == 112, "sizeof mismatch for WorldEffectContainer");
static_assert(offsetof(WorldEffectContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f006c_u8) == 108, "offset mismatch");
static_assert(offsetof(WorldEffectContainer_layout32, f006d_u8) == 109, "offset mismatch");


static void auto_006fe130(int param_1){
  undefined4 uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar7 = iRam006fe3f4 + 0x6fe140;
  if (*(int *)(param_1 + 0x58) != 0) {
    return;
  }
  piVar5 = *(int **)(param_1 + 0x20);
  if (piVar5 == (int *)0x0) {
    return;
  }
  iStack_2c = *(int *)(param_1 + 0x2c) * 100 + *(int *)(param_1 + 0x60);
  iStack_28 = *(int *)(param_1 + 0x30) * 100 + *(int *)(param_1 + 100);
  iVar8 = *(int *)(param_1 + 0x50);
  iStack_30 = *(int *)(param_1 + 0x28) * 100 + *(int *)(param_1 + 0x5c);
  if (iVar8 == 0) {
    iVar8 = (**(code **)(*piVar5 + 0xac))(piVar5);
    if (iVar8 == 1) {
      uVar3 = FUN_00a37a0c(0x24);
      func_0x009a6db0(uVar3,*(undefined4 *)(param_1 + 0x20),iRam006fe40c + 0x6fe2ea,&iStack_30,0,0,0
                      ,0xffffffff,0);
      *(undefined4 *)(param_1 + 0x58) = uVar3;
      goto code_r0x006fe1fa;
    }
    iVar8 = *(int *)(param_1 + 0x50);
  }
  if (iVar8 == 0xb) {
    iVar7 = **(int **)(iVar7 + iRam006fe410);
    if (iVar7 != 0) {
      if ((((*(int *)(iVar7 + 0x3a0) == 0) && (*(int *)(iVar7 + 0x3a4) == -1)) &&
          (*(int *)(iVar7 + 0x3a8) == 0)) ||
         ((piVar5 = *(int **)(iVar7 + 0x90), piVar5 == (int *)0x0 ||
          (puVar2 = (ushort *)(**(code **)(*piVar5 + 0x34))(piVar5,iVar7 + 0x3a0),
          (*puVar2 & 0xfff) != uRam006fe414)))) {
        iVar7 = 0;
        iVar6 = 0;
        iVar4 = -1;
      }
      else {
        iVar6 = *(int *)(iVar7 + 0x3a0);
        iVar4 = *(int *)(iVar7 + 0x3a4);
        iVar7 = *(int *)(iVar7 + 0x3a8);
      }
      if (((*(int *)(param_1 + 0x28) == iVar6) && (*(int *)(param_1 + 0x2c) == iVar4)) &&
         (*(int *)(param_1 + 0x30) == iVar7)) {
        iVar8 = 10;
      }
    }
    uVar3 = FUN_00a37a0c(0x24);
    func_0x009a6db0(uVar3,*(undefined4 *)(param_1 + 0x20),
                    *(undefined4 *)(iVar8 * 4 + iRam006fe418 + 0x6fe352),&iStack_30,0,0,0,0xffffffff
                    ,0);
  }
  else if (iVar8 - 1U < 7) {
    if ((**(int **)(iVar7 + iRam006fe3f8) != 0) &&
       (iVar7 = *(int *)(**(int **)(iVar7 + iRam006fe3f8) + 0x18), iVar7 != 0)) {
      iVar4 = (**(code **)(**(int **)(param_1 + 0x20) + 0x3c))
                        (*(int **)(param_1 + 0x20),param_1 + 0x28);
      func_0x0079d484(&iStack_24,iVar7,iVar4 + iRam006fe3fc);
      if ((iStack_24 == *(int *)(param_1 + 0x28)) &&
         ((iStack_20 == *(int *)(param_1 + 0x2c) && (iStack_1c == *(int *)(param_1 + 0x30))))) {
        iVar8 = 10;
      }
    }
    uVar3 = FUN_00a37a0c(0x24);
    func_0x009a6db0(uVar3,*(undefined4 *)(param_1 + 0x20),
                    *(undefined4 *)(iVar8 * 4 + iRam006fe400 + 0x6fe1de),&iStack_30,0,0,0,0xffffffff
                    ,0);
  }
  else {
    if (iVar8 != 10) {
      uVar3 = FUN_00a37a0c(0x24);
      func_0x009a6db0(uVar3,*(undefined4 *)(param_1 + 0x20),
                      *(undefined4 *)(*(int *)(param_1 + 0x50) * 4 + iRam006fe41c + 0x6fe37e),
                      &iStack_30,0,0,0,0xffffffff,0);
      *(undefined4 *)(param_1 + 0x58) = uVar3;
      goto code_r0x006fe1fa;
    }
    if ((**(int **)(iVar7 + iRam006fe3f8) == 0) ||
       (iVar7 = *(int *)(**(int **)(iVar7 + iRam006fe3f8) + 0x18), iVar7 == 0)) {
code_r0x006fe2b8:
      iVar8 = 7;
    }
    else {
      iVar8 = (**(code **)(**(int **)(param_1 + 0x20) + 0x3c))
                        (*(int **)(param_1 + 0x20),param_1 + 0x28);
      func_0x0079d484(&iStack_24,iVar7,iVar8 + iRam006fe3fc);
      if ((iStack_24 == *(int *)(param_1 + 0x28)) &&
         ((iStack_20 == *(int *)(param_1 + 0x2c) && (iStack_1c == *(int *)(param_1 + 0x30)))))
      goto code_r0x006fe2b8;
      iVar8 = (**(code **)(**(int **)(param_1 + 0x20) + 0x3c))
                        (*(int **)(param_1 + 0x20),param_1 + 0x28);
      iVar8 = iVar8 + iRam006fe404;
      if (7 < iVar8) goto code_r0x006fe2b8;
    }
    uVar3 = FUN_00a37a0c(0x24);
    func_0x009a6db0(uVar3,*(undefined4 *)(param_1 + 0x20),
                    *(undefined4 *)(iVar8 * 4 + iRam006fe408 + 0x6fe28a),&iStack_30,0,0,0,0xffffffff
                    ,0);
  }
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  *(int *)(param_1 + 0x54) = iVar8;
code_r0x006fe1fa:
  uVar1 = func_0x006fe120(*(undefined4 *)(param_1 + 0x68));
  func_0x009a6f5c(uVar3,uVar1,0,0);
  if (*(char *)(param_1 + 0x6c) == '\0') {
    func_0x009a703c(*(undefined4 *)(param_1 + 0x58),0);
  }
  uVar3 = (**(code **)(**(int **)(param_1 + 0x20) + 0x20))();
  func_0x009a1198(uVar3,*(undefined4 *)(param_1 + 0x58));
  return;
}



