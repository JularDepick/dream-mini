/* class: MBP_PairManager */
#include "gen/game/MBP_PairManager.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_01317888(int param_1 = 0, int param_2 = 0, int param_3 = 0, int *param_4 = 0, int *param_5 = 0);
extern "C" int func_0x01313248(...);
extern "C" int func_0x01320770(...);
extern "C" int func_0x01320844(...);

// ---- MBP_PairManager @ 01315534 ----
MBP_PairManager::MBP_PairManager()
{
  // 原库先跑基类 Bp::PairManagerData 的构造, 再把 +0x1c..+0x24 三个槽位清零.
  char *base = reinterpret_cast<char *>(this);
  *reinterpret_cast<uint32_t *>(base + 0x1c) = 0;
  *reinterpret_cast<uint32_t *>(base + 0x20) = 0;
  *reinterpret_cast<uint32_t *>(base + 0x24) = 0;
  return;
}

MBP_PairManager::~MBP_PairManager()
{
}

int MBP_PairManager::addPair(unsigned int, unsigned int)
{
  return (int)0;
}

void MBP_PairManager::computeCreatedDeletedPairs(MBP_Object const* arg0, physx::Bp::BroadPhaseMBP* arg1, BitArray const& arg2, BitArray const& arg3)
{
  auto_01317888((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)arg1), (int *)((uintptr_t)&arg2), (int *)((uintptr_t)&arg3));
}

static_assert(sizeof(MBP_PairManager_layout32) == 40, "sizeof mismatch for MBP_PairManager");
static_assert(offsetof(MBP_PairManager_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(MBP_PairManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MBP_PairManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MBP_PairManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MBP_PairManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(MBP_PairManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MBP_PairManager_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(MBP_PairManager_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(MBP_PairManager_layout32, f0024_u8) == 36, "offset mismatch");
static_assert(offsetof(MBP_PairManager_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(MBP_PairManager_layout32, _pad_0025) == 37, "offset mismatch");


static undefined4 auto_01317888(int param_1, int param_2, int param_3, int *param_4, int *param_5){
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uStack_30;
  uint uStack_2c;
  
  uVar11 = *(uint *)(param_1 + 8);
  if (uVar11 != 0) {
    uVar9 = 0;
    do {
      while( true ) {
        iVar10 = *(int *)(param_1 + 0x14);
        iVar5 = uVar9 * 8;
        uVar8 = *(uint *)(iVar10 + uVar9 * 8);
        iVar7 = iVar10 + iVar5;
        if (-1 < (intptr_t)uVar8) break;
        uVar8 = *(uint *)(param_2 + ((uVar8 & 0x7fffffff) >> 2) * 0xc);
        uStack_30 = *(uint *)(param_2 + ((*(uint *)(iVar7 + 4) & 0x7fffffff) >> 2) * 0xc);
        uStack_2c = uVar8;
        if (uVar8 < uStack_30) {
          if (uStack_30 < uVar8) {
            uStack_30 = uVar8;
          }
          uStack_2c = uStack_30;
          uStack_30 = uVar8;
        }
        uVar8 = *(uint *)(param_3 + 0x68);
        if (uVar8 < (*(uint *)(param_3 + 0x6c) & 0x7fffffff)) {
          iVar12 = *(int *)(param_3 + 100) + uVar8 * 8;
          if (iVar12 != 0) {
            *(uint *)(*(int *)(param_3 + 100) + uVar8 * 8) = uStack_30;
            *(uint *)(iVar12 + 4) = uStack_2c;
          }
          *(uint *)(param_3 + 0x68) = uVar8 + 1;
        }
        else {
          func_0x01313248(param_3 + 100,&uStack_30);
        }
        uVar9 = uVar9 + 1;
        *(uint *)(iVar10 + iVar5) = *(uint *)(iVar10 + iVar5) & 0x7fffffff;
        *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 0x7fffffff;
code_r0x01317968:
        if (uVar11 <= uVar9) goto code_r0x013179a8;
      }
      uVar6 = *(uint *)(iVar7 + 4);
      if (-1 < (intptr_t)uVar6) {
        uVar4 = uVar8 >> 2;
        uVar1 = uVar8 >> 7;
        uVar2 = uVar6 >> 2;
        if ((uVar1 < (uintptr_t)param_4[1]) &&
           ((*(uint *)(*param_4 + uVar1 * 4) & 1 << (uVar4 & 0x1f)) != 0)) {
          uVar3 = param_5[1];
          if (uVar3 <= uVar1) goto code_r0x01317ad8;
code_r0x01317a0c:
          if ((*(uint *)(*param_5 + uVar1 * 4) & 1 << (uVar4 & 0x1f)) == 0) goto code_r0x01317ad8;
        }
        else {
          if (((uintptr_t)param_4[1] <= uVar6 >> 7) ||
             ((*(uint *)(*param_4 + (uVar6 >> 7) * 4) & 1 << (uVar2 & 0x1f)) == 0)) {
            uVar9 = uVar9 + 1;
            goto code_r0x01317968;
          }
          uVar3 = param_5[1];
          if (uVar1 < uVar3) goto code_r0x01317a0c;
code_r0x01317ad8:
          if ((uVar3 <= uVar6 >> 7) ||
             ((*(uint *)(*param_5 + (uVar6 >> 7) * 4) & 1 << (uVar2 & 0x1f)) == 0)) {
            uStack_30 = *(uint *)(param_2 + uVar2 * 0xc);
            uVar4 = *(uint *)(param_2 + uVar4 * 0xc);
            uStack_2c = uVar4;
            if (uVar4 < uStack_30) {
              if (uStack_30 < uVar4) {
                uStack_30 = uVar4;
              }
              uStack_2c = uStack_30;
              uStack_30 = uVar4;
            }
            uVar4 = *(uint *)(param_3 + 0x74);
            if (uVar4 < (*(uint *)(param_3 + 0x78) & 0x7fffffff)) {
              iVar5 = *(int *)(param_3 + 0x70) + uVar4 * 8;
              if (iVar5 != 0) {
                *(uint *)(*(int *)(param_3 + 0x70) + uVar4 * 8) = uStack_30;
                *(uint *)(iVar5 + 4) = uStack_2c;
              }
              *(uint *)(param_3 + 0x74) = uVar4 + 1;
            }
            else {
              func_0x01313248(param_3 + 0x70,&uStack_30);
            }
          }
        }
        uVar4 = (uVar8 & 0xffff | uVar6 << 0x10) * -0x7fff - 1;
        uVar4 = (uVar4 ^ uVar4 >> 10) * 9;
        uVar11 = uVar11 - 1;
        uVar4 = (uVar4 ^ uVar4 >> 6) * -0x7ff - 1;
        func_0x01320844(param_1,uVar8,uVar6,*(uint *)(param_1 + 4) & (uVar4 ^ uVar4 >> 0x10),uVar9);
        goto code_r0x01317968;
      }
      uVar9 = uVar9 + 1;
      *(uint *)(iVar7 + 4) = uVar6 & 0x7fffffff;
    } while (uVar9 < uVar11);
  }
code_r0x013179a8:
  func_0x01320770(param_1);
  return 1;
}



