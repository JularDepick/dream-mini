/* class: ContainerRailKnot */
#include "gen/game/ContainerRailKnot.h"
#include "gen/net/netrt.h"
#include "gen/th_abi.h"
#include "game/WorldContainer.h"
#include "gen/game/WCoord.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00707de0(int param_1 = 0, undefined4 *param_2 = 0, int *param_3 = 0, int param_4 = 0, int *param_5 = 0);
extern "C" int func_0x00707b28(...);
extern "C" int func_0x00707b78(...);
extern "C" int func_0x00a37b78(...);
extern "C" int func_0x00a37dd4(...);
extern "C" int FUN_00a379d0(...);
static uintptr_t iRam0070821c = 0;
static uintptr_t iRam00708220 = 0;
static uintptr_t iRam00708224 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_007078ec(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00707660(...);
extern "C" int func_0x0070788c(...);
static uintptr_t iRam00707a00 = 0;
static uintptr_t iRam00707a04 = 0;
static uintptr_t iRam00707a08 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00707760(int param_1 = 0, int *param_2 = 0);
extern "C" int FUN_00a379c4(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam00707884 = 0;
static uintptr_t uRam00707888 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00707a0c(int param_1 = 0);
extern "C" int func_0x007078ec(...);
extern "C" int FUN_00a37b90(...);
static uintptr_t iRam00707ab0 = 0;
static uintptr_t iRam00707ab4 = 0;

ContainerRailKnot::ContainerRailKnot()
{
}

ContainerRailKnot::ContainerRailKnot(WCoord const& p1)
{
  // 0x0070753c: WCoord 三字段 p1+0/+4/+8 落到 this+0x28/+0x2c/+0x30,
  // 其余槽清零, 父构造函数 0x7074b8 在尾部.
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint8_t>(this, 0x8) = 0;
  __nf<uint32_t>(this, 0xc) = 0;
  __nf<uint32_t>(this, 0x10) = 0;
  __nf<uint32_t>(this, 0x14) = 0;
  __nf<uint32_t>(this, 0x20) = 0;
  __nf<uint32_t>(this, 0x24) = 0;
  __nf<uint32_t>(this, 0x28) = __nf<uint32_t>((void const *)&p1, 0x0);
  __nf<uint32_t>(this, 0x2c) = __nf<uint32_t>((void const *)&p1, 0x4);
  __nf<uint32_t>(this, 0x30) = __nf<uint32_t>((void const *)&p1, 0x8);
  __nf<uint8_t>(this, 0x40) = 0;
  __nf<uint8_t>(this, 0x41) = 0;
  __nf<uint32_t>(this, 0x1c) = 0xffffffffu;
  __nf<uint32_t>(this, 0x44) = 0;
  __nf<uint32_t>(this, 0x48) = 0;
  __nf<uint32_t>(this, 0x4c) = 0;
  __nf<uint32_t>(this, 0x18) = 0;
  __nf<uint32_t>(this, 0x50) = 0;
  __nf<uint32_t>(this, 0x54) = 0;
  __nf<uint32_t>(this, 0x58) = 0;
  __nf<uint32_t>(this, 0x5c) = 0;
  __nf<uint32_t>(this, 0x60) = 0;
  __nf<uint32_t>(this, 0x64) = 0;
  __nf<uint32_t>(this, 0x68) = 0;
  __nf<uint32_t>(this, 0x6c) = 0;
  __nf<uint32_t>(this, 0x70) = 0;
  // 0x7074b8 父构造在重建侧由成员初始化覆盖.
  return;
}

ContainerRailKnot::~ContainerRailKnot()
{
  // 0x00707210: 虚表 + [+0x68] 非空释放 + 基类析构.
  __nf<uintptr_t>(this, 0x0) = (uintptr_t)this + 8;
  uint32_t p = __nf<uint32_t>(this, 0x68);
  if (p != 0) {
  ::operator delete(reinterpret_cast<void *>(p));
  }
  WorldContainer::~WorldContainer();
  return;
}

void ContainerRailKnot::enterWorld(World* w)
{
  WorldContainer::enterWorld(w);
}

void ContainerRailKnot::leaveWorld()
{
  /* 原库 0x707740: +0x20 所指对象虚槽 2 返回 0 时先标脏相对方块 (0x707660), 再走 WorldContainer::leaveWorld. */
  uint32_t const p = *thAt<0x20, uint32_t>(this);
  typedef int (*Vt2)(void *);
  Vt2 const f = *reinterpret_cast<Vt2 const *>(*reinterpret_cast<uintptr_t const *>(p) + thVSlot<0x8>());
  if (f(reinterpret_cast<void *>(static_cast<uintptr_t>(p))) == 0) {
    markRelativeBlocksForUpdate();
  }
  WorldContainer::leaveWorld();
}

// ---- getObjType @ 0070720c
undefined4 ContainerRailKnot::getObjType()
{
  return 0x22;
}

// ---- getUnionType @ 00707208
undefined4 ContainerRailKnot::getUnionType()
{
  return 0x10;
}

undefined4 ContainerRailKnot::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 ContainerRailKnot::load(void const*)
{
  return (undefined4)0;
}

void ContainerRailKnot::addInKnot(WCoord const& arg0)
{
  auto_00707760((int)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

// ---- connectTo @ 0x00707ab8 ----
void ContainerRailKnot::connectTo(ContainerRailKnot* param_2)
{
  uintptr_t p1 = (uintptr_t)param_2;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  if (((p1 != (uintptr_t)this) && ((iVar1 = this->hasOutKnot(*reinterpret_cast<WCoord const *>((uintptr_t)(p1 + 0x28)))), (iVar1 == 0x0))))
  {
    iVar2 = ((uintptr_t)thAt<0x28>(this));
    iVar1 = reinterpret_cast<ContainerRailKnot *>((uintptr_t)p1)->hasOutKnot(*reinterpret_cast<WCoord const *>((uintptr_t)iVar2));
    if ((iVar1 != 0x0))
    {
      reinterpret_cast<ContainerRailKnot *>((uintptr_t)p1)->disconnectOut(reinterpret_cast<WCoord const *>((uintptr_t)iVar2));
    }
    if ((*thAt<0x54, int32_t>(this) < 0x0))
    {
      iVar1 = 0x0;
    }
    else
    {
      if (((-0x1) < *thAt<0x60, int32_t>(this)))
      {
        return;
      }
      iVar1 = 0x1;
    }
    iVar1 = ((uintptr_t)this + (iVar1 * 0xC));
    *thAtU<0x50, uint32_t>(((uintptr_t)iVar1)) = *thAtU<0x28, uint32_t>(p1);
    *thAtU<0x54, uint32_t>(((uintptr_t)iVar1)) = *thAtU<0x2C, uint32_t>(p1);
    *thAtU<0x58, uint32_t>(((uintptr_t)iVar1)) = *thAtU<0x30, uint32_t>(p1);
    reinterpret_cast<ContainerRailKnot *>((uintptr_t)p1)->addInKnot(*reinterpret_cast<WCoord const *>((uintptr_t)iVar2));
    this->markRelativeBlocksForUpdate();
    reinterpret_cast<ContainerRailKnot *>((uintptr_t)p1)->markRelativeBlocksForUpdate();
  }
  return;
}

void ContainerRailKnot::disconnectOut(WCoord const* arg0)
{
  auto_007078ec((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

// ---- findEmptyOutKnot @ 00707648
undefined4 ContainerRailKnot::findEmptyOutKnot()
{
  uint32_t uVar1 = 0;
  if (((int32_t)(((int32_t)(*(unsigned int *)((char *)thAt<0x54>(this))))) < (int32_t)(0)))
  {
    uVar1 = 0;
  }
  else
  {
    uVar1 = 1;
    if (((int32_t)((-(1))) < (int32_t)(((int32_t)(*(unsigned int *)((char *)thAt<0x60>(this)))))))
    {
      uVar1 = 0xffffffffU;
    }
  }
  return uVar1;
}

undefined4 ContainerRailKnot::findOutKnot(WCoord const& a1)
{
  undefined4 uVar1;

  if (((a1.x == (int32_t)f0050_u32) && (a1.y == (int32_t)f0054_u32)) && (a1.z == (int32_t)f0058_u32)) {
    uVar1 = 0;
  }
  else if ((a1.x == (int32_t)f005c_u32) && (a1.y == (int32_t)f0060_u32)) {
    uVar1 = 1;
    if (a1.z != (int32_t)f0064_u32) {
      uVar1 = 0xffffffff;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

int ContainerRailKnot::getCloseKnot(Ogre::Vector3 const&, int, int)
{
  return (int)0;
}

void ContainerRailKnot::getCurve(Ogre::CatmullRomCurve& arg0, WCoord const& arg1, int arg2, WCoord const* arg3)
{
  auto_00707de0((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)), (int *)((uintptr_t)arg3));
}

int ContainerRailKnot::getInKnot(WCoord const&)
{
  return (int)0;
}

bool ContainerRailKnot::hasOutKnot(WCoord const& a1)
{
  bool bVar1;

  if (((a1.x == (int32_t)f0050_u32) && (a1.y == (int32_t)f0054_u32)) && (a1.z == (int32_t)f0058_u32)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
    if ((a1.x == (int32_t)f005c_u32) && (a1.y == (int32_t)f0060_u32)) {
      bVar1 = (a1.z == (int32_t)f0064_u32);
    }
  }
  return bVar1;
}

void ContainerRailKnot::markRelativeBlocksForUpdate()
{
  /* 0x00707660: 取世界指针(+0x20), 对本格、两个出结(y>=0)、入结向量内每个坐标,
   * 走世界 0x68 槽 markBlockForUpdate(coord, true) 通知方块刷新. */
  uint32_t const world = *thAt<0x20, uint32_t>(this);
  if (world == 0) {
    return;
  }
  typedef void (*MarkFn)(void *, uintptr_t, bool);
  MarkFn const mark = *reinterpret_cast<MarkFn const *>(
      *reinterpret_cast<uintptr_t const *>(world) + thVSlot<0x68>());
  /* 本格坐标 (+0x28) */
  mark(reinterpret_cast<void *>(world), reinterpret_cast<uintptr_t>(thAt<0x28>(this)), true);
  /* 两个出结: +0x50 / +0x5c, 中间 y 槽 (+0x54 / +0x60) >= 0 才刷新 */
  if (*thAtU<0x54, int32_t>((uintptr_t)this) >= 0) {
    mark(reinterpret_cast<void *>(world), reinterpret_cast<uintptr_t>(thAt<0x50>(this)), true);
  }
  if (*thAtU<0x60, int32_t>((uintptr_t)this) >= 0) {
    mark(reinterpret_cast<void *>(world), reinterpret_cast<uintptr_t>(thAt<0x5c>(this)), true);
  }
  /* 入结向量: begin +0x68, end +0x6c, 条目 0xc 字节 WCoord */
  uintptr_t begin = *thAt<0x68, uint32_t>(this);
  uintptr_t end = *thAt<0x6c, uint32_t>(this);
  for (uintptr_t p = begin; p < end; p += 0xc) {
    mark(reinterpret_cast<void *>(world), p, true);
  }
}

void ContainerRailKnot::removeInKnot(WCoord const& a1)
{
  /* 0x0070788c: 入结向量(begin +0x68, end +0x6c, 条目 0xc)按三坐标匹配,
   * 命中后末条目前移覆盖, end 槽减 0xc. */
  uintptr_t begin = *thAt<0x68, uint32_t>(this);
  uintptr_t end = *thAt<0x6c, uint32_t>(this);
  if (begin == 0) {
    return;
  }
  int32_t const n = (int32_t)((end - begin) / 0xc);
  for (int32_t i = 0; i < n; ++i) {
    uintptr_t e = begin + (uintptr_t)i * 0xc;
    if (*reinterpret_cast<int32_t const *>(e) != a1.x) {
      continue;
    }
    if (*reinterpret_cast<int32_t const *>(e + 4) != a1.y) {
      continue;
    }
    if (*reinterpret_cast<int32_t const *>(e + 8) != a1.z) {
      continue;
    }
    uintptr_t last = end - 0xc;
    *reinterpret_cast<uint32_t *>(e) = *reinterpret_cast<uint32_t const *>(last);
    *reinterpret_cast<uint32_t *>(e + 4) = *reinterpret_cast<uint32_t const *>(last + 4);
    *reinterpret_cast<uint32_t *>(e + 8) = *reinterpret_cast<uint32_t const *>(last + 8);
    *thAt<0x6c, uint32_t>(this) = (uint32_t)(end - 0xc);
    break;
  }
}

void ContainerRailKnot::removedFromNet()
{
  auto_00707a0c((int)((uintptr_t)this));
}

// ---- resetVal @ 007074b8
void ContainerRailKnot::resetVal()
{
  f0050_u32 = 0;
  f0058_u32 = 0;
  f005c_u32 = 0;
  f0064_u32 = 0;
  f0054_u32 = 0xffffffffU;
  f0060_u32 = 0xffffffffU;
  f006c_ptr = f0068_ptr;
  return;
}

int ContainerRailKnot::selectKnotNearPos(WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(ContainerRailKnot_layout32) == 120, "sizeof mismatch for ContainerRailKnot");
static_assert(offsetof(ContainerRailKnot_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f0068_ptr) == 104, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f006c_ptr) == 108, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, f0070_ptr) == 112, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, _pad_0042) == 66, "offset mismatch");
static_assert(offsetof(ContainerRailKnot_layout32, _pad_0074) == 116, "offset mismatch");


static void auto_00707a0c(int param_1){
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  func_0x007078ec(param_1,0);
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 != (int *)0x0) {
    if ((*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2) * -0x55555555 != 0) {
      iVar5 = 0;
      uVar4 = 0;
      while( true ) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0xa4))();
        iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,*(int *)(param_1 + 0x68) + iVar5);
        if ((iVar3 != 0) &&
           (iVar3 = FUN_00a37b90(iVar3,*(undefined4 *)(iRam00707ab0 + 0x707a6e),
                                 *(undefined4 *)(iRam00707ab4 + 0x707a70),0), iVar3 != 0)) {
          func_0x007078ec(iVar3,param_1 + 0x28);
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0xc;
        uVar1 = (*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2) * -0x55555555;
        if (uVar1 <= uVar4) break;
        piVar2 = *(int **)(param_1 + 0x20);
      }
      if (uVar1 != 0) {
        *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x68);
      }
    }
  }
  return;
}





static void auto_00707760(int param_1, int *param_2){
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  
  piVar5 = *(int **)(param_1 + 0x68);
  piVar10 = *(int **)(param_1 + 0x6c);
  uVar8 = ((intptr_t)piVar10 - (intptr_t)piVar5 >> 2) * -0x55555555;
  if (uVar8 == 0) {
    if (*(int **)(param_1 + 0x70) != piVar10) goto code_r0x007077bc;
    uVar8 = 1;
  }
  else {
    uVar3 = 0;
    do {
      if (((*piVar5 == *param_2) && (piVar5[1] == param_2[1])) && (piVar5[2] == param_2[2])) {
        return;
      }
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + 3;
    } while (uVar3 != uVar8);
    if (*(int **)(param_1 + 0x70) != piVar10) {
code_r0x007077bc:
      if (piVar10 == (int *)0x0) {
        iVar9 = 0;
      }
      else {
        *piVar10 = *param_2;
        piVar10[1] = param_2[1];
        piVar10[2] = param_2[2];
        iVar9 = *(int *)(param_1 + 0x6c);
      }
      *(int *)(param_1 + 0x6c) = iVar9 + 0xc;
      return;
    }
    uVar8 = uVar3 * 2;
    if ((uVar8 < uVar3) || (uRam00707888 < uVar8)) {
      iVar9 = -4;
      goto code_r0x007077de;
    }
  }
  iVar9 = uVar8 * 0xc;
code_r0x007077de:
  puVar1 = (undefined4 *)FUN_00a37a0c(iVar9);
  puVar2 = *(undefined4 **)(param_1 + 0x68);
  puVar6 = *(undefined4 **)(param_1 + 0x6c);
  puVar4 = puVar1 + 3;
  piVar5 = (int *)((intptr_t)puVar1 + ((intptr_t)puVar6 - (intptr_t)puVar2));
  if (piVar5 != (int *)0x0) {
    *piVar5 = *param_2;
    piVar5[1] = param_2[1];
    piVar5[2] = param_2[2];
    puVar6 = *(undefined4 **)(param_1 + 0x6c);
    puVar2 = *(undefined4 **)(param_1 + 0x68);
  }
  if (puVar2 != puVar6) {
    puVar4 = puVar2;
    puVar7 = puVar1;
    do {
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = *puVar4;
        puVar7[1] = puVar4[1];
        puVar7[2] = puVar4[2];
      }
      puVar4 = puVar4 + 3;
      puVar7 = puVar7 + 3;
    } while (puVar4 != puVar6);
    uVar8 = (intptr_t)puVar6 - (intptr_t)(puVar2 + 3);
    puVar6 = *(undefined4 **)(param_1 + 0x68);
    puVar4 = puVar1 + (((uVar8 >> 2) * iRam00707884 & 0x3fffffff) + 1) * 3 + 3;
  }
  if (puVar6 != (undefined4 *)0x0) {
    FUN_00a379c4(puVar6);
  }
  *(undefined4 **)(param_1 + 0x68) = puVar1;
  *(undefined4 **)(param_1 + 0x6c) = puVar4;
  *(int *)(param_1 + 0x70) = (intptr_t)puVar1 + iVar9;
  return;
}





static void auto_007078ec(int param_1, int *param_2){
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x20);
  iVar4 = iRam00707a00 + 0x7078f8;
  if (piVar3 == (int *)0x0) {
    return;
  }
  iVar1 = (**(code **)(*piVar3 + 0xa4))(piVar3);
  if (iVar1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x54) < 0) ||
     ((param_2 != (int *)0x0 &&
      (((*(int *)(param_1 + 0x50) != *param_2 || (*(int *)(param_1 + 0x54) != param_2[1])) ||
       (*(int *)(param_1 + 0x58) != param_2[2])))))) {
    iVar1 = *(int *)(param_1 + 0x60);
    if (iVar1 < 0) {
      return;
    }
    bVar2 = false;
  }
  else {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0xa4))();
    iVar1 = (**(code **)(*piVar3 + 0x14))(piVar3,param_1 + 0x50);
    if ((iVar1 != 0) &&
       (iVar1 = FUN_00a37b90(iVar1,*(undefined4 *)(iVar4 + iRam00707a04),
                             *(undefined4 *)(iVar4 + iRam00707a08),0,
                             *(undefined4 *)(iVar4 + iRam00707a04),
                             *(undefined4 *)(iVar4 + iRam00707a08)), iVar1 != 0)) {
      func_0x0070788c(iVar1,param_1 + 0x28);
      func_0x00707660(iVar1);
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    iVar1 = *(int *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    if (iVar1 < 0) goto code_r0x00707994;
    bVar2 = true;
  }
  if ((param_2 == (int *)0x0) ||
     (((*(int *)(param_1 + 0x5c) == *param_2 && (iVar1 == param_2[1])) &&
      (*(int *)(param_1 + 100) == param_2[2])))) {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0xa4))();
    iVar1 = (**(code **)(*piVar3 + 0x14))(piVar3,param_1 + 0x5c);
    if ((iVar1 != 0) &&
       (iVar4 = FUN_00a37b90(iVar1,*(undefined4 *)(iVar4 + iRam00707a04),
                             *(undefined4 *)(iVar4 + iRam00707a08),0,
                             *(undefined4 *)(iVar4 + iRam00707a04),
                             *(undefined4 *)(iVar4 + iRam00707a08)), iVar4 != 0)) {
      func_0x0070788c(iVar4,param_1 + 0x28);
      func_0x00707660(iVar4);
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
    *(undefined4 *)(param_1 + 100) = 0;
  }
  else if (!bVar2) {
    return;
  }
code_r0x00707994:
  func_0x00707660(param_1);
  return;
}





static void auto_00707de0(int param_1, undefined4 *param_2, int *param_3, int param_4, int *param_5){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar15 = *param_3;
  iVar16 = param_3[1];
  iVar17 = param_3[2];
  uVar1 = FUN_00a379d0((*(int *)(param_1 + 0x28) - iVar15) * 100 + 0x32);
  uVar2 = FUN_00a379d0((*(int *)(param_1 + 0x2c) - iVar16) * 100 + 0x32);
  uVar3 = FUN_00a379d0((*(int *)(param_1 + 0x30) - iVar17) * 100 + 0x32);
  if (param_5 == (int *)0x0) {
    iVar18 = param_1 + param_4 * 0xc;
    uStack_68 = FUN_00a379d0((*(int *)(iVar18 + 0x50) - iVar15) * 100 + 0x32);
    uStack_64 = FUN_00a379d0((*(int *)(iVar18 + 0x54) - iVar16) * 100 + 0x32);
    uVar9 = FUN_00a379d0((*(int *)(iVar18 + 0x58) - iVar17) * 100 + 0x32);
  }
  else {
    uStack_68 = FUN_00a379d0(*param_5 + iVar15 * -100);
    uStack_64 = FUN_00a379d0(param_5[1] + iVar16 * -100);
    uVar9 = FUN_00a379d0(param_5[2] + iVar17 * -100);
  }
  uStack_34 = func_0x00a37dd4(uStack_68,uVar1);
  uStack_30 = func_0x00a37dd4(uStack_64,uVar2);
  uStack_2c = func_0x00a37dd4(uVar9,uVar3);
  iVar15 = func_0x00707b78(param_1,&uStack_34,0xffffffff,param_4);
  if (iVar15 < 0) {
    uVar8 = func_0x00a37b78(uVar1);
    uStack_48 = func_0x00a37dd4(uVar8,uStack_68);
    uVar8 = func_0x00a37b78(uVar2);
    uStack_44 = func_0x00a37dd4(uVar8,uStack_64);
    uVar8 = func_0x00a37b78(uVar3);
    uStack_40 = func_0x00a37dd4(uVar8,uVar9);
  }
  else if (iVar15 < 2) {
    iVar15 = param_1 + iVar15 * 0xc;
    uStack_48 = FUN_00a379d0((*(int *)(iVar15 + 0x50) - *param_3) * 100 + 0x32);
    uStack_44 = FUN_00a379d0((*(int *)(iVar15 + 0x54) - param_3[1]) * 100 + 0x32);
    uStack_40 = FUN_00a379d0((*(int *)(iVar15 + 0x58) - param_3[2]) * 100 + 0x32);
  }
  else {
    piVar10 = (int *)(*(int *)(param_1 + 0x68) + (iVar15 + -2) * 0xc);
    uStack_48 = FUN_00a379d0((*piVar10 - *param_3) * 100 + 0x32);
    uStack_44 = FUN_00a379d0((piVar10[1] - param_3[1]) * 100 + 0x32);
    uStack_40 = FUN_00a379d0((piVar10[2] - param_3[2]) * 100 + 0x32);
  }
  uVar4 = (**(code **)(**(int **)(param_1 + 0x20) + 0x40))(*(int **)(param_1 + 0x20),param_1 + 0x28)
  ;
  iVar15 = (uVar4 & 7) + 1;
  if ((intptr_t)(uVar4 << 0x1f) < 0) {
    iVar15 = (uVar4 & 7) - 1;
  }
  iVar16 = *(int *)(iRam0070821c + 0x707f28);
  uVar8 = FUN_00a379d0(*(undefined4 *)(iVar16 + iVar15 * 0xc));
  iVar15 = iVar15 * 0xc + iVar16;
  uVar5 = FUN_00a379d0(*(undefined4 *)(iVar15 + 4));
  uVar6 = FUN_00a379d0(*(undefined4 *)(iVar15 + 8));
  uVar7 = func_0x00a37b78(uStack_68);
  uStack_50 = func_0x00a37dd4(uVar7,uVar1);
  uVar7 = func_0x00a37b78(uStack_64);
  uStack_4c = func_0x00a37dd4(uVar7,uVar2);
  uVar7 = func_0x00a37b78(uVar9,uVar9);
  uVar7 = func_0x00a37dd4(uVar7,uVar3);
  if (param_5 == (int *)0x0) {
    piVar10 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0xa4))();
    iVar17 = param_1 + param_4 * 0xc + 0x50;
    iVar15 = (**(code **)(*piVar10 + 0x14))(piVar10,iVar17);
    if ((iVar15 != 0) &&
       (iVar15 = FUN_00a37b90(iVar15,*(undefined4 *)(iRam00708220 + 0x7080e4),
                              *(undefined4 *)(iRam00708224 + 0x7080e6),0), iVar15 != 0)) {
      uVar4 = (**(code **)(**(int **)(param_1 + 0x20) + 0x40))(*(int **)(param_1 + 0x20),iVar17);
      iVar17 = (uVar4 & 7) + 1;
      if ((intptr_t)(uVar4 << 0x1f) < 0) {
        iVar17 = (uVar4 & 7) - 1;
      }
      uVar11 = FUN_00a379d0(*(undefined4 *)(iVar16 + iVar17 * 0xc));
      iVar16 = iVar17 * 0xc + iVar16;
      uVar12 = FUN_00a379d0(*(undefined4 *)(iVar16 + 4));
      uVar13 = FUN_00a379d0(*(undefined4 *)(iVar16 + 8));
      uStack_34 = func_0x00a37dd4(uVar1,uStack_68);
      uStack_30 = func_0x00a37dd4(uVar2,uStack_64);
      uStack_2c = func_0x00a37dd4(uVar3,uVar9);
      uVar14 = func_0x00707b28(iVar15,param_1 + 0x28);
      iVar16 = func_0x00707b78(iVar15,&uStack_34,uVar14,0xffffffff);
      if (-1 < iVar16) {
        if (iVar16 < 2) {
          iVar15 = iVar15 + iVar16 * 0xc;
          uStack_50 = FUN_00a379d0((*(int *)(iVar15 + 0x50) - *param_3) * 100 + 0x32);
          uStack_4c = FUN_00a379d0((*(int *)(iVar15 + 0x54) - param_3[1]) * 100 + 0x32);
          uVar7 = FUN_00a379d0((*(int *)(iVar15 + 0x58) - param_3[2]) * 100 + 0x32);
        }
        else {
          piVar10 = (int *)(*(int *)(iVar15 + 0x68) + (iVar16 + -2) * 0xc);
          uStack_50 = FUN_00a379d0((*piVar10 - *param_3) * 100 + 0x32);
          uStack_4c = FUN_00a379d0((piVar10[1] - param_3[1]) * 100 + 0x32);
          uVar7 = FUN_00a379d0((piVar10[2] - param_3[2]) * 100 + 0x32);
        }
      }
      goto code_r0x00707f8c;
    }
  }
  uVar13 = uVar6;
  uVar11 = uVar8;
  uVar12 = uVar5;
code_r0x00707f8c:
  param_2[0xb] = uVar7;
  param_2[0xf] = uVar11;
  *param_2 = uStack_48;
  param_2[0x11] = uVar13;
  param_2[1] = uStack_44;
  param_2[2] = uStack_40;
  param_2[3] = uVar1;
  param_2[4] = uVar2;
  param_2[5] = uVar3;
  param_2[6] = uStack_68;
  param_2[7] = uStack_64;
  param_2[8] = uVar9;
  param_2[9] = uStack_50;
  param_2[10] = uStack_4c;
  param_2[0xc] = uVar8;
  param_2[0xd] = uVar5;
  param_2[0xe] = uVar6;
  param_2[0x10] = uVar12;
  return;
}



