/* class: CraftingContainer */
#include "gen/game/CraftingContainer.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dd4234(int param_1 = 0);
extern "C" int func_0x006f7f74(...);
extern "C" int func_0x006f7fa8(...);
extern "C" int func_0x006f8248(...);
extern "C" int func_0x006f8450(...);
extern "C" int func_0x00add8b0(...);
extern "C" int FUN_006f801c(...);
extern "C" int FUN_00ad3fb0(...);
static uintptr_t iRam00dd43d8 = 0;
static uintptr_t iRam00dd43dc = 0;
static uintptr_t iRam00dd43e0 = 0;
static uintptr_t iRam00dd43e4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dd43e8(int *param_1 = 0);
extern "C" int func_0x006f7f6c(...);
extern "C" int func_0x00afd720(...);
extern "C" int func_0x00dd40a4(...);
extern "C" int func_0x00dd4234(...);
extern "C" int FUN_006f8060(...);
extern "C" int FUN_006f85bc(...);
static uintptr_t iRam00dd44d0 = 0;
static uintptr_t iRam00dd44d4 = 0;

CraftingContainer::CraftingContainer()
{
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
}

// ---- ~CraftingContainer @ 00dd41c8 ----
CraftingContainer::~CraftingContainer()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  PackContainer::~PackContainer();
  return;
}

// ---- afterChangeGrid @ 00dd44d8
void CraftingContainer::afterChangeGrid(int arg1)
{
  // 原库先转交 PackContainer::afterChangeGrid, 再按 +0x4 与 +0x1c 两字槽之和是否等于新格子数
  // 分派到 doCrafting(反编译体省略透传实参) 或 checkCrafting.
  PackContainer::afterChangeGrid(arg1);
  if ((int)(*thAt<0x4, undefined4>(this) + *thAt<0x1c, undefined4>(this)) == arg1) {
    doCrafting(arg1);
  } else {
    checkCrafting();
  }
  return;
}

// ---- canPutItem @ 00dd4094
undefined4 CraftingContainer::canPutItem(int arg1)
{
  return ((((int32_t)(*(unsigned int *)((char *)thAt<0x4>(this)))) + ((int32_t)(*(unsigned int *)((char *)thAt<0x1c>(this))))) != arg1);
}

void CraftingContainer::checkCrafting()
{
  auto_00dd4234((int)((uintptr_t)this));
}

void CraftingContainer::doCrafting(int arg0)
{
  auto_00dd43e8((int *)((uintptr_t)this));
}

static_assert(sizeof(CraftingContainer_layout32) == 36, "sizeof mismatch for CraftingContainer");
static_assert(offsetof(CraftingContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CraftingContainer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(CraftingContainer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CraftingContainer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(CraftingContainer_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(CraftingContainer_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(CraftingContainer_layout32, _pad_0010) == 16, "offset mismatch");


static void auto_00dd43e8(int *param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  
  iVar1 = (**(code **)(*param_1 + 8))();
  iVar1 = *(int *)(iVar1 + 0x28);
  if (iVar1 != 0) {
    iVar2 = func_0x00dd40a4(param_1 + 3,param_1[8],param_1[8],&iStack_30,&iStack_2c,auStack_28,
                            auStack_24);
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar1 + 0x24);
      if (0 < iVar2) {
        iVar8 = 0;
        iVar3 = *(int *)(iVar1 + 0x20);
        do {
          if (0 < iVar3) {
            iVar2 = 0;
            puVar5 = *(undefined4 **)(iRam00dd44d0 + 0xdd443a);
            do {
              iVar7 = param_1[3] + ((iVar8 + iStack_2c) * param_1[8] + iVar2 + iStack_30) * 0x3c;
              iVar3 = FUN_006f8060(iVar7,-*(int *)((iVar2 + iVar8 * iVar3 + 0x14) * 4 + iVar1));
              if (iVar3 == 0) {
                FUN_006f85bc(iVar7);
              }
              uVar6 = *puVar5;
              uVar4 = func_0x006f7f6c(iVar7);
              func_0x00afd720(uVar6,uVar4);
              iVar3 = *(int *)(iVar1 + 0x20);
              iVar2 = iVar2 + 1;
            } while (iVar2 < iVar3);
            iVar2 = *(int *)(iVar1 + 0x24);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar2);
      }
      (**(code **)(*(int *)**(undefined4 **)(iRam00dd44d4 + 0xdd44aa) + 0x2ec))
                ((int *)**(undefined4 **)(iRam00dd44d4 + 0xdd44aa),1,2,*(undefined4 *)(iVar1 + 0xc),
                 *(undefined4 *)(iVar1 + 0x10));
      func_0x00dd4234(param_1);
    }
  }
  return;
}





static void auto_00dd4234(int param_1){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_94;
  undefined1 auStack_84 [4];
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 auStack_70 [9];
  undefined4 auStack_4c [10];
  
  iVar3 = *(int *)(param_1 + 0x1c) * 0x3c + *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 0x20);
  iVar1 = func_0x00dd40a4(param_1 + 0xc,iVar4,iVar4,&iStack_80,&iStack_7c,&iStack_78,&iStack_74);
  if (iVar1 != 0) {
    iVar1 = iStack_78;
    iVar6 = iStack_74;
    iVar5 = iStack_7c;
    iVar9 = iStack_80;
    if (iStack_7c < iStack_74) {
      iStack_94 = iVar4 * iStack_7c;
      iVar11 = iStack_7c;
code_r0x00dd429c:
      if (iVar9 < iVar1) {
        iVar10 = (iStack_94 + iVar9) * 0x3c;
        iVar6 = iVar9;
        do {
          iVar6 = (iVar9 + (iVar1 - iVar6) * (iVar11 - iVar5)) - iVar6;
          iVar1 = FUN_006f801c(*(int *)(param_1 + 0xc) + iVar10);
          if (iVar1 == 0) {
            uVar2 = func_0x006f7fa8(*(int *)(param_1 + 0xc) + iVar10);
            auStack_70[iVar6] = uVar2;
            uVar2 = func_0x006f7f74(*(int *)(param_1 + 0xc) + iVar10);
            auStack_4c[iVar6] = uVar2;
            if (iStack_78 <= iVar9 + 1) goto code_r0x00dd4308;
          }
          else {
            auStack_70[iVar6] = 0;
            auStack_4c[iVar6] = 0;
            if (iStack_78 <= iVar9 + 1) goto code_r0x00dd4308;
          }
          iVar10 = iVar10 + 0x3c;
          iVar9 = iVar9 + 1;
          iVar1 = iStack_78;
          iVar5 = iStack_7c;
          iVar6 = iStack_80;
        } while( true );
      }
      goto code_r0x00dd430e;
    }
code_r0x00dd4324:
    puVar7 = *(undefined4 **)(iRam00dd43d8 + 0xdd4330);
    iVar1 = func_0x00add8b0(*puVar7,iVar1 - iVar9,iVar6 - iVar5,auStack_70,auStack_4c,auStack_84);
    if (iVar1 != 0) {
      func_0x006f8450(iVar3,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10),0xffffffff,
                      iVar1,1,0,iRam00dd43dc + 0xdd4358,iRam00dd43dc + 0xdd4358);
      iVar1 = FUN_00ad3fb0(*puVar7,*(undefined4 *)(iVar1 + 0xc));
      if ((iVar1 != 0) && (0 < *(int *)(iVar1 + 0xa8))) {
        func_0x006f8248(iVar3,*(int *)(iVar1 + 0xa8),1);
      }
      goto code_r0x00dd4380;
    }
  }
  func_0x006f8450(iVar3,0,0,0xffffffff,0,1,0,iRam00dd43e4 + 0xdd43b6,iRam00dd43e4 + 0xdd43b6);
code_r0x00dd4380:
  uVar8 = **(undefined4 **)(iRam00dd43e0 + 0xdd4388);
  uVar2 = func_0x006f7f6c(iVar3);
  func_0x00afd720(uVar8,uVar2);
  return;
code_r0x00dd4308:
  iVar1 = iStack_78;
  iVar6 = iStack_74;
  iVar5 = iStack_7c;
  iVar9 = iStack_80;
code_r0x00dd430e:
  iVar11 = iVar11 + 1;
  iStack_94 = iStack_94 + iVar4;
  if (iVar6 <= iVar11) goto code_r0x00dd4324;
  goto code_r0x00dd429c;
}



