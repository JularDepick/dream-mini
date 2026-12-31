/* class: PhysicsBuildingAssemble */
#include "gen/physics/PhysicsBuildingAssemble.h"
#include "gen/game/WCoord.h"
#include "gen/fullrt.h"
#include "game/World.h"

extern "C" int32_t iRam00d7ad70;
extern "C" int32_t iRam00d7ad74;
extern "C" int32_t iRam00d7ad78;
extern "C" int32_t iRam00d7ad7c;
extern "C" int32_t iRam00d7ae24;
extern "C" int32_t iRam00d7ae28;
extern "C" int32_t iRam00d7ae2c;
extern "C" int32_t iRam00d7ae30;
extern "C" int32_t iRam00d7ae34;
extern "C" int32_t iRam00d7ae38;
extern "C" int32_t iRam00d7ae3c;
extern "C" int32_t iRam00d7ae40;
extern "C" int32_t iRam00d7ae44;
extern "C" int32_t iRam00d7ae48;
extern "C" int32_t iRam00d7ae4c;
extern "C" int32_t iRam00d7ae50;
extern "C" int32_t iRam00d7ae54;
extern "C" int32_t iRam00d7afa4;
extern "C" int32_t iRam00d7afa8;
extern "C" int32_t iRam00d7afac;
extern "C" int32_t iRam00d7afb0;
extern "C" int32_t iRam00d7afb4;
extern "C" int32_t iRam00d7afb8;
extern "C" int32_t iRam00d7afbc;
extern "C" int32_t iRam00d7afc0;
extern "C" int32_t iRam00d7afc4;
extern "C" int32_t iRam00d7b120;
extern "C" int32_t iRam00d7b124;
extern "C" int32_t iRam00d7b128;
extern "C" int32_t iRam00d7b12c;
extern "C" int32_t iRam00d7b130;
extern "C" int32_t iRam00d7b134;
extern "C" int32_t iRam00d7b138;
extern "C" int32_t iRam00d7b140;
extern "C" int32_t iRam00d7b194;
extern "C" int32_t iRam00d7b198;
extern "C" int32_t iRam00d7b19c;
extern "C" int32_t iRam00d7b1a0;
extern "C" int32_t iRam00d7b1a4;
extern "C" int32_t iRam00d7b248;
extern "C" int32_t iRam00d7b24c;
extern "C" int32_t iRam00d7b250;
extern "C" int32_t iRam00d7b254;
extern "C" int32_t iRam00d7b258;
extern "C" int32_t iRam00d7b25c;
extern "C" int32_t iRam00d7b260;
extern "C" int32_t iRam00d7b264;
extern "C" int32_t iRam00d7b268;
extern "C" int32_t iRam00d7b26c;
extern "C" int32_t uRam00d7b13c;
extern "C" int32_t uRam00d7b244;

// ---- 翻译依赖: 未解析的跨类符号退化为变参桩/零槽, 语义为空 ----
static int stub_PhysicsBuildingAssemble_ClientActorMgr_spawnActor_2(...) { return 0; }
static int stub_PhysicsBuildingAssemble_ClientActorProjectile_ClientActorProjectile(...) { return 0; }
static int stub_PhysicsBuildingAssemble_World_syncLoadChunk(...) { return 0; }

PhysicsBuildingAssemble::PhysicsBuildingAssemble()
{
}

// ---- ~PhysicsBuildingAssemble @ 00d7ad18
PhysicsBuildingAssemble::~PhysicsBuildingAssemble()
{
    intptr_t *piVar1;
    intptr_t *piVar2;
    intptr_t *piVar3;
    intptr_t *piVar4;
    intptr_t *piVar5;

    __m<uint8_t>(this) = *(intptr_t *)((uintptr_t)(uintptr_t)iRam00d7ad70) + 8;
    piVar2 = (intptr_t *)(iRam00d7ad74 + (intptr_t)(uint32_t)0);
    piVar5 = (intptr_t *)(iRam00d7ad78 + (intptr_t)(uint32_t)0);
    do {
      piVar4 = (intptr_t *)((intptr_t)piVar5 + iRam00d7ad7c);
      do {
        piVar1 = piVar4 + -0x14;
        do {
          piVar3 = piVar1;
          if (*piVar3 != 0) {
            ::operator delete((void *)0);
            *piVar3 = 0;
          }
          piVar1 = piVar3 + 1;
        } while (piVar3 + 1 != piVar4);
        piVar4 = piVar3 + 0x15;
      } while (piVar4 != piVar5);
      piVar5 = piVar3 + 0x1a5;
    } while (piVar5 != piVar2);
    return;
}

void PhysicsBuildingAssemble::init(World* world, WCoord c1, WCoord c2, int a4, ContainerWorksite* work)
{
  char *const self = reinterpret_cast<char *>(this);
  *reinterpret_cast<ContainerWorksite **>(self + 0x7d04) = work;
  *reinterpret_cast<World **>(self + 0x7d08) = world;
  *reinterpret_cast<int *>(self + 0x7d0c) = c1.x;
  *reinterpret_cast<int *>(self + 0x7d10) = c1.y;
  *reinterpret_cast<int *>(self + 0x7d14) = c1.z;
  *reinterpret_cast<int *>(self + 0x7d18) = c2.x;
  *reinterpret_cast<int *>(self + 0x7d1c) = c2.y;
  *reinterpret_cast<int *>(self + 0x7d20) = c2.z;
  *reinterpret_cast<int *>(self + 0x7d24) = a4;
  initBlocks();
  create();
}

// ---- create @ 00d7afc8
void PhysicsBuildingAssemble::create()
{
    uint16_t uVar1;
    intptr_t *piVar2;
    uintptr_t uVar3;
    intptr_t iVar4;
    intptr_t iVar5;
    intptr_t *piVar6;
    intptr_t iVar7;
    intptr_t iVar8;
    intptr_t iVar9;
    intptr_t iVar10;
    intptr_t iVar11;
    intptr_t iVar12;
    uintptr_t *puVar13;
    intptr_t iVar14;
    intptr_t iVar15;
    intptr_t iStack_54;
    uintptr_t *puStack_48;
    uintptr_t *puStack_44;
    intptr_t iStack_40;
    intptr_t iStack_34;
    intptr_t iStack_30;
    intptr_t iStack_2c;

    piVar6 = *(intptr_t **)((uintptr_t)(uint32_t)0 + iRam00d7b120);
    if (piVar6 != (intptr_t *)0x0) {
      iVar7 = *(intptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7b124);
      iVar8 = *(intptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7b128);
      iVar14 = *(intptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7b130);
      iVar9 = *(intptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7b134);
      iVar4 = *(intptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7b138);
      if (-1 < iVar9) {
        puStack_44 = (uintptr_t *)((void *)&this->_pad_0004);
        iVar15 = *(intptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7b12c) * 100 + 0x32;
        iStack_40 = 0;
        do {
          if (-1 < iVar4) {
            puStack_48 = puStack_44;
            iStack_54 = 0;
            do {
              if (-1 < iVar14) {
                iVar10 = iStack_54 + iVar8;
                iVar12 = 0;
                puVar13 = puStack_48;
                do {
                  if ((((uint16_t *)*puVar13 != (uint16_t *)0x0) &&
                      (uVar1 = *(uint16_t *)*puVar13, uVar1 != 0)) && ((uVar1 & 0xfff) != 0)) {
                    iVar11 = iVar12 + iVar7;
                    if (*(uintptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7b140) < 2) {
                      iVar5 = iVar4 + iVar8 + iStack_54;
                    }
                    else {
                      iVar5 = iVar10;
                      if (*(uintptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7b140) - 2 < 2) {
                        iVar11 = iVar12 + iVar7 + iVar14;
                      }
                    }
                    iStack_34 = iVar11 * 100 + 0x32;
                    iStack_2c = iVar5 * 100 + 0x32;
                    iStack_30 = iVar15;
                    piVar2 = (intptr_t *)(uintptr_t)::operator new(0x240);
                    stub_PhysicsBuildingAssemble_ClientActorProjectile_ClientActorProjectile();
                    ((FnPtr_t)(*(void **)((uintptr_t)*piVar2 + 0x27c)))(piVar2,uRam00d7b13c,0);
                    uVar3 = ((FnPtr_t)(*(void **)((uintptr_t)*piVar6 + 0xa8)))(piVar6);
                    stub_PhysicsBuildingAssemble_ClientActorMgr_spawnActor_2(uVar3, piVar2, &iStack_34, 0, 0);
                  }
                  iVar12 = iVar12 + 1;
                  puVar13 = puVar13 + 400;
                } while (iVar12 <= iVar14);
              }
              puStack_48 = puStack_48 + 1;
              iStack_54 = iStack_54 + 1;
            } while (iStack_54 <= iVar4);
          }
          puStack_44 = puStack_44 + 0x14;
          iStack_40 = iStack_40 + 1;
          iVar15 = iVar15 + 100;
        } while (iStack_40 <= iVar9);
      }
    }
    return;
}

int * PhysicsBuildingAssemble::create(World*, WCoord, WCoord, int, ContainerWorksite*)
{
  return 0;
}

// ---- initBlocks @ 00d7ae58
void PhysicsBuildingAssemble::initBlocks()
{
    uint16_t uVar1;
    uint16_t *puVar2;
    intptr_t iVar3;
    intptr_t iVar4;
    intptr_t iVar5;
    uintptr_t uVar6;
    uintptr_t uVar7;
    uintptr_t uVar8;
    intptr_t iVar9;
    intptr_t *piVar10;
    uintptr_t *puVar11;
    intptr_t iStack_60;
    intptr_t iStack_58;
    uintptr_t *puStack_54;
    intptr_t iStack_50;
    uintptr_t *puStack_48;
    intptr_t iStack_44;
    intptr_t iStack_40;
    intptr_t iStack_34;
    intptr_t iStack_30;
    intptr_t iStack_2c;

    piVar10 = *(intptr_t **)((uintptr_t)(uint32_t)0 + iRam00d7afa4);
    if (piVar10 != (intptr_t *)0x0) {
      iStack_60 = *(intptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7afa8);
      iVar9 = *(intptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7afac);
      iVar3 = iStack_60 + iVar9;
      if (iVar3 < iStack_60) {
        *(intptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7afa8) = iVar3;
        iStack_60 = iVar3;
      }
      iStack_40 = *(intptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7afb0);
      iVar3 = *(intptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7afb4);
      iVar4 = iStack_40 + iVar3;
      if (iVar4 < iStack_40) {
        *(intptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7afb0) = iVar4;
        iStack_40 = iVar4;
      }
      iStack_50 = *(intptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7afb8);
      iVar4 = *(intptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7afbc);
      iVar5 = iStack_50 + iVar4;
      if (iVar5 < iStack_50) {
        *(intptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7afb8) = iVar5;
        iStack_50 = iVar5;
      }
      uVar6 = iVar9 + (iVar9 >> 0x1f) ^ iVar9 >> 0x1f;
      *(uintptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7afac) = uVar6;
      uVar7 = iVar3 + (iVar3 >> 0x1f) ^ iVar3 >> 0x1f;
      *(uintptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7afb4) = uVar7;
      uVar8 = iVar4 + (iVar4 >> 0x1f) ^ iVar4 >> 0x1f;
      *(uintptr_t *)((uintptr_t)(uint32_t)0 + iRam00d7afbc) = uVar8;
      iVar3 = iRam00d7afc0;
      puStack_48 = (uintptr_t *)((void *)&this->_pad_0004);
      iStack_44 = 0;
      do {
        puStack_54 = puStack_48;
        iStack_58 = 0;
        do {
          iVar9 = 0;
          puVar11 = puStack_54;
          do {
            iStack_34 = iVar9 + iStack_60;
            iStack_30 = iStack_44 + iStack_40;
            iStack_2c = iStack_58 + iStack_50;
            iVar4 = ((FnPtr_t)(*(void **)((uintptr_t)*piVar10 + 0x28)))(piVar10,&iStack_34);
            if (iVar4 == 0) {
              reinterpret_cast<World *>(piVar10)->syncLoadChunk((uintptr_t)&iStack_34, 1);
            }
            puVar2 = (uint16_t *)((FnPtr_t)(*(void **)((uintptr_t)*piVar10 + 0x34)))(piVar10,&iStack_34);
            if (*(intptr_t *)((uintptr_t)(uint32_t)0 + iVar3) != 0) {
              uVar1 = *puVar2;
              if (((uVar1 & 0xfff) + iRam00d7afc4 != 0) && ((uVar1 & 0xfff) != 0)) {
                *(uint16_t *)*puVar11 = uVar1;
              }
            }
            iVar9 = iVar9 + 1;
            puVar11 = puVar11 + 400;
          } while (iVar9 <= (intptr_t)uVar6);
          puStack_54 = puStack_54 + 1;
          iStack_58 = iStack_58 + 1;
        } while (iStack_58 <= (intptr_t)uVar8);
        puStack_48 = puStack_48 + 0x14;
        iStack_44 = iStack_44 + 1;
      } while (iStack_44 <= (intptr_t)uVar7);
    }
    return;
}

static_assert(sizeof(PhysicsBuildingAssemble_layout32) == 32040, "sizeof mismatch for PhysicsBuildingAssemble");
static_assert(offsetof(PhysicsBuildingAssemble_layout32, f0000_vfptr) == 0, "offset mismatch");
