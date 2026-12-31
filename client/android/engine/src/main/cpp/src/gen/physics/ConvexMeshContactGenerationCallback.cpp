/* class: ConvexMeshContactGenerationCallback */
#include "gen/physics/ConvexMeshContactGenerationCallback.h"
#include "gen/fullrt.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_014f4684(int param_1 = 0, int param_2 = 0, undefined4 *param_3 = 0, undefined4 *param_4 = 0, undefined4 *param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0);
extern "C" int func_0x014f3e5c(...);
extern "C" int func_0x0153c940(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);

ConvexMeshContactGenerationCallback::ConvexMeshContactGenerationCallback()
{
}

// ---- ~ConvexMeshContactGenerationCallback @ 014ebc48
ConvexMeshContactGenerationCallback::~ConvexMeshContactGenerationCallback()
{
    return;
}

void ConvexMeshContactGenerationCallback::processHit(physx::PxRaycastHit const& arg0, physx::PxVec3 const& arg1, physx::PxVec3 const& arg2, physx::PxVec3 const& arg3, float& arg4, unsigned int const* arg5)
{
  auto_014f4684((int)((uintptr_t)this), (int)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)&arg2), (undefined4 *)((uintptr_t)&arg3), (undefined4)((uintptr_t)&arg4), (undefined4)((uintptr_t)arg5));
}

static_assert(sizeof(ConvexMeshContactGenerationCallback_layout32) == 4, "sizeof mismatch for ConvexMeshContactGenerationCallback");
static_assert(offsetof(ConvexMeshContactGenerationCallback_layout32, f0000_vfptr) == 0, "offset mismatch");


static undefined4 auto_014f4684(int param_1, int param_2, undefined4 *param_3, undefined4 *param_4, undefined4 *param_5, undefined4 param_6, undefined4 param_7){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 auStackY_c28 [748];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [7];
  
  iVar1 = func_0x0153c940(*(undefined4 *)(param_1 + 0x8cc),param_3,param_4,param_5);
  if (iVar1 != 0) {
    puVar5 = *(undefined4 **)(param_1 + 0x8bc);
    if (*(char *)(param_1 + 0x8c4) == '\0') {
      uStack_6c = *param_3;
      uStack_68 = puVar5[4];
      uVar2 = func_0x01885140(uStack_6c,puVar5[1]);
      uVar8 = param_3[1];
      uVar3 = func_0x01885140(uVar8,uStack_68);
      uStack_5c = puVar5[7];
      uVar2 = func_0x01884efc(uVar2,uVar3);
      uVar6 = param_3[2];
      uVar3 = func_0x01885140(uVar6,uStack_5c);
      uStack_54 = func_0x01884efc(uVar2,uVar3);
      uStack_64 = puVar5[5];
      uVar2 = func_0x01885140(uStack_6c,puVar5[2]);
      uVar3 = func_0x01885140(uVar8,uStack_64);
      uStack_58 = puVar5[8];
      uVar2 = func_0x01884efc(uVar2,uVar3);
      uVar3 = func_0x01885140(uVar6,uStack_58);
      uVar3 = func_0x01884efc(uVar2,uVar3);
      uVar2 = uStack_6c;
      uStack_6c = puVar5[3];
      uStack_60 = func_0x01885140(uVar2,*puVar5);
      uVar8 = func_0x01885140(uVar8,uStack_6c);
      uVar2 = uStack_60;
      uStack_60 = puVar5[6];
      uVar2 = func_0x01884efc(uVar2,uVar8);
      uVar8 = func_0x01885140(uVar6,uStack_60);
      uStack_4c = func_0x01884efc(uVar2,uVar8);
      uVar8 = *param_4;
      uStack_48 = uStack_54;
      uStack_44 = uVar3;
      uStack_54 = func_0x01885140(uVar8,puVar5[1]);
      uVar6 = param_4[1];
      uVar2 = func_0x01885140(uStack_68,uVar6);
      uStack_68 = func_0x01884efc(uStack_54,uVar2);
      uVar3 = param_4[2];
      uVar2 = func_0x01885140(uStack_5c,uVar3);
      uStack_5c = func_0x01884efc(uStack_68,uVar2);
      uStack_68 = func_0x01885140(uVar8,puVar5[2]);
      uVar2 = func_0x01885140(uStack_64,uVar6);
      uStack_68 = func_0x01884efc(uStack_68,uVar2);
      uVar2 = func_0x01885140(uStack_58,uVar3);
      uStack_64 = func_0x01884efc(uStack_68,uVar2);
      uStack_68 = func_0x01885140(uVar8,*puVar5);
      uVar7 = (uintptr_t)*(byte *)(puVar5 + 0x12);
      uVar2 = func_0x01885140(uStack_6c,uVar6);
      uVar2 = func_0x01884efc(uStack_68,uVar2);
      uVar3 = func_0x01885140(uStack_60,uVar3);
      uVar2 = func_0x01884efc(uVar2,uVar3);
      uStack_6c = *param_5;
      auStackY_c28[uVar7 * 3 + 0x2fa] = uVar2;
      auStackY_c28[uVar7 * 3 + 0x2fb] = uStack_5c;
      uVar2 = puVar5[1];
      auStackY_c28[uVar7 * 3 + 0x2fc] = uStack_64;
      uVar2 = func_0x01885140(uStack_6c,uVar2);
      uVar6 = param_5[1];
      iVar1 = 2 - uVar7;
      uVar3 = func_0x01885140(uVar6,puVar5[4]);
      uVar2 = func_0x01884efc(uVar2,uVar3);
      uVar8 = param_5[2];
      uVar3 = func_0x01885140(uVar8,puVar5[7]);
      uStack_68 = func_0x01884efc(uVar2,uVar3);
      uVar2 = func_0x01885140(uStack_6c,puVar5[2]);
      uVar3 = func_0x01885140(uVar6,puVar5[5]);
      uVar2 = func_0x01884efc(uVar2,uVar3);
      uVar3 = func_0x01885140(uVar8,puVar5[8]);
      uVar3 = func_0x01884efc(uVar2,uVar3);
      uStack_6c = func_0x01885140(uStack_6c,*puVar5);
      uVar2 = func_0x01885140(uVar6,puVar5[3]);
      uVar2 = func_0x01884efc(uStack_6c,uVar2);
      uVar8 = func_0x01885140(uVar8,puVar5[6]);
      uVar8 = func_0x01884efc(uVar2,uVar8);
      uVar2 = uStack_68;
      auStackY_c28[iVar1 * 3 + 0x2f7] = uVar8;
      auStackY_c28[iVar1 * 3 + 0x2f8] = uVar2;
      auStackY_c28[iVar1 * 3 + 0x2f9] = uVar3;
    }
    else {
      auStack_40[0] = *param_4;
      auStack_40[1] = param_4[1];
      auStack_40[2] = param_4[2];
      uStack_4c = *param_3;
      uStack_48 = param_3[1];
      uStack_44 = param_3[2];
      auStack_40[3] = *param_5;
      auStack_40[4] = param_5[1];
      auStack_40[5] = param_5[2];
    }
    if (*(int *)(param_1 + 0x8c0) == 0) {
      uVar4 = 0x38;
    }
    else {
      uVar4 = *(undefined1 *)(*(int *)(param_1 + 0x8c0) + *(int *)(param_2 + 8));
    }
    func_0x014f3e5c(param_1 + 8,&uStack_4c,*(int *)(param_2 + 8),uVar4,param_7);
  }
  return 1;
}



