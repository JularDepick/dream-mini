/* class: InterpreterUnitContainer */
#include "gen/game/InterpreterUnitContainer.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/gnustl_abi.h"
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
static void auto_00ddbe78(int param_1 = 0, int param_2 = 0, int *param_3 = 0);
extern "C" int func_0x0064243c(...);
extern "C" int func_0x00645810(...);
extern "C" int func_0x00676918(...);
extern "C" int func_0x00676ddc(...);
extern "C" int func_0x0067a240(...);
extern "C" int func_0x00dda4f0(...);
extern "C" int func_0x00ddc76c(...);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163e324(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x018702cc(...);
extern "C" int func_0x01870a7c(...);
extern "C" int func_0x01870c4c(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x01871e10(...);
extern "C" int func_0x01871e84(...);
extern "C" int func_0x01871f40(...);
extern "C" int func_0x018722e4(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00ddc02c = 0;
static uintptr_t iRam00ddc030 = 0;
static uintptr_t iRam00ddc034 = 0;
static uintptr_t iRam00ddc038 = 0;
static uintptr_t iRam00ddc3bc = 0;
static uintptr_t iRam00ddc3c0 = 0;
static uintptr_t iRam00ddc3c4 = 0;
static uintptr_t iRam00ddc3c8 = 0;
static uintptr_t iRam00ddc3cc = 0;
static uintptr_t iRam00ddc3d0 = 0;
static uintptr_t iRam00ddc3d4 = 0;
static uintptr_t iRam00ddc3d8 = 0;
static uintptr_t iRam00ddc3dc = 0;
static uintptr_t iRam00ddc3e0 = 0;
static uintptr_t iRam00ddc3e4 = 0;
static uintptr_t iRam00ddc3e8 = 0;
static uintptr_t iRam00ddc3ec = 0;
static uintptr_t iRam00ddc3f0 = 0;
static uintptr_t iRam00ddc3f4 = 0;
static uintptr_t iRam00ddc3f8 = 0;
static uintptr_t iRam00ddc3fc = 0;
static uintptr_t iRam00ddc400 = 0;
static uintptr_t iRam00ddc77c = 0;
static uintptr_t iRam00ddc780 = 0;
static uintptr_t iRam00ddc784 = 0;
static uintptr_t iRam00ddc788 = 0;

InterpreterUnitContainer::InterpreterUnitContainer()
{
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xb8) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xc4) = 0;
  *(uint32_t *)((char *)this + 0xc8) = 0;
  *(uint32_t *)((char *)this + 0xd0) = 0;
  *(uint32_t *)((char *)this + 0xd4) = 0;
  *(uint32_t *)((char *)this + 0xd8) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
  *(uint32_t *)((char *)this + 0xe4) = 0;
  *(uint32_t *)((char *)this + 0xe8) = 0;
  *(uint32_t *)((char *)this + 0xf0) = 0;
  *(uint32_t *)((char *)this + 0xf4) = 0;
  *(uint32_t *)((char *)this + 0xf8) = 0;
  *(uint32_t *)((char *)this + 0x100) = 0;
  *(uint32_t *)((char *)this + 0x104) = 0;
  *(uint32_t *)((char *)this + 0x108) = 0;
  *(uint32_t *)((char *)this + 0x110) = 0;
  *(uint32_t *)((char *)this + 0x114) = 0;
  *(uint32_t *)((char *)this + 0x118) = 0;
  *(uint32_t *)((char *)this + 0x11c) = 0;
  *(uint32_t *)((char *)this + 0x120) = 0;
  *(uint32_t *)((char *)this + 0x124) = 0;
  *(uint32_t *)((char *)this + 0x128) = 0;
}

InterpreterUnitContainer::InterpreterUnitContainer(WCoord const&)
{
}

InterpreterUnitContainer::~InterpreterUnitContainer()
{
}

// ---- index2Grid @ 00dda030
undefined4 InterpreterUnitContainer::index2Grid(int arg1)
{
  return (((int32_t)(*(unsigned int *)((char *)thAt<0x120>(this)))) + ((arg1 - ((int32_t)(*(unsigned int *)((char *)thAt<0x4>(this))))) * 0x3c));
}

void InterpreterUnitContainer::afterChangeGrid(int _a0)
{
  WorldContainer::afterChangeGrid(_a0);
}

// ---- canPutItem @ 00dda04c
undefined4 InterpreterUnitContainer::canPutItem(int arg1)
{
  return 1;
}

void InterpreterUnitContainer::onAttachUI()
{
}

// ---- onDetachUI @ 00dda044
void InterpreterUnitContainer::onDetachUI()
{
  f0008_u8 = 0;
  return;
}

undefined4 InterpreterUnitContainer::onInsertItem(BackPackGrid const&, int, int)
{
  return (undefined4)0;
}

undefined4 InterpreterUnitContainer::onExtractItem(int)
{
  return (undefined4)0;
}

undefined4 InterpreterUnitContainer::addItem(int, int, int, int, int const*, void*, char const*)
{
  return (undefined4)0;
}

// ---- getObjType @ 00dda02c
undefined4 InterpreterUnitContainer::getObjType()
{
  return 0x26;
}

// ---- getUnionType @ 00dd9ff0
undefined4 InterpreterUnitContainer::getUnionType()
{
  return 0x15;
}

undefined4 InterpreterUnitContainer::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 InterpreterUnitContainer::load(void const*)
{
  return (undefined4)0;
}

undefined4 InterpreterUnitContainer::getItemAndAttrib(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData*, _cg_tmpl_google_protobuf_RepeatedField_float*)
{
  return (undefined4)0;
}

/* 0x00dda2c8: +0x120/+0x124 是格子数组首尾 4 字节指针槽, 元素步长 0x3c, 逐个走 dropOneItem. */
void InterpreterUnitContainer::dropItems()
{
  char *begin = rbPtrCast<char>(*thAt<0x120, uint32_t>(this));
  char *end = rbPtrCast<char>(*thAt<0x124, uint32_t>(this));
  for (char *grid = begin; grid != end; grid += 0x3c) {
    WorldContainer::dropOneItem((uintptr_t)grid);
  }
  return;
}

// ---- onAttachToMech @ 0x00dda2ac ----
void InterpreterUnitContainer::onAttachToMech()
{
  /* +0x7c 起 0x20 字节清零, 再走虚表第 94 槽 (disconnectAll). */
  std::memset(thAt<0x7c, void>(this), 0, 0x20);
  disconnectAll();
  return;
}

// ---- getGridNum @ 00dda00c
undefined4 InterpreterUnitContainer::getGridNum()
{
  return (((int32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x124>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0x120>(this)))))) >> (int32_t)(2)) * (-(0x11111111)));
}

// ---- setValueInt @ 00dd9ff4
void InterpreterUnitContainer::setValueInt(int arg1, int arg2)
{
  (*(uint32_t *)(((char *)thAt<0x7c>(this) + arg2 * 4))) = arg1;
  return;
}

// ---- getValueInt @ 00dda000 ----
undefined4 InterpreterUnitContainer::getValueInt(int arg1)
{
  /* 数值区从逻辑 +0x1c 起每项 4 字节, 取第 arg1 项. */
  return (*(uint32_t *)((char *)this + thSlotBias + (arg1 + 0x1e) * 4 + 4));
}

undefined4 InterpreterUnitContainer::connectTo(RadioUnitContainer*, int)
{
  return (undefined4)0;
}

uint InterpreterUnitContainer::getEmptySlot(int)
{
  return (uint)0;
}

// ---- setConnectSlot @ 00dda0b4 ----
void InterpreterUnitContainer::setConnectSlot(int arg1, WCoord const &arg2, int arg3)
{
  /* +0xa0 起每项 0x10 字节的连接槽, 槽首字是指向 12 字节坐标块的令牌. */
  uint32_t slot = *(uint32_t *)((char *)this + thSlotBias + arg3 * 0x10 + 0xa0);
  uintptr_t block = rbGetPtrSlot(slot);
  (*(uint32_t *)(block + (uintptr_t)arg1 * 0xc)) = (uint32_t)arg2.x;
  (*(uint32_t *)(block + (uintptr_t)arg1 * 0xc + 4)) = (uint32_t)arg2.y;
  (*(uint32_t *)(block + (uintptr_t)arg1 * 0xc + 8)) = (uint32_t)arg2.z;
  return;
}

/* 0x00dda050: +0xa0 起 8 个 0x10 字节连接槽, 每槽首尾指针槽给出一段 0xc 步长的坐标数组,
   命中坐标则把该元素第二字写成 -1 并结束. */
void InterpreterUnitContainer::disconnectBy(WCoord const& pos)
{
  uint32_t *const slotEnd = thAt<0x120, uint32_t>(this);
  for (uint32_t *slot = thAt<0xa0, uint32_t>(this); slot != slotEnd; slot += 4) {
    char *const begin = rbPtrCast<char>(slot[0]);
    char *const end = rbPtrCast<char>(slot[1]);
    for (char *grid = begin; grid != end; grid += 0xc) {
      int32_t *const elem = (int32_t *)grid;
      if (elem[0] == pos.x && elem[1] == pos.y && elem[2] == pos.z) {
        elem[1] = -1;
        return;
      }
    }
  }
  return;
}

void InterpreterUnitContainer::disconnectAll()
{
  RadioUnitContainer::disconnectAll();
}

undefined4 InterpreterUnitContainer::chkValidCol(int)
{
  return (undefined4)0;
}

undefined4 InterpreterUnitContainer::extractOne(World*, WCoord const&, int)
{
  return (undefined4)0;
}

// ---- getActiveInterID @ 00ddadb0
undefined4 InterpreterUnitContainer::getActiveInterID()
{
  return (*(unsigned int *)((char *)thAt<0x11c>(this)));
}

// ---- getActiveInterSpeed @ 00ddadb8
int InterpreterUnitContainer::getActiveInterSpeed()
{
  int32_t iVar1 = 0;
  if (((uint32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x78>(this)))) - 2)) < (uint32_t)(5)))
  {
    iVar1 = ((uint32_t)(((int32_t)(*(unsigned int *)((char *)thAt<0x78>(this))))) << (uint32_t)(1));
  }
  else
  {
    (*(unsigned int *)((char *)thAt<0x78>(this))) = 2;
    iVar1 = 4;
  }
  return iVar1;
}

undefined4 InterpreterUnitContainer::getInputFromGridByLinePos(int, int)
{
  return (undefined4)0;
}

undefined4 InterpreterUnitContainer::interpreterOne(World*, WCoord const&, int, void *&)
{
  return (undefined4)0;
}

undefined4 InterpreterUnitContainer::isTriggerItem(int)
{
  return (undefined4)0;
}

void InterpreterUnitContainer::parseInputGrid(BackPackGrid* arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg1)
{
  auto_00ddbe78((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

/* 0x00ddadcc: f0020 非空时清 f006c, 把 +0x68/+0x70 两个 COW string 赋成空串(assign("",0)), 再把 f011c 置 -1. */
void InterpreterUnitContainer::resetActiveInter()
{
  if (*thAt<0x20, uint32_t>(this) == 0) {
    return;
  }
  *thAt<0x6c, uint32_t>(this) = 0;
  gnustl_abi::assign_range(*thAt<0x68, uint32_t>(this), "", 0);
  gnustl_abi::assign_range(*thAt<0x70, uint32_t>(this), "", 0);
  *thAt<0x11c, int32_t>(this) = -1;
  return;
}

static_assert(sizeof(InterpreterUnitContainer_layout32) == 376, "sizeof mismatch for InterpreterUnitContainer");
static_assert(offsetof(InterpreterUnitContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_0009) == 9, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_000a) == 10, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_001a) == 26, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_001f) == 31, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_0024) == 36, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_0027) == 39, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_0028) == 40, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_0047) == 71, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_0054) == 84, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_0060) == 96, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_007c) == 124, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_00bc) == 188, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_00cc) == 204, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_00dc) == 220, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_00ec) == 236, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_00fc) == 252, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_010c) == 268, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_012c) == 300, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_016c) == 364, "offset mismatch");
static_assert(offsetof(InterpreterUnitContainer_layout32, _pad_0170) == 368, "offset mismatch");


static void auto_00ddbe78(int param_1, int param_2, int *param_3){
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;
  undefined1 auStack_a8 [4];
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [28];
  
  func_0x01871e10(&iStack_a4,param_2 + 0x34);
  piStack_50 = (int *)0x0;
  piStack_4c = (int *)0x0;
  piStack_48 = (int *)0x0;
  iVar11 = iRam00ddc02c + 0xddbea8;
  func_0x01639e3c(auStack_44);
  iVar1 = func_0x0163e324(auStack_44,&iStack_a4);
  if (iVar1 == 0) {
    uVar8 = 0;
    iVar11 = *(int *)(iVar11 + iRam00ddc030);
    iVar1 = iRam00ddc034 + 0xddbece;
    while (uVar2 = func_0x01870a7c(&iStack_a4,iVar1,uVar8,1), uVar2 != 0xffffffff) {
      if (uVar8 == uVar2) {
code_r0x00ddbf2a:
        uVar8 = uVar2 + 1;
      }
      else {
        if (*(uint *)(iStack_a4 + -0xc) < uVar8) {
          func_0x018702cc(iRam00ddc780 + 0xddc680,iRam00ddc784 + 0xddc682,uVar8,
                          *(uint *)(iStack_a4 + -0xc));
          func_0x0163c89c(auStack_44);
          do {
            piVar10 = piStack_4c;
            piVar9 = piStack_50;
            if (piStack_4c != piStack_50) {
              do {
                iVar1 = *piVar9 + -0xc;
                if ((iVar1 != iVar11) &&
                   (iVar4 = func_0x018858cc(*piVar9 + -4,0xffffffff), iVar4 < 1)) {
                  func_0x01871148(iVar1,auStack_a8);
                }
                piVar9 = piVar9 + 1;
              } while (piVar10 != piVar9);
              piVar10 = piStack_50;
            }
            if (piVar10 != (int *)0x0) {
              func_0x018414b4(piVar10);
            }
            if (iStack_a4 + -0xc != iVar11) {
              func_0x00645810(iStack_a4 + -0xc,&piStack_50);
            }
            func_0x01841a40();
            iVar11 = *(int *)((intptr_t)piVar9 + iRam00ddc788);
          } while( true );
        }
        func_0x01871f40(&iStack_a0,&iStack_a4,uVar8,uVar2 - uVar8);
        if (piStack_4c == piStack_48) {
          func_0x0067a240(&piStack_50,&iStack_a0);
        }
        else {
          if (piStack_4c != (int *)0x0) {
            *piStack_4c = iStack_a0;
            iStack_a0 = iVar11 + 0xc;
          }
          piStack_4c = piStack_4c + 1;
        }
        iVar4 = iStack_a0 + -0xc;
        if ((iVar4 == iVar11) || (iVar3 = func_0x018858cc(iStack_a0 + -4,0xffffffff), 0 < iVar3))
        goto code_r0x00ddbf2a;
        func_0x01871148(iVar4,&iStack_54);
        uVar8 = uVar2 + 1;
      }
    }
    if (uVar8 != 0xffffffff) {
      if (*(uint *)(iStack_a4 + -0xc) < uVar8) {
        func_0x00ddc76c();
      }
      func_0x01871f40(&iStack_9c,&iStack_a4,uVar8,0xffffffff);
      if (piStack_4c == piStack_48) {
        func_0x0067a240(&piStack_50,&iStack_9c);
      }
      else {
        if (piStack_4c == (int *)0x0) {
        }
        else {
          *piStack_4c = iStack_9c;
          iStack_9c = iVar11 + 0xc;
        }
        piStack_4c = piStack_4c + 1;
      }
      iVar1 = iStack_9c + -0xc;
      if ((iVar1 != iVar11) && (iVar4 = func_0x018858cc(iStack_9c + -4,0xffffffff), iVar4 < 1)) {
        func_0x01871148(iVar1,&iStack_54);
      }
    }
    iVar1 = func_0x01870c4c(&iStack_a4,iRam00ddc038 + 0xddbfae,0,1);
    if (iVar1 == 0) {
      if (0xb < (uintptr_t)((intptr_t)piStack_4c - (intptr_t)piStack_50)) {
        uVar7 = func_0x0064243c(*piStack_50);
        *(undefined4 *)(param_1 + 0x78) = uVar7;
        func_0x01871e84(param_3,piStack_50 + 1);
        func_0x01871e84(param_1 + 0x74,piStack_50 + 2);
        if (2 < *(uint *)(*param_3 + -0xc)) goto code_r0x00ddc06e;
      }
    }
    else if (0xb < (uintptr_t)((intptr_t)piStack_4c - (intptr_t)piStack_50)) {
      uVar7 = func_0x0064243c(piStack_50[1]);
      *(undefined4 *)(param_1 + 0x78) = uVar7;
      func_0x01871e84(param_3,piStack_50 + 2);
      func_0x01871e84(param_1 + 0x74,piStack_50 + 3);
      goto code_r0x00ddc30a;
    }
code_r0x00ddbfc4:
    func_0x0163c89c(auStack_44);
    piVar10 = piStack_4c;
    if (piStack_50 == piStack_4c) goto code_r0x00ddc006;
    piVar9 = piStack_50;
    do {
      while( true ) {
        iVar1 = *piVar9 + -0xc;
        if ((iVar1 == iVar11) || (iVar4 = func_0x018858cc(*piVar9 + -4,0xffffffff), 0 < iVar4))
        break;
        piVar9 = piVar9 + 1;
        func_0x01871148(iVar1,&iStack_54);
        if (piVar10 == piVar9) goto code_r0x00ddc004;
      }
      piVar9 = piVar9 + 1;
    } while (piVar10 != piVar9);
  }
  else {
    func_0x018722e4(&iStack_98,iRam00ddc3f0 + 0xddc25a,&iStack_58,
                    *(undefined4 *)(iVar11 + iRam00ddc3ec));
    puVar5 = (undefined1 *)func_0x00676918(auStack_44,&iStack_98);
    if (auStack_40 == puVar5) {
      bVar12 = false;
    }
    else {
      bVar12 = **(int **)(puVar5 + 0x14) == 1;
    }
    iVar11 = *(int *)(iVar11 + iRam00ddc3ec);
    if ((iStack_98 + -0xc != iVar11) &&
       (iVar1 = func_0x018858cc(iStack_98 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_98 + -0xc,&iStack_54);
    }
    if (bVar12) {
      func_0x018722e4(&iStack_94,iRam00ddc400 + 0xddc366,&iStack_58);
      puVar6 = (undefined4 *)func_0x00676ddc(auStack_44,&iStack_94);
      uVar7 = func_0x0064243c(*puVar6);
      *(undefined4 *)(param_1 + 0x78) = uVar7;
      if ((iStack_94 + -0xc != iVar11) &&
         (iVar1 = func_0x018858cc(iStack_94 + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(iStack_94 + -0xc,&iStack_54);
      }
    }
    func_0x018722e4(&iStack_90,iRam00ddc3f4 + 0xddc2a2,&iStack_58);
    puVar5 = (undefined1 *)func_0x00676918(auStack_44,&iStack_90);
    if (auStack_40 == puVar5) {
      bVar12 = false;
    }
    else {
      bVar12 = **(int **)(puVar5 + 0x14) == 1;
    }
    if ((iStack_90 + -0xc != iVar11) &&
       (iVar1 = func_0x018858cc(iStack_90 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_90 + -0xc,&iStack_54);
    }
    if (bVar12) {
      func_0x018722e4(&iStack_8c,iRam00ddc3fc + 0xddc326,&iStack_58);
      uVar7 = func_0x00676ddc(auStack_44,&iStack_8c);
      func_0x01871e84(param_3,uVar7);
      if ((iStack_8c + -0xc != iVar11) &&
         (iVar1 = func_0x018858cc(iStack_8c + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(iStack_8c + -0xc,&iStack_54);
      }
    }
    func_0x018722e4(&iStack_88,iRam00ddc3f8 + 0xddc2dc,&iStack_58);
    puVar5 = (undefined1 *)func_0x00676918(auStack_44,&iStack_88);
    if (auStack_40 == puVar5) {
      bVar12 = false;
    }
    else {
      bVar12 = **(int **)(puVar5 + 0x14) == 1;
    }
    if ((iStack_88 + -0xc != iVar11) &&
       (iVar1 = func_0x018858cc(iStack_88 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_88 + -0xc,&iStack_54);
    }
    if (bVar12) {
      func_0x018722e4(&iStack_84,iRam00ddc77c + 0xddc44c,&iStack_58);
      uVar7 = func_0x00676ddc(auStack_44,&iStack_84);
      func_0x01871e84(param_1 + 0x74,uVar7);
      if ((iStack_84 + -0xc != iVar11) &&
         (iVar1 = func_0x018858cc(iStack_84 + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(iStack_84 + -0xc,&iStack_54);
      }
    }
code_r0x00ddc30a:
    if (*(uint *)(*param_3 + -0xc) < 3) goto code_r0x00ddbfc4;
code_r0x00ddc06e:
    func_0x018722e4(&iStack_80,iRam00ddc3bc + 0xddc07a,&iStack_5c);
    func_0x018722e4(&iStack_7c,iRam00ddc3c0 + 0xddc08a,&iStack_58);
    if (*(int *)(iStack_80 + -0xc) != 0) {
      func_0x00dda4f0(param_3,&iStack_80,&iStack_7c);
    }
    if ((iStack_7c + -0xc != iVar11) &&
       (iVar1 = func_0x018858cc(iStack_7c + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_7c + -0xc,&iStack_54);
    }
    if ((iStack_80 + -0xc != iVar11) &&
       (iVar1 = func_0x018858cc(iStack_80 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_80 + -0xc,&iStack_54);
    }
    func_0x018722e4(&iStack_78,iRam00ddc3c4 + 0xddc0be,&iStack_5c);
    func_0x018722e4(&iStack_74,iRam00ddc3c8 + 0xddc0cc,&iStack_58);
    if (*(int *)(iStack_78 + -0xc) != 0) {
      func_0x00dda4f0(param_3,&iStack_78,&iStack_74);
    }
    if ((iStack_74 + -0xc != iVar11) &&
       (iVar1 = func_0x018858cc(iStack_74 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_74 + -0xc,&iStack_54);
    }
    if ((iStack_78 + -0xc != iVar11) &&
       (iVar1 = func_0x018858cc(iStack_78 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_78 + -0xc,&iStack_54);
    }
    func_0x018722e4(&iStack_70,iRam00ddc3cc + 0xddc100,&iStack_5c);
    func_0x018722e4(&iStack_6c,iRam00ddc3d0 + 0xddc10e,&iStack_58);
    if (*(int *)(iStack_70 + -0xc) != 0) {
      func_0x00dda4f0(param_3,&iStack_70,&iStack_6c);
    }
    if ((iStack_6c + -0xc != iVar11) &&
       (iVar1 = func_0x018858cc(iStack_6c + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_6c + -0xc,&iStack_54);
    }
    if ((iStack_70 + -0xc != iVar11) &&
       (iVar1 = func_0x018858cc(iStack_70 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_70 + -0xc,&iStack_54);
    }
    param_1 = param_1 + 0x74;
    func_0x018722e4(&iStack_68,iRam00ddc3d4 + 0xddc14a,&iStack_5c);
    func_0x018722e4(&iStack_64,iRam00ddc3d8 + 0xddc158,&iStack_58);
    if (*(int *)(iStack_68 + -0xc) != 0) {
      func_0x00dda4f0(param_1,&iStack_68,&iStack_64);
    }
    if ((iStack_64 + -0xc != iVar11) &&
       (iVar1 = func_0x018858cc(iStack_64 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_64 + -0xc,&iStack_54);
    }
    if ((iStack_68 + -0xc != iVar11) &&
       (iVar1 = func_0x018858cc(iStack_68 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_68 + -0xc,&iStack_54);
    }
    func_0x018722e4(&iStack_60,iRam00ddc3dc + 0xddc192,&iStack_64);
    func_0x018722e4(&iStack_5c,iRam00ddc3e0 + 0xddc1a0,&iStack_58);
    if (*(int *)(iStack_60 + -0xc) != 0) {
      func_0x00dda4f0(param_1,&iStack_60,&iStack_5c);
    }
    if ((iStack_5c + -0xc != iVar11) &&
       (iVar1 = func_0x018858cc(iStack_5c + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_5c + -0xc,&iStack_54);
    }
    if ((iStack_60 + -0xc != iVar11) &&
       (iVar1 = func_0x018858cc(iStack_60 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_60 + -0xc,&iStack_54);
    }
    func_0x018722e4(&iStack_58,iRam00ddc3e4 + 0xddc1d8,&iStack_64);
    func_0x018722e4(&iStack_54,iRam00ddc3e8 + 0xddc1e6,&iStack_60);
    if (*(int *)(iStack_58 + -0xc) != 0) {
      func_0x00dda4f0(param_1,&iStack_58,&iStack_54);
    }
    if ((iStack_54 + -0xc != iVar11) &&
       (iVar1 = func_0x018858cc(iStack_54 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_54 + -0xc,&iStack_5c);
    }
    if ((iStack_58 + -0xc != iVar11) &&
       (iVar1 = func_0x018858cc(iStack_58 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_58 + -0xc,&iStack_54);
    }
    func_0x0163c89c(auStack_44);
    piVar10 = piStack_4c;
    piVar9 = piStack_50;
    if (piStack_4c == piStack_50) goto code_r0x00ddc006;
    do {
      iVar1 = *piVar9 + -0xc;
      if ((iVar1 != iVar11) && (iVar4 = func_0x018858cc(*piVar9 + -4,0xffffffff), iVar4 < 1)) {
        func_0x01871148(iVar1,&iStack_54);
      }
      piVar9 = piVar9 + 1;
    } while (piVar10 != piVar9);
  }
code_r0x00ddc004:
  piVar10 = piStack_50;
code_r0x00ddc006:
  if (piVar10 != (int *)0x0) {
    func_0x018414b4(piVar10);
  }
  if ((iStack_a4 + -0xc != iVar11) &&
     (iVar1 = func_0x018858cc(iStack_a4 + -4,0xffffffff), iVar1 < 1)) {
    func_0x01871148(iStack_a4 + -0xc,&piStack_50);
  }
  return;
}



