// class: RayMeshColliderCallback
#include "gen/physics/RayMeshColliderCallback.h"
#include "gen/th_abi.h"
#include "gen/fullrt.h"
#include <math.h>

RayMeshColliderCallback::RayMeshColliderCallback()
{
}

// ---- ~RayMeshColliderCallback @ 0x01547168 ----
RayMeshColliderCallback::~RayMeshColliderCallback()
{
  return;
}

// ---- processHit @ 0x0154959c ----
// 原库 0x01884ef8 = __aeabi_fsub (浮点减), 0x00642544 = sqrtf.
// 命中点法线/重心坐标按 PxRaycastHit 槽写入, 位型浮点用 __asf/__fb 互转.
bool RayMeshColliderCallback::processHit(physx::PxRaycastHit const& hitArg, physx::PxVec3 const& p0, physx::PxVec3 const& p1, physx::PxVec3 const& p2, float&, unsigned int const*)
{
  uint32_t * hit = (uint32_t *)&hitArg;
  uint32_t * p3 = (uint32_t *)&p0;
  uint32_t * p4 = (uint32_t *)&p1;
  uint32_t * p5 = (uint32_t *)&p2;
  uint32_t * puVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  uint32_t uVar10;
  int32_t iVar11;
  int32_t iVar12;
  uint32_t uVar13;
  uint32_t uVar14;
  uint16_t uVar15;
  uint32_t uVar16;
  uint32_t uVar17;
  uint32_t uVar18;
  uint32_t uVar19;
  uint32_t uVar20;
  uint32_t uVar21;
  uint32_t uVar22;
  uint32_t uVar23;
  uint32_t uVar24;
  uint32_t uVar25;
  uint32_t uVar26;
  uint32_t uVar27;
  uint32_t uVar28;
  uint32_t uVar29;
  uint32_t uVar30;
  uint32_t uVar31;
  uint32_t * puVar32;
  uint32_t uVar33;
  uint32_t uVar34;
  uint32_t uVar35;
  uint32_t uVar36;
  uint32_t uVar37;
  uint32_t uVar38;
  uint32_t uVar39;
  uintptr_t iVar40;
  uint32_t uVar41;
  uint32_t uVar42;
  uint32_t uVar43;
  uint32_t uVar44;
  uint32_t uVar45;
  uint32_t uVar46;
  uint32_t uVar47;
  uint32_t uVar48;
  bool bVar49;
  int32_t iStack_d8;
  int32_t iStack_c0;
  uint32_t uStack_70;
  uint32_t uStack_6c;

    puVar1 = (*thAt<0x14, uint32_t *>(this));
    puVar32 = (*thAt<0x18, uint32_t *>(this));
    uVar43 = puVar1[6];
    uVar39 = *hit;
    uVar35 = hit[0xe];
    uVar44 = puVar1[3];
    uVar33 = hit[0xf];
    uVar38 = hit[1];
    uVar45 = puVar1[4];
    uVar37 = hit[0xd];
    uVar41 = hit[2];
    uVar46 = puVar1[5];
    uVar47 = *puVar1;
    uVar34 = hit[0xb];
    uVar36 = hit[0xc];
    uVar13 = hit[10];
    uVar48 = puVar1[1];
    uVar42 = *p3;
    uVar14 = p3[1];
    uVar16 = p3[2];
    uVar17 = *p4;
    uVar18 = p4[1];
    uVar21 = p4[2];
    uVar22 = *p5;
    uVar23 = p5[1];
    uVar24 = p5[2];
    uVar25 = puVar1[2];
    uVar26 = puVar32[3];
    uVar2 = (__fb(__asf(uVar26)*__asf(uVar26)));
    uVar2 = (__fb(__asf(uVar2)-__asf(0x3f000000)));
    uVar19 = *puVar32;
    uVar20 = puVar32[1];
    uVar27 = puVar32[2];
    uVar28 = puVar32[4];
    uVar29 = puVar32[5];
    uVar30 = puVar32[6];
    uVar31 = (*thAt<0x2c, uint32_t>(this));
    uStack_70 = uVar36;
    uStack_6c = uVar34;
    if (((*thAt<0x20, uint32_t>(this)) & 2) == 0) {
      iVar11 = 0;
      iStack_c0 = 0;
      iStack_d8 = 0;
      uVar15 = 0x409;
    }
    else {
      uVar3 = (__fb(__asf(uVar17)-__asf(uVar42)));
      uVar4 = (__fb(__asf(uVar18)-__asf(uVar14)));
      uVar5 = (__fb(__asf(uVar21)-__asf(uVar16)));
      uVar6 = (__fb(__asf(uVar22)-__asf(uVar42)));
      uVar7 = (__fb(__asf(uVar23)-__asf(uVar14)));
      uVar8 = (__fb(__asf(uVar24)-__asf(uVar16)));
      uVar9 = (__fb(__asf(uVar4)*__asf(uVar8)));
      uVar10 = (__fb(__asf(uVar5)*__asf(uVar7)));
      uVar9 = (__fb(__asf(uVar9)-__asf(uVar10)));
      uVar5 = (__fb(__asf(uVar5)*__asf(uVar6)));
      uVar8 = (__fb(__asf(uVar3)*__asf(uVar8)));
      uVar5 = (__fb(__asf(uVar5)-__asf(uVar8)));
      uVar3 = (__fb(__asf(uVar3)*__asf(uVar7)));
      uVar4 = (__fb(__asf(uVar4)*__asf(uVar6)));
      uVar3 = (__fb(__asf(uVar3)-__asf(uVar4)));
      puVar1 = (*thAt<0x1c, uint32_t *>(this));
      if (puVar1 == (uint32_t *)0x0) {
        uVar4 = (__fb(__asf(uVar9)+__asf(uVar9)));
        uVar5 = (__fb(__asf(uVar5)+__asf(uVar5)));
        uVar3 = (__fb(__asf(uVar3)+__asf(uVar3)));
        uVar6 = (__fb(__asf(uVar19)*__asf(uVar4)));
        uVar7 = (__fb(__asf(uVar20)*__asf(uVar5)));
        uVar6 = (__fb(__asf(uVar6)+__asf(uVar7)));
        uVar7 = (__fb(__asf(uVar27)*__asf(uVar3)));
        uVar6 = (__fb(__asf(uVar6)+__asf(uVar7)));
        uVar7 = (__fb(__asf(uVar2)*__asf(uVar4)));
        uVar8 = (__fb(__asf(uVar20)*__asf(uVar3)));
        uVar9 = (__fb(__asf(uVar27)*__asf(uVar5)));
        uVar8 = (__fb(__asf(uVar8)-__asf(uVar9)));
        uVar8 = (__fb(__asf(uVar26)*__asf(uVar8)));
        uVar7 = (__fb(__asf(uVar7)+__asf(uVar8)));
        uVar8 = (__fb(__asf(uVar19)*__asf(uVar6)));
        iStack_d8 = (__fb(__asf(uVar7)+__asf(uVar8)));
        uVar7 = (__fb(__asf(uVar2)*__asf(uVar5)));
        uVar8 = (__fb(__asf(uVar27)*__asf(uVar4)));
        uVar9 = (__fb(__asf(uVar19)*__asf(uVar3)));
        uVar8 = (__fb(__asf(uVar8)-__asf(uVar9)));
        uVar8 = (__fb(__asf(uVar26)*__asf(uVar8)));
        uVar7 = (__fb(__asf(uVar7)+__asf(uVar8)));
        uVar8 = (__fb(__asf(uVar20)*__asf(uVar6)));
        iStack_c0 = (__fb(__asf(uVar7)+__asf(uVar8)));
        uVar3 = (__fb(__asf(uVar2)*__asf(uVar3)));
        uVar5 = (__fb(__asf(uVar19)*__asf(uVar5)));
        uVar4 = (__fb(__asf(uVar20)*__asf(uVar4)));
        uVar4 = (__fb(__asf(uVar5)-__asf(uVar4)));
        uVar4 = (__fb(__asf(uVar26)*__asf(uVar4)));
        uVar3 = (__fb(__asf(uVar3)+__asf(uVar4)));
        uVar4 = (__fb(__asf(uVar27)*__asf(uVar6)));
        iVar11 = (__fb(__asf(uVar3)+__asf(uVar4)));
      }
      else {
        uVar4 = (__fb(__asf(uVar9)*__asf(*puVar1)));
        uVar6 = (__fb(__asf(uVar5)*__asf(puVar1[1])));
        uVar4 = (__fb(__asf(uVar4)+__asf(uVar6)));
        uVar6 = (__fb(__asf(uVar3)*__asf(puVar1[2])));
        iStack_d8 = (__fb(__asf(uVar4)+__asf(uVar6)));
        uVar4 = (__fb(__asf(uVar9)*__asf(puVar1[3])));
        uVar6 = (__fb(__asf(uVar5)*__asf(puVar1[4])));
        uVar4 = (__fb(__asf(uVar4)+__asf(uVar6)));
        uVar6 = (__fb(__asf(uVar3)*__asf(puVar1[5])));
        iStack_c0 = (__fb(__asf(uVar4)+__asf(uVar6)));
        uVar4 = (__fb(__asf(uVar9)*__asf(puVar1[6])));
        uVar5 = (__fb(__asf(uVar5)*__asf(puVar1[7])));
        uVar4 = (__fb(__asf(uVar4)+__asf(uVar5)));
        uVar3 = (__fb(__asf(uVar3)*__asf(puVar1[8])));
        iVar11 = (__fb(__asf(uVar4)+__asf(uVar3)));
        uVar3 = (__fb(__asf(uVar47)*__asf(uVar48)));
        uVar3 = (__fb(__asf(uVar3)*__asf(uVar25)));
        iVar12 = (__asf(uVar3)<__asf(0));
        if (iVar12 != 0) {
          uStack_70 = uVar34;
          uStack_6c = uVar36;
        }
      }
      uVar3 = (__fb(__asf(iStack_d8)*__asf(iStack_d8)));
      uVar4 = (__fb(__asf(iStack_c0)*__asf(iStack_c0)));
      uVar5 = (__fb(__asf(iVar11)*__asf(iVar11)));
      uVar3 = (__fb(__asf(uVar3)+__asf(uVar4)));
      uVar3 = (__fb(__asf(uVar3)+__asf(uVar5)));
      uVar3 = __fb(sqrtf(__asf(uVar3)));
      iVar12 = (__asf(uVar3)>__asf(0));
      if (iVar12 != 0) {
        uVar3 = (__fb(__asf(0x3f800000)/__asf(uVar3)));
        iStack_d8 = (__fb(__asf(iStack_d8)*__asf(uVar3)));
        iStack_c0 = (__fb(__asf(iStack_c0)*__asf(uVar3)));
        iVar11 = (__fb(__asf(iVar11)*__asf(uVar3)));
      }
      if ((*thAt<0x28, char>(this)) != '\0') {
        puVar1 = (*thAt<0x24, uint32_t *>(this));
        uVar3 = (__fb(__asf(iStack_d8)*__asf(*puVar1)));
        uVar4 = (__fb(__asf(iStack_c0)*__asf(puVar1[1])));
        uVar3 = (__fb(__asf(uVar3)+__asf(uVar4)));
        uVar4 = (__fb(__asf(iVar11)*__asf(puVar1[2])));
        uVar3 = (__fb(__asf(uVar3)+__asf(uVar4)));
        iVar12 = (__asf(uVar3)>__asf(0));
        if (iVar12 != 0) {
          iVar11 = iVar11 + -0x80000000;
          iStack_d8 = iStack_d8 + -0x80000000;
          iStack_c0 = iStack_c0 + -0x80000000;
        }
      }
      uVar15 = 0x40b;
    }
    iVar12 = (*thAt<0xc, int32_t>(this));
    bVar49 = iVar12 != (*thAt<0x10, int32_t>(this));
    if (bVar49) {
      uVar3 = (__fb(__asf(0x3f800000)-__asf(uVar34)));
      uVar3 = (__fb(__asf(uVar3)-__asf(uVar36)));
      uVar42 = (__fb(__asf(uVar3)*__asf(uVar42)));
      uVar17 = (__fb(__asf(uVar34)*__asf(uVar17)));
      uVar17 = (__fb(__asf(uVar42)+__asf(uVar17)));
      uVar22 = (__fb(__asf(uVar36)*__asf(uVar22)));
      uVar17 = (__fb(__asf(uVar17)+__asf(uVar22)));
      uVar17 = (__fb(__asf(uVar17)+__asf(uVar17)));
      uVar14 = (__fb(__asf(uVar3)*__asf(uVar14)));
      uVar18 = (__fb(__asf(uVar34)*__asf(uVar18)));
      uVar14 = (__fb(__asf(uVar14)+__asf(uVar18)));
      uVar18 = (__fb(__asf(uVar36)*__asf(uVar23)));
      uVar14 = (__fb(__asf(uVar14)+__asf(uVar18)));
      uVar14 = (__fb(__asf(uVar14)+__asf(uVar14)));
      uVar16 = (__fb(__asf(uVar3)*__asf(uVar16)));
      uVar18 = (__fb(__asf(uVar34)*__asf(uVar21)));
      uVar16 = (__fb(__asf(uVar16)+__asf(uVar18)));
      uVar18 = (__fb(__asf(uVar36)*__asf(uVar24)));
      uVar16 = (__fb(__asf(uVar16)+__asf(uVar18)));
      uVar16 = (__fb(__asf(uVar16)+__asf(uVar16)));
      uVar18 = (__fb(__asf(uVar43)*__asf(uVar43)));
      uVar18 = (__fb(__asf(uVar18)-__asf(0x3f000000)));
      uVar21 = (__fb(__asf(uVar17)*__asf(uVar44)));
      uVar22 = (__fb(__asf(uVar14)*__asf(uVar45)));
      uVar21 = (__fb(__asf(uVar21)+__asf(uVar22)));
      uVar22 = (__fb(__asf(uVar16)*__asf(uVar46)));
      uVar21 = (__fb(__asf(uVar21)+__asf(uVar22)));
      uVar22 = (__fb(__asf(uVar17)*__asf(uVar18)));
      uVar23 = (__fb(__asf(uVar16)*__asf(uVar45)));
      uVar24 = (__fb(__asf(uVar14)*__asf(uVar46)));
      uVar23 = (__fb(__asf(uVar23)-__asf(uVar24)));
      uVar23 = (__fb(__asf(uVar43)*__asf(uVar23)));
      uVar22 = (__fb(__asf(uVar22)+__asf(uVar23)));
      uVar23 = (__fb(__asf(uVar44)*__asf(uVar21)));
      uVar22 = (__fb(__asf(uVar22)+__asf(uVar23)));
      uVar22 = (__fb(__asf(uVar22)*__asf(uVar47)));
      uVar22 = (__fb(__asf(uVar22)+__asf(uVar22)));
      uVar23 = (__fb(__asf(uVar14)*__asf(uVar18)));
      uVar24 = (__fb(__asf(uVar17)*__asf(uVar46)));
      uVar34 = (__fb(__asf(uVar16)*__asf(uVar44)));
      uVar24 = (__fb(__asf(uVar24)-__asf(uVar34)));
      uVar24 = (__fb(__asf(uVar43)*__asf(uVar24)));
      uVar23 = (__fb(__asf(uVar23)+__asf(uVar24)));
      uVar24 = (__fb(__asf(uVar45)*__asf(uVar21)));
      uVar23 = (__fb(__asf(uVar23)+__asf(uVar24)));
      uVar23 = (__fb(__asf(uVar23)*__asf(uVar48)));
      uVar23 = (__fb(__asf(uVar23)+__asf(uVar23)));
      uVar16 = (__fb(__asf(uVar16)*__asf(uVar18)));
      uVar14 = (__fb(__asf(uVar14)*__asf(uVar44)));
      uVar17 = (__fb(__asf(uVar17)*__asf(uVar45)));
      uVar14 = (__fb(__asf(uVar14)-__asf(uVar17)));
      uVar14 = (__fb(__asf(uVar43)*__asf(uVar14)));
      uVar14 = (__fb(__asf(uVar16)+__asf(uVar14)));
      uVar16 = (__fb(__asf(uVar46)*__asf(uVar21)));
      uVar14 = (__fb(__asf(uVar14)+__asf(uVar16)));
      uVar14 = (__fb(__asf(uVar14)*__asf(uVar25)));
      uVar14 = (__fb(__asf(uVar14)+__asf(uVar14)));
      uVar16 = (__fb(__asf(uVar44)*__asf(uVar22)));
      uVar17 = (__fb(__asf(uVar45)*__asf(uVar23)));
      uVar16 = (__fb(__asf(uVar16)+__asf(uVar17)));
      uVar17 = (__fb(__asf(uVar46)*__asf(uVar14)));
      uVar16 = (__fb(__asf(uVar16)+__asf(uVar17)));
      uVar17 = (__fb(__asf(uVar18)*__asf(uVar22)));
      uVar21 = (__fb(__asf(uVar45)*__asf(uVar14)));
      uVar24 = (__fb(__asf(uVar46)*__asf(uVar23)));
      uVar21 = (__fb(__asf(uVar21)-__asf(uVar24)));
      uVar21 = (__fb(__asf(uVar43)*__asf(uVar21)));
      uVar17 = (__fb(__asf(uVar17)-__asf(uVar21)));
      uVar21 = (__fb(__asf(uVar44)*__asf(uVar16)));
      uVar17 = (__fb(__asf(uVar17)+__asf(uVar21)));
      uVar17 = (__fb(__asf(uVar17)+__asf(uVar17)));
      uVar21 = (__fb(__asf(uVar18)*__asf(uVar23)));
      uVar24 = (__fb(__asf(uVar46)*__asf(uVar22)));
      uVar25 = (__fb(__asf(uVar44)*__asf(uVar14)));
      uVar24 = (__fb(__asf(uVar24)-__asf(uVar25)));
      uVar24 = (__fb(__asf(uVar43)*__asf(uVar24)));
      uVar21 = (__fb(__asf(uVar21)-__asf(uVar24)));
      uVar24 = (__fb(__asf(uVar45)*__asf(uVar16)));
      uVar21 = (__fb(__asf(uVar21)+__asf(uVar24)));
      uVar21 = (__fb(__asf(uVar21)+__asf(uVar21)));
      uVar14 = (__fb(__asf(uVar18)*__asf(uVar14)));
      uVar18 = (__fb(__asf(uVar44)*__asf(uVar23)));
      uVar22 = (__fb(__asf(uVar45)*__asf(uVar22)));
      uVar18 = (__fb(__asf(uVar18)-__asf(uVar22)));
      uVar18 = (__fb(__asf(uVar43)*__asf(uVar18)));
      uVar14 = (__fb(__asf(uVar14)-__asf(uVar18)));
      uVar16 = (__fb(__asf(uVar46)*__asf(uVar16)));
      uVar14 = (__fb(__asf(uVar14)+__asf(uVar16)));
      uVar14 = (__fb(__asf(uVar14)+__asf(uVar14)));
      uVar16 = (__fb(__asf(uVar17)*__asf(uVar19)));
      uVar18 = (__fb(__asf(uVar21)*__asf(uVar20)));
      uVar16 = (__fb(__asf(uVar16)+__asf(uVar18)));
      uVar18 = (__fb(__asf(uVar14)*__asf(uVar27)));
      uVar16 = (__fb(__asf(uVar16)+__asf(uVar18)));
      (*thAt<0xc, int32_t>(this)) = iVar12 + 1;
      iVar40 = (uintptr_t)(*thAt<0x8, uint32_t>(this)) + (uintptr_t)iVar12 * 0x40;
      *(uint32_t *)((*thAt<0x8, int32_t>(this)) + iVar12 * 0x40) = uVar39;
      *(uint16_t *)(iVar40 + 0xc) = uVar15;
      *(uint32_t *)(iVar40 + 4) = uVar38;
      *(uint32_t *)(iVar40 + 8) = uVar41;
      uVar18 = (__fb(__asf(uVar17)*__asf(uVar2)));
      uVar22 = (__fb(__asf(uVar14)*__asf(uVar20)));
      uVar23 = (__fb(__asf(uVar21)*__asf(uVar27)));
      uVar22 = (__fb(__asf(uVar22)-__asf(uVar23)));
      uVar22 = (__fb(__asf(uVar26)*__asf(uVar22)));
      uVar18 = (__fb(__asf(uVar18)+__asf(uVar22)));
      uVar22 = (__fb(__asf(uVar19)*__asf(uVar16)));
      uVar18 = (__fb(__asf(uVar18)+__asf(uVar22)));
      uVar18 = (__fb(__asf(uVar18)+__asf(uVar28)));
      *(uint32_t *)(iVar40 + 0x10) = uVar18;
      uVar18 = (__fb(__asf(uVar21)*__asf(uVar2)));
      uVar22 = (__fb(__asf(uVar17)*__asf(uVar27)));
      uVar23 = (__fb(__asf(uVar14)*__asf(uVar19)));
      uVar22 = (__fb(__asf(uVar22)-__asf(uVar23)));
      uVar22 = (__fb(__asf(uVar26)*__asf(uVar22)));
      uVar18 = (__fb(__asf(uVar18)+__asf(uVar22)));
      uVar22 = (__fb(__asf(uVar20)*__asf(uVar16)));
      uVar18 = (__fb(__asf(uVar18)+__asf(uVar22)));
      uVar18 = (__fb(__asf(uVar18)+__asf(uVar29)));
      *(uint32_t *)(iVar40 + 0x14) = uVar18;
      uVar2 = (__fb(__asf(uVar14)*__asf(uVar2)));
      uVar14 = (__fb(__asf(uVar21)*__asf(uVar19)));
      uVar17 = (__fb(__asf(uVar17)*__asf(uVar20)));
      uVar14 = (__fb(__asf(uVar14)-__asf(uVar17)));
      uVar14 = (__fb(__asf(uVar26)*__asf(uVar14)));
      uVar2 = (__fb(__asf(uVar2)+__asf(uVar14)));
      uVar14 = (__fb(__asf(uVar27)*__asf(uVar16)));
      uVar2 = (__fb(__asf(uVar2)+__asf(uVar14)));
      uVar2 = (__fb(__asf(uVar2)+__asf(uVar30)));
      *(uint32_t *)(iVar40 + 0x18) = uVar2;
      *(int *)(iVar40 + 0x1c) = iStack_d8;
      *(int *)(iVar40 + 0x24) = iVar11;
      *(int *)(iVar40 + 0x20) = iStack_c0;
      uVar2 = (__fb(__asf(uVar31)*__asf(uVar13)));
      *(uint32_t *)(iVar40 + 0x28) = uVar2;
      *(uint32_t *)(iVar40 + 0x2c) = uStack_6c;
      *(uint32_t *)(iVar40 + 0x30) = uStack_70;
      *(uint32_t *)(iVar40 + 0x34) = uVar37;
      *(uint32_t *)(iVar40 + 0x38) = uVar35;
      *(uint32_t *)(iVar40 + 0x3c) = uVar33;
    }
  return bVar49;
}

static_assert(sizeof(RayMeshColliderCallback_layout32) == 4, "sizeof mismatch for RayMeshColliderCallback");
static_assert(offsetof(RayMeshColliderCallback_layout32, f0000_vfptr) == 0, "offset mismatch");
