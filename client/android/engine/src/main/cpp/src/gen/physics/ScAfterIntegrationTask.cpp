// class: ScAfterIntegrationTask
#include "gen/physics/ScAfterIntegrationTask.h"

// --- 自动反编译辅助 ---
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_012a6908(int param_1 = 0);
extern "C" int func_0x0064237c(...);
extern "C" int func_0x0064240c(...);
extern "C" int func_0x012879c8(...);
extern "C" int func_0x0128aa48(...);
extern "C" int func_0x0128b218(...);
extern "C" int func_0x0128b234(...);
extern "C" int func_0x0128c400(...);
extern "C" int func_0x0128c480(...);
extern "C" int func_0x016325b8(...);
extern "C" int func_0x016325d0(...);
static uintptr_t iRam012a6ddc = 0;

ScAfterIntegrationTask::ScAfterIntegrationTask()
{
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
}

// ---- ~ScAfterIntegrationTask @ 0x0129c878
ScAfterIntegrationTask::~ScAfterIntegrationTask()
{
  return;
}

const char* ScAfterIntegrationTask::getName() const
{
  return "ScScene.afterIntegrationTask";
}

void ScAfterIntegrationTask::runInternal()
{
  auto_012a6908((int)((uintptr_t)this));
}

static_assert(sizeof(ScAfterIntegrationTask_layout32) == 52, "sizeof mismatch for ScAfterIntegrationTask");
static_assert(offsetof(ScAfterIntegrationTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ScAfterIntegrationTask_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ScAfterIntegrationTask_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ScAfterIntegrationTask_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ScAfterIntegrationTask_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ScAfterIntegrationTask_layout32, f0030_u32) == 48, "offset mismatch");

// addr=012a6908 size=1

static void auto_012a6908(int param_1){
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ushort uVar16;
  int iStack_1848;
  int iStack_1844;
  int iStack_1840;
  int iStack_183c;
  int iStack_1834;
  int iStack_182c;
  int aiStack_1828 [256];
  int aiStack_1428 [255];
  undefined4 uStack_102c;
  int aiStack_1028 [255];
  undefined4 uStack_c2c;
  int aiStack_c28 [255];
  undefined4 uStack_82c;
  int aiStack_828 [255];
  undefined4 uStack_42c;
  int aiStack_428 [257];
  
  uVar1 = *(uint *)(param_1 + 0x20);
  iVar13 = *(int *)(*(int *)(param_1 + 0x30) + 1000);
  iVar15 = *(int *)(*(int *)(param_1 + 0x30) + 0x474);
  if (uVar1 != 0) {
    uVar7 = 0;
    iStack_183c = 0;
    iStack_1840 = 0;
    iStack_1844 = 0;
    iStack_1848 = 0;
    iVar14 = 0;
    iStack_182c = 0;
    do {
      iVar5 = *(int *)((*(uint *)(*(int *)(param_1 + 0x1c) + uVar7 * 4) >> 7) * 0x18 +
                       *(int *)(iVar13 + 0xb8) + 0x14);
      iVar10 = *(int *)(iVar5 + -0x14);
      uVar3 = *(ushort *)(iVar5 + 0x1c);
      iVar11 = iVar5 + -0x40;
      *(undefined4 *)(iVar10 + 0x9c) = *(undefined4 *)(iVar10 + 0xa0);
      if ((uVar3 & 1) == 0) {
        uVar2 = *(undefined4 *)(param_1 + 0x2c);
        aiStack_1828[iStack_1848] = iVar11;
        func_0x0128aa48(iVar11,uVar2,iVar15);
        iStack_1848 = iStack_1848 + 1;
        uVar3 = *(ushort *)(iVar5 + 0x1c);
        uVar1 = *(uint *)(param_1 + 0x20);
        uVar16 = uVar3 & 1;
code_r0x012a6a68:
        if ((uVar3 & 4) != 0) {
          aiStack_428[iStack_1840] = iVar11;
          iStack_1840 = iStack_1840 + 1;
        }
      }
      else {
        if ((uVar3 & 2) == 0) {
          uVar16 = 1;
          goto code_r0x012a6a68;
        }
        uVar16 = 1;
        aiStack_828[iVar14] = iVar11;
        iVar14 = iVar14 + 1;
      }
      if ((*(byte *)(iVar10 + 0x2c) & 4) != 0) {
        aiStack_1428[iStack_1844] = iVar11;
        iStack_1844 = iStack_1844 + 1;
      }
      if ((uVar3 & 8) == 0) {
        if ((uVar3 & 0x10) != 0) {
          aiStack_c28[iStack_183c] = iVar11;
          iStack_183c = iStack_183c + 1;
        }
      }
      else {
        aiStack_1028[iStack_182c] = iVar11;
        iStack_182c = iStack_182c + 1;
      }
      uVar7 = uVar7 + 1;
      *(ushort *)(iVar5 + 0x1c) = uVar16;
    } while (uVar7 < uVar1);
    if (iStack_1848 == 0) {
      if (((iStack_183c == 0 && iStack_182c == 0) && iVar14 == 0) && iStack_1844 == 0) {
        return;
      }
      func_0x016325b8(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x3f8));
      iVar13 = *(int *)(param_1 + 0x30);
      iStack_1834 = *(int *)(iVar13 + 0x3d4);
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x2c) + 0x14) = 1;
      *(undefined1 *)(iVar15 + 0x10) = 1;
      if ((((iStack_183c == 0 && iStack_1848 == 0) && iStack_182c == 0) && iVar14 == 0) &&
          iStack_1844 == 0) {
        return;
      }
      iVar15 = 0;
      piVar12 = &iStack_182c;
      func_0x016325b8(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x3f8));
      iStack_1834 = *(int *)(*(int *)(param_1 + 0x30) + 0x3d4);
      iVar13 = iRam012a6ddc + 0x12a6c08;
      do {
        piVar12 = piVar12 + 1;
        for (piVar6 = *(int **)(*piVar12 + 0x20); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          while ((*(byte *)(piVar6[7] + 0x40) & 5) != 0) {
            uVar9 = piVar6[2];
            uVar7 = uVar9 & 0x7fffffff;
            uVar1 = uVar7 + 0x20 >> 5;
            if ((*(uint *)(iStack_1834 + 0xa4) & 0x7fffffff) < uVar1) {
              iVar5 = (**(code **)(**(int **)(iStack_1834 + 0xa8) + 8))
                                (*(int **)(iStack_1834 + 0xa8),uVar1 << 2,iVar13,0x1b6);
              if (*(int *)(iStack_1834 + 0xa0) == 0) {
code_r0x012a6cbc:
                uVar4 = *(uint *)(iStack_1834 + 0xa4);
              }
              else {
                func_0x0064237c(iVar5,*(int *)(iStack_1834 + 0xa0),*(int *)(iStack_1834 + 0xa4) << 2
                               );
                uVar4 = *(uint *)(iStack_1834 + 0xa4);
                if ((-1 < (intptr_t)uVar4) && (*(int *)(iStack_1834 + 0xa0) != 0)) {
                  (**(code **)(**(int **)(iStack_1834 + 0xa8) + 0xc))();
                  goto code_r0x012a6cbc;
                }
              }
              func_0x0064240c(iVar5 + uVar4 * 4,0,(uVar1 - (uVar4 & 0x7fffffff)) * 4);
              *(int *)(iStack_1834 + 0xa0) = iVar5;
              *(uint *)(iStack_1834 + 0xa4) = uVar1;
            }
            else {
              iVar5 = *(int *)(iStack_1834 + 0xa0);
            }
            uVar7 = uVar7 >> 5;
            piVar6 = (int *)*piVar6;
            *(uint *)(iVar5 + uVar7 * 4) = *(uint *)(iVar5 + uVar7 * 4) | 1 << (uVar9 & 0x1f);
            if (piVar6 == (int *)0x0) goto code_r0x012a6d04;
          }
        }
code_r0x012a6d04:
        iVar15 = iVar15 + 1;
      } while (iVar15 != iStack_1848);
      iVar13 = *(int *)(param_1 + 0x30);
    }
    iStack_1834 = iStack_1834 + 0xa0;
    if (iStack_1844 != 0) {
      iVar15 = 0;
      piVar12 = aiStack_1428;
      do {
        uVar1 = *(uint *)(iVar13 + 0x488);
        if (uVar1 < (*(uint *)(iVar13 + 0x48c) & 0x7fffffff)) {
          if (*(int *)(iVar13 + 0x484) + uVar1 * 4 != 0) {
            *(int *)(*(int *)(iVar13 + 0x484) + uVar1 * 4) = *piVar12;
          }
          *(uint *)(iVar13 + 0x488) = uVar1 + 1;
        }
        else {
          func_0x012879c8(iVar13 + 0x484,piVar12);
        }
        iVar15 = iVar15 + 1;
        piVar12 = piVar12 + 1;
      } while (iVar15 != iStack_1844);
    }
    if (iVar14 != 0) {
      iVar13 = 0;
      puVar8 = &uStack_82c;
      do {
        iVar13 = iVar13 + 1;
        puVar8 = puVar8 + 1;
        func_0x0128c480(*puVar8,iStack_1834);
      } while (iVar13 != iVar14);
    }
    if (iStack_1840 != 0) {
      iVar13 = 0;
      puVar8 = &uStack_42c;
      do {
        iVar13 = iVar13 + 1;
        puVar8 = puVar8 + 1;
        func_0x0128c400(*puVar8);
      } while (iVar13 != iStack_1840);
    }
    iVar13 = iStack_182c;
    if (iStack_182c != 0) {
      iVar15 = 0;
      puVar8 = &uStack_102c;
      do {
        iVar15 = iVar15 + 1;
        puVar8 = puVar8 + 1;
        func_0x0128b234(*puVar8);
      } while (iVar15 != iVar13);
    }
    if (iStack_183c != 0) {
      iVar13 = 0;
      puVar8 = &uStack_c2c;
      do {
        iVar13 = iVar13 + 1;
        puVar8 = puVar8 + 1;
        func_0x0128b218(*puVar8);
      } while (iVar13 != iStack_183c);
    }
    func_0x016325d0(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x3f8));
  }
  return;
}



