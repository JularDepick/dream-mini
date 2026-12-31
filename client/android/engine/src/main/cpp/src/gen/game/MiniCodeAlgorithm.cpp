/* class: MiniCodeAlgorithm */
#include "gen/game/MiniCodeAlgorithm.h"
#include "game/WCoord.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0100c250(undefined4 param_1 = 0, undefined4 *param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0, undefined1 param_33 = 0, undefined1 param_34 = 0, undefined1 param_35 = 0, undefined1 param_36 = 0, undefined1 param_37 = 0, undefined4 param_38 = 0, undefined1 param_39 = 0, undefined1 param_40 = 0, undefined1 param_41 = 0, undefined1 param_42 = 0, undefined1 param_43 = 0, undefined1 param_44 = 0, undefined1 param_45 = 0, undefined1 param_46 = 0, undefined1 param_47 = 0, undefined1 param_48 = 0, undefined1 param_49 = 0, undefined1 param_50 = 0, undefined1 param_51 = 0, undefined4 param_52 = 0, undefined1 param_53 = 0, undefined4 param_54 = 0, undefined1 param_55 = 0, undefined1 param_56 = 0, undefined1 param_57 = 0, undefined1 param_58 = 0, undefined1 param_59 = 0, undefined1 param_60 = 0, undefined1 param_61 = 0, undefined1 param_62 = 0, undefined1 param_63 = 0, undefined1 param_64 = 0);
static uintptr_t iRam0100c560 = 0;
static uintptr_t iRam0100c564 = 0;
static uintptr_t iRam0100c568 = 0;
static uintptr_t iRam0100c56c = 0;
static uintptr_t iRam0100c570 = 0;
static uintptr_t iRam0100c574 = 0;
static uintptr_t iRam0100c578 = 0;
static uintptr_t iRam0100c908 = 0;
static uintptr_t iRam0100c90c = 0;
static uintptr_t uRam0100c558 = 0;
static uintptr_t uRam0100c55c = 0;
static uintptr_t uRam0100c8e8 = 0;
static uintptr_t uRam0100c8ec = 0;
static uintptr_t uRam0100c8f0 = 0;
static uintptr_t uRam0100c8f4 = 0;
static uintptr_t uRam0100c8f8 = 0;
static uintptr_t uRam0100c8fc = 0;
static uintptr_t uRam0100c900 = 0;
static uintptr_t uRam0100c904 = 0;
static intptr_t register0x00000054 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0100b288(undefined4 param_1 = 0, int param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, int *param_6 = 0);
extern "C" int func_0x01884a38(...);
static uintptr_t iRam0100b3d8 = 0;
static uintptr_t iRam0100b3dc = 0;
static uintptr_t iRam0100b3e0 = 0;
static uintptr_t uRam0100b3d0 = 0;
static uintptr_t uRam0100b3d4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0100c910(undefined4 param_1 = 0, undefined4 *param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0, undefined1 param_33 = 0, undefined1 param_34 = 0, undefined1 param_35 = 0, undefined1 param_36 = 0, undefined1 param_37 = 0, undefined4 param_38 = 0, undefined1 param_39 = 0, undefined1 param_40 = 0, undefined1 param_41 = 0, undefined1 param_42 = 0, undefined1 param_43 = 0, undefined1 param_44 = 0, undefined1 param_45 = 0, undefined1 param_46 = 0, undefined1 param_47 = 0, undefined1 param_48 = 0, undefined1 param_49 = 0, undefined4 param_50 = 0, undefined1 param_51 = 0, undefined1 param_52 = 0, undefined1 param_53 = 0, undefined1 param_54 = 0, undefined1 param_55 = 0, undefined1 param_56 = 0, undefined1 param_57 = 0, undefined1 param_58 = 0, undefined1 param_59 = 0, undefined1 param_60 = 0);
extern "C" int func_0x00642448(...);
extern "C" int func_0x00730b24(...);
extern "C" int func_0x007afd64(...);
extern "C" int func_0x00ab6204(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01884420(...);
extern "C" int func_0x01884d2c(...);
static uintptr_t iRam0100cc88 = 0;
static uintptr_t iRam0100cc8c = 0;
static uintptr_t iRam0100cc90 = 0;
static uintptr_t iRam0100cc94 = 0;
static uintptr_t iRam0100cc98 = 0;
static uintptr_t iRam0100cc9c = 0;
static uintptr_t iRam0100cf20 = 0;
static uintptr_t iRam0100cf24 = 0;
static uintptr_t uRam0100cc80 = 0;
static uintptr_t uRam0100cc84 = 0;
static uintptr_t uRam0100cf00 = 0;
static uintptr_t uRam0100cf04 = 0;
static uintptr_t uRam0100cf08 = 0;
static uintptr_t uRam0100cf0c = 0;
static uintptr_t uRam0100cf10 = 0;
static uintptr_t uRam0100cf14 = 0;
static uintptr_t uRam0100cf18 = 0;
static uintptr_t uRam0100cf1c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0100b514(undefined4 param_1 = 0, uint *param_2 = 0, uint *param_3 = 0);
extern "C" int func_0x0100b25c(...);
extern "C" int func_0x01870f5c(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x0187157c(...);
extern "C" int func_0x018722e4(...);
extern "C" int func_0x018858cc(...);
extern "C" int FUN_0100b288(...);
static uintptr_t iRam0100b828 = 0;
static uintptr_t iRam0100b82c = 0;
static uintptr_t iRam0100b830 = 0;
static uintptr_t iRam0100b834 = 0;
static uintptr_t iRam0100b838 = 0;
static uintptr_t iRam0100b83c = 0;
static uintptr_t iRam0100b840 = 0;
static uintptr_t iRam0100b844 = 0;
static uintptr_t iRam0100b848 = 0;
static uintptr_t iRam0100b84c = 0;
static uintptr_t iRam0100b850 = 0;
static uintptr_t iRam0100b854 = 0;
static uintptr_t iRam0100b858 = 0;
static uintptr_t iRam0100b9a8 = 0;
static uintptr_t iRam0100b9ac = 0;
static uintptr_t iRam0100b9b0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0100b9b8(undefined4 param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0);
static uintptr_t uRam0100bd48 = 0;
static uintptr_t uRam0100bd4c = 0;
static uintptr_t uRam0100bd50 = 0;
static uintptr_t uRam0100bd54 = 0;
static uintptr_t uRam0100bd58 = 0;
static uintptr_t uRam0100bd5c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0100be68(int param_1 = 0, undefined4 *param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x006e4f48(...);
extern "C" int func_0x0100b3e8(...);
extern "C" int func_0x0100b46c(...);
extern "C" int func_0x0100b498(...);
extern "C" int func_0x0188441c(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x01884d18(...);
extern "C" int func_0x01884d40(...);
static uintptr_t uRam0100c238 = 0;
static uintptr_t uRam0100c23c = 0;
static uintptr_t uRam0100c240 = 0;
static uintptr_t uRam0100c244 = 0;
static uintptr_t uRam0100c248 = 0;
static uintptr_t uRam0100c24c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0100bd60(undefined4 param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0, int *param_4 = 0);
extern "C" int func_0x006a6b34(...);

// ---- MiniCodeAlgorithm @ 0x0100b27c ----
MiniCodeAlgorithm::MiniCodeAlgorithm()
{
  return;
}

// ---- ~MiniCodeAlgorithm @ 0x0100b280 ----
MiniCodeAlgorithm::~MiniCodeAlgorithm()
{
  return;
}

void MiniCodeAlgorithm::createPos(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, int p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p3, int p4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p5, int p6)
{
  // 原库 0x0100b46c: r0 是 12 字节返回结构的隐藏返回槽, 三个坐标清零后按三组 (轴, 值) 依次调 setPos.
  WCoord *out = reinterpret_cast<WCoord *>(this);
  out->x = 0;
  out->y = 0;
  out->z = 0;
  setPos(*out, p1, p2);
  setPos(*out, p3, p4);
  setPos(*out, p5, p6);
}

void MiniCodeAlgorithm::generateBlocksPosAtCircleInner(_cg_tmpl_std_vector_WCoord_std_allocator_WCoord& arg0, WCoord const& arg1, int arg2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg5)
{
  auto_0100be68((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (int)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)&arg3), (undefined4)((uintptr_t)&arg4));
}

void MiniCodeAlgorithm::generateBlocksPosAtCircleOuter(_cg_tmpl_std_vector_WCoord_std_allocator_WCoord& arg0, WCoord const& arg1, int arg2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg5)
{
  auto_0100b9b8((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)&arg3), (undefined4)((uintptr_t)&arg4));
}

void MiniCodeAlgorithm::generateBlocksPosAtCube(_cg_tmpl_std_vector_WCoord_std_allocator_WCoord& arg0, _cg_tmpl_std_vector_WCoord_std_allocator_WCoord& arg1, WCoord const& arg2, WCoord const& arg3)
{
  auto_0100bd60((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2));
}

void MiniCodeAlgorithm::generateBlocksPosAtLine(_cg_tmpl_std_vector_WCoord_std_allocator_WCoord& arg0, WCoord const& arg1, WCoord const& arg2)
{
  auto_0100b514((undefined4)((uintptr_t)this), (uint *)((uintptr_t)&arg0), (uint *)((uintptr_t)&arg1));
}

void MiniCodeAlgorithm::generateBlocksPosAtSphereInner(_cg_tmpl_std_vector_WCoord_std_allocator_WCoord& arg0, WCoord const& arg1, int arg2)
{
  auto_0100c910((undefined4)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (int)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)));
}

void MiniCodeAlgorithm::generateBlocksPosAtSphereOuter(_cg_tmpl_std_vector_WCoord_std_allocator_WCoord& arg0, WCoord const& arg1, int arg2)
{
  auto_0100c250((undefined4)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (int)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)));
}

undefined4 MiniCodeAlgorithm::getValueOfAxis(WCoord const&, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (undefined4)0;
}

void MiniCodeAlgorithm::setPos(WCoord& p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, int p3)
{
  // 原库 0x0100b420: 把轴名与 "x"/"y"/"z" 逐个做 string::compare, 命中则写对应分量.
  if (p2.compare("x") == 0) {
    p1.x = p3;
    return;
  }
  if (p2.compare("y") == 0) {
    p1.y = p3;
    return;
  }
  if (p2.compare("z") == 0) {
    p1.z = p3;
  }
}

undefined4 MiniCodeAlgorithm::squaredDistance(double, double, double, double, double, double)
{
  return (undefined4)0;
}

void MiniCodeAlgorithm::stretchToAxis(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg0, int arg1, int arg2, int arg3, int arg4, _cg_tmpl_std_vector_WCoord_std_allocator_WCoord& arg5)
{
  auto_0100b288((undefined4)((uintptr_t)this), (int)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (int *)((uintptr_t)(arg4)));
}


static void auto_0100bd60(undefined4 param_1, undefined4 param_2, int *param_3, int *param_4){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_3c;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar4 = *param_4;
  iVar6 = *param_3;
  iStack_3c = 1;
  if (iVar4 < iVar6) {
    iStack_3c = -1;
  }
  iVar1 = param_4[1];
  iVar5 = param_3[1];
  iVar2 = 1;
  if (iVar1 < iVar5) {
    iVar2 = -1;
  }
  iVar7 = 1;
  iVar3 = param_4[2];
  if (iVar3 < param_3[2]) {
    iVar7 = -1;
  }
  if (iVar6 == iStack_3c + iVar4) {
    return;
  }
  do {
    if (iVar2 + iVar1 != iVar5) {
      do {
        iVar4 = param_3[2];
        if (iVar4 != iVar7 + iVar3) {
          do {
            while ((((iStack_34 = iVar6, iStack_30 = iVar5, iStack_2c = iVar4, *param_3 == iVar6 ||
                     (*param_4 == iVar6)) || (param_3[1] == iVar5)) ||
                   (((param_4[1] == iVar5 || (iVar4 == param_3[2])) || (iVar4 == iVar3))))) {
              func_0x006a6b34(param_1,&iStack_34);
              iVar3 = param_4[2];
              iVar4 = iVar4 + iVar7;
              if (iVar7 + iVar3 == iVar4) goto code_r0x0100be34;
            }
            func_0x006a6b34(param_2,&iStack_34);
            iVar3 = param_4[2];
            iVar4 = iVar4 + iVar7;
          } while (iVar7 + iVar3 != iVar4);
code_r0x0100be34:
          iVar1 = param_4[1];
        }
        iVar5 = iVar5 + iVar2;
      } while (iVar2 + iVar1 != iVar5);
      iVar4 = *param_4;
    }
    iVar6 = iVar6 + iStack_3c;
    if (iStack_3c + iVar4 == iVar6) {
      return;
    }
    iVar5 = param_3[1];
  } while( true );
}





static void auto_0100be68(int param_1, undefined4 *param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6){
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auStack_34 [16];
  
  if (0 < param_3) {
    iVar2 = func_0x0100b3e8(param_2,param_4);
    iVar3 = func_0x0100b3e8(param_2,param_5);
    uVar4 = func_0x0100b3e8(param_2,param_6);
    puVar12 = *(undefined4 **)(param_1 + 4);
    if (puVar12 == *(undefined4 **)(param_1 + 8)) {
      func_0x006e4f48(param_1,param_2);
    }
    else {
      iVar15 = 0;
      if (puVar12 != (undefined4 *)0x0) {
        *puVar12 = *param_2;
        puVar12[1] = param_2[1];
        puVar12[2] = param_2[2];
        iVar15 = *(int *)(param_1 + 4);
      }
      *(int *)(param_1 + 4) = iVar15 + 0xc;
    }
    if (param_3 != 1) {
      iVar15 = 1;
      do {
        func_0x0100b46c(auStack_34,param_4,iVar2,param_5,iVar15 + iVar3,param_6,uVar4);
        func_0x006a6b34(param_1,auStack_34);
        func_0x0100b46c(auStack_34,param_4,iVar2,param_5,iVar3 - iVar15,param_6,uVar4);
        func_0x006a6b34(param_1,auStack_34);
        func_0x0100b46c(auStack_34,param_4,iVar15 + iVar2,param_5,iVar3,param_6,uVar4);
        func_0x006a6b34(param_1,auStack_34);
        func_0x0100b46c(auStack_34,param_4,iVar2 - iVar15,param_5,iVar3,param_6,uVar4);
        func_0x006a6b34(param_1,auStack_34);
        iVar15 = iVar15 + 1;
      } while (iVar15 < param_3);
      uVar17 = func_0x018846f0(param_3 * param_3);
      uVar9 = (uintptr_t)((ulonglong)uVar17 >> 0x20);
      uVar5 = (uintptr_t)uVar17;
      iVar15 = 1;
      do {
        iVar13 = iVar2 + iVar15;
        uVar17 = func_0x018846f0(iVar13);
        uVar10 = (uintptr_t)((ulonglong)uVar17 >> 0x20);
        uVar6 = (uintptr_t)uVar17;
        if (iVar15 <= param_3) {
          uVar17 = func_0x018846f0(iVar2);
          uVar18 = func_0x018846f0(iVar3);
          uVar19 = func_0x018846f0(uVar4);
          bVar1 = true;
          iVar16 = param_3;
          do {
            while( true ) {
              iVar14 = iVar3 + iVar16;
              uVar20 = func_0x018846f0(iVar14);
              uVar11 = (uintptr_t)((ulonglong)uVar20 >> 0x20);
              uVar7 = (uintptr_t)uVar20;
              uVar20 = func_0x0100b498(uVar6,uVar10,uVar7,uVar11,uVar19,uVar17,uVar18,uVar19);
              iVar8 = func_0x01884d40(uVar5,uVar9,(intptr_t)uVar20,(intptr_t)((ulonglong)uVar20 >> 0x20));
              if (iVar8 != 0) break;
              if (iVar15 != iVar16) {
                uVar20 = func_0x0188441c(uVar7,uVar11,uRam0100c238,uRam0100c23c);
                uVar20 = func_0x0100b498(uVar6,uVar10,(intptr_t)uVar20,(intptr_t)((ulonglong)uVar20 >> 0x20),
                                         uVar19,uVar17,uVar18,uVar19);
                uVar7 = (uintptr_t)((ulonglong)uVar20 >> 0x20);
                iVar8 = func_0x01884d40(uVar5,uVar9,(intptr_t)uVar20,uVar7);
                if (iVar8 == 0) {
                  uVar20 = func_0x0188441c((intptr_t)uVar20,uVar7,uVar5,uVar9);
                  iVar8 = func_0x01884d18((intptr_t)uVar20,(intptr_t)((ulonglong)uVar20 >> 0x20),uRam0100c240,
                                          uRam0100c244);
                  if (iVar8 == 0) goto code_r0x0100bfc4;
                }
                break;
              }
              uVar20 = func_0x0188441c(uVar6,uVar10,uRam0100c238,uRam0100c23c);
              uVar21 = func_0x0188441c(uVar7,uVar11,uRam0100c238,uRam0100c23c);
              uVar20 = func_0x0100b498((intptr_t)uVar20,(intptr_t)((ulonglong)uVar20 >> 0x20),(intptr_t)uVar21,
                                       (intptr_t)((ulonglong)uVar21 >> 0x20),uVar19,uVar17,uVar18,uVar19)
              ;
              uVar20 = func_0x0188441c(uVar5,uVar9,(intptr_t)uVar20,(intptr_t)((ulonglong)uVar20 >> 0x20));
              iVar8 = func_0x01884d40((intptr_t)uVar20,(intptr_t)((ulonglong)uVar20 >> 0x20),uRam0100c248,
                                      uRam0100c24c);
              if (iVar8 != 0) break;
code_r0x0100bfc4:
              iVar16 = iVar16 + -1;
              if (iVar16 < iVar15) goto code_r0x0100c1b4;
            }
            if (bVar1) {
code_r0x0100bfc0:
              bVar1 = false;
              goto code_r0x0100bfc4;
            }
            func_0x0100b46c(auStack_34,param_4,iVar13,param_5,iVar14,param_6,uVar4);
            func_0x006a6b34(param_1,auStack_34);
            func_0x0100b46c(auStack_34,param_4,iVar13,param_5,iVar3 - iVar16,param_6,uVar4);
            func_0x006a6b34(param_1,auStack_34);
            func_0x0100b46c(auStack_34,param_4,iVar2 - iVar15,param_5,iVar14,param_6,uVar4);
            func_0x006a6b34(param_1,auStack_34);
            func_0x0100b46c(auStack_34,param_4,iVar2 - iVar15,param_5,iVar3 - iVar16,param_6,uVar4);
            func_0x006a6b34(param_1,auStack_34);
            if (iVar16 <= iVar15) goto code_r0x0100bfc0;
            func_0x0100b46c(auStack_34,param_4,iVar2 + iVar16,param_5,iVar3 + iVar15,param_6,uVar4);
            func_0x006a6b34(param_1,auStack_34);
            func_0x0100b46c(auStack_34,param_4,iVar2 + iVar16,param_5,iVar3 - iVar15,param_6,uVar4);
            func_0x006a6b34(param_1,auStack_34);
            func_0x0100b46c(auStack_34,param_4,iVar2 - iVar16,param_5,iVar3 + iVar15,param_6,uVar4);
            func_0x006a6b34(param_1,auStack_34);
            func_0x0100b46c(auStack_34,param_4,iVar2 - iVar16,param_5,iVar3 - iVar15,param_6,uVar4);
            func_0x006a6b34(param_1,auStack_34);
            iVar16 = iVar16 + -1;
          } while (iVar15 <= iVar16);
        }
code_r0x0100c1b4:
        iVar15 = iVar15 + 1;
      } while (iVar15 <= param_3);
    }
  }
  return;
}





static void auto_0100b9b8(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_34 [16];
  
  if (0 < param_3) {
    iVar1 = func_0x0100b3e8(param_2,param_4);
    iVar2 = func_0x0100b3e8(param_2,param_5);
    uVar3 = func_0x0100b3e8(param_2,param_6);
    func_0x0100b46c(auStack_34,param_4,iVar1,param_5,param_3 + iVar2,param_6,uVar3);
    func_0x006a6b34(param_1,auStack_34);
    func_0x0100b46c(auStack_34,param_4,iVar1,param_5,iVar2 - param_3,param_6,uVar3);
    func_0x006a6b34(param_1,auStack_34);
    func_0x0100b46c(auStack_34,param_4,iVar1 + param_3,param_5,iVar2,param_6,uVar3);
    func_0x006a6b34(param_1,auStack_34);
    func_0x0100b46c(auStack_34,param_4,iVar1 - param_3,param_5,iVar2,param_6,uVar3);
    func_0x006a6b34(param_1,auStack_34);
    if (param_3 != 1) {
      uVar15 = func_0x018846f0(param_3 * param_3);
      uVar8 = (uintptr_t)((ulonglong)uVar15 >> 0x20);
      uVar4 = (uintptr_t)uVar15;
      iVar11 = 1;
      do {
        iVar14 = iVar1 + iVar11;
        uVar15 = func_0x018846f0(iVar14);
        uVar9 = (uintptr_t)((ulonglong)uVar15 >> 0x20);
        uVar5 = (uintptr_t)uVar15;
        if (iVar11 <= param_3) {
          uVar15 = func_0x018846f0(iVar1);
          uVar16 = func_0x018846f0(iVar2);
          uVar17 = func_0x018846f0(uVar3);
          iVar13 = param_3;
          do {
            iVar12 = iVar13 + iVar2;
            uVar18 = func_0x018846f0(iVar12);
            uVar10 = (uintptr_t)((ulonglong)uVar18 >> 0x20);
            uVar6 = (uintptr_t)uVar18;
            uVar18 = func_0x0100b498(uVar5,uVar9,uVar6,uVar10,uVar17,uVar15,uVar16,uVar17);
            iVar7 = func_0x01884d40(uVar4,uVar8,(intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20));
            if (iVar7 != 0) {
code_r0x0100bb94:
              func_0x0100b46c(auStack_34,param_4,iVar14,param_5,iVar12,param_6,uVar3);
              func_0x006a6b34(param_1,auStack_34);
              func_0x0100b46c(auStack_34,param_4,iVar14,param_5,iVar2 - iVar13,param_6,uVar3);
              func_0x006a6b34(param_1,auStack_34);
              func_0x0100b46c(auStack_34,param_4,iVar1 - iVar11,param_5,iVar12,param_6,uVar3);
              func_0x006a6b34(param_1,auStack_34);
              func_0x0100b46c(auStack_34,param_4,iVar1 - iVar11,param_5,iVar2 - iVar13,param_6,uVar3
                             );
              func_0x006a6b34(param_1,auStack_34);
              if (iVar11 < iVar13) {
                func_0x0100b46c(auStack_34,param_4,iVar13 + iVar1,param_5,iVar11 + iVar2,param_6,
                                uVar3);
                func_0x006a6b34(param_1,auStack_34);
                func_0x0100b46c(auStack_34,param_4,iVar13 + iVar1,param_5,iVar2 - iVar11,param_6,
                                uVar3);
                func_0x006a6b34(param_1,auStack_34);
                func_0x0100b46c(auStack_34,param_4,iVar1 - iVar13,param_5,iVar11 + iVar2,param_6,
                                uVar3);
                func_0x006a6b34(param_1,auStack_34);
                func_0x0100b46c(auStack_34,param_4,iVar1 - iVar13,param_5,iVar2 - iVar11,param_6,
                                uVar3);
                func_0x006a6b34(param_1,auStack_34);
              }
              break;
            }
            if (iVar11 != iVar13) {
              uVar18 = func_0x0188441c(uVar6,uVar10,uRam0100bd48,uRam0100bd4c);
              uVar18 = func_0x0100b498(uVar5,uVar9,(intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20),
                                       uVar17,uVar15,uVar16,uVar17);
              uVar6 = (uintptr_t)((ulonglong)uVar18 >> 0x20);
              iVar7 = func_0x01884d40(uVar4,uVar8,(intptr_t)uVar18,uVar6);
              if (iVar7 == 0) {
                uVar18 = func_0x0188441c((intptr_t)uVar18,uVar6,uVar4,uVar8);
                iVar7 = func_0x01884d18((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20),uRam0100bd50,
                                        uRam0100bd54);
                if (iVar7 == 0) goto code_r0x0100bcce;
              }
              goto code_r0x0100bb94;
            }
            uVar18 = func_0x0188441c(uVar5,uVar9,uRam0100bd48,uRam0100bd4c);
            uVar19 = func_0x0188441c(uVar6,uVar10,uRam0100bd48,uRam0100bd4c);
            uVar18 = func_0x0100b498((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20),(intptr_t)uVar19,
                                     (intptr_t)((ulonglong)uVar19 >> 0x20),uVar17,uVar15,uVar16,uVar17);
            uVar18 = func_0x0188441c(uVar4,uVar8,(intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20));
            iVar7 = func_0x01884d40((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20),uRam0100bd58,
                                    uRam0100bd5c);
            if (iVar7 != 0) {
              iVar13 = iVar11;
              goto code_r0x0100bb94;
            }
code_r0x0100bcce:
            iVar13 = iVar13 + -1;
          } while (iVar11 <= iVar13);
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 <= param_3);
    }
  }
  return;
}





static void auto_0100b514(undefined4 param_1, uint *param_2, uint *param_3){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar5 = iRam0100b828 + 0x100b52c;
  iVar6 = *param_3 - *param_2;
  iVar3 = param_3[1] - param_2[1];
  iVar2 = param_3[2] - param_2[2];
  uVar7 = iVar6 + (iVar6 >> 0x1f) ^ iVar6 >> 0x1f;
  uVar8 = iVar3 + (iVar3 >> 0x1f) ^ iVar3 >> 0x1f;
  uVar10 = iVar2 + (iVar2 >> 0x1f) ^ iVar2 >> 0x1f;
  func_0x018722e4(&iStack_4c,iRam0100b82c + 0x100b56a,&uStack_34);
  if ((intptr_t)uVar7 < (intptr_t)uVar8) {
    func_0x0187157c(&iStack_4c,iRam0100b84c + 0x100b790,1,*(undefined4 *)(iVar5 + iRam0100b830));
    if ((intptr_t)uVar8 < (intptr_t)uVar10) {
      func_0x0187157c(&iStack_4c,iRam0100b850 + 0x100b7aa,1,*(undefined4 *)(iVar5 + iRam0100b830));
    }
  }
  else if ((intptr_t)uVar7 < (intptr_t)uVar10) {
    func_0x0187157c(&iStack_4c,iRam0100b854 + 0x100b7c0,1,*(undefined4 *)(iVar5 + iRam0100b830));
  }
  iVar1 = func_0x01870f5c(&iStack_4c,iRam0100b834 + 0x100b58a,iVar5,
                          *(undefined4 *)(iVar5 + iRam0100b830));
  if (iVar1 == 0) {
    uStack_34 = *param_2;
    uVar8 = *param_3;
    iVar9 = 0;
    iVar1 = (intptr_t)uStack_34 >> 0x1f;
    bVar12 = uVar8 <= uStack_34;
    iVar11 = 0;
    while( true ) {
      uStack_34 = iVar9 + uStack_34;
      uStack_30 = param_2[1];
      uStack_2c = param_2[2];
      func_0x006a6b34(param_1,&uStack_34);
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + (-((iVar1 - ((intptr_t)uVar8 >> 0x1f)) + (uintptr_t)bVar12) | 1);
      if ((intptr_t)uVar7 < iVar11) break;
      uStack_34 = *param_2;
    }
    if (param_2[1] == param_3[1]) {
      iVar5 = *(int *)(iVar5 + iRam0100b830);
    }
    else {
      func_0x018722e4(&iStack_48,iRam0100b838 + 0x100b5f6,&iStack_38,
                      *(undefined4 *)(iVar5 + iRam0100b830));
      FUN_0100b288(&iStack_48,param_2[1],param_3[1],iVar6,iVar3,param_1);
      iVar5 = *(int *)(iVar5 + iRam0100b830);
      if ((iStack_48 + -0xc != iVar5) &&
         (iVar3 = func_0x018858cc(iStack_48 + -4,0xffffffff), iVar3 < 1)) {
        func_0x01871148(iStack_48 + -0xc,&uStack_34);
      }
    }
    if (param_2[2] == param_3[2]) goto code_r0x0100b65e;
    func_0x018722e4(&iStack_44,iRam0100b83c + 0x100b638,&iStack_38);
    FUN_0100b288(&iStack_44,param_2[2],param_3[2],iVar6,iVar2,param_1);
    iVar2 = iStack_44 + -0xc;
    iStack_3c = iStack_44;
    if (iVar2 == iVar5) goto code_r0x0100b65e;
  }
  else {
    iVar1 = func_0x01870f5c(&iStack_4c,iRam0100b840 + 0x100b690,iVar5,
                            *(undefined4 *)(iVar5 + iRam0100b830));
    if (iVar1 != 0) {
      iVar1 = func_0x01870f5c(&iStack_4c,iRam0100b858 + 0x100b7fa,iVar5,
                              *(undefined4 *)(iVar5 + iRam0100b830));
      if (iVar1 == 0) {
        uStack_2c = param_2[2];
        uVar7 = param_3[2];
        iVar9 = 0;
        iVar1 = (intptr_t)uStack_2c >> 0x1f;
        bVar12 = uVar7 <= uStack_2c;
        iVar11 = 0;
        uVar4 = *(undefined4 *)(iVar5 + iRam0100b830);
        while( true ) {
          uStack_34 = *param_2;
          uStack_2c = uStack_2c + iVar11;
          uStack_30 = param_2[1];
          func_0x006a6b34(param_1,&uStack_34,uStack_30,uVar4);
          iVar9 = iVar9 + 1;
          iVar11 = iVar11 + (-((iVar1 - ((intptr_t)uVar7 >> 0x1f)) + (uintptr_t)bVar12) | 1);
          if ((intptr_t)uVar10 < iVar9) break;
          uStack_2c = param_2[2];
        }
        if (*param_2 == *param_3) {
          iVar5 = *(int *)(iVar5 + iRam0100b9a8);
        }
        else {
          func_0x018722e4(&iStack_38,iRam0100b9b0 + 0x100b904,&iStack_3c,
                          *(undefined4 *)(iVar5 + iRam0100b9a8));
          FUN_0100b288(&iStack_38,*param_2,*param_3,iVar2,iVar6,param_1);
          iVar5 = *(int *)(iVar5 + iRam0100b9a8);
          if (iStack_38 + -0xc != iVar5) {
            func_0x0100b25c(iStack_38 + -0xc,&uStack_34);
          }
        }
        if (param_2[1] != param_3[1]) {
          func_0x018722e4(&uStack_34,iRam0100b9ac + 0x100b8a4,&iStack_3c);
          FUN_0100b288(&uStack_34,param_2[1],param_3[1],iVar2,iVar3,param_1);
          if (uStack_34 - 0xc != iVar5) {
            func_0x0100b25c(uStack_34 - 0xc,&iStack_38);
          }
        }
      }
      else {
        iVar5 = *(int *)(iVar5 + iRam0100b9a8);
      }
      goto code_r0x0100b65e;
    }
    uStack_30 = param_2[1];
    uVar7 = param_3[1];
    iVar9 = 0;
    iVar1 = (intptr_t)uStack_30 >> 0x1f;
    bVar12 = uVar7 <= uStack_30;
    iVar11 = 0;
    while( true ) {
      uStack_30 = iVar9 + uStack_30;
      uStack_34 = *param_2;
      uStack_2c = param_2[2];
      func_0x006a6b34(param_1,&uStack_34);
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + (-((iVar1 - ((intptr_t)uVar7 >> 0x1f)) + (uintptr_t)bVar12) | 1);
      if ((intptr_t)uVar8 < iVar11) break;
      uStack_30 = param_2[1];
    }
    if (*param_2 == *param_3) {
      iVar5 = *(int *)(iVar5 + iRam0100b830);
    }
    else {
      func_0x018722e4(&iStack_40,iRam0100b844 + 0x100b6fe,&iStack_38,
                      *(undefined4 *)(iVar5 + iRam0100b830));
      FUN_0100b288(&iStack_40,*param_2,*param_3,iVar3,iVar6,param_1);
      iVar5 = *(int *)(iVar5 + iRam0100b830);
      if ((iStack_40 + -0xc != iVar5) &&
         (iVar6 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar6 < 1)) {
        func_0x01871148(iStack_40 + -0xc,&uStack_34);
      }
    }
    if (param_2[2] == param_3[2]) goto code_r0x0100b65e;
    func_0x018722e4(&iStack_3c,iRam0100b848 + 0x100b742,&iStack_38);
    FUN_0100b288(&iStack_3c,param_2[2],param_3[2],iVar3,iVar2,param_1);
    iVar2 = iStack_3c + -0xc;
    if (iVar2 == iVar5) goto code_r0x0100b65e;
  }
  iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff);
  if (iVar3 < 1) {
    func_0x01871148(iVar2,&uStack_34);
  }
code_r0x0100b65e:
  if ((iStack_4c + -0xc != iVar5) && (iVar2 = func_0x018858cc(iStack_4c + -4,0xffffffff), iVar2 < 1)
     ) {
    func_0x01871148(iStack_4c + -0xc,&uStack_34);
  }
  return;
}





static void auto_0100c910(undefined4 param_1, undefined4 *param_2, int param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31, undefined1 param_32, undefined1 param_33, undefined1 param_34, undefined1 param_35, undefined1 param_36, undefined1 param_37, undefined4 param_38, undefined1 param_39, undefined1 param_40, undefined1 param_41, undefined1 param_42, undefined1 param_43, undefined1 param_44, undefined1 param_45, undefined1 param_46, undefined1 param_47, undefined1 param_48, undefined1 param_49, undefined4 param_50, undefined1 param_51, undefined1 param_52, undefined1 param_53, undefined1 param_54, undefined1 param_55, undefined1 param_56, undefined1 param_57, undefined1 param_58, undefined1 param_59, undefined1 param_60){
  undefined1 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  bool bVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined1 uStack00000000;
  undefined1 uStack0000011c;
  undefined1 uStack0000015c;
  undefined1 uStack0000019c;
  undefined1 uStack000001a0;
  undefined1 uStack000001a4;
  int aiStack_224 [128];
  
  iVar5 = iRam0100cc8c;
  iVar21 = iRam0100cc8c + 0x200;
  iVar24 = iRam0100cc8c + 0x200;
  iVar23 = iRam0100cc8c + 0x200;
  iVar25 = iRam0100cc8c + 0x200;
  iVar6 = iRam0100cc8c + 0x200;
  *(int *)(&param_15 + iRam0100cc8c) = iRam0100cc88 + 0x100c924;
  uVar11 = *param_2;
  *(undefined4 *)(&param_20 + iRam0100cc8c) = param_1;
  *(undefined4 *)(&param_11 + iRam0100cc8c) = uVar11;
  *(undefined4 *)(&param_8 + iRam0100cc8c) = param_2[1];
  iVar12 = param_2[2];
  if (param_3 == 1) {
    *(undefined4 *)(&uStack0000019c + iRam0100cc8c) = *(undefined4 *)(&param_11 + iRam0100cc8c);
    *(undefined4 *)(&uStack000001a0 + iRam0100cc8c) = *(undefined4 *)(&param_8 + iRam0100cc8c);
    *(int *)(&uStack000001a4 + iRam0100cc8c) = iVar12;
    func_0x006a6b34();
  }
  else {
    uVar27 = func_0x018846f0(param_3 * param_3);
    *(undefined4 *)(&param_55 + iVar5) = 0;
    *(undefined4 *)(&param_56 + iVar5) = 0;
    *(undefined4 *)(&param_59 + iVar5) = 0;
    *(int *)(&param_32 + iVar5) = (intptr_t)uVar27;
    *(int *)(&param_33 + iVar5) = (intptr_t)((ulonglong)uVar27 >> 0x20);
    puVar1 = &param_55 + iVar5;
    *(undefined1 **)(&param_57 + iVar5) = puVar1;
    *(undefined1 **)(&param_58 + iVar5) = puVar1;
    iVar13 = param_3 * 2 + 1;
    *(undefined1 **)(&param_16 + iVar5) = &param_54 + iVar5;
    *(undefined1 **)(&param_21 + iVar5) = puVar1;
    if (iVar13 < 0x14) {
      *(undefined4 *)(&param_18 + iVar5) = uRam0100cf10;
      *(undefined4 *)(&param_19 + iVar5) = uRam0100cf14;
    }
    else if (iVar13 < 0x28) {
      *(undefined4 *)(&param_18 + iVar5) = uRam0100cf18;
      *(undefined4 *)(&param_19 + iVar5) = uRam0100cf1c;
    }
    else if (iVar13 < 0x32) {
      *(undefined4 *)(&param_18 + iVar5) = uRam0100cf08;
      *(undefined4 *)(&param_19 + iVar5) = uRam0100cf0c;
    }
    else if (iVar13 < 0x50) {
      *(undefined4 *)(&param_18 + iVar5) = uRam0100cf00;
      *(undefined4 *)(&param_19 + iVar5) = uRam0100cf04;
    }
    else {
      *(undefined4 *)(&param_18 + iVar5) = uRam0100cc80;
      *(undefined4 *)(&param_19 + iVar5) = uRam0100cc84;
    }
    *(int *)(&param_12 + iVar5) = param_3 + iVar12;
    if (iVar12 <= param_3 + iVar12) {
      *(int *)(&param_24 + iVar5) = *(int *)(&param_8 + iVar5) + param_3;
      *(int *)(&param_25 + iVar5) = param_3 + *(int *)(&param_11 + iVar5);
      do {
        if (*(int *)(&param_8 + iVar5) <= *(int *)(&param_24 + iVar5)) {
          *(uint *)(&param_5 + iVar5) = (2 - (uintptr_t)(*(int *)(&param_12 + iVar5) == iVar12)) * 4;
          *(undefined4 *)(&param_14 + iVar5) = *(undefined4 *)(&param_24 + iVar5);
          do {
            if (*(int *)(&param_11 + iVar5) <= *(int *)(&param_25 + iVar5)) {
              iVar22 = *(int *)(&param_14 + iVar5);
              uVar27 = func_0x018846f0(iVar22);
              *(int *)(&param_28 + iVar5) = (intptr_t)uVar27;
              *(int *)(&param_29 + iVar5) = (intptr_t)((ulonglong)uVar27 >> 0x20);
              uVar27 = func_0x018846f0(*(undefined4 *)(&param_12 + iVar5));
              *(int *)(&param_26 + iVar5) = (intptr_t)uVar27;
              *(int *)(&param_27 + iVar5) = (intptr_t)((ulonglong)uVar27 >> 0x20);
              uVar27 = func_0x018846f0(*(undefined4 *)(&param_11 + iVar5));
              iVar13 = *(int *)(&param_8 + iVar5);
              *(int *)(&param_30 + iVar5) = (intptr_t)uVar27;
              *(int *)(&param_31 + iVar5) = (intptr_t)((ulonglong)uVar27 >> 0x20);
              uVar27 = func_0x018846f0(iVar13);
              *(int *)(&param_34 + iVar5) = (intptr_t)uVar27;
              *(int *)(&param_35 + iVar5) = (intptr_t)((ulonglong)uVar27 >> 0x20);
              uVar27 = func_0x018846f0(iVar12);
              *(uint *)(&param_9 + iVar5) = (2 - (uintptr_t)(iVar22 == iVar13)) * 4;
              *(int *)(&param_36 + iVar5) = (intptr_t)uVar27;
              *(int *)(&param_37 + iVar5) = (intptr_t)((ulonglong)uVar27 >> 0x20);
              *(undefined4 *)(&param_13 + iVar5) = *(undefined4 *)(&param_25 + iVar5);
              do {
                while( true ) {
                  uVar27 = func_0x018846f0(*(undefined4 *)(&param_13 + iVar5));
                  uVar11 = *(undefined4 *)(&param_27 + iVar5);
                  *(undefined4 *)((intptr_t)aiStack_224 + iVar21) = *(undefined4 *)(&param_26 + iVar5);
                  *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x204) = uVar11;
                  uVar11 = *(undefined4 *)(&param_31 + iVar5);
                  *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x208) =
                       *(undefined4 *)(&param_30 + iVar5);
                  *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x20c) = uVar11;
                  uVar11 = *(undefined4 *)(&param_35 + iVar5);
                  *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x210) =
                       *(undefined4 *)(&param_34 + iVar5);
                  *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x214) = uVar11;
                  uVar11 = *(undefined4 *)(&param_37 + iVar5);
                  *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x218) =
                       *(undefined4 *)(&param_36 + iVar5);
                  *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x21c) = uVar11;
                  uVar27 = func_0x0100b498((intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20),
                                           *(undefined4 *)(&param_28 + iVar5),
                                           *(undefined4 *)(&param_29 + iVar5));
                  uVar28 = func_0x01884420(*(undefined4 *)(&param_32 + iVar5),
                                           *(undefined4 *)(&param_33 + iVar5),
                                           *(undefined4 *)(&param_18 + iVar5),
                                           *(undefined4 *)(&param_19 + iVar5));
                  iVar13 = func_0x01884d2c((intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20),(intptr_t)uVar28,
                                           (intptr_t)((ulonglong)uVar28 >> 0x20));
                  if (iVar13 != 0) break;
code_r0x0100ca16:
                  iVar13 = *(int *)(&param_13 + iVar5);
                  *(int *)(&param_13 + iVar5) = iVar13 + -1;
                  if (iVar13 + -1 < *(int *)(&param_11 + iVar5)) goto code_r0x0100cd52;
                }
                *(undefined4 *)(&param_51 + iVar5) = 0;
                *(undefined4 *)(&param_52 + iVar5) = 0;
                *(undefined4 *)(&param_53 + iVar5) = 0;
                *(undefined4 *)(&param_47 + iVar5) = 0xffffffff;
                *(undefined4 *)(&param_48 + iVar5) = 1;
                piVar2 = (int *)(&uStack0000019c + iVar5);
                *(int *)(&param_23 + iVar5) =
                     *(int *)(&param_13 + iVar5) - *(int *)(&param_11 + iVar5);
                *(int *)(&param_10 + iVar5) =
                     *(int *)(&param_14 + iVar5) - *(int *)(&param_8 + iVar5);
                iVar13 = *(int *)(&param_12 + iVar5);
                *(uint *)(&param_22 + iVar5) =
                     (2 - (uintptr_t)(*(int *)(&param_13 + iVar5) - *(int *)(&param_11 + iVar5) == 0)) *
                     4;
                *(undefined4 *)(&param_17 + iVar5) = 0;
                do {
                  iVar22 = *(int *)(&param_23 + iVar5);
                  iVar14 = *(int *)(&param_47 + *(int *)(&param_17 + iVar5) + iVar5);
                  iVar8 = *(int *)(&param_11 + iVar5);
                  *(undefined4 *)(&param_6 + iVar5) = 0;
                  do {
                    iVar19 = 0;
                    iVar15 = *(int *)(&param_47 + *(int *)(&param_6 + iVar5) + iVar5);
                    *(int *)(&param_7 + iVar5) = iVar15;
                    iVar16 = *(int *)(&param_10 + iVar5);
                    iVar17 = *(int *)(&param_8 + iVar5);
                    do {
                      iVar9 = *(int *)(&param_47 + iVar19 + iVar5);
                      *piVar2 = iVar8 + iVar22 * iVar14;
                      *(int *)(&uStack000001a0 + iVar5) = iVar16 * iVar15 + iVar17;
                      *(int *)(&uStack000001a4 + iVar5) = iVar12 + iVar9 * (iVar13 - iVar12);
                      func_0x006a6b34(&param_51 + iVar5,piVar2);
                      iVar19 = iVar19 + 4;
                    } while (iVar19 != *(int *)(&param_5 + iVar5));
                    iVar15 = *(int *)(&param_6 + iVar5);
                    *(int *)(&param_6 + iVar5) = iVar15 + 4;
                  } while (iVar15 + 4 != *(int *)(&param_9 + iVar5));
                  iVar22 = *(int *)(&param_17 + iVar5);
                  *(int *)(&param_17 + iVar5) = iVar22 + 4;
                } while (iVar22 + 4 != *(int *)(&param_22 + iVar5));
                iVar13 = *(int *)(&param_13 + iVar5);
                *(undefined4 *)((intptr_t)aiStack_224 + iVar24) = *(undefined4 *)(&param_12 + iVar5);
                func_0x00642448(&param_60 + iVar5,iRam0100cc90 + 0x100cb3c,iVar13 + 1,
                                *(undefined4 *)(&param_14 + iVar5));
                piVar3 = (int *)(&param_45 + iVar5);
                func_0x018722e4(piVar3,&param_60 + iVar5,&param_39 + iVar5);
                iVar13 = func_0x00ab6204(*(undefined4 *)(&param_16 + iVar5),piVar3);
                if (*(int *)(&param_21 + iVar5) == iVar13) {
                  bVar26 = false;
                  iVar22 = *(int *)(*(int *)(&param_15 + iVar5) + iRam0100cf24);
                }
                else {
                  iVar13 = *(int *)(&param_14 + iVar5);
                  *(undefined4 *)((intptr_t)aiStack_224 + iVar23) = *(undefined4 *)(&param_12 + iVar5);
                  piVar4 = (int *)(&param_44 + iVar5);
                  func_0x00642448(&uStack0000011c + iVar5,iRam0100cc94 + 0x100cb70,
                                  *(undefined4 *)(&param_13 + iVar5),iVar13 + 1);
                  func_0x018722e4(piVar4,&uStack0000011c + iVar5,&param_40 + iVar5);
                  iVar13 = func_0x00ab6204(*(undefined4 *)(&param_16 + iVar5),piVar4);
                  if (*(int *)(&param_21 + iVar5) == iVar13) {
                    bVar26 = false;
                    iVar22 = *(int *)(*(int *)(&param_15 + iVar5) + iRam0100cf24);
                  }
                  else {
                    *(int *)((intptr_t)aiStack_224 + iVar25) = *(int *)(&param_12 + iVar5) + 1;
                    func_0x00642448(&uStack0000015c + iVar5,iRam0100cc98 + 0x100cba2,
                                    *(undefined4 *)(&param_13 + iVar5),
                                    *(undefined4 *)(&param_14 + iVar5));
                    func_0x018722e4(&param_43 + iVar5,&uStack0000015c + iVar5,&param_41 + iVar5);
                    iVar13 = func_0x00ab6204(*(undefined4 *)(&param_16 + iVar5),&param_43 + iVar5);
                    bVar26 = iVar13 != *(int *)(&param_21 + iVar5);
                    iVar13 = *(int *)(&param_43 + iVar5) + -0xc;
                    iVar22 = *(int *)(*(int *)(&param_15 + iVar5) + iRam0100cc9c);
                    if ((iVar13 != iVar22) &&
                       (iVar8 = func_0x018858cc(*(int *)(&param_43 + iVar5) + -4,0xffffffff),
                       iVar8 < 1)) {
                      func_0x01871148(iVar13,piVar2);
                    }
                  }
                  iVar13 = *piVar4 + -0xc;
                  if ((iVar13 != iVar22) &&
                     (iVar8 = func_0x018858cc(*piVar4 + -4,0xffffffff), iVar8 < 1)) {
                    func_0x01871148(iVar13,piVar2);
                  }
                }
                iVar13 = *piVar3 + -0xc;
                if ((iVar13 != iVar22) &&
                   (iVar8 = func_0x018858cc(*piVar3 + -4,0xffffffff), iVar8 < 1)) {
                  func_0x01871148(iVar13,piVar2);
                }
                if (bVar26) {
                  iVar13 = *(int *)(&param_51 + iVar5);
                  iVar14 = *(int *)(&param_52 + iVar5);
                  iVar15 = 0;
                  *(undefined4 *)(&param_6 + iVar5) = 0;
                  if (0xb < iVar14 - iVar13) {
                    do {
                      iVar8 = *(int *)(&param_20 + iVar5);
                      puVar7 = (undefined4 *)(iVar13 + iVar15);
                      puVar20 = *(undefined4 **)(iVar8 + 8);
                      puVar10 = *(undefined4 **)(iVar8 + 4);
                      *(undefined4 **)(&param_7 + iVar5) = puVar20;
                      if (puVar10 == puVar20) {
                        func_0x006e4f48(*(undefined4 *)(&param_20 + iVar5));
                        iVar13 = *(int *)(&param_51 + iVar5);
                        iVar14 = *(int *)(&param_52 + iVar5);
                      }
                      else {
                        iVar16 = 0;
                        if (puVar10 != (undefined4 *)0x0) {
                          *puVar10 = *puVar7;
                          puVar10[1] = puVar7[1];
                          puVar10[2] = puVar7[2];
                          iVar16 = *(int *)(iVar8 + 4);
                          iVar13 = *(int *)(&param_51 + iVar5);
                          iVar14 = *(int *)(&param_52 + iVar5);
                        }
                        *(int *)(*(int *)(&param_20 + iVar5) + 4) = iVar16 + 0xc;
                      }
                      iVar8 = iVar14 - iVar13;
                      *(int *)(&param_6 + iVar5) = *(int *)(&param_6 + iVar5) + 1;
                      iVar15 = iVar15 + 0xc;
                    } while (*(int *)(&param_6 + iVar5) < (iVar8 >> 2) * -0x55555555);
                    goto code_r0x0100cca8;
                  }
                }
                else {
                  iVar13 = *(int *)(&param_51 + iVar5);
                  iVar8 = *(int *)(&param_52 + iVar5) - iVar13;
code_r0x0100cca8:
                  if (0xb < iVar8) {
                    iVar8 = 0;
                    iVar14 = 0;
                    *(undefined1 **)(&param_6 + iVar5) = &param_42 + iVar5;
                    piVar3 = (int *)(&param_46 + iVar5);
                    *(int *)(&param_7 + iVar5) = iRam0100cf20 + 0x100ccc0;
                    *(undefined1 **)(&param_10 + iVar5) = &param_49 + iVar5;
                    do {
                      puVar7 = (undefined4 *)(iVar13 + iVar8);
                      uVar11 = *puVar7;
                      uVar18 = puVar7[1];
                      *(undefined4 *)((intptr_t)aiStack_224 + iVar6) = puVar7[2];
                      func_0x00642448(piVar2,*(undefined4 *)(&param_7 + iVar5),uVar11,uVar18);
                      func_0x018722e4(piVar3,piVar2,*(undefined4 *)(&param_6 + iVar5));
                      func_0x007afd64(*(undefined4 *)(&param_10 + iVar5),
                                      *(undefined4 *)(&param_16 + iVar5),piVar3);
                      iVar13 = *piVar3 + -0xc;
                      if ((iVar13 != iVar22) &&
                         (iVar15 = func_0x018858cc(*piVar3 + -4,0xffffffff), iVar15 < 1)) {
                        func_0x01871148(iVar13,piVar2);
                      }
                      iVar14 = iVar14 + 1;
                      iVar13 = *(int *)(&param_51 + iVar5);
                      iVar8 = iVar8 + 0xc;
                    } while (iVar14 < (*(int *)(&param_52 + iVar5) - iVar13 >> 2) * -0x55555555);
                  }
                }
                if (iVar13 == 0) goto code_r0x0100ca16;
                func_0x018414b4();
                iVar13 = *(int *)(&param_13 + iVar5);
                *(int *)(&param_13 + iVar5) = iVar13 + -1;
              } while (*(int *)(&param_11 + iVar5) <= iVar13 + -1);
            }
code_r0x0100cd52:
            iVar13 = *(int *)(&param_14 + iVar5);
            *(int *)(&param_14 + iVar5) = iVar13 + -1;
          } while (*(int *)(&param_8 + iVar5) <= iVar13 + -1);
        }
        iVar13 = *(int *)(&param_12 + iVar5);
        *(int *)(&param_12 + iVar5) = iVar13 + -1;
      } while (iVar12 <= iVar13 + -1);
      if (*(int *)(&param_56 + iVar5) != 0) {
        iVar24 = *(int *)(*(int *)(&param_15 + iVar5) + iRam0100cf24);
        iVar21 = *(int *)(&param_56 + iVar5);
        do {
          func_0x00730b24(*(undefined4 *)(&param_16 + iVar5),*(undefined4 *)(iVar21 + 0xc));
          iVar25 = *(int *)(iVar21 + 8);
          iVar23 = *(int *)(iVar21 + 0x10) + -0xc;
          if ((iVar23 != iVar24) &&
             (iVar6 = func_0x018858cc(*(int *)(iVar21 + 0x10) + -4,0xffffffff), iVar6 < 1)) {
            func_0x01871148(iVar23,&uStack0000019c + iVar5);
          }
          func_0x018414b4(iVar21);
          iVar21 = iVar25;
        } while (iVar25 != 0);
      }
    }
  }
  return;
}





static void auto_0100b288(undefined4 param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, int *param_6){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iStack_30;
  
  if (param_2 < param_3) {
    uVar9 = func_0x018846f0(param_5);
    uVar10 = func_0x018846f0(param_4);
    uVar9 = func_0x01884a38((intptr_t)uVar9,(intptr_t)((ulonglong)uVar9 >> 0x20),(intptr_t)uVar10,
                            (intptr_t)((ulonglong)uVar10 >> 0x20));
    uVar7 = (uintptr_t)uVar9;
    uVar8 = (uintptr_t)((ulonglong)uVar9 >> 0x20) & 0x7fffffff;
    iStack_30 = 1;
  }
  else {
    uVar9 = func_0x018846f0(param_5);
    uVar10 = func_0x018846f0(param_4);
    uVar9 = func_0x01884a38((intptr_t)uVar9,(intptr_t)((ulonglong)uVar9 >> 0x20),(intptr_t)uVar10,
                            (intptr_t)((ulonglong)uVar10 >> 0x20));
    uVar7 = (uintptr_t)uVar9;
    uVar8 = ((uintptr_t)((ulonglong)uVar9 >> 0x20) & 0x7fffffff) + 0x80000000;
    iStack_30 = -1;
  }
  uVar9 = CONCAT44(uVar8,uVar7);
  iVar2 = param_6[1] - *param_6;
  if (1 < (iVar2 >> 2) * -0x55555555) {
    iVar3 = iRam0100b3d8 + 0x100b2f6;
    iVar4 = iRam0100b3dc + 0x100b2fe;
    iVar6 = 0xc;
    do {
      while( true ) {
        uVar5 = (uintptr_t)((ulonglong)uVar9 >> 0x20);
        iVar1 = func_0x01884d40((intptr_t)uVar9,uVar5 & 0x7fffffff,uRam0100b3d0,uRam0100b3d4);
        if (iVar1 != 0) {
          param_2 = param_2 + iStack_30;
          uVar10 = func_0x018846f0();
          uVar9 = func_0x0188441c((intptr_t)uVar9,uVar5,(intptr_t)uVar10,(intptr_t)((ulonglong)uVar10 >> 0x20));
        }
        uVar9 = func_0x01884420((intptr_t)uVar9,(intptr_t)((ulonglong)uVar9 >> 0x20),uVar7,uVar8);
        iVar1 = func_0x01870f5c(param_1,iVar3);
        if (iVar1 == 0) break;
        iVar1 = func_0x01870f5c(param_1,iVar4);
        if (iVar1 != 0) {
          iVar1 = func_0x01870f5c(param_1,iRam0100b3e0 + 0x100b38a);
          if (iVar1 == 0) {
            *(int *)(*param_6 + iVar6 + 8) = param_2;
          }
          goto code_r0x0100b308;
        }
        *(int *)(*param_6 + iVar6 + 4) = param_2;
        iVar6 = iVar6 + 0xc;
        if (iVar6 == iVar2) {
          return;
        }
      }
      *(int *)(*param_6 + iVar6) = param_2;
code_r0x0100b308:
      iVar6 = iVar6 + 0xc;
    } while (iVar6 != iVar2);
  }
  return;
}





static void auto_0100c250(undefined4 param_1, undefined4 *param_2, int param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31, undefined1 param_32, undefined1 param_33, undefined1 param_34, undefined1 param_35, undefined1 param_36, undefined1 param_37, undefined4 param_38, undefined1 param_39, undefined1 param_40, undefined1 param_41, undefined1 param_42, undefined1 param_43, undefined1 param_44, undefined1 param_45, undefined1 param_46, undefined1 param_47, undefined1 param_48, undefined1 param_49, undefined1 param_50, undefined1 param_51, undefined4 param_52, undefined1 param_53, undefined4 param_54, undefined1 param_55, undefined1 param_56, undefined1 param_57, undefined1 param_58, undefined1 param_59, undefined1 param_60, undefined1 param_61, undefined1 param_62, undefined1 param_63, undefined1 param_64){
  undefined1 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  bool bVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined1 uStack00000000;
  undefined1 uStack0000012c;
  undefined1 uStack0000016c;
  undefined1 uStack000001ac;
  undefined1 uStack000001ec;
  undefined1 uStack000001f0;
  int aiStack_7ffffffc [536870902];
  
  iVar6 = iRam0100c564;
  iVar23 = iRam0100c564 + 0x7fffffd8;
  iVar26 = iRam0100c564 + 0x7fffffd8;
  iVar22 = iRam0100c564 + 0x7fffffd8;
  iVar25 = iRam0100c564 + 0x7fffffd8;
  iVar7 = iRam0100c564 + 0x7fffffd8;
  iVar5 = iRam0100c564 + 0x7fffffd8;
  *(int *)(&param_17 + iRam0100c564) = iRam0100c560 + 0x100c264;
  uVar10 = *param_2;
  *(undefined4 *)(&param_13 + iRam0100c564) = param_1;
  *(undefined4 *)(&param_14 + iRam0100c564) = uVar10;
  *(undefined4 *)(&param_8 + iRam0100c564) = param_2[1];
  iVar11 = param_2[2];
  if (param_3 == 1) {
    iVar23 = *(int *)(&param_14 + iRam0100c564);
    iVar26 = *(int *)(&param_8 + iRam0100c564);
    puVar1 = &uStack000001ec + iRam0100c564;
    *(int *)(&uStack000001ec + iRam0100c564) = iVar23 + -1;
    *(int *)((intptr_t)register0x00000054 + iRam0100c564 + 500) = iVar11;
    *(int *)(&uStack000001f0 + iRam0100c564) = iVar26;
    func_0x006a6b34(param_1,puVar1);
    *(int *)(&uStack000001ec + iVar6) = iVar23 + 1;
    *(int *)((intptr_t)register0x00000054 + iVar6 + 500) = iVar11;
    *(int *)(&uStack000001f0 + iVar6) = iVar26;
    func_0x006a6b34(param_1,puVar1);
    *(int *)(&uStack000001f0 + iVar6) = iVar26 + -1;
    *(int *)((intptr_t)register0x00000054 + iVar6 + 500) = iVar11;
    *(int *)(&uStack000001ec + iVar6) = iVar23;
    func_0x006a6b34(param_1,puVar1);
    *(int *)(&uStack000001f0 + iVar6) = iVar26 + 1;
    *(int *)((intptr_t)register0x00000054 + iVar6 + 500) = iVar11;
    *(int *)(&uStack000001ec + iVar6) = iVar23;
    func_0x006a6b34(param_1,puVar1);
    *(int *)((intptr_t)register0x00000054 + iVar6 + 500) = iVar11 + -1;
    *(int *)(&uStack000001ec + iVar6) = iVar23;
    *(int *)(&uStack000001f0 + iVar6) = iVar26;
    func_0x006a6b34(param_1,puVar1);
    *(int *)(&uStack000001ec + iVar6) = iVar23;
    *(int *)(&uStack000001f0 + iVar6) = iVar26;
    *(int *)((intptr_t)register0x00000054 + iVar6 + 500) = iVar11 + 1;
    func_0x006a6b34(param_1,puVar1);
  }
  else {
    uVar28 = func_0x018846f0(param_3 * param_3);
    *(undefined1 **)(&param_11 + iVar6) = &param_58 + iVar6;
    *(undefined4 *)(&param_59 + iVar6) = 0;
    *(undefined4 *)(&param_60 + iVar6) = 0;
    *(undefined4 *)(&param_63 + iVar6) = 0;
    puVar1 = &param_59 + iVar6;
    *(undefined1 **)(&param_21 + iVar6) = puVar1;
    *(undefined1 **)(&param_61 + iVar6) = puVar1;
    *(undefined1 **)(&param_62 + iVar6) = puVar1;
    iVar12 = param_3 * 2 + 1;
    *(int *)(&param_26 + iVar6) = (intptr_t)uVar28;
    *(int *)(&param_27 + iVar6) = (intptr_t)((ulonglong)uVar28 >> 0x20);
    if (iVar12 < 0x14) {
      *(undefined4 *)(&param_18 + iVar6) = uRam0100c8f8;
      *(undefined4 *)(&param_19 + iVar6) = uRam0100c8fc;
    }
    else if (iVar12 < 0x28) {
      *(undefined4 *)(&param_18 + iVar6) = uRam0100c900;
      *(undefined4 *)(&param_19 + iVar6) = uRam0100c904;
    }
    else if (iVar12 < 0x32) {
      *(undefined4 *)(&param_18 + iVar6) = uRam0100c8f0;
      *(undefined4 *)(&param_19 + iVar6) = uRam0100c8f4;
    }
    else if (iVar12 < 0x50) {
      *(undefined4 *)(&param_18 + iVar6) = uRam0100c8e8;
      *(undefined4 *)(&param_19 + iVar6) = uRam0100c8ec;
    }
    else {
      *(undefined4 *)(&param_18 + iVar6) = uRam0100c558;
      *(undefined4 *)(&param_19 + iVar6) = uRam0100c55c;
    }
    *(int *)(&param_12 + iVar6) = param_3 + iVar11;
    if (iVar11 <= param_3 + iVar11) {
      *(int *)(&param_22 + iVar6) = *(int *)(&param_8 + iVar6) + param_3;
      *(int *)(&param_37 + iVar6) = param_3 + *(int *)(&param_14 + iVar6);
      do {
        if (*(int *)(&param_8 + iVar6) <= *(int *)(&param_22 + iVar6)) {
          *(uint *)(&param_5 + iVar6) = (2 - (uintptr_t)(*(int *)(&param_12 + iVar6) == iVar11)) * 4;
          *(undefined4 *)(&param_16 + iVar6) = *(undefined4 *)(&param_22 + iVar6);
          do {
            iVar12 = *(int *)(&param_14 + iVar6);
            iVar21 = *(int *)(&param_37 + iVar6);
            if (iVar12 <= iVar21) {
              iVar24 = *(int *)(&param_16 + iVar6);
              uVar28 = func_0x018846f0(iVar24);
              *(int *)(&param_32 + iVar6) = (intptr_t)uVar28;
              *(int *)(&param_33 + iVar6) = (intptr_t)((ulonglong)uVar28 >> 0x20);
              uVar28 = func_0x018846f0(*(undefined4 *)(&param_12 + iVar6));
              *(int *)(&param_28 + iVar6) = (intptr_t)uVar28;
              *(int *)(&param_29 + iVar6) = (intptr_t)((ulonglong)uVar28 >> 0x20);
              uVar28 = func_0x018846f0(iVar12);
              iVar12 = *(int *)(&param_8 + iVar6);
              *(int *)(&param_34 + iVar6) = (intptr_t)uVar28;
              *(int *)(&param_35 + iVar6) = (intptr_t)((ulonglong)uVar28 >> 0x20);
              uVar28 = func_0x018846f0(iVar12);
              *(int *)(&param_30 + iVar6) = (intptr_t)uVar28;
              *(int *)(&param_31 + iVar6) = (intptr_t)((ulonglong)uVar28 >> 0x20);
              uVar28 = func_0x018846f0(iVar11);
              *(int *)(&param_24 + iVar6) = (intptr_t)uVar28;
              *(int *)(&param_25 + iVar6) = (intptr_t)((ulonglong)uVar28 >> 0x20);
              *(uint *)(&param_9 + iVar6) = (2 - (uintptr_t)(iVar24 == iVar12)) * 4;
              *(int *)(&param_15 + iVar6) = iVar21;
code_r0x0100c362:
              uVar28 = func_0x018846f0(*(undefined4 *)(&param_15 + iVar6));
              uVar10 = *(undefined4 *)(&param_29 + iVar6);
              *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar23) = *(undefined4 *)(&param_28 + iVar6);
              *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = uVar10;
              uVar10 = *(undefined4 *)(&param_35 + iVar6);
              *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe0) =
                   *(undefined4 *)(&param_34 + iVar6);
              *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe4) = uVar10;
              uVar10 = *(undefined4 *)(&param_31 + iVar6);
              *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe8) =
                   *(undefined4 *)(&param_30 + iVar6);
              *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffec) = uVar10;
              uVar10 = *(undefined4 *)(&param_25 + iVar6);
              *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0) =
                   *(undefined4 *)(&param_24 + iVar6);
              *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4) = uVar10;
              uVar28 = func_0x0100b498((intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20),
                                       *(undefined4 *)(&param_32 + iVar6),
                                       *(undefined4 *)(&param_33 + iVar6));
              uVar29 = func_0x01884420(*(undefined4 *)(&param_26 + iVar6),
                                       *(undefined4 *)(&param_27 + iVar6),
                                       *(undefined4 *)(&param_18 + iVar6),
                                       *(undefined4 *)(&param_19 + iVar6));
              iVar12 = func_0x01884d2c((intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20),(intptr_t)uVar29,
                                       (intptr_t)((ulonglong)uVar29 >> 0x20));
              if (iVar12 == 0) goto code_r0x0100c354;
              *(undefined4 *)(&param_55 + iVar6) = 0;
              *(undefined4 *)(&param_56 + iVar6) = 0;
              *(undefined4 *)(&param_57 + iVar6) = 0;
              *(undefined4 *)(&param_49 + iVar6) = 0xffffffff;
              *(undefined4 *)(&param_50 + iVar6) = 1;
              piVar2 = (int *)(&uStack000001ec + iVar6);
              *(int *)(&param_36 + iVar6) =
                   *(int *)(&param_15 + iVar6) - *(int *)(&param_14 + iVar6);
              *(int *)(&param_10 + iVar6) = *(int *)(&param_16 + iVar6) - *(int *)(&param_8 + iVar6)
              ;
              iVar12 = *(int *)(&param_12 + iVar6);
              *(uint *)(&param_23 + iVar6) =
                   (2 - (uintptr_t)(*(int *)(&param_15 + iVar6) - *(int *)(&param_14 + iVar6) == 0)) * 4;
              *(undefined4 *)(&param_20 + iVar6) = 0;
              do {
                iVar21 = *(int *)(&param_36 + iVar6);
                iVar13 = *(int *)(&param_49 + *(int *)(&param_20 + iVar6) + iVar6);
                iVar24 = *(int *)(&param_14 + iVar6);
                *(undefined4 *)(&param_6 + iVar6) = 0;
                do {
                  iVar19 = 0;
                  iVar14 = *(int *)(&param_49 + *(int *)(&param_6 + iVar6) + iVar6);
                  *(int *)(&param_7 + iVar6) = iVar14;
                  iVar15 = *(int *)(&param_10 + iVar6);
                  iVar16 = *(int *)(&param_8 + iVar6);
                  do {
                    iVar9 = *(int *)(&param_49 + iVar19 + iVar6);
                    *piVar2 = iVar24 + iVar21 * iVar13;
                    *(int *)(&uStack000001f0 + iVar6) = iVar15 * iVar14 + iVar16;
                    *(int *)((intptr_t)register0x00000054 + iVar6 + 500) =
                         iVar11 + iVar9 * (iVar12 - iVar11);
                    func_0x006a6b34(&param_55 + iVar6,piVar2);
                    iVar19 = iVar19 + 4;
                  } while (iVar19 != *(int *)(&param_5 + iVar6));
                  iVar14 = *(int *)(&param_6 + iVar6);
                  *(int *)(&param_6 + iVar6) = iVar14 + 4;
                } while (iVar14 + 4 != *(int *)(&param_9 + iVar6));
                iVar21 = *(int *)(&param_20 + iVar6);
                *(int *)(&param_20 + iVar6) = iVar21 + 4;
              } while (iVar21 + 4 != *(int *)(&param_23 + iVar6));
              iVar12 = *(int *)(&param_15 + iVar6);
              *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar26) = *(undefined4 *)(&param_12 + iVar6);
              func_0x00642448(&param_64 + iVar6,iRam0100c568 + 0x100c47a,iVar12 + 1,
                              *(undefined4 *)(&param_16 + iVar6));
              piVar3 = (int *)(&param_46 + iVar6);
              func_0x018722e4(piVar3,&param_64 + iVar6,&param_39 + iVar6);
              iVar12 = func_0x00ab6204(*(undefined4 *)(&param_11 + iVar6),piVar3);
              if (*(int *)(&param_21 + iVar6) == iVar12) {
                bVar27 = false;
                iVar21 = *(int *)(*(int *)(&param_17 + iVar6) + iRam0100c90c);
              }
              else {
                iVar12 = *(int *)(&param_16 + iVar6);
                *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar22) = *(undefined4 *)(&param_12 + iVar6)
                ;
                piVar4 = (int *)(&param_45 + iVar6);
                func_0x00642448(&uStack0000012c + iVar6,iRam0100c56c + 0x100c4ae,
                                *(undefined4 *)(&param_15 + iVar6),iVar12 + 1);
                func_0x018722e4(piVar4,&uStack0000012c + iVar6,&param_40 + iVar6);
                iVar12 = func_0x00ab6204(*(undefined4 *)(&param_11 + iVar6),piVar4);
                if (*(int *)(&param_21 + iVar6) == iVar12) {
                  bVar27 = false;
                  iVar21 = *(int *)(*(int *)(&param_17 + iVar6) + iRam0100c90c);
                }
                else {
                  *(int *)((intptr_t)aiStack_7ffffffc + iVar25) = *(int *)(&param_12 + iVar6) + 1;
                  func_0x00642448(&uStack0000016c + iVar6,iRam0100c570 + 0x100c4e0,
                                  *(undefined4 *)(&param_15 + iVar6),
                                  *(undefined4 *)(&param_16 + iVar6));
                  func_0x018722e4(&param_44 + iVar6,&uStack0000016c + iVar6,&param_41 + iVar6);
                  iVar12 = func_0x00ab6204(*(undefined4 *)(&param_11 + iVar6),&param_44 + iVar6);
                  bVar27 = iVar12 != *(int *)(&param_21 + iVar6);
                  iVar12 = *(int *)(&param_44 + iVar6) + -0xc;
                  iVar21 = *(int *)(*(int *)(&param_17 + iVar6) + iRam0100c574);
                  if ((iVar12 != iVar21) &&
                     (iVar24 = func_0x018858cc(*(int *)(&param_44 + iVar6) + -4,0xffffffff),
                     iVar24 < 1)) {
                    func_0x01871148(iVar12,piVar2);
                  }
                }
                iVar12 = *piVar4 + -0xc;
                if ((iVar12 != iVar21) &&
                   (iVar24 = func_0x018858cc(*piVar4 + -4,0xffffffff), iVar24 < 1)) {
                  func_0x01871148(iVar12,piVar2);
                }
              }
              iVar12 = *piVar3 + -0xc;
              if ((iVar12 != iVar21) &&
                 (iVar24 = func_0x018858cc(*piVar3 + -4,0xffffffff), iVar24 < 1)) {
                func_0x01871148(iVar12,piVar2);
              }
              iVar12 = *(int *)(&param_55 + iVar6);
              if (!bVar27) {
                iVar24 = 0;
                iVar13 = 0;
                if (0xb < *(int *)(&param_56 + iVar6) - iVar12) {
                  *(int *)(&param_7 + iVar6) = iRam0100c578 + 0x100c554;
                  do {
                    iVar14 = *(int *)(&param_13 + iVar6);
                    puVar8 = (undefined4 *)(iVar12 + iVar24);
                    puVar20 = *(undefined4 **)(iVar14 + 8);
                    puVar17 = *(undefined4 **)(iVar14 + 4);
                    *(undefined4 **)(&param_6 + iVar6) = puVar20;
                    if (puVar17 == puVar20) {
                      func_0x006e4f48(*(undefined4 *)(&param_13 + iVar6));
                      iVar12 = *(int *)(&param_55 + iVar6);
                    }
                    else {
                      iVar15 = 0;
                      if (puVar17 != (undefined4 *)0x0) {
                        *puVar17 = *puVar8;
                        puVar17[1] = puVar8[1];
                        puVar17[2] = puVar8[2];
                        iVar15 = *(int *)(iVar14 + 4);
                        iVar12 = *(int *)(&param_55 + iVar6);
                      }
                      *(int *)(*(int *)(&param_13 + iVar6) + 4) = iVar15 + 0xc;
                    }
                    puVar8 = (undefined4 *)(iVar12 + iVar24);
                    uVar10 = *puVar8;
                    uVar18 = puVar8[1];
                    piVar3 = (int *)(&param_47 + iVar6);
                    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar7) = puVar8[2];
                    func_0x00642448(&uStack000001ac + iVar6,*(undefined4 *)(&param_7 + iVar6),uVar10
                                    ,uVar18);
                    func_0x018722e4(piVar3,&uStack000001ac + iVar6,&param_42 + iVar6);
                    func_0x007afd64(&param_51 + iVar6,*(undefined4 *)(&param_11 + iVar6),piVar3);
                    iVar12 = *piVar3 + -0xc;
                    if ((iVar12 != iVar21) &&
                       (iVar14 = func_0x018858cc(*piVar3 + -4,0xffffffff), iVar14 < 1)) {
                      func_0x01871148(iVar12,piVar2);
                    }
                    iVar12 = *(int *)(&param_55 + iVar6);
                    iVar13 = iVar13 + 1;
                    iVar24 = iVar24 + 0xc;
                  } while (iVar13 < (*(int *)(&param_56 + iVar6) - iVar12 >> 2) * -0x55555555);
                }
                if (iVar12 != 0) {
                  func_0x018414b4();
                }
                goto code_r0x0100c354;
              }
              if (0xb < *(int *)(&param_56 + iVar6) - iVar12) {
                iVar24 = 0;
                iVar13 = 0;
                *(undefined1 **)(&param_6 + iVar6) = &param_43 + iVar6;
                piVar3 = (int *)(&param_48 + iVar6);
                *(int *)(&param_7 + iVar6) = iRam0100c908 + 0x100c646;
                *(undefined1 **)(&param_9 + iVar6) = &param_53 + iVar6;
                do {
                  puVar8 = (undefined4 *)(iVar12 + iVar24);
                  uVar10 = *puVar8;
                  uVar18 = puVar8[1];
                  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5) = puVar8[2];
                  func_0x00642448(piVar2,*(undefined4 *)(&param_7 + iVar6),uVar10,uVar18);
                  func_0x018722e4(piVar3,piVar2,*(undefined4 *)(&param_6 + iVar6));
                  func_0x007afd64(*(undefined4 *)(&param_9 + iVar6),
                                  *(undefined4 *)(&param_11 + iVar6),piVar3);
                  iVar12 = *piVar3 + -0xc;
                  if ((iVar12 != iVar21) &&
                     (iVar14 = func_0x018858cc(*piVar3 + -4,0xffffffff), iVar14 < 1)) {
                    func_0x01871148(iVar12,piVar2);
                  }
                  iVar13 = iVar13 + 1;
                  iVar12 = *(int *)(&param_55 + iVar6);
                  iVar24 = iVar24 + 0xc;
                } while (iVar13 < (*(int *)(&param_56 + iVar6) - iVar12 >> 2) * -0x55555555);
              }
              if (iVar12 != 0) {
                func_0x018414b4();
              }
            }
code_r0x0100c6b0:
            iVar12 = *(int *)(&param_16 + iVar6);
            *(int *)(&param_16 + iVar6) = iVar12 + -1;
          } while (*(int *)(&param_8 + iVar6) <= iVar12 + -1);
        }
        iVar12 = *(int *)(&param_12 + iVar6);
        *(int *)(&param_12 + iVar6) = iVar12 + -1;
      } while (iVar11 <= iVar12 + -1);
      if (*(int *)(&param_60 + iVar6) != 0) {
        iVar26 = *(int *)(*(int *)(&param_17 + iVar6) + iRam0100c90c);
        iVar23 = *(int *)(&param_60 + iVar6);
        do {
          func_0x00730b24(*(undefined4 *)(&param_11 + iVar6),*(undefined4 *)(iVar23 + 0xc));
          iVar25 = *(int *)(iVar23 + 8);
          iVar22 = *(int *)(iVar23 + 0x10) + -0xc;
          if ((iVar22 != iVar26) &&
             (iVar7 = func_0x018858cc(*(int *)(iVar23 + 0x10) + -4,0xffffffff), iVar7 < 1)) {
            func_0x01871148(iVar22,&uStack000001ec + iVar6);
          }
          func_0x018414b4(iVar23);
          iVar23 = iVar25;
        } while (iVar25 != 0);
      }
    }
  }
  return;
code_r0x0100c354:
  iVar12 = *(int *)(&param_15 + iVar6);
  *(int *)(&param_15 + iVar6) = iVar12 + -1;
  if (iVar12 + -1 < *(int *)(&param_14 + iVar6)) goto code_r0x0100c6b0;
  goto code_r0x0100c362;
}



