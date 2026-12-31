/* class: CustomModelPackingSelectArea */
#include "gen/game/CustomModelPackingSelectArea.h"
#include "gen/game/WCoord.h"
#include "gen/game/_rebuild32.h"
#include "gen/net/netrt_globals.h"
#include "gen/th_abi.h"

#include "stubs.h"
// AUTO_COMPAT_DEFS
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
static inline uintptr_t VectorGetElement(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void VectorMultiplyAccumulate(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){}
static inline uintptr_t VectorAdd(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void SatQ(uintptr_t a,uintptr_t b,uintptr_t c){}
static inline void HintPreloadData(uintptr_t x){}
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0074c680(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x0074bddc(...);
extern "C" int func_0x0074c39c(...);
extern "C" int func_0x0074c580(...);
extern "C" int FUN_0074c100(...);
static uintptr_t iRam0074c960 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0074c100(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x0074bde4(...);
extern "C" int func_0x009c7a50(...);
extern "C" int func_0x009d9554(...);
extern "C" int func_0x009d97b8(...);
extern "C" int func_0x009dbe7c(...);
extern "C" int func_0x009ee7e0(...);
extern "C" int func_0x00ea71e4(...);
extern "C" int FUN_00a379c4(...);
extern "C" int FUN_00a37a00(...);
extern "C" int FUN_00a37a0c(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam0074c38c = 0;
static uintptr_t iRam0074c390 = 0;
static uintptr_t iRam0074c394 = 0;
static uintptr_t uRam0074c398 = 0;

// ---- CustomModelPackingSelectArea @ 0x0074bef8 ----
CustomModelPackingSelectArea::CustomModelPackingSelectArea()
{
  *thAt<0x4, uint32_t>(this) = 0x0;
  *thAt<0x8, uint32_t>(this) = 0x0;
  *thAt<0xC, uint32_t>(this) = 0x0;
  *thAt<0x10, uint32_t>(this) = 0x0;
  *thAt<0x14, uint32_t>(this) = 0x0;
  *thAt<0x18, uint32_t>(this) = 0x0;
  *thAt<0x1C, uint32_t>(this) = 0x0;
  *thAt<0x20, uint32_t>(this) = 0x0;
  *thAt<0x24, uint32_t>(this) = 0x0;
  *thAt<0x34, uint32_t>(this) = 0x0;
  *thAt<0x38, uint32_t>(this) = 0x0;
  *thAt<0x3C, uint32_t>(this) = 0x0;
  CustomModelPackingSelectArea::init();
  return;
}

CustomModelPackingSelectArea::~CustomModelPackingSelectArea()
{
}

// ---- checkAreaBoxChange @ 0x0074cc14 ----
void CustomModelPackingSelectArea::checkAreaBoxChange()
{
  /* g_pPlayerCtrl 为空或 +0x10 处坐标非法时直接返回; 取当前操作位, 与缓存的区域框
     (0x1c/0x20/0x24) 逐分量比较, 任一不同则 updateAreaBox 并刷新缓存. */
  if (netrt::gsingleton<void>(netrt::kSlotPlayerCtrl) == 0) {
    return;
  }
  if (isValidPos(*reinterpret_cast<WCoord*>(thAt<0x10>(this))) != 0) {
    return;
  }
  WCoord const& pos = *reinterpret_cast<WCoord*>(getCurOperatePos());
  if (pos.x != static_cast<int>(f001c_u32) || pos.y != static_cast<int>(f0020_u32) ||
      pos.z != static_cast<int>(f0024_u32)) {
    updateAreaBox(pos);
    f001c_u32 = static_cast<uint32_t>(pos.x);
    f0020_u32 = static_cast<uint32_t>(pos.y);
    f0024_u32 = static_cast<uint32_t>(pos.z);
  }
  return;
}

/* 0x0074bde4: +0x34/+0x38 是元素指针数组首尾; 每个元素先走虚槽 0x38, 再走虚槽 0x18 并清槽位,
   循环结束把尾指针压回首指针. */
void CustomModelPackingSelectArea::clearPreBlocksMesh()
{
  uint32_t *const begin = rbPtrCast<uint32_t>(*thAt<0x34, uint32_t>(this));
  uint32_t *const end = rbPtrCast<uint32_t>(*thAt<0x38, uint32_t>(this));
  for (uint32_t *slot = begin; slot != end; ++slot) {
    uintptr_t const obj = rbGetPtrSlot(*slot);
    (reinterpret_cast<void (*)(uintptr_t)>(
        *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(obj) + thVSlot<0x38>())))(obj);
    if (rbGetPtrSlot(*slot) != 0) {
      (reinterpret_cast<void (*)(uintptr_t)>(
          *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(obj) + thVSlot<0x18>())))(obj);
      *slot = 0;
    }
  }
  *thAt<0x38, uint32_t>(this) = *thAt<0x34, uint32_t>(this);
  return;
}

int CustomModelPackingSelectArea::confirmArea()
{
  return (int)0;
}

void CustomModelPackingSelectArea::createAreaBoxMesh(_cg_tmpl_std_map_WCoord_std_vector_WCoord_std_allocator_WCoord_std_less_WCoord_std_allocator_std_pair_WCoord_const_std_vector_WCoord_std_allocator_WCoord const& arg0)
{
  auto_0074c100((int)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

// ---- getAreaSize @ 0074beac
void CustomModelPackingSelectArea::getAreaSize(WCoord& arg1, WCoord& arg2)
{
  (((uint32_t *)&arg1)[0]) = f0004_u32;
  (((uint32_t *)&arg1)[1]) = f0008_u32;
  (((uint32_t *)&arg1)[2]) = f000c_u32;
  (((uint32_t *)&arg2)[0]) = f0010_u32;
  (((uint32_t *)&arg2)[1]) = f0014_u32;
  (((uint32_t *)&arg2)[2]) = f0018_u32;
  return;
}

int * CustomModelPackingSelectArea::getCurOperatePos()
{
  return 0;
}

// ---- getOperateMode @ 0074bea8
undefined4 CustomModelPackingSelectArea::getOperateMode()
{
  return (*(unsigned int *)((char *)thAt<0x40>(this)));
}

// ---- init @ 0x0074bec8 ----
void CustomModelPackingSelectArea::init()
{
  *thAt<0x20, uint32_t>(this) = 0xffffffff;
  *thAt<0x14, uint32_t>(this) = 0xffffffff;
  *thAt<0x8, uint32_t>(this) = 0xffffffff;
  *thAt<0x2E, uint16_t>(this) = 0x5;
  *thAt<0x2C, uint16_t>(this) = 0x63;
  *thAt<0x2A, uint16_t>(this) = 0x63;
  *thAt<0x28, uint16_t>(this) = 0x63;
  *thAt<0x1C, uint32_t>(this) = 0x0;
  *thAt<0x24, uint32_t>(this) = 0x0;
  *thAt<0x10, uint32_t>(this) = 0x0;
  *thAt<0x18, uint32_t>(this) = 0x0;
  *thAt<0x4, uint32_t>(this) = 0x0;
  *thAt<0xC, uint32_t>(this) = 0x0;
  *thAt<0x30, uint8_t>(this) = 0x0;
  *thAt<0x40, uint32_t>(this) = 0x1;
  return;
}

// ---- isValidPos @ 0074bddc
uint CustomModelPackingSelectArea::isValidPos(WCoord& arg1)
{
  return ((uint32_t)((~((*(uint32_t *)((char *)&arg1 + 4))))) >> (uint32_t)(0x1f));
}

// ---- setOperateDistance @ 0074be5c
void CustomModelPackingSelectArea::setOperateDistance(int arg1)
{
  f002e_u16 = arg1;
  return;
}

// ---- setOperateMode @ 0x0074be60 ----
void CustomModelPackingSelectArea::setOperateMode(PACKING_CM_MODE param_2)
{
  auto p1 = param_2;
  if ((*thAt<0x40, int32_t>(this) != p1))
  {
    *thAt<0x40, int32_t>(this) = p1;
    if ((p1 == 0x1))
    {
      *thAt<0x2A, uint16_t>(this) = 0x63;
      *thAt<0x2C, uint16_t>(this) = 0x63;
      *thAt<0x28, uint16_t>(this) = 0x63;
    }
    else
      if ((p1 == 0x2))
      {
        *thAt<0x2A, uint16_t>(this) = 0x4;
        *thAt<0x2C, uint16_t>(this) = 0x4;
        *thAt<0x28, uint16_t>(this) = 0x4;
      }
    *thAt<0x20, uint32_t>(this) = 0xffffffff;
    *thAt<0x14, uint32_t>(this) = 0xffffffff;
    *thAt<0x8, uint32_t>(this) = 0xffffffff;
    *thAt<0x1C, uint32_t>(this) = 0x0;
    *thAt<0x24, uint32_t>(this) = 0x0;
    *thAt<0x10, uint32_t>(this) = 0x0;
    *thAt<0x18, uint32_t>(this) = 0x0;
    *thAt<0x4, uint32_t>(this) = 0x0;
    *thAt<0xC, uint32_t>(this) = 0x0;
    *thAt<0x30, uint8_t>(this) = 0x0;
    CustomModelPackingSelectArea::clearPreBlocksMesh();
  }
  return;
}

// ---- tick @ 0074cc78 ----
void CustomModelPackingSelectArea::tick()
{
  /* 原库尾调区域框变化检查, 无其它动作. */
  checkAreaBoxChange();
  return;
}

void CustomModelPackingSelectArea::updateAreaBox(WCoord arg0)
{
  auto_0074c680((int)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

static_assert(sizeof(CustomModelPackingSelectArea_layout32) == 68, "sizeof mismatch for CustomModelPackingSelectArea");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, f0028_u16) == 40, "offset mismatch");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, f002a_u16) == 42, "offset mismatch");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, f002c_u16) == 44, "offset mismatch");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, f002e_u16) == 46, "offset mismatch");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, f0030_u8) == 48, "offset mismatch");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, f0034_ptr) == 52, "offset mismatch");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(CustomModelPackingSelectArea_layout32, _pad_0031) == 49, "offset mismatch");


static void auto_0074c100(int param_1, int param_2){
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  piVar11 = *(int **)(**(int **)(iRam0074c38c + 0x74c112) + 0x90);
  if (piVar11 != (int *)0x0) {
    func_0x0074bde4();
    iVar12 = *(int *)(param_2 + 0xc);
    if (iVar12 != param_2 + 4) {
      iVar9 = iRam0074c390 + 0x74c13e;
      do {
        iVar17 = (**(code **)(*piVar11 + 0x28))(piVar11,*(undefined4 *)(iVar12 + 0x1c));
        if (iVar17 == 0) {
          func_0x009ee7e0(piVar11,*(undefined4 *)(iVar12 + 0x1c),1);
        }
        piVar1 = (int *)FUN_00a37a0c(0xa8);
        func_0x009d9554(piVar1,iVar17,0);
        piVar1[3] = *(int *)(iVar12 + 0x10);
        iVar18 = 0;
        piVar1[4] = *(int *)(iVar12 + 0x14);
        piVar1[5] = *(int *)(iVar12 + 0x18);
        func_0x009d97b8(piVar1);
        iVar17 = *(int *)(iVar12 + 0x1c);
        if (0xb < *(int *)(iVar12 + 0x20) - iVar17) {
          do {
            piVar4 = (int *)(iVar17 + iVar18 * 0xc);
            iVar13 = *piVar4;
            iVar6 = piVar1[3];
            iVar17 = piVar4[2];
            iVar7 = piVar1[4];
            iVar14 = piVar4[1];
            iVar15 = piVar1[5];
            iVar8 = piVar1[6];
            if (iVar8 == 0) {
              func_0x009d97b8(piVar1);
              iVar8 = piVar1[6];
            }
            func_0x009c7a50(iVar8 + (iVar13 - iVar6 |
                                    (iVar14 - iVar7) * 0x100 | (iVar17 - iVar15) * 0x10) * 2,0x67,0)
            ;
            iVar17 = *(int *)(iVar12 + 0x1c);
            iVar18 = iVar18 + 1;
          } while (iVar18 < (*(int *)(iVar12 + 0x20) - iVar17 >> 2) * -0x55555555);
        }
        uStack_30 = FUN_00ea7038(iVar9,0xffffffff);
        if (*(char *)(param_1 + 0x30) != '\0') {
          auStack_2c[0] = FUN_00ea7038(iRam0074c394 + 0x74c212,0xffffffff);
          func_0x00ea71e4(&uStack_30,auStack_2c);
          FUN_00ea7180(auStack_2c[0]);
        }
        iVar17 = func_0x009dbe7c(piVar1,&uStack_30);
        if (iVar17 != 0) {
          piVar4 = *(int **)(param_1 + 0x38);
          if (piVar4 == *(int **)(param_1 + 0x3c)) {
            piVar10 = *(int **)(param_1 + 0x34);
            iVar18 = (intptr_t)piVar4 - (intptr_t)piVar10;
            uVar5 = iVar18 >> 2;
            if (uVar5 == 0) {
              iVar6 = 4;
code_r0x0074c2e8:
              piVar3 = (int *)FUN_00a37a0c(iVar6);
              piVar10 = *(int **)(param_1 + 0x34);
              piVar4 = *(int **)(param_1 + 0x38);
              piVar19 = piVar3 + 1;
              iVar18 = (intptr_t)piVar4 - (intptr_t)piVar10;
            }
            else {
              uVar2 = uVar5 * 2;
              if ((uVar2 < uVar5) || (uRam0074c398 < uVar2)) {
                iVar6 = -4;
                goto code_r0x0074c2e8;
              }
              iVar6 = uVar5 << 3;
              piVar19 = (int *)&UndefinedInstruction;
              piVar3 = (int *)0x0;
              if (uVar2 != 0) goto code_r0x0074c2e8;
            }
            if ((int *)((intptr_t)piVar3 + iVar18) != (int *)0x0) {
              *(int *)((intptr_t)piVar3 + iVar18) = iVar17;
              piVar10 = *(int **)(param_1 + 0x34);
              piVar4 = *(int **)(param_1 + 0x38);
            }
            if (piVar10 != piVar4) {
              piVar19 = piVar3;
              piVar16 = piVar10;
              do {
                if (piVar19 != (int *)0x0) {
                  *piVar19 = *piVar16;
                }
                piVar16 = piVar16 + 1;
                piVar19 = piVar19 + 1;
              } while (piVar4 != piVar16);
              uVar5 = (intptr_t)piVar4 - (intptr_t)(piVar10 + 1);
              piVar4 = *(int **)(param_1 + 0x34);
              piVar19 = (int *)((intptr_t)piVar3 + (uVar5 & 0xfffffffc) + 8);
            }
            if (piVar4 != (int *)0x0) {
              FUN_00a379c4();
            }
            *(int **)(param_1 + 0x34) = piVar3;
            *(int **)(param_1 + 0x38) = piVar19;
            *(int *)(param_1 + 0x3c) = (intptr_t)piVar3 + iVar6;
          }
          else {
            iVar18 = 0;
            if (piVar4 != (int *)0x0) {
              *piVar4 = iVar17;
              iVar18 = *(int *)(param_1 + 0x38);
            }
            *(int *)(param_1 + 0x38) = iVar18 + 4;
          }
        }
        (**(code **)(*piVar1 + 4))(piVar1);
        FUN_00ea7180(uStack_30);
        iVar12 = FUN_00a37a00(iVar12);
      } while (iVar12 != param_2 + 4);
    }
    if ((piVar11[0x170] != 0) && (iVar12 = *(int *)(piVar11[0x170] + 4), iVar12 != 0)) {
      iVar9 = *(int *)(param_1 + 0x34);
      iVar17 = 0;
      if (3 < *(int *)(param_1 + 0x38) - iVar9) {
        do {
          piVar11 = *(int **)(iVar17 * 4 + iVar9);
          (**(code **)(*piVar11 + 0x34))(piVar11,iVar12,0);
          iVar9 = *(int *)(param_1 + 0x34);
          iVar17 = iVar17 + 1;
        } while (iVar17 < *(int *)(param_1 + 0x38) - iVar9 >> 2);
      }
    }
  }
  return;
}





static void auto_0074c680(int param_1, int param_2, int param_3, int param_4){
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  bool bVar14;
  bool bVar15;
  uint uStack_9c;
  int iStack_90;
  int iStack_88;
  int iStack_84;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_6c;
  uint uStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(**(int **)(iRam0074c960 + 0x74c69c) + 0x90) != 0) {
    uStack_3c = 0;
    puStack_38 = (undefined4 *)0x0;
    uStack_2c = 0;
    iStack_64 = param_2;
    iStack_60 = param_3;
    iStack_5c = param_4;
    puStack_34 = &uStack_3c;
    puStack_30 = &uStack_3c;
    iVar1 = func_0x0074bddc(param_1,param_1 + 4);
    if (iVar1 == 0) {
      iVar1 = (intptr_t)(((uintptr_t)(iStack_64 >> 0x1f) >> 0x1c) + iStack_64) >> 4;
      iVar5 = (intptr_t)(((uintptr_t)(iStack_60 >> 0x1f) >> 0x1c) + iStack_60) >> 4;
      iVar6 = (intptr_t)(((uintptr_t)(iStack_5c >> 0x1f) >> 0x1c) + iStack_5c) >> 4;
      iStack_48 = (iVar5 + (iStack_60 + iVar5 * -0x10 >> 0x1f)) * 0x10;
      iStack_4c = (iVar1 + (iStack_64 + iVar1 * -0x10 >> 0x1f)) * 0x10;
      iStack_44 = (iVar6 + (iStack_5c + iVar6 * -0x10 >> 0x1f)) * 0x10;
      iVar1 = func_0x0074c580(auStack_40);
      piVar7 = *(int **)(iVar1 + 4);
      if (piVar7 == *(int **)(iVar1 + 8)) {
        func_0x006e4f48(iVar1,&iStack_64);
      }
      else {
        iVar5 = 0;
        if (piVar7 != (int *)0x0) {
          *piVar7 = iStack_64;
          piVar7[1] = iStack_60;
          piVar7[2] = iStack_5c;
          iVar5 = *(int *)(iVar1 + 4);
        }
        *(int *)(iVar1 + 4) = iVar5 + 0xc;
      }
    }
    else {
      iStack_90 = iStack_64;
      iStack_84 = iStack_60;
      iStack_88 = iStack_5c;
      iVar1 = func_0x0074bddc(param_1,param_1 + 0x10);
      if (iVar1 != 0) {
        iStack_90 = *(int *)(param_1 + 0x10);
        iStack_84 = *(int *)(param_1 + 0x14);
        iStack_88 = *(int *)(param_1 + 0x18);
      }
      iVar6 = *(int *)(param_1 + 4);
      uStack_68 = iStack_90 - iVar6 >> 0x1f;
      uStack_68 = (iStack_90 - iVar6) + uStack_68 ^ uStack_68;
      iVar5 = *(int *)(param_1 + 8);
      uVar8 = iStack_84 - iVar5 >> 0x1f;
      uVar8 = (iStack_84 - iVar5) + uVar8 ^ uVar8;
      iVar1 = *(int *)(param_1 + 0xc);
      uVar9 = iStack_88 - iVar1 >> 0x1f;
      uVar9 = (iStack_88 - iVar1) + uVar9 ^ uVar9;
      *(undefined1 *)(param_1 + 0x30) = 0;
      uVar10 = (uintptr_t)*(short *)(param_1 + 0x28);
      if ((intptr_t)uVar10 <= (intptr_t)uStack_68) {
        *(undefined1 *)(param_1 + 0x30) = 1;
        uStack_68 = uVar10;
        if (iVar6 < iStack_90) {
          iStack_90 = iVar6 + uVar10;
        }
        else {
          iStack_90 = iVar6 - uVar10;
        }
      }
      uStack_6c = (uintptr_t)*(short *)(param_1 + 0x2c);
      if ((intptr_t)uVar8 < (intptr_t)uStack_6c) {
        uStack_6c = uVar8;
      }
      else {
        *(undefined1 *)(param_1 + 0x30) = 1;
        if (iVar5 < iStack_84) {
          iStack_84 = iVar5 + uStack_6c;
        }
        else {
          iStack_84 = iVar5 - uStack_6c;
        }
      }
      uStack_7c = (uintptr_t)*(short *)(param_1 + 0x2a);
      if ((intptr_t)uVar9 < (intptr_t)uStack_7c) {
        uStack_7c = uVar9;
      }
      else {
        *(undefined1 *)(param_1 + 0x30) = 1;
        if (iVar1 < iStack_88) {
          iStack_88 = iVar1 + uStack_7c;
        }
        else {
          iStack_88 = iVar1 - uStack_7c;
        }
      }
      uStack_74 = 0;
      if (-1 < (intptr_t)uStack_68) {
        do {
          uStack_78 = 0;
          if (-1 < (intptr_t)uStack_6c) {
            do {
              uStack_9c = 0;
              if (-1 < (intptr_t)uStack_7c) {
                do {
                  iVar5 = *(int *)(param_1 + 4);
                  iVar1 = *(int *)(param_1 + 8);
                  iVar11 = *(int *)(param_1 + 0xc);
                  iStack_58 = iVar5 + (-(uintptr_t)(iStack_90 < iVar5) ^ uStack_74) +
                                      (uintptr_t)(iStack_90 < iVar5);
                  iStack_50 = (-(uintptr_t)(iStack_88 < iVar11) ^ uStack_9c) + (uintptr_t)(iStack_88 < iVar11)
                              + iVar11;
                  iStack_54 = (-(uintptr_t)(iStack_84 < iVar1) ^ uStack_78) + (uintptr_t)(iStack_84 < iVar1) +
                              iVar1;
                  iVar12 = (intptr_t)(((uintptr_t)(iStack_58 >> 0x1f) >> 0x1c) + iStack_58) >> 4;
                  iVar6 = (intptr_t)(((uintptr_t)(iStack_54 >> 0x1f) >> 0x1c) + iStack_54) >> 4;
                  iVar4 = (intptr_t)(((uintptr_t)(iStack_50 >> 0x1f) >> 0x1c) + iStack_50) >> 4;
                  iStack_4c = (iVar12 + (iStack_58 + iVar12 * -0x10 >> 0x1f)) * 0x10;
                  iStack_44 = (iVar4 + (iStack_50 + iVar4 * -0x10 >> 0x1f)) * 0x10;
                  iStack_48 = (iVar6 + (iStack_54 + iVar6 * -0x10 >> 0x1f)) * 0x10;
                  if (iVar5 == iStack_58) {
                    if (iVar11 != iStack_50) {
code_r0x0074c924:
                      if (iVar1 != iStack_54) goto code_r0x0074c92a;
                    }
code_r0x0074c954:
                    if (puStack_38 != (undefined4 *)0x0) {
                      puVar2 = &uStack_3c;
                      puVar13 = puStack_38;
                      do {
                        while ((puVar3 = puVar13, iStack_48 <= (intptr_t)puVar3[5] &&
                               ((iStack_48 < (intptr_t)puVar3[5] ||
                                ((iStack_44 <= (intptr_t)puVar3[6] &&
                                 ((iStack_44 < (intptr_t)puVar3[6] || (iStack_4c <= (intptr_t)puVar3[4])))))))
                               )) {
                          puVar2 = puVar3;
                          puVar13 = (undefined4 *)puVar3[2];
                          if ((undefined4 *)puVar3[2] == (undefined4 *)0x0) goto code_r0x0074c98a;
                        }
                        piVar7 = (int *)(uintptr_t)(puVar3 + 3);
                        puVar3 = puVar2;
                        puVar13 = (undefined4 *)*piVar7;
                      } while ((undefined4 *)*piVar7 != (undefined4 *)0x0);
code_r0x0074c98a:
                      if (((puVar3 != &uStack_3c) && ((intptr_t)puVar3[5] <= iStack_48)) &&
                         (((intptr_t)puVar3[5] < iStack_48 ||
                          (((intptr_t)puVar3[6] <= iStack_44 &&
                           (((intptr_t)puVar3[6] < iStack_44 || ((intptr_t)puVar3[4] <= iStack_4c)))))))) {
                        piVar7 = (int *)puVar3[8];
                        if (piVar7 == (int *)puVar3[9]) {
                          func_0x006e4f48(puVar3 + 7,&iStack_58);
                        }
                        else {
                          iVar1 = 0;
                          if (piVar7 != (int *)0x0) {
                            *piVar7 = iStack_58;
                            piVar7[1] = iStack_54;
                            piVar7[2] = iStack_50;
                            iVar1 = puVar3[8];
                          }
                          puVar3[8] = iVar1 + 0xc;
                        }
                        goto code_r0x0074c9be;
                      }
                    }
                    iVar1 = func_0x0074c580(auStack_40,&iStack_4c);
                    piVar7 = *(int **)(iVar1 + 4);
                    if (piVar7 == *(int **)(iVar1 + 8)) {
                      func_0x006e4f48(iVar1,&iStack_58);
                    }
                    else {
                      iVar5 = 0;
                      if (piVar7 != (int *)0x0) {
                        *piVar7 = iStack_58;
                        piVar7[1] = iStack_54;
                        piVar7[2] = iStack_50;
                        iVar5 = *(int *)(iVar1 + 4);
                      }
                      *(int *)(iVar1 + 4) = iVar5 + 0xc;
                    }
                  }
                  else {
                    if (iVar11 == iStack_50) goto code_r0x0074c924;
code_r0x0074c92a:
                    if (iStack_58 == iStack_90) {
                      bVar15 = iStack_50 == iStack_88 || iStack_54 == iStack_84;
                      if (iStack_50 != iStack_88 && iStack_54 != iStack_84) {
                        bVar14 = bVar15;
                        goto code_r0x0074ca10;
                      }
                      goto code_r0x0074c954;
                    }
                    bVar14 = iStack_50 == iStack_88;
                    bVar15 = iStack_54 == iStack_84;
                    if ((bVar15) && (bVar14)) goto code_r0x0074c954;
code_r0x0074ca10:
                    if ((iVar1 == iStack_54) && ((bVar14 || (iStack_58 == iStack_90))))
                    goto code_r0x0074c954;
                    if (bVar15) {
                      if ((iVar11 != iStack_50) && (iVar5 != iStack_58)) goto code_r0x0074ca86;
                      goto code_r0x0074c954;
                    }
                    if ((iVar5 == iStack_58) && (bVar14)) goto code_r0x0074c954;
code_r0x0074ca86:
                    if ((iVar11 == iStack_50) && (iStack_58 == iStack_90)) goto code_r0x0074c954;
                  }
code_r0x0074c9be:
                  uStack_9c = uStack_9c + 1;
                } while ((intptr_t)uStack_9c <= (intptr_t)uStack_7c);
              }
              uStack_78 = uStack_78 + 1;
            } while ((intptr_t)uStack_78 <= (intptr_t)uStack_6c);
          }
          uStack_74 = uStack_74 + 1;
        } while ((intptr_t)uStack_74 <= (intptr_t)uStack_68);
      }
    }
    FUN_0074c100(param_1,auStack_40);
    puVar2 = puStack_38;
    while (puVar2 != (undefined4 *)0x0) {
      func_0x0074c39c(auStack_40,puVar2[3]);
      puVar13 = (undefined4 *)puVar2[2];
      if (puVar2[7] != 0) {
        FUN_00a379c4();
      }
      FUN_00a379c4(puVar2);
      puVar2 = puVar13;
    }
  }
  return;
}



