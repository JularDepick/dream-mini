/* class: ShareMaterial */
#include "gen/game/ShareMaterial.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006f76b0(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x006f5df8(...);
extern "C" char UndefinedInstruction[];
extern "C" int FUN_00a379c4(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t uRam006f7780 = 0;

ShareMaterial::ShareMaterial()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
}

ShareMaterial::~ShareMaterial()
{
}

undefined4 * ShareMaterial::allocTexGrid(Ogre::TextureData*, Ogre::Material*&)
{
  return 0;
}

void ShareMaterial::freeTexGrid(BlockTexElement* arg0)
{
  auto_006f76b0((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

static_assert(sizeof(ShareMaterial_layout32) == 40, "sizeof mismatch for ShareMaterial");
static_assert(offsetof(ShareMaterial_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(ShareMaterial_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(ShareMaterial_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(ShareMaterial_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(ShareMaterial_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(ShareMaterial_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(ShareMaterial_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(ShareMaterial_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(ShareMaterial_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ShareMaterial_layout32, f0024_ptr) == 36, "offset mismatch");


static void auto_006f76b0(int param_1, int param_2){
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  
  puVar5 = *(undefined4 **)(param_1 + 8);
  if (puVar5 != *(undefined4 **)(param_1 + 0xc)) {
    iVar6 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *(undefined4 *)(param_2 + 0x24);
      iVar6 = *(int *)(param_1 + 8);
    }
    *(int *)(param_1 + 8) = iVar6 + 4;
    goto code_r0x006f76d2;
  }
  puVar3 = *(undefined4 **)(param_1 + 4);
  iVar6 = (intptr_t)puVar5 - (intptr_t)puVar3;
  uVar1 = iVar6 >> 2;
  if (uVar1 == 0) {
    iVar9 = 4;
code_r0x006f76fa:
    puVar2 = (undefined4 *)FUN_00a37a0c(iVar9);
    puVar8 = puVar2 + 1;
    puVar3 = *(undefined4 **)(param_1 + 4);
    puVar5 = *(undefined4 **)(param_1 + 8);
    iVar6 = (intptr_t)puVar5 - (intptr_t)puVar3;
  }
  else {
    uVar7 = uVar1 * 2;
    if (uVar7 < uVar1) {
      iVar9 = -4;
      goto code_r0x006f76fa;
    }
    iVar9 = -4;
    if (uRam006f7780 < uVar7) goto code_r0x006f76fa;
    iVar9 = uVar1 << 3;
    puVar8 = (undefined4 *)&UndefinedInstruction;
    puVar2 = (undefined4 *)0x0;
    if (uVar7 != 0) goto code_r0x006f76fa;
  }
  if ((undefined4 *)((intptr_t)puVar2 + iVar6) != (undefined4 *)0x0) {
    *(undefined4 *)((intptr_t)puVar2 + iVar6) = *(undefined4 *)(param_2 + 0x24);
    puVar3 = *(undefined4 **)(param_1 + 4);
    puVar5 = *(undefined4 **)(param_1 + 8);
  }
  if (puVar5 != puVar3) {
    puVar8 = puVar3;
    puVar4 = puVar2;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puVar8;
      }
      puVar8 = puVar8 + 1;
      puVar4 = puVar4 + 1;
    } while (puVar5 != puVar8);
    puVar8 = puVar3 + 1;
    puVar3 = *(undefined4 **)(param_1 + 4);
    puVar8 = (undefined4 *)(((intptr_t)puVar5 - (intptr_t)puVar8 & 0xfffffffcU) + 8 + (intptr_t)puVar2);
  }
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00a379c4(puVar3);
  }
  *(undefined4 **)(param_1 + 4) = puVar2;
  *(undefined4 **)(param_1 + 8) = puVar8;
  *(int *)(param_1 + 0xc) = (intptr_t)puVar2 + iVar9;
code_r0x006f76d2:
  func_0x006f5df8(param_2);
  FUN_00a379c4(param_2);
  return;
}



