/* class: PlayerSetter */
#include "gen/game/PlayerSetter.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "gen/th_abi.h"

#include "stubs.h"
// AUTO_COMPAT_DEFS
#undef CONCAT11
#undef CONCAT12
#undef CONCAT13
#undef CONCAT21
#undef CONCAT22
#undef CONCAT24
#undef CONCAT31
#undef CONCAT44
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#define CONCAT12(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT13(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<24)|((uint32_t)(uintptr_t)(b)&0xffffffU)))
#define CONCAT21(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT24(a,b) ((uint64_t)((((uint64_t)(uint16_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CONCAT31(a,b) ((uint32_t)((((uint32_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT44(a,b) ((uint64_t)((((uint64_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
#define VectorGetElement(...) ((uintptr_t)0)
#define VectorMultiplyAccumulate(...) ((void)0)
#define VectorAdd(...) ((uintptr_t)0)
#define SatQ(...) ((void)0)
#define HintPreloadData(...) ((void)0)
typedef uint64_t uint6;
extern "C" int software_udf(...);

static void auto_007a53e8(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x0079e2b4(...);
extern "C" int func_0x009ac230(...);
extern "C" int func_0x00a37b14(...);
static uintptr_t iRam007a55e0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007a530c(int param_1 = 0, undefined4 param_2 = 0, undefined2 param_3 = 0, int param_4 = 0);
extern "C" int func_0x007a2d38(...);
extern "C" int func_0x007a51cc(...);
extern "C" int func_0x00a37b08(...);
extern "C" int FUN_00a379c4(...);
extern "C" int FUN_00a37a0c(...);

PlayerSetter::PlayerSetter()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint8_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
}

PlayerSetter::~PlayerSetter()
{
}

// ---- InitAttrWithDefualt @ 0079e270 ----
void PlayerSetter::InitAttrWithDefualt(int)
{
  // 原库把 +0x14/+0x16/+0x18 三个 16 位属性写成默认 100/100/10.
  *thAt<0x14, uint16_t>(this) = 100;
  *thAt<0x16, uint16_t>(this) = 100;
  *thAt<0x18, uint16_t>(this) = 10;
  return;
}

float PlayerSetter::getBaseAttr(PRIME_ATTR_TYPE attr)
{
  return (float)(int16_t)*(uint16_t *)((char *)thAt<0x14>(this) + (int)attr * 2);
}

undefined4 PlayerSetter::getBaseItem(int itemId)
{
  // ---- getBaseItem @ 007a2d6c ----
  int32_t key = itemId;
  uintptr_t const node = gnustl_abi::rb_find_int((uintptr_t)thAt<0x3c, void>(this), (uintptr_t)&key);
  if (node == (uintptr_t)thAt<0x3c, void>(this) + 4) {
    return (undefined4)0;
  }
  return (undefined4)*reinterpret_cast<uint32_t *>(node + 0x14);
}

// ---- getCustomFuncState @ 0079e3c4
bool PlayerSetter::getCustomFuncState(int arg1)
{
  return (((*(unsigned int *)((char *)thAt<0x58>(this))) & arg1) != 0);
}

// ---- getPermitState @ 0079e3a4
bool PlayerSetter::getPermitState(int arg1)
{
  return (((*(unsigned int *)((char *)thAt<0x54>(this))) & arg1) != 0);
}

void PlayerSetter::load(FBSave::PlayerSetterData const* arg0)
{
  auto_007a53e8((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

undefined4 PlayerSetter::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

// ---- setBaseAttr @ 0x0079e3f8 ----
void PlayerSetter::setBaseAttr(PRIME_ATTR_TYPE arg1, float arg2)
{
  uint16_t uVar1;

  uVar1 = (uint16_t)(int32_t)arg2;
  (*(uint16_t *)((char *)this + thOffset<0x04>() + ((int)arg1 + 8) * 2)) = uVar1;
  return;
}

void PlayerSetter::setBaseItem(int arg0, int arg1, int arg2)
{
  auto_007a530c((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined2)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)));
}

void PlayerSetter::setBaseModel(char const* a1, float a2)
{
  // 原库 0x79e27c: 先取参数字符串长度, 再向 +0x04 的 COW 串槽区间赋值, 最后把浮点写入 +0x0c.
  gnustl_abi::assign_range(*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 4), a1,
                           static_cast<uint32_t>(::strlen(a1)));
  *reinterpret_cast<float *>(reinterpret_cast<char *>(this) + 0x0c) = a2;
  return;
}

void PlayerSetter::setBaseModelData(char const* a1)
{
  // 原库 0x79e298: 取参数字符串长度后向 +0x10 的 COW 串槽区间赋值.
  gnustl_abi::assign_range(*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x10), a1,
                           static_cast<uint32_t>(::strlen(a1)));
  return;
}

uint PlayerSetter::setBaseModelDataById(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (uint)0;
}

// ---- setCustomFuncState @ 0079e3d0
void PlayerSetter::setCustomFuncState(int arg1, bool arg2)
{
  if ((arg2 == 0))
  {
    arg1 = (f0058_u32 & (~(arg1)));
  }
  else
  {
    arg1 = (arg1 | f0058_u32);
  }
  f0058_u32 = arg1;
  return;
}

// ---- setPermitState @ 0079e3b0
void PlayerSetter::setPermitState(int arg1, bool arg2)
{
  if ((arg2 == 0))
  {
    arg1 = (f0054_u32 & (~(arg1)));
  }
  else
  {
    arg1 = (arg1 | f0054_u32);
  }
  f0054_u32 = arg1;
  return;
}

static_assert(sizeof(PlayerSetter_layout32) == 92, "sizeof mismatch for PlayerSetter");
static_assert(offsetof(PlayerSetter_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(PlayerSetter_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PlayerSetter_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(PlayerSetter_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(PlayerSetter_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(PlayerSetter_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(PlayerSetter_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(PlayerSetter_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(PlayerSetter_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(PlayerSetter_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(PlayerSetter_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(PlayerSetter_layout32, f0058_u32) == 88, "offset mismatch");


static void auto_007a530c(int param_1, undefined4 param_2, undefined2 param_3, int param_4){
  int iVar1;
  undefined2 *puVar2;
  int *piVar3;
  undefined4 uStack_24;
  
  uStack_24 = param_2;
  iVar1 = func_0x007a2d38(param_1 + 0x3c,&uStack_24);
  if (param_1 + 0x40 == iVar1) {
    if (param_4 != 0) {
      puVar2 = (undefined2 *)FUN_00a37a0c(6);
      *puVar2 = param_3;
      *(char *)(puVar2 + 2) = (char)param_4;
      puVar2[1] = (short)uStack_24;
      piVar3 = (int *)func_0x007a51cc(param_1 + 0x3c,&uStack_24);
      *piVar3 = (intptr_t)puVar2;
    }
  }
  else if (param_4 == 0) {
    if (*(int *)(iVar1 + 0x14) != 0) {
      FUN_00a379c4();
      *(undefined4 *)(iVar1 + 0x14) = 0;
    }
    func_0x00a37b08(iVar1,param_1 + 0x40);
    FUN_00a379c4();
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
  }
  else {
    *(char *)(*(int *)(iVar1 + 0x14) + 4) = (char)param_4;
    **(undefined2 **)(iVar1 + 0x14) = param_3;
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static void auto_007a53e8(int param_1, int *param_2){
  code *pcVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined1 uVar5;
  ushort uVar6;
  int iVar7;
  int *piVar8;
  ushort *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uStack_24;
  
  puVar9 = (ushort *)((intptr_t)param_2 - *param_2);
  uVar6 = *puVar9;
  if (4 < uVar6) {
    piVar8 = (int *)((intptr_t)param_2 + (uintptr_t)puVar9[2]);
    if ((puVar9[2] != 0) && (iVar7 = (intptr_t)piVar8 + *piVar8, iVar7 != 0)) {
      iVar7 = iVar7 + 4;
      uVar12 = func_0x00642430(iVar7);
      func_0x00a37b14(param_1 + 4,iVar7,uVar12);
      if ((**(int **)(iRam007a55e0 + 0x7a5430) == 0) || (iVar7 = func_0x009ac230(), iVar7 != 0)) {
        puVar9 = (ushort *)((intptr_t)param_2 - *param_2);
        uVar6 = *puVar9;
      }
      else {
        func_0x0079e2b4(param_1,param_1 + 4);
        puVar9 = (ushort *)((intptr_t)param_2 - *param_2);
        uVar6 = *puVar9;
      }
    }
    if ((8 < uVar6) && (puVar9[4] != 0)) {
      uVar12 = *(undefined4 *)((intptr_t)param_2 + (uintptr_t)puVar9[4]);
      goto code_r0x007a5456;
    }
  }
  uVar12 = 0x3f800000;
code_r0x007a5456:
  *(undefined4 *)(param_1 + 0xc) = uVar12;
  iVar7 = 0;
  if ((6 < *(ushort *)((intptr_t)param_2 - *param_2)) &&
     (uVar10 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[3], uVar10 != 0)) {
    iVar7 = (intptr_t)*(char *)((intptr_t)param_2 + uVar10);
  }
  *(int *)(param_1 + 8) = iVar7;
  uVar12 = 0;
  if ((0x10 < *(ushort *)((intptr_t)param_2 - *param_2)) &&
     (uVar10 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[8], uVar10 != 0)) {
    uVar12 = *(undefined4 *)((intptr_t)param_2 + uVar10);
  }
  *(undefined4 *)(param_1 + 0x58) = uVar12;
  uVar12 = 0;
  if ((0xe < *(ushort *)((intptr_t)param_2 - *param_2)) &&
     (uVar10 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[7], uVar10 != 0)) {
    uVar12 = *(undefined4 *)((intptr_t)param_2 + uVar10);
  }
  *(undefined4 *)(param_1 + 0x54) = uVar12;
  puVar9 = (ushort *)((intptr_t)param_2 - *param_2);
  uVar6 = *puVar9;
  if (10 < uVar6) {
    piVar8 = (int *)((intptr_t)param_2 + (uintptr_t)puVar9[5]);
    if ((puVar9[5] != 0) && ((intptr_t)piVar8 + *piVar8 != 0)) {
      uVar10 = 0;
      puVar2 = (undefined2 *)(param_1 + 0x14);
      while( true ) {
        piVar8 = (int *)((intptr_t)param_2 + (uintptr_t)puVar9[5]);
        if (puVar9[5] == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x7a54ee);
          (*pcVar1)();
        }
        puVar4 = (uint *)((intptr_t)piVar8 + *piVar8);
        if (*puVar4 <= uVar10) break;
        iVar7 = uVar10 * 2;
        uVar10 = uVar10 + 1;
        *puVar2 = *(undefined2 *)((intptr_t)puVar4 + iVar7 + 4);
        puVar2 = puVar2 + 1;
        puVar9 = (ushort *)((intptr_t)param_2 - *param_2);
        uVar6 = *puVar9;
        if (uVar6 < 0xb) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x7a54ea);
          (*pcVar1)();
        }
      }
    }
    if ((0xc < uVar6) && (piVar8 = (int *)((intptr_t)param_2 + (uintptr_t)puVar9[6]), puVar9[6] != 0)) {
      uVar10 = 0;
      if ((intptr_t)piVar8 + *piVar8 != 0) {
        while( true ) {
          piVar8 = (int *)((intptr_t)param_2 + (uintptr_t)puVar9[6]);
          if (puVar9[6] == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0x7a55bc);
            (*pcVar1)();
          }
          puVar4 = (uint *)((intptr_t)piVar8 + *piVar8);
          if (*puVar4 <= uVar10) break;
          puVar4 = puVar4 + uVar10 + 1;
          piVar8 = (int *)((intptr_t)puVar4 + *puVar4);
          if (piVar8 != (int *)0x0) {
            uStack_24 = 0;
            if ((6 < *(ushort *)((intptr_t)piVar8 - *piVar8)) &&
               (uVar11 = (uintptr_t)((ushort *)((intptr_t)piVar8 - *piVar8))[3], uVar11 != 0)) {
              uStack_24 = (uintptr_t)*(ushort *)((intptr_t)piVar8 + uVar11);
            }
            puVar9 = (ushort *)FUN_00a37a0c(6);
            puVar9[1] = (ushort)uStack_24;
            uVar6 = 0;
            if (4 < *(ushort *)((intptr_t)piVar8 - *piVar8)) {
              uVar6 = ((ushort *)((intptr_t)piVar8 - *piVar8))[2];
              if (uVar6 != 0) {
                uVar6 = *(ushort *)((intptr_t)piVar8 + (uintptr_t)uVar6);
              }
            }
            *puVar9 = uVar6;
            uVar5 = 0;
            if ((8 < *(ushort *)((intptr_t)piVar8 - *piVar8)) &&
               (uVar11 = (uintptr_t)((ushort *)((intptr_t)piVar8 - *piVar8))[4], uVar11 != 0)) {
              uVar5 = *(undefined1 *)((intptr_t)piVar8 + uVar11);
            }
            *(undefined1 *)(puVar9 + 2) = uVar5;
            iVar7 = func_0x007a2d38(param_1 + 0x3c,&uStack_24);
            if (param_1 + 0x40 == iVar7) {
              puVar3 = (undefined4 *)func_0x007a51cc(param_1 + 0x3c,&uStack_24);
              *puVar3 = (undefined4)(uintptr_t)(puVar9);
            }
            puVar9 = (ushort *)((intptr_t)param_2 - *param_2);
            uVar6 = *puVar9;
          }
          uVar10 = uVar10 + 1;
          if (uVar6 < 0xd) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0x7a55b8);
            (*pcVar1)();
          }
        }
      }
    }
  }
  return;
}



