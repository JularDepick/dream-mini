/* class: GenCustomModelManager */
#include "gen/game/GenCustomModelManager.h"
#include "gen/render/Ogre_FixedString.h"

#include "stubs.h"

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

static void auto_00992408(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x018414b4(...);
static uintptr_t iRam009926c4 = 0;
static uintptr_t iRam009926c8 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00992138(int param_1 = 0, int *param_2 = 0, int param_3 = 0);
extern "C" int func_0x00ea71e4(...);
extern "C" int func_0x01884338(...);
extern "C" int FUN_00eadb0c(...);
static uintptr_t iRam00992220 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00992290(undefined4 param_1 = 0, int param_2 = 0);
extern "C" int func_0x00992224(...);
extern "C" int func_0x00e8d618(...);
extern "C" int func_0x00ea7150(...);
extern "C" int func_0x00ec4588(...);
extern "C" int func_0x00ec641c(...);
extern "C" int func_0x00ed64fc(...);
extern "C" int func_0x00ed6528(...);
extern "C" int func_0x00ed9dec(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_00992138(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam009923fc = 0;
static uintptr_t iRam00992400 = 0;
static uintptr_t iRam00992404 = 0;

GenCustomModelManager::GenCustomModelManager()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
}

GenCustomModelManager::~GenCustomModelManager()
{
}

void GenCustomModelManager::addFullyModelData(Ogre::FixedString arg0, _cg_tmpl_std_vector_Ogre_MeshData_std_allocator_Ogre_MeshData* arg1)
{
  auto_00992138((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)arg1));
}

void GenCustomModelManager::bindCusntomObjs(_cg_ns_Ogre_Entity* arg0)
{
  auto_00992290((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0));
}

void GenCustomModelManager::gcCustomModel(int arg0)
{
  auto_00992408((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

undefined4 GenCustomModelManager::genAnimModel(Ogre::FixedString, unsigned char*, int)
{
  return (undefined4)0;
}

// ---- genCustomModelByPath @ 00992134
undefined4 GenCustomModelManager::genCustomModelByPath(char const* arg1)
{
  return 0;
}

undefined4 GenCustomModelManager::genItemModel(_cg_tmpl_std_vector_WCoord_std_allocator_WCoord, _cg_tmpl_std_vector_unsigned_int_std_allocator_unsigned_int, ITEM_MESH_TYPE, bool)
{
  return (undefined4)0;
}

int GenCustomModelManager::getFullyModelData(Ogre::FixedString)
{
  return (int)0;
}

unsigned int GenCustomModelManager::check_pos = 0;

unsigned int GenCustomModelManager::check_vertex = 0;

static_assert(sizeof(GenCustomModelManager_layout32) == 56, "sizeof mismatch for GenCustomModelManager");
static_assert(offsetof(GenCustomModelManager_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(GenCustomModelManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(GenCustomModelManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(GenCustomModelManager_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(GenCustomModelManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(GenCustomModelManager_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(GenCustomModelManager_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(GenCustomModelManager_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(GenCustomModelManager_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(GenCustomModelManager_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(GenCustomModelManager_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(GenCustomModelManager_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(GenCustomModelManager_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(GenCustomModelManager_layout32, _pad_0010) == 16, "offset mismatch");


static void auto_00992290(undefined4 param_1, int param_2){
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 auStack_2c [2];
  
  if (((param_2 != 0) && (*(int *)(param_2 + 0x184) != 0)) &&
     (iVar1 = func_0x00ed64fc(), iVar1 == 0)) {
    auStack_2c[0] = *(undefined4 *)(*(int *)(param_2 + 0x184) + 0x240);
    puVar9 = *(undefined4 **)(iRam009923fc + 0x9922d6);
    uVar8 = *puVar9;
    func_0x00ea7150();
    iVar2 = func_0x00992224(uVar8,auStack_2c);
    FUN_00ea7180(auStack_2c[0]);
    iVar1 = iRam00992400;
    if (iVar2 == 0) {
      iVar6 = *(int *)(param_2 + 0x13c);
      iVar2 = *(int *)(param_2 + 0x140) - iVar6 >> 2;
      if (iVar2 != 0) {
        iVar7 = 0;
        while( true ) {
          iVar6 = *(int *)(*(int *)(iVar7 * 4 + iVar6) + 0x10);
          if (((iVar6 != 0) &&
              (iVar4 = func_0x00e8d618(iVar6,*(undefined4 *)(iRam00992404 + 0x99237a)), iVar4 != 0))
             && (*(char *)(iVar6 + iVar1) == '\0')) {
            func_0x00ec4588(param_2);
            return;
          }
          iVar7 = iVar7 + 1;
          if (iVar7 == iVar2) break;
          iVar6 = *(int *)(param_2 + 0x13c);
        }
      }
      func_0x00ec4588(param_2);
      puVar5 = (undefined4 *)func_0x01843798(0xc);
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      func_0x00ed6528(*(undefined4 *)(param_2 + 0x184),puVar5);
      uVar8 = *puVar9;
      auStack_2c[0] = *(undefined4 *)(*(int *)(param_2 + 0x184) + 0x240);
      func_0x00ea7150();
      FUN_00992138(uVar8,auStack_2c,puVar5);
      FUN_00ea7180(auStack_2c[0]);
    }
    else {
      auStack_2c[0] = *(undefined4 *)(*(int *)(param_2 + 0x184) + 0x240);
      uVar8 = *puVar9;
      func_0x00ea7150();
      piVar3 = (int *)func_0x00992224(uVar8,auStack_2c);
      FUN_00ea7180(auStack_2c[0]);
      iVar1 = *piVar3;
      iVar2 = 0;
      if (3 < piVar3[1] - iVar1) {
        do {
          func_0x00ed9dec(*(undefined4 *)(param_2 + 0x184),*(undefined4 *)(iVar2 * 4 + iVar1));
          iVar1 = *piVar3;
          iVar2 = iVar2 + 1;
        } while (iVar2 < piVar3[1] - iVar1 >> 2);
      }
    }
    func_0x00ec641c(param_2);
  }
  return;
}





static void auto_00992138(int param_1, int *param_2, int param_3){
  int iVar1;
  int extraout_r1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iStack_24;
  
  iVar1 = FUN_00eadb0c();
  iVar3 = *param_2;
  iVar4 = iVar3 * -0x61c8864f + iRam00992220;
  func_0x01884338(iVar4,*(undefined4 *)(param_1 + 0x18));
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x14) + extraout_r1 * 4);
  piVar2 = (int *)*puVar5;
  iStack_24 = iVar3;
  if (piVar2 == (int *)0x0) {
    func_0x00ea7150(iVar3);
    piVar2 = (int *)func_0x01843798(0x14);
    *piVar2 = 0;
    func_0x00ea71e4(piVar2,&iStack_24);
    piVar2[4] = 0;
    *puVar5 = (undefined4)(uintptr_t)(piVar2);
    FUN_00ea7180(iStack_24);
  }
  else {
    while (iVar3 != *piVar2) {
      if ((int *)piVar2[4] == (int *)0x0) {
        func_0x00ea7150(iVar3);
        puVar5 = (undefined4 *)func_0x01843798(0x14);
        *puVar5 = 0;
        func_0x00ea71e4(puVar5,&iStack_24);
        puVar5[4] = 0;
        piVar2[4] = (intptr_t)puVar5;
        FUN_00ea7180(iStack_24);
        piVar2 = (int *)piVar2[4];
        break;
      }
      piVar2 = (int *)piVar2[4];
    }
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  piVar2[2] = iVar1;
  piVar2[1] = iVar4;
  piVar2[3] = param_3;
  return;
}





static void auto_00992408(int param_1, int param_2){
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  
  iVar1 = FUN_00eadb0c();
  puVar4 = *(undefined4 **)(param_1 + 4);
  puVar7 = (undefined4 *)*puVar4;
  if ((undefined4 *)*puVar4 == (undefined4 *)0x0) {
    if (*(int *)(param_1 + 8) != 1) {
      iVar2 = 1;
      do {
        puVar4 = puVar4 + 1;
        puVar7 = (undefined4 *)*puVar4;
        if ((undefined4 *)*puVar4 != (undefined4 *)0x0) goto code_r0x00992442;
        iVar2 = iVar2 + 1;
      } while (iVar2 != *(int *)(param_1 + 8));
    }
  }
  else {
code_r0x00992442:
    piVar8 = (int *)puVar7[3];
    if (param_2 <= iVar1 - puVar7[2]) {
      if (*(code **)(*piVar8 + 0xc) == *(code **)(iRam009926c4 + 0x99256e)) {
        iVar2 = piVar8[1];
      }
      else {
        iVar2 = (**(code **)(*piVar8 + 0xc))(piVar8);
      }
      if (iVar2 != 1) goto code_r0x00992452;
      (**(code **)(*piVar8 + 4))(piVar8);
      func_0x01884338(puVar7[1],*(undefined4 *)(param_1 + 8));
      puVar10 = (undefined4 *)(*(int *)(param_1 + 4) + extraout_r1_02 * 4);
      puVar6 = (undefined4 *)puVar7[4];
      puVar4 = (undefined4 *)*puVar10;
      if (puVar7 == puVar4) {
        *puVar10 = (undefined4)(uintptr_t)(puVar6);
      }
      else {
        for (; puVar7 != (undefined4 *)puVar4[4]; puVar4 = (undefined4 *)puVar4[4]) {
        }
        puVar4[4] = (undefined4)(uintptr_t)(puVar6);
      }
      FUN_00ea7180(*puVar7);
      func_0x018414b4(puVar7);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      if (puVar6 == (undefined4 *)0x0) {
        iVar2 = extraout_r1_02 + 1;
        if (iVar2 == *(int *)(param_1 + 8)) goto code_r0x0099247c;
        puVar4 = (undefined4 *)(extraout_r1_02 * 4 + 4 + *(int *)(param_1 + 4));
        while (puVar7 = (undefined4 *)*puVar4, puVar7 == (undefined4 *)0x0) {
          iVar2 = iVar2 + 1;
          puVar4 = puVar4 + 1;
          if (iVar2 == *(int *)(param_1 + 8)) goto code_r0x0099247c;
        }
      }
      else {
        puVar7 = puVar6;
      }
      goto code_r0x00992442;
    }
code_r0x00992452:
    iVar11 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 4);
    func_0x01884338(puVar7[1],iVar11);
    puVar4 = puVar7 + 4;
    puVar7 = (undefined4 *)*puVar4;
    if ((undefined4 *)*puVar4 != (undefined4 *)0x0) goto code_r0x00992442;
    iVar5 = extraout_r1 + 1;
    if (iVar11 != iVar5) {
      puVar4 = (undefined4 *)(iVar2 + iVar5 * 4);
      while (puVar7 = (undefined4 *)*puVar4, (undefined4 *)*puVar4 == (undefined4 *)0x0) {
        iVar5 = iVar5 + 1;
        puVar4 = puVar4 + 1;
        if (iVar11 == iVar5) goto code_r0x0099247c;
      }
      goto code_r0x00992442;
    }
  }
code_r0x0099247c:
  puVar4 = *(undefined4 **)(param_1 + 0x14);
  puVar7 = (undefined4 *)*puVar4;
  if (puVar7 == (undefined4 *)0x0) {
    if (*(int *)(param_1 + 0x18) != 1) {
      iVar2 = 1;
      do {
        puVar4 = puVar4 + 1;
        puVar7 = (undefined4 *)*puVar4;
        if (puVar7 != (undefined4 *)0x0) goto code_r0x009924a2;
        iVar2 = iVar2 + 1;
      } while (iVar2 != *(int *)(param_1 + 0x18));
    }
    return;
  }
code_r0x009924a2:
  do {
    while( true ) {
      piVar9 = (int *)puVar7[3];
      piVar8 = (int *)*piVar9;
      if (piVar9[1] - (intptr_t)piVar8 >> 2 != 0) break;
      if (piVar8 != (int *)0x0) {
        func_0x018414b4();
      }
      func_0x018414b4(piVar9);
      func_0x01884338(puVar7[1],*(undefined4 *)(param_1 + 0x18));
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x14) + extraout_r1_00 * 4);
      puVar4 = (undefined4 *)*puVar6;
      puVar10 = (undefined4 *)puVar7[4];
      if (puVar7 == puVar4) {
        *puVar6 = (undefined4)(uintptr_t)(puVar10);
      }
      else {
        for (; puVar7 != (undefined4 *)puVar4[4]; puVar4 = (undefined4 *)puVar4[4]) {
        }
        puVar4[4] = (undefined4)(uintptr_t)(puVar10);
      }
      FUN_00ea7180(*puVar7);
      func_0x018414b4(puVar7);
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
      puVar7 = puVar10;
      if (puVar10 == (undefined4 *)0x0) {
        iVar2 = extraout_r1_00 + 1;
        if (iVar2 == *(int *)(param_1 + 0x18)) {
          return;
        }
        puVar4 = (undefined4 *)(extraout_r1_00 * 4 + 4 + *(int *)(param_1 + 0x14));
        while (puVar7 = (undefined4 *)*puVar4, puVar7 == (undefined4 *)0x0) {
          iVar2 = iVar2 + 1;
          puVar4 = puVar4 + 1;
          if (*(int *)(param_1 + 0x18) == iVar2) {
            return;
          }
        }
      }
    }
    if (iVar1 - puVar7[2] < param_2) {
code_r0x00992530:
      iVar11 = *(int *)(param_1 + 0x18);
      iVar2 = *(int *)(param_1 + 0x14);
      func_0x01884338(puVar7[1],iVar11);
      puVar7 = (undefined4 *)puVar7[4];
      if (puVar7 == (undefined4 *)0x0) {
        iVar5 = extraout_r1_01 + 1;
        if (iVar11 == iVar5) {
          return;
        }
        puVar4 = (undefined4 *)(iVar5 * 4 + iVar2);
        while (puVar7 = (undefined4 *)*puVar4, puVar7 == (undefined4 *)0x0) {
          iVar5 = iVar5 + 1;
          puVar4 = puVar4 + 1;
          if (iVar11 == iVar5) {
            return;
          }
        }
      }
      goto code_r0x009924a2;
    }
    pcVar3 = *(code **)(*(int *)*piVar8 + 0xc);
    if (pcVar3 == *(code **)(iRam009926c8 + 0x9925f8)) {
      iVar2 = ((int *)*piVar8)[1];
    }
    else {
      iVar2 = (*pcVar3)();
    }
    if (iVar2 != 1) goto code_r0x00992530;
    iVar2 = *piVar9;
    if (3 < piVar9[1] - iVar2) {
      iVar11 = 0;
      do {
        iVar5 = iVar11 * 4;
        iVar11 = iVar11 + 1;
        (**(code **)(**(int **)(iVar5 + iVar2) + 4))();
        iVar2 = *piVar9;
      } while (iVar11 < piVar9[1] - iVar2 >> 2);
    }
    if (iVar2 != 0) {
      func_0x018414b4();
    }
    func_0x018414b4(piVar9);
    func_0x01884338(puVar7[1],*(undefined4 *)(param_1 + 0x18));
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0x14) + extraout_r1_03 * 4);
    puVar4 = (undefined4 *)*puVar6;
    puVar10 = (undefined4 *)puVar7[4];
    if (puVar7 == puVar4) {
      *puVar6 = (undefined4)(uintptr_t)(puVar10);
    }
    else {
      for (; puVar7 != (undefined4 *)puVar4[4]; puVar4 = (undefined4 *)puVar4[4]) {
      }
      puVar4[4] = (undefined4)(uintptr_t)(puVar10);
    }
    FUN_00ea7180(*puVar7);
    func_0x018414b4(puVar7);
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    puVar7 = puVar10;
    if (puVar10 == (undefined4 *)0x0) {
      iVar2 = extraout_r1_03 + 1;
      if (iVar2 == *(int *)(param_1 + 0x18)) {
        return;
      }
      puVar4 = (undefined4 *)(extraout_r1_03 * 4 + 4 + *(int *)(param_1 + 0x14));
      while (puVar7 = (undefined4 *)*puVar4, puVar7 == (undefined4 *)0x0) {
        iVar2 = iVar2 + 1;
        puVar4 = puVar4 + 1;
        if (*(int *)(param_1 + 0x18) == iVar2) {
          return;
        }
      }
    }
  } while( true );
}



