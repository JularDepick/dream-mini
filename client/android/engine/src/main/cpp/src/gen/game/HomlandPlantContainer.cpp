/* class: HomlandPlantContainer */
#include "gen/game/HomlandPlantContainer.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "game/gp8_rt.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dd7de0(int param_1 = 0);
extern "C" int func_0x00ee8f18(...);
extern "C" int func_0x00ee91d4(...);
extern "C" int func_0x00ee922c(...);
extern "C" int func_0x00ee923c(...);
extern "C" int func_0x00ee9270(...);
extern "C" int func_0x00ee9280(...);
extern "C" int func_0x00ee9290(...);
extern "C" int func_0x00ee92a0(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00dd7ed4 = 0;
static uintptr_t iRam00dd7edc = 0;
static uintptr_t uRam00dd7ed8 = 0;
static uintptr_t uRam00dd7ee0 = 0;
static uintptr_t uRam00dd7ee4 = 0;
static uintptr_t uRam00dd7ee8 = 0;
static uintptr_t uRam00dd7eec = 0;
static uintptr_t uRam00dd7ef0 = 0;
static uintptr_t uRam00dd7ef4 = 0;
static uintptr_t uRam00dd7ef8 = 0;
static uintptr_t uRam00dd7efc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dd7f00(int param_1 = 0, undefined4 *param_2 = 0);
extern "C" int func_0x0066e9a0(...);
extern "C" int func_0x00afc368(...);
extern "C" int func_0x00ee92b0(...);
extern "C" int func_0x01871e84(...);
static uintptr_t iRam00dd7f94 = 0;
static uintptr_t iRam00dd7f98 = 0;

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

HomlandPlantContainer::HomlandPlantContainer()
{
}

HomlandPlantContainer::HomlandPlantContainer(WCoord const&)
{
}

HomlandPlantContainer::~HomlandPlantContainer()
{
}

void HomlandPlantContainer::enterWorld(World* w)
{
  WorldContainer::enterWorld(w);
}

// ---- leaveWorld @ 0x00dd7450 ----
void HomlandPlantContainer::leaveWorld()
{
  /* 世界句柄 (+0x20) 与 +0x50 的植物效果对象都在时, 先走效果对象的虚槽 vt[14] (+0x38) 收尾,
     再转交 WorldContainer 退世界. */
  WorldContainer *base2 = this;
  if (gameSlotOf(*thAt<0x20, unsigned int>(base2)) != 0 && gameSlotOf(*thAt<0x50, unsigned int>(base2)) != 0) {
    uintptr_t eff = gameSlotOf(*thAt<0x50, unsigned int>(base2));
    (*(void (**)(uintptr_t))(*(uintptr_t *)eff + thVSlot<0x38>()))(eff);
  }
  WorldContainer::leaveWorld();
}

// ---- getObjType @ 00dd7448
undefined4 HomlandPlantContainer::getObjType()
{
  return 0x4a;
}

// ---- getUnionType @ 00dd744c
undefined4 HomlandPlantContainer::getUnionType()
{
  return 0x34;
}

undefined4 HomlandPlantContainer::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 HomlandPlantContainer::load(void const*)
{
  return (undefined4)0;
}

void HomlandPlantContainer::updateDisplay(float)
{
  WorldContainer::updateDisplay(0.0f);
}

void HomlandPlantContainer::init()
{
  auto_00dd7de0((int)((uintptr_t)this));
}

void HomlandPlantContainer::initData(FarmLandData arg0)
{
  auto_00dd7f00((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

// ---- setDisplay @ 00dd7f9c
void HomlandPlantContainer::setDisplay(bool arg1)
{
  f0084_u8 = arg1;
  return;
}

// ---- setHarvestEffectOffset @ 00dd7fa4 ----
void HomlandPlantContainer::setHarvestEffectOffset(WCoord arg1)
{
  // 三个分量按原库顺序落 +0x88/+0x8c/+0x90.
  (*thAt<0x88, uint32_t>(this)) = (uint32_t)arg1.x;
  (*thAt<0x8c, uint32_t>(this)) = (uint32_t)arg1.y;
  (*thAt<0x90, uint32_t>(this)) = (uint32_t)arg1.z;
  return;
}

// ---- setIsBeHarvest @ 00dd802c
void HomlandPlantContainer::setIsBeHarvest(bool arg1)
{
  f00a0_u8 = arg1;
  return;
}

void HomlandPlantContainer::setText3DPos(WCoord coord)
{
  f0094_u32 = static_cast<uint32_t>(coord.x);
  *thAt<0x98, uint32_t>(this) = static_cast<uint32_t>(coord.y);
  *thAt<0x9c, uint32_t>(this) = static_cast<uint32_t>(coord.z);
  uintptr_t const obj = gameSlotOf(f0050_ptr);
  if (obj == 0 || *thAt<0x84, uint8_t>(this) == 0) {
    return;
  }
  int32_t const px = (static_cast<int32_t>(f0028_u32) * 100 + 0x32 + coord.x) * 10;
  int32_t const py = (static_cast<int32_t>(f002c_u32) * 100 + 0x32 + coord.y) * 10;
  int32_t const pz = (static_cast<int32_t>(f0030_u32) * 100 + 0x32 + coord.z) * 10;
  *reinterpret_cast<int32_t *>(obj + 8) = px;
  *reinterpret_cast<int32_t *>(obj + 0xc) = py;
  *reinterpret_cast<int32_t *>(obj + 0x10) = pz;
  (*(void (*)(void *))(*reinterpret_cast<uintptr_t *>(obj) + thVSlot<0x44>()))(
      reinterpret_cast<void *>(obj));
}

static_assert(sizeof(HomlandPlantContainer_layout32) == 168, "sizeof mismatch for HomlandPlantContainer");
static_assert(offsetof(HomlandPlantContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0050_ptr) == 80, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0058_u8) == 88, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0084_u8) == 132, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, f00a0_u8) == 160, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, _pad_0042) == 66, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, _pad_0059) == 89, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, _pad_0085) == 133, "offset mismatch");
static_assert(offsetof(HomlandPlantContainer_layout32, _pad_00a1) == 161, "offset mismatch");


static void auto_00dd7f00(int param_1, undefined4 *param_2){
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [8];
  
  *(undefined4 *)(param_1 + 0x5c) = *param_2;
  func_0x01871e84(param_1 + 0x60,param_2 + 1);
  *(undefined4 *)(param_1 + 100) = param_2[2];
  *(undefined4 *)(param_1 + 0x68) = param_2[3];
  *(undefined4 *)(param_1 + 0x6c) = param_2[4];
  *(undefined4 *)(param_1 + 0x70) = param_2[5];
  *(undefined4 *)(param_1 + 0x74) = param_2[6];
  *(undefined4 *)(param_1 + 0x78) = param_2[7];
  *(undefined4 *)(param_1 + 0x7c) = param_2[8];
  *(undefined4 *)(param_1 + 0x80) = param_2[9];
  *(undefined1 *)(param_1 + 0x58) = 0;
  iVar1 = func_0x00afc368(**(undefined4 **)(iRam00dd7f94 + 0xdd7f42),param_2[2]);
  if (((iVar1 != 0) && (*(char *)(param_1 + 0x84) != '\0')) && (*(int *)(param_1 + 0x50) != 0)) {
    uVar2 = func_0x0066e9a0(**(undefined4 **)(iRam00dd7f98 + 0xdd7f64),*(undefined4 *)(iVar1 + 0xc),
                            auStack_2c,auStack_28,&uStack_24,&uStack_20,auStack_1c,auStack_18,
                            auStack_14);
    func_0x00ee92b0(*(undefined4 *)(param_1 + 0x50),uVar2,uStack_24,uStack_20);
  }
  return;
}





static void auto_00dd7de0(int param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puVar6 = *(undefined4 **)(iRam00dd7ed4 + 0xdd7df0);
  uStack_1c = *puVar6;
  uStack_18 = puVar6[1];
  uStack_14 = puVar6[2];
  uVar2 = func_0x01843798(0x1bc);
  func_0x00ee8f18(uVar2,0xf,uRam00dd7ee4,uRam00dd7ee8,uRam00dd7ed8,uRam00dd7ee0,1,0,
                  iRam00dd7edc + 0xdd7e12,0,&uStack_1c);
  uVar1 = uRam00dd7eec;
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  func_0x00ee9290(uVar2,uVar1,uVar1);
  func_0x00ee92a0(*(undefined4 *)(param_1 + 0x50),uRam00dd7eec,uRam00dd7eec);
  func_0x00ee9270(*(undefined4 *)(param_1 + 0x50),uRam00dd7ef0,uRam00dd7ef4);
  func_0x00ee9280(*(undefined4 *)(param_1 + 0x50),uRam00dd7efc,uRam00dd7ef8);
  func_0x00ee922c(*(undefined4 *)(param_1 + 0x50),*(undefined1 *)(param_1 + 0x84));
  func_0x00ee923c(*(undefined4 *)(param_1 + 0x50),0);
  func_0x00ee91d4(*(undefined4 *)(param_1 + 0x50),0xff,0xff,0xff);
  iVar7 = *(int *)(param_1 + 0x2c);
  iVar4 = *(int *)(param_1 + 0x98);
  piVar3 = *(int **)(param_1 + 0x50);
  iVar5 = *(int *)(param_1 + 0x28);
  iVar8 = *(int *)(param_1 + 0x94);
  piVar3[4] = (*(int *)(param_1 + 0x30) * 100 + 0x32 + *(int *)(param_1 + 0x9c)) * 10;
  piVar3[2] = (iVar5 * 100 + 0x32 + iVar8) * 10;
  piVar3[3] = (iVar7 * 100 + 0x32 + iVar4) * 10;
  (**(code **)(*piVar3 + 0x44))();
  return;
}



