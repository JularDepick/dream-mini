/* class: RadioUnitContainer */
#include "gen/game/RadioUnitContainer.h"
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
static void auto_00ddcff4(int param_1 = 0);
extern "C" int func_0x018414c4(...);
static uintptr_t iRam00ddd180 = 0;
static uintptr_t iRam00ddd184 = 0;
static uintptr_t iRam00ddd188 = 0;
static uintptr_t iRam00ddd18c = 0;
static uintptr_t iRam00ddd190 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dddb3c(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00ddd678(...);
static uintptr_t uRam00dddba4 = 0;
static uintptr_t uRam00dddba8 = 0;
static uintptr_t uRam00dddbac = 0;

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

// ---- RadioUnitContainer @ 0x00DDD570 ----
RadioUnitContainer::RadioUnitContainer()
{
  *thAt<0x4, uint32_t>(this) = 0;
  *thAt<0x8, uint8_t>(this) = 0;
  *thAt<0xC, uint32_t>(this) = 0;
  *thAt<0x10, uint32_t>(this) = 0;
  *thAt<0x14, uint32_t>(this) = 0;
  *thAt<0x20, uint32_t>(this) = 0;
  *thAt<0x24, uint32_t>(this) = 0;
  *thAt<0x28, uint32_t>(this) = 0;
  *thAt<0x2C, uint32_t>(this) = 0;
  *thAt<0x30, uint32_t>(this) = 0;
  *thAt<0x40, uint8_t>(this) = 0;
  *thAt<0x41, uint8_t>(this) = 0;
  *thAt<0x1C, uint32_t>(this) = (-1);
  *thAt<0x44, uint32_t>(this) = 0;
  *thAt<0x48, uint32_t>(this) = 0;
  *thAt<0x4C, uint32_t>(this) = 0;
  *thAt<0x18, uint32_t>(this) = 0;
  *thAt<0x50, uint32_t>(this) = 0;
  *thAt<0x54, uint32_t>(this) = 0;
  *thAt<0x58, uint32_t>(this) = 0;
  *thAt<0x5C, uint32_t>(this) = 0;
  *thAt<0x60, uint32_t>(this) = 0;
  *thAt<0x64, uint32_t>(this) = 0;
}

RadioUnitContainer::RadioUnitContainer(WCoord const&, int)
{
}

RadioUnitContainer::RadioUnitContainer(WCoord const&, int, int)
{
}

RadioUnitContainer::~RadioUnitContainer()
{
}

// ---- getObjType @ 00ddced0
undefined4 RadioUnitContainer::getObjType()
{
  return 0x25;
}

// ---- getUnionType @ 00ddcec4
undefined4 RadioUnitContainer::getUnionType()
{
  return 0x13;
}

undefined4 RadioUnitContainer::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 RadioUnitContainer::load(void const*)
{
  return (undefined4)0;
}

void RadioUnitContainer::onAttachToMech()
{
  setValueInt(0, 0);
  setStateValueInt(0);
  disconnectAll();
}

// ---- onDetachFromMech @ 0x00dddbb0
void RadioUnitContainer::onDetachFromMech()
{
  alignas(8) unsigned char _lcl[0x400];
  RadioUnitContainer::connectAll();
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x20))) + thVSlot<0x1c>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x20))));
  uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x20))) + thVSlot<0x3c>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x20))));
  *(uint32_t *)(_lcl + 0x3F8) = 0;
  uintptr_t _t2 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(_t0)) + thVSlot<0xc>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(_t0)));
  return;
}

// ---- remoteMarkBlockForUpdate @ 00dd9fec
undefined4 RadioUnitContainer::remoteMarkBlockForUpdate()
{
  return 1;
}

// ---- setValueInt @ 00ddcec8
void RadioUnitContainer::setValueInt(int arg1, int arg2)
{
  f0054_u32 = arg1;
  return;
}

// ---- getValueInt @ 00ddcecc
undefined4 RadioUnitContainer::getValueInt(int arg1)
{
  return (*(unsigned int *)((char *)thAt<0x54>(this)));
}

// ---- setStateValueInt @ 00da579c
void RadioUnitContainer::setStateValueInt(int arg1)
{
  f0058_u32 = arg1;
  return;
}

// ---- getStateValueInt @ 00da57a0
undefined4 RadioUnitContainer::getStateValueInt()
{
  return (*(unsigned int *)((char *)thAt<0x58>(this)));
}

// ---- connectTo @ 00ddceec
undefined4 RadioUnitContainer::connectTo(RadioUnitContainer *arg1, int arg2)
{
  /* 原库: 先取对方虚槽 +0x16c (getEmptySlot) 的空槽位, 负值返回 -1;
     再取自身同槽位, 负值返回 1; 两侧互走虚槽 +0x170 (setConnectSlot),
     各把对方 +0x28 处的 WCoord 槽位登记到自己这边, 成功返回 0. */
  uintptr_t const self = (uintptr_t)this;
  uintptr_t const other = (uintptr_t)arg1;
  int32_t const slotOther =
      (*(int32_t (**)(uintptr_t, int))(*(uintptr_t *)other + thVSlot<0x16c>()))(other, arg2);
  if (slotOther < 0)
    return 0xffffffff;
  int32_t const slotSelf =
      (*(int32_t (**)(uintptr_t, int))(*(uintptr_t *)self + thVSlot<0x16c>()))(self, arg2);
  if (slotSelf < 0)
    return 1;
  (*(void (**)(uintptr_t, int32_t, uintptr_t, int))(*(uintptr_t *)self + thVSlot<0x170>()))(
      self, slotSelf, reinterpret_cast<uintptr_t>(thAtU<0x28, uint32_t>(other)), arg2);
  (*(void (**)(uintptr_t, int32_t, uintptr_t, int))(*(uintptr_t *)other + thVSlot<0x170>()))(
      other, slotOther, reinterpret_cast<uintptr_t>(thAtU<0x28, uint32_t>(self)), arg2);
  return 0;
}

uint RadioUnitContainer::getEmptySlot(int)
{
  return (uint)0;
}

// ---- setConnectSlot @ 00ddced4 ----
void RadioUnitContainer::setConnectSlot(int arg1, WCoord const &arg2, int)
{
  // 原库把坐标三字写进 +0x5c 数组里第 arg1 个 0xc 字节的元素, 第三个实参未使用.
  uintptr_t slots = gameSlotOf(*thAt<0x5c, unsigned int>(this));
  int32_t *slot = reinterpret_cast<int32_t *>(slots + static_cast<std::size_t>(arg1) * 0xc);
  slot[0] = arg2.x;
  slot[1] = arg2.y;
  slot[2] = arg2.z;
  return;
}

// ---- disconnectBy @ 00ddcf50 ----
void RadioUnitContainer::disconnectBy(WCoord const &arg1)
{
  // 原库按 0xc 字节步长遍历 +0x5c..+0x60 的连接槽, 命中同坐标的一项把 y 分量写成 -1.
  uintptr_t slots = gameSlotOf(*thAt<0x5c, unsigned int>(this));
  uintptr_t tail = gameSlotOf(*thAt<0x60, unsigned int>(this));
  std::ptrdiff_t count = static_cast<std::ptrdiff_t>(tail - slots) / 0xc;
  for (std::ptrdiff_t i = 0; i < count; ++i) {
    int32_t *slot = reinterpret_cast<int32_t *>(slots + static_cast<std::size_t>(i) * 0xc);
    if (slot[0] == arg1.x && slot[1] == arg1.y && slot[2] == arg1.z) {
      slot[1] = -1;
      return;
    }
  }
  return;
}

void RadioUnitContainer::disconnectAll()
{
  auto_00ddcff4((int)((uintptr_t)this));
}

void RadioUnitContainer::connectAll()
{
  auto_00dddb3c((int)((uintptr_t)this));
}

undefined4 RadioUnitContainer::connectVehicleWithContainer(RadioUnitContainer*)
{
  return (undefined4)0;
}

static_assert(sizeof(RadioUnitContainer_layout32) == 368, "sizeof mismatch for RadioUnitContainer");
static_assert(offsetof(RadioUnitContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f005c_ptr) == 92, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(RadioUnitContainer_layout32, f0064_u32) == 100, "offset mismatch");


static void auto_00dddb3c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x50);
  if (uVar3 < 2) {
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar1 == (int *)0x0) {
      piVar1 = *(int **)(param_1 + 0x20);
    }
    uVar2 = (**(code **)(*piVar1 + 0x40))
                      (piVar1,param_1 + 0x28,param_3,*(code **)(*piVar1 + 0x40),param_4);
    uVar3 = *(uint *)(param_1 + 0x50);
    uVar2 = uVar2 & 7;
    if (uVar3 == 0) {
      func_0x00ddd678(param_1,uRam00dddba4,uVar2);
      return;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  if (uVar3 == 1) {
    func_0x00ddd678(param_1,uRam00dddba8,uVar2);
    func_0x00ddd678(param_1,uRam00dddbac,uVar2);
  }
  else if (uVar3 == 2) {
    func_0x00ddd678(param_1,uRam00dddba4,0xffffffff);
  }
  return;
}





static void auto_00ddcff4(int param_1){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  iVar10 = iRam00ddd180 + 0xddd00a;
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = *(int *)(param_1 + 0x5c);
    iVar3 = *(int *)(param_1 + 0x60);
    if ((iVar3 - iVar1 >> 2) * -0x55555555 != 0) {
      iVar8 = 0;
      uVar9 = 0;
      do {
        iVar5 = iVar1 + iVar8;
        if (-1 < *(int *)(iVar5 + 4)) {
          if (*(int *)(param_1 + 0x50) == 0) {
            piVar4 = *(int **)(param_1 + 0x24);
            if (piVar4 == (int *)0x0) {
              uVar2 = (**(code **)(**(int **)(param_1 + 0x20) + 0x3c))
                                (*(int **)(param_1 + 0x20),iVar5);
              piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x1c))();
              (**(code **)(*piVar4 + 0xc))(piVar4,*(int *)(param_1 + 0x5c) + iVar8,uVar2,2,0);
            }
            else {
              uVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4,iVar5);
              pcVar6 = *(code **)(**(int **)(param_1 + 0x24) + 0x1c);
              if (pcVar6 == *(code **)(iVar10 + iRam00ddd18c)) {
                piVar4 = *(int **)((intptr_t)*(int **)(param_1 + 0x24) + iRam00ddd190);
              }
              else {
                piVar4 = (int *)(*pcVar6)();
              }
              (**(code **)(*piVar4 + 0xc))(piVar4,*(int *)(param_1 + 0x5c) + iVar8,uVar2,2,0);
            }
          }
          piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0xa4))();
          iVar1 = (**(code **)(*piVar4 + 0x14))(piVar4,*(int *)(param_1 + 0x5c) + iVar8);
          if (iVar1 == 0) {
            piVar7 = *(int **)(param_1 + 0x24);
            if (piVar7 != (int *)0x0) {
code_r0x00ddd064:
              piVar4 = (int *)(**(code **)(*piVar7 + 0xa4))(piVar7);
              iVar1 = (**(code **)(*piVar4 + 0x14))(piVar4,*(int *)(param_1 + 0x5c) + iVar8);
              if (iVar1 != 0) {
                piVar4 = (int *)func_0x018414c4(iVar1,*(undefined4 *)(iVar10 + iRam00ddd184),
                                                *(undefined4 *)(iVar10 + iRam00ddd188),0);
                goto code_r0x00ddd092;
              }
            }
          }
          else {
            piVar4 = (int *)func_0x018414c4(iVar1,*(undefined4 *)(iVar10 + iRam00ddd184),
                                            *(undefined4 *)(iVar10 + iRam00ddd188),0);
            piVar7 = *(int **)(param_1 + 0x24);
            if (piVar7 != (int *)0x0) goto code_r0x00ddd064;
code_r0x00ddd092:
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 0x174))(piVar4,param_1 + 0x28);
            }
          }
          *(undefined4 *)(*(int *)(param_1 + 0x5c) + iVar8 + 4) = 0xffffffff;
          iVar1 = *(int *)(param_1 + 0x5c);
          iVar3 = *(int *)(param_1 + 0x60);
        }
        uVar9 = uVar9 + 1;
        iVar8 = iVar8 + 0xc;
      } while (uVar9 < (uintptr_t)((iVar3 - iVar1 >> 2) * -0x55555555));
    }
    *(int *)(param_1 + 0x60) = iVar1;
  }
  return;
}



