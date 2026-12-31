/* class: physx::Gu::MultiplePersistentContactManifold */
#include "gen/physics/physx_Gu_MultiplePersistentContactManifold.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

physx::Gu::MultiplePersistentContactManifold::MultiplePersistentContactManifold()
{
}

void physx::Gu::MultiplePersistentContactManifold::addManifoldContactPoints(physx::Gu::MeshPersistentContact*, unsigned int, physx::Gu::PCMContactPatch**, unsigned int, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::FloatV const&, unsigned char)
{
}

void physx::Gu::MultiplePersistentContactManifold::addManifoldContactsToContactBuffer(physx::Gu::ContactBuffer&, physx::shdfnd::aos::PsTransformV const&)
{
}

bool physx::Gu::MultiplePersistentContactManifold::addManifoldContactsToContactBuffer(physx::Gu::ContactBuffer&, physx::shdfnd::aos::PsTransformV const&, physx::shdfnd::aos::PsTransformV const&, physx::shdfnd::aos::FloatV const&)
{
  return (bool)0;
}

void physx::Gu::MultiplePersistentContactManifold::drawLine(physx::Cm::RenderOutput&, physx::PxVec3, physx::PxVec3, unsigned int)
{
}

void physx::Gu::MultiplePersistentContactManifold::drawLine(physx::Cm::RenderOutput&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, unsigned int)
{
}

void physx::Gu::MultiplePersistentContactManifold::drawManifold(physx::Cm::RenderOutput& p1, physx::shdfnd::aos::PsTransformV const& p2, physx::shdfnd::aos::PsTransformV const& p3)
{
}

void physx::Gu::MultiplePersistentContactManifold::drawPoint(physx::Cm::RenderOutput&, physx::shdfnd::aos::Vec3V const&, float, unsigned int)
{
}

void physx::Gu::MultiplePersistentContactManifold::drawPolygon(physx::Cm::RenderOutput&, physx::shdfnd::aos::PsTransformV const&, physx::shdfnd::aos::Vec3V*, unsigned int, unsigned int)
{
}

// ---- fromBuffer @ 0x015d9484 ----
// 反解体原文逐句迁移; param_1=this, param_2=buffer; 全为 1/2/4 字节搬运, 步长 0xc 与 0x4c.
void physx::Gu::MultiplePersistentContactManifold::fromBuffer(unsigned char* buf)
{
  uintptr_t const param_1 = reinterpret_cast<uintptr_t>(this);
  uintptr_t const param_2 = reinterpret_cast<uintptr_t>(buf);
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  
  if (param_2 == 0u) {
    *reinterpret_cast<int*>(param_1 + 4*(4)) = 0x7f7fffff;
    *reinterpret_cast<int*>(param_1 + 4*(5)) = 0x7f7fffff;
    *reinterpret_cast<int*>(param_1 + 4*(6)) = 0x7f7fffff;
    *reinterpret_cast<int*>(param_1 + 4*(7)) = 0;
    *reinterpret_cast<int*>(param_1) = 0;
    *reinterpret_cast<int*>(param_1 + 4*(1)) = 0;
    *reinterpret_cast<int*>(param_1 + 4*(2)) = 0;
    *reinterpret_cast<int*>(param_1 + 4*(3)) = 0x3f800000;
  }
  else {
    uVar2 = *reinterpret_cast<int*>(param_2 + 4*(1));
    uVar4 = *reinterpret_cast<int*>(param_2 + 4*(2));
    uVar5 = *reinterpret_cast<int*>(param_2 + 4*(3));
    uVar9 = *reinterpret_cast<int*>(param_2 + 4*(8));
    *reinterpret_cast<int*>(param_1) = *reinterpret_cast<int*>(param_2);
    *reinterpret_cast<int*>(param_1 + 4*(1)) = uVar2;
    *reinterpret_cast<int*>(param_1 + 4*(2)) = uVar4;
    *reinterpret_cast<int*>(param_1 + 4*(3)) = uVar5;
    uVar2 = *reinterpret_cast<int*>(param_2 + 4*(5));
    uVar4 = *reinterpret_cast<int*>(param_2 + 4*(6));
    uVar5 = *reinterpret_cast<int*>(param_2 + 4*(7));
    puVar14 = reinterpret_cast<uint*>(param_2 + 0xc);
    *reinterpret_cast<int*>(param_1 + 4*(4)) = *reinterpret_cast<int*>(param_2 + 4*(4));
    *reinterpret_cast<int*>(param_1 + 4*(5)) = uVar2;
    *reinterpret_cast<int*>(param_1 + 4*(6)) = uVar4;
    *reinterpret_cast<int*>(param_1 + 4*(7)) = uVar5;
    if (uVar9 != 0) {
      puVar10 = (undefined1 *)(param_1 + 0x37);
      puVar6 = reinterpret_cast<undefined4*>(param_1);
      uVar1 = 0;
      do {
        uVar15 = uVar1;
        puVar10 = puVar10 + 1;
        *puVar10 = (char)uVar15;
        uVar3 = *puVar14;
        puVar6[0x70] = uVar3;
        if (uVar3 != 0) {
          uVar11 = puVar14[5];
          uVar8 = puVar14[6];
          uVar1 = puVar14[7];
          puVar6[0x10] = puVar14[4];
          puVar6[0x11] = uVar11;
          puVar6[0x12] = uVar8;
          puVar6[0x13] = 0;
          uVar11 = puVar14[9];
          uVar8 = puVar14[10];
          puVar6[0x14] = puVar14[8];
          puVar6[0x15] = uVar11;
          puVar6[0x16] = uVar8;
          puVar6[0x17] = 0;
          uVar13 = puVar14[0xc];
          uVar12 = puVar14[0xd];
          uVar11 = puVar14[0xe];
          uVar8 = puVar14[0xf];
          puVar6[0x1c] = uVar1;
          puVar6[0x18] = uVar13;
          puVar6[0x19] = uVar12;
          puVar6[0x1a] = uVar11;
          puVar6[0x1b] = uVar8;
          if (1 < uVar3) {
            uVar11 = puVar14[0x11];
            uVar8 = puVar14[0x12];
            uVar1 = puVar14[0x13];
            puVar6[0x20] = puVar14[0x10];
            puVar6[0x21] = uVar11;
            puVar6[0x22] = uVar8;
            puVar6[0x23] = 0;
            uVar11 = puVar14[0x15];
            uVar8 = puVar14[0x16];
            puVar6[0x24] = puVar14[0x14];
            puVar6[0x25] = uVar11;
            puVar6[0x26] = uVar8;
            puVar6[0x27] = 0;
            uVar13 = puVar14[0x18];
            uVar12 = puVar14[0x19];
            uVar11 = puVar14[0x1a];
            uVar8 = puVar14[0x1b];
            puVar6[0x2c] = uVar1;
            puVar6[0x28] = uVar13;
            puVar6[0x29] = uVar12;
            puVar6[0x2a] = uVar11;
            puVar6[0x2b] = uVar8;
            if (2 < uVar3) {
              uVar11 = puVar14[0x1d];
              uVar8 = puVar14[0x1e];
              uVar1 = puVar14[0x1f];
              puVar6[0x30] = puVar14[0x1c];
              puVar6[0x31] = uVar11;
              puVar6[0x32] = uVar8;
              puVar6[0x33] = 0;
              uVar11 = puVar14[0x21];
              uVar8 = puVar14[0x22];
              puVar6[0x34] = puVar14[0x20];
              puVar6[0x35] = uVar11;
              puVar6[0x36] = uVar8;
              puVar6[0x37] = 0;
              uVar13 = puVar14[0x24];
              uVar12 = puVar14[0x25];
              uVar11 = puVar14[0x26];
              uVar8 = puVar14[0x27];
              puVar6[0x3c] = uVar1;
              puVar6[0x38] = uVar13;
              puVar6[0x39] = uVar12;
              puVar6[0x3a] = uVar11;
              puVar6[0x3b] = uVar8;
              if (3 < uVar3) {
                uVar11 = puVar14[0x29];
                uVar1 = puVar14[0x2a];
                uVar8 = puVar14[0x2b];
                puVar6[0x40] = puVar14[0x28];
                puVar6[0x41] = uVar11;
                puVar6[0x42] = uVar1;
                puVar6[0x43] = 0;
                uVar11 = puVar14[0x2d];
                uVar1 = puVar14[0x2e];
                puVar6[0x44] = puVar14[0x2c];
                puVar6[0x45] = uVar11;
                puVar6[0x46] = uVar1;
                puVar6[0x47] = 0;
                uVar13 = puVar14[0x30];
                uVar12 = puVar14[0x31];
                uVar11 = puVar14[0x32];
                uVar1 = puVar14[0x33];
                puVar6[0x4c] = uVar8;
                puVar6[0x48] = uVar13;
                puVar6[0x49] = uVar12;
                puVar6[0x4a] = uVar11;
                puVar6[0x4b] = uVar1;
                if (4 < uVar3) {
                  uVar11 = puVar14[0x35];
                  uVar1 = puVar14[0x36];
                  uVar8 = puVar14[0x37];
                  puVar6[0x50] = puVar14[0x34];
                  puVar6[0x51] = uVar11;
                  puVar6[0x52] = uVar1;
                  puVar6[0x53] = 0;
                  uVar11 = puVar14[0x39];
                  uVar1 = puVar14[0x3a];
                  puVar6[0x54] = puVar14[0x38];
                  puVar6[0x55] = uVar11;
                  puVar6[0x56] = uVar1;
                  puVar6[0x57] = 0;
                  uVar13 = puVar14[0x3c];
                  uVar12 = puVar14[0x3d];
                  uVar11 = puVar14[0x3e];
                  uVar1 = puVar14[0x3f];
                  puVar6[0x5c] = uVar8;
                  puVar6[0x58] = uVar13;
                  puVar6[0x59] = uVar12;
                  puVar6[0x5a] = uVar11;
                  puVar6[0x5b] = uVar1;
                  if (5 < uVar3) {
                    uVar11 = puVar14[0x41];
                    uVar1 = puVar14[0x42];
                    uVar8 = puVar14[0x43];
                    puVar6[0x60] = puVar14[0x40];
                    puVar6[0x61] = uVar11;
                    puVar6[0x62] = uVar1;
                    puVar6[99] = 0;
                    uVar11 = puVar14[0x45];
                    uVar1 = puVar14[0x46];
                    puVar6[100] = puVar14[0x44];
                    puVar6[0x65] = uVar11;
                    puVar6[0x66] = uVar1;
                    puVar6[0x67] = 0;
                    uVar13 = puVar14[0x48];
                    uVar12 = puVar14[0x49];
                    uVar11 = puVar14[0x4a];
                    uVar1 = puVar14[0x4b];
                    puVar6[0x6c] = uVar8;
                    puVar6[0x68] = uVar13;
                    puVar6[0x69] = uVar12;
                    puVar6[0x6a] = uVar11;
                    puVar6[0x6b] = uVar1;
                  }
                }
              }
            }
          }
        }
        uVar1 = uVar15 + 1;
        puVar14 = puVar14 + uVar3 * 0xc + 4;
        puVar6 = puVar6 + 100;
      } while (uVar1 != uVar9);
      *(char *)(param_1 + 0x3e) = (char)uVar1;
      if (5 < uVar1) {
        return;
      }
      *(char *)(param_1 + uVar15 + 0x39) = (char)uVar1;
      if (uVar15 + 2 == 6) {
        return;
      }
      iVar7 = uVar15 + 3;
      *(char *)(param_1 + uVar15 + 0x3a) = (char)(uVar15 + 2);
      if (iVar7 == 6) {
        return;
      }
      goto LAB_015d9798;
    }
  }
  *(undefined1 *)(param_1 + 0x3e) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 0x39) = 1;
  iVar7 = 2;
LAB_015d9798:
  *(char *)(param_1 + iVar7 + 0x38) = (char)iVar7;
  if (iVar7 + 1 != 6) {
    *(char *)(param_1 + iVar7 + 0x39) = (char)(iVar7 + 1);
    if ((iVar7 + 2 != 6) && (*(char *)(param_1 + iVar7 + 0x3a) = (char)(iVar7 + 2), iVar7 == 2)
       ) {
      *(undefined1 *)(param_1 + 0x3d) = 5;
      return;
    }
  }
  return;
}

