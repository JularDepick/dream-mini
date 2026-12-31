/* class: LandformMod */
#include "gen/game/LandformMod.h"

#include "stubs.h"
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e11e10(int *param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, undefined4 param_6 = 0, int param_7 = 0);
extern "C" int func_0x009d3668(...);
extern "C" int func_0x009d3768(...);
extern "C" int func_0x018856ec(...);

LandformMod::LandformMod()
{
}

LandformMod::~LandformMod()
{
}

void LandformMod::modifyLand(ChunkGenerator* arg0, World* arg1, int arg2, int arg3, ChunkGenData& arg4, _cg_tmpl_std_vector_Ecosystem_std_allocator_Ecosystem* arg5)
{
  auto_00e11e10((int *)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int)((uintptr_t)arg1), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (undefined4)((uintptr_t)&arg4), (int)((uintptr_t)arg5));
}

static_assert(sizeof(LandformMod_layout32) == 4, "sizeof mismatch for LandformMod");
static_assert(offsetof(LandformMod_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_00e11e10(int *param_1, undefined4 param_2, int param_3, int param_4, int param_5, undefined4 param_6, int param_7){
  longlong lVar1;
  uint6 uVar2;
  uint6 uVar3;
  uint6 uVar4;
  int iVar5;
  uint6 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  uint uStack_48;
  uint uStack_44;
  
  piVar7 = param_1 + 2;
  iVar10 = param_1[1];
  param_1[5] = param_7;
  param_1[4] = param_3;
  func_0x009d3768(piVar7,*(uint *)(param_3 + 0x88),
                  *(uint *)(param_3 + 0x8c) << 0xc ^ *(uint *)(param_3 + 0x88),
                  *(uint *)(param_3 + 0x8c) >> 0x14);
  func_0x009d3668(piVar7);
  uVar4 = *(uint6 *)(param_1 + 2);
  iVar11 = param_1[3];
  uVar2 = *(uint6 *)(param_1 + 2);
  func_0x009d3668(piVar7);
  iVar5 = param_1[3];
  uVar6 = *(uint6 *)(param_1 + 2);
  uVar3 = *(uint6 *)(param_1 + 2);
  iVar8 = param_4 - iVar10;
  if (iVar8 <= param_4 + iVar10) {
    iVar9 = param_5 - iVar10;
    lVar12 = func_0x018856ec((intptr_t)uVar4,(short)iVar11,iVar8,iVar8 >> 0x1f);
    lVar13 = func_0x018856ec(iVar9,iVar9 >> 0x1f,(intptr_t)uVar6,(short)iVar5);
    do {
      uStack_44 = (uintptr_t)((ulonglong)lVar12 >> 0x20);
      uStack_48 = (uintptr_t)lVar12;
      if (iVar9 <= iVar10 + param_5) {
        iVar11 = iVar9;
        lVar1 = lVar13;
        do {
          func_0x009d3768(piVar7,uStack_44,
                          *(uint *)(param_3 + 0x8c) << 0xc ^ *(uint *)(param_3 + 0x88) ^ uStack_48 ^
                          (uintptr_t)lVar1,
                          *(uint *)(param_3 + 0x8c) >> 0x14 ^ uStack_44 ^
                          (uintptr_t)((ulonglong)lVar1 >> 0x20));
          (**(code **)(*param_1 + 8))(param_1,param_3,iVar8,iVar11,param_4,param_5,param_6);
          lVar1 = lVar1 + (ulonglong)uVar3;
          iVar11 = iVar11 + 1;
        } while (iVar11 <= iVar10 + param_5);
      }
      lVar12 = lVar12 + (ulonglong)uVar2;
      iVar8 = iVar8 + 1;
    } while (iVar8 <= param_4 + iVar10);
  }
  return;
}



