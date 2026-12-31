/* class: VehicleContainerMgr */
#include "gen/game/VehicleContainerMgr.h"
#include "game/WCoord.h"
#include "gen/th_abi.h"
#include "gen/game/WorldContainer.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d8d81c(int param_1 = 0, int *param_2 = 0);
static uintptr_t iRam00d8d95c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d8d9b8(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x018414b4(...);
extern "C" char UndefinedInstruction[];
static uintptr_t uRam00d8dad0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d8d768(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01884338(...);
static uintptr_t iRam00d8d818 = 0;

VehicleContainerMgr::VehicleContainerMgr()
{
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
}

VehicleContainerMgr::~VehicleContainerMgr()
{
}

void VehicleContainerMgr::updateTick()
{
  char *const self = reinterpret_cast<char *>(this);
  char *&vecEnd = *reinterpret_cast<char **>(self + 0x28);
  char *const vecBegin = *reinterpret_cast<char **>(self + 0x24);
  if (vecEnd != vecBegin) vecEnd = vecBegin;
  self[0x30] = 1;
  char **const table = *reinterpret_cast<char ***>(self + 0x3c);
  uint32_t const count = *reinterpret_cast<uint32_t *>(self + 0x40);
  if (table == 0) return;
  for (uint32_t i = 0; i < count; ++i) {
    for (char *node = table[i]; node != 0; node = *reinterpret_cast<char **>(node + 0x14)) {
      char *const container = *reinterpret_cast<char **>(node + 0x10);
      if (container == 0 || container[0x41] != 0) continue;
      void *const vehicleWorld = *reinterpret_cast<void **>(self + 0x34);
      if (vehicleWorld == 0) continue;
      void *const *const wvt = *reinterpret_cast<void *const *const *>(vehicleWorld);
      int const ok = reinterpret_cast<int (*)(void *, char *)>(wvt[13])(vehicleWorld, container + 0x28);
      if (ok != 0) {
        void *const *const cvt = *reinterpret_cast<void *const *const *>(container);
        reinterpret_cast<void (*)(void *)>(cvt[26])(container);
      }
    }
  }
}

void VehicleContainerMgr::updateDisplay(float dt)
{
  char *const self = reinterpret_cast<char *>(this);
  char **const table = *reinterpret_cast<char ***>(self + 0x3c);
  uint32_t const count = *reinterpret_cast<uint32_t *>(self + 0x40);
  if (table == 0) return;
  for (uint32_t i = 0; i < count; ++i) {
    for (char *node = table[i]; node != 0; node = *reinterpret_cast<char **>(node + 0x14)) {
      void *const container = *reinterpret_cast<void **>(node + 0x10);
      if (container != 0) {
        void *const *const vt = *reinterpret_cast<void *const *const *>(container);
        reinterpret_cast<void (*)(void *, float)>(vt[27])(container, dt);
      }
    }
  }
}

void VehicleContainerMgr::spawnContainer(WorldContainer* container, bool a2)
{
  (void)a2;
  char *const self = reinterpret_cast<char *>(this);
  if (container == 0) return;
  char *const coord = reinterpret_cast<char *>(container) + 0x28;
  uint32_t const x = *reinterpret_cast<uint32_t *>(coord);
  uint32_t const y = *reinterpret_cast<uint32_t *>(coord + 4);
  uint32_t const z = *reinterpret_cast<uint32_t *>(coord + 8);
  uint32_t const h = 31u * (31u * x + z) + y + 0x745fu;
  uint32_t const count = *reinterpret_cast<uint32_t *>(self + 0x40);
  if (count == 0) return;
  uint32_t const bucket = h % count;
  char **const table = *reinterpret_cast<char ***>(self + 0x3c);
  if (table == 0) return;
  char **link = &table[bucket];
  char *node = *link;
  while (node != 0) {
    if (*reinterpret_cast<int *>(node) == static_cast<int>(x) &&
        *reinterpret_cast<int *>(node + 4) == static_cast<int>(y) &&
        *reinterpret_cast<int *>(node + 8) == static_cast<int>(z)) break;
    link = reinterpret_cast<char **>(node + 0x14);
    node = *link;
  }
  if (node == 0) {
    node = static_cast<char *>(::operator new(0x18));
    *reinterpret_cast<int *>(node) = static_cast<int>(x);
    *reinterpret_cast<int *>(node + 4) = static_cast<int>(y);
    *reinterpret_cast<int *>(node + 8) = static_cast<int>(z);
    *reinterpret_cast<char **>(node + 0x14) = 0;
    *link = node;
  }
  *reinterpret_cast<uint32_t *>(self + 0x44) += 1;
  *reinterpret_cast<uint32_t *>(node + 0xc) = h;
  *reinterpret_cast<WorldContainer **>(node + 0x10) = container;
  reinterpret_cast<void (*)(void *, void *)>(
      (*reinterpret_cast<void *const *const *>(container))[12])(container, *reinterpret_cast<void **>(self + 0x34));
}

void VehicleContainerMgr::destroyContainer(WCoord const& coord)
{
  uint32_t const x = static_cast<uint32_t>(coord.x);
  uint32_t const y = static_cast<uint32_t>(coord.y);
  uint32_t const z = static_cast<uint32_t>(coord.z);
  uint32_t key = (x << 5) - x + z;
  key = (key << 5) - key;
  key += y + 0x745fu;
  uint32_t const count = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x40);
  if (count == 0) {
    return;
  }
  uint32_t const bucket = key % count;
  uint32_t const table = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x3c);
  uintptr_t node = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(table) + bucket * 4);
  while (node != 0) {
    uintptr_t const nx = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node) + 0);
    uintptr_t const ny = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node) + 4);
    uintptr_t const nz = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node) + 8);
    if (nx == x && ny == y && nz == z) {
      uintptr_t const container = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node) + 0x10);
      if (container != 0 && *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(container) + 0x41) == 0) {
        removeContainer(reinterpret_cast<WorldContainer *>(container));
      }
      return;
    }
    node = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node) + 0x14);
  }
}

// ---- clearContainers @ 00d8d42c
void VehicleContainerMgr::clearContainers()
{
  return;
  return;
}

int VehicleContainerMgr::getContainer(WCoord const&)
{
  return (int)0;
}

int VehicleContainerMgr::getContainerExt(WCoord const& p1)
{
  /* 原库经本对象 vt[5] (类内即 getContainer) 派发, 实参原样传递. */
  uintptr_t const vt = *(uintptr_t *)((char const *)(void const *)this);
  return ((int (*)(uintptr_t, WCoord const &))(*(uintptr_t *)(vt + thVSlot<0x14>())))((uintptr_t)this, p1);
}

void VehicleContainerMgr::addContainer(WorldContainer* arg0)
{
  auto_00d8d768((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

void VehicleContainerMgr::addContainerByServer(WorldContainer* container)
{
  char *const self = reinterpret_cast<char *>(this);
  if (container == 0) return;
  char *const coord = reinterpret_cast<char *>(container) + 0x28;
  void *const existing = reinterpret_cast<void *(*)(void *, char *)>(
      (*reinterpret_cast<void *const *const *>(self))[5])(self, coord);
  if (existing != 0) doDeleteContainer(reinterpret_cast<WorldContainer *>(existing));
  uint32_t const x = *reinterpret_cast<uint32_t *>(coord);
  uint32_t const y = *reinterpret_cast<uint32_t *>(coord + 4);
  uint32_t const z = *reinterpret_cast<uint32_t *>(coord + 8);
  uint32_t const h = 31u * (31u * x + z) + y + 0x745fu;
  uint32_t const count = *reinterpret_cast<uint32_t *>(self + 0x40);
  if (count == 0) return;
  uint32_t const bucket = h % count;
  char **const table = *reinterpret_cast<char ***>(self + 0x3c);
  if (table == 0) return;
  char **link = &table[bucket];
  char *node = *link;
  while (node != 0) {
    if (*reinterpret_cast<int *>(node) == static_cast<int>(x) &&
        *reinterpret_cast<int *>(node + 4) == static_cast<int>(y) &&
        *reinterpret_cast<int *>(node + 8) == static_cast<int>(z)) break;
    link = reinterpret_cast<char **>(node + 0x14);
    node = *link;
  }
  if (node == 0) {
    node = static_cast<char *>(::operator new(0x18));
    *reinterpret_cast<int *>(node) = static_cast<int>(x);
    *reinterpret_cast<int *>(node + 4) = static_cast<int>(y);
    *reinterpret_cast<int *>(node + 8) = static_cast<int>(z);
    *reinterpret_cast<char **>(node + 0x14) = 0;
    *link = node;
  }
  *reinterpret_cast<uint32_t *>(self + 0x44) += 1;
  *reinterpret_cast<uint32_t *>(node + 0xc) = h;
  *reinterpret_cast<WorldContainer **>(node + 0x10) = container;
  reinterpret_cast<void (*)(void *, void *)>(
      (*reinterpret_cast<void *const *const *>(container))[12])(container, *reinterpret_cast<void **>(self + 0x34));
}

void VehicleContainerMgr::doDeleteContainer(WorldContainer* arg0)
{
  WorldContainerMgr::doDeleteContainer(arg0);
}

void VehicleContainerMgr::getContainersVec(_cg_tmpl_std_vector_WorldContainer_std_allocator_WorldContainer& arg0)
{
  auto_00d8d9b8((int)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

void VehicleContainerMgr::removeContainer(WorldContainer* arg0)
{
  auto_00d8d81c((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

static_assert(sizeof(VehicleContainerMgr_layout32) == 72, "sizeof mismatch for VehicleContainerMgr");
static_assert(offsetof(VehicleContainerMgr_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(VehicleContainerMgr_layout32, f0034_ptr) == 52, "offset mismatch");
static_assert(offsetof(VehicleContainerMgr_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(VehicleContainerMgr_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(VehicleContainerMgr_layout32, f0044_u32) == 68, "offset mismatch");


static void auto_00d8d768(int param_1, int param_2){
  int *piVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  if (param_2 != 0) {
    iVar2 = *(int *)(param_2 + 0x2c);
    iVar6 = *(int *)(param_2 + 0x28);
    iVar3 = *(int *)(param_2 + 0x30);
    iVar7 = iRam00d8d818 + iVar2 + (iVar6 * 0x1f + iVar3) * 0x1f;
    func_0x01884338(iVar7,*(undefined4 *)(param_1 + 0x40));
    piVar5 = (int *)(*(int *)(param_1 + 0x3c) + extraout_r1 * 4);
    piVar4 = (int *)*piVar5;
    if (piVar4 == (int *)0x0) {
      piVar1 = (int *)func_0x01843798(0x18);
      piVar1[1] = iVar2;
      *piVar1 = iVar6;
      piVar1[2] = iVar3;
      piVar1[5] = 0;
      *piVar5 = (intptr_t)piVar1;
    }
    else {
      while( true ) {
        if (((iVar6 == *piVar4) && (iVar2 == piVar4[1])) && (iVar3 == piVar4[2])) {
          piVar1 = piVar4;
          goto code_r0x00d8d7e4;
        }
        if ((int *)piVar4[5] == (int *)0x0) break;
        piVar4 = (int *)piVar4[5];
      }
      piVar1 = (int *)func_0x01843798(0x18);
      piVar1[1] = iVar2;
      *piVar1 = iVar6;
      piVar1[2] = iVar3;
      piVar1[5] = 0;
      piVar4[5] = (intptr_t)piVar1;
    }
code_r0x00d8d7e4:
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    piVar1[4] = param_2;
    piVar1[3] = iVar7;
  }
  return;
}





static void auto_00d8d9b8(int param_1, int *param_2){
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int extraout_r1;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  uVar1 = uRam00d8dad0;
  piVar8 = *(int **)(param_1 + 0x3c);
  iVar11 = *piVar8;
  if (iVar11 == 0) {
    if (*(int *)(param_1 + 0x40) != 1) {
      iVar4 = 1;
      do {
        piVar8 = piVar8 + 1;
        iVar11 = *piVar8;
        if (iVar11 != 0) goto code_r0x00d8d9ee;
        iVar4 = iVar4 + 1;
      } while (iVar4 != *(int *)(param_1 + 0x40));
    }
    return;
  }
code_r0x00d8d9ee:
  do {
    puVar9 = (undefined4 *)param_2[1];
    if (puVar9 == (undefined4 *)param_2[2]) {
      puVar2 = (undefined4 *)*param_2;
      iVar4 = (intptr_t)puVar9 - (intptr_t)puVar2;
      uVar13 = iVar4 >> 2;
      if (uVar13 == 0) {
        iVar12 = 4;
code_r0x00d8da48:
        puVar3 = (undefined4 *)func_0x01843798(iVar12);
        puVar6 = puVar3 + 1;
        puVar2 = (undefined4 *)*param_2;
        puVar9 = (undefined4 *)param_2[1];
        iVar4 = (intptr_t)puVar9 - (intptr_t)puVar2;
      }
      else {
        uVar7 = uVar13 * 2;
        if ((uVar7 < uVar13) || (uVar1 < uVar7)) {
          iVar12 = -4;
          goto code_r0x00d8da48;
        }
        iVar12 = uVar13 << 3;
        if (uVar7 != 0) goto code_r0x00d8da48;
        puVar6 = (undefined4 *)&UndefinedInstruction;
        puVar3 = (undefined4 *)0x0;
      }
      if ((undefined4 *)(iVar4 + (intptr_t)puVar3) != (undefined4 *)0x0) {
        *(undefined4 *)(iVar4 + (intptr_t)puVar3) = *(undefined4 *)(iVar11 + 0x10);
        puVar2 = (undefined4 *)*param_2;
        puVar9 = (undefined4 *)param_2[1];
      }
      if (puVar9 != puVar2) {
        puVar6 = puVar3;
        puVar5 = puVar2;
        do {
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *puVar5;
          }
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        } while (puVar9 != puVar5);
        puVar6 = (undefined4 *)(((intptr_t)puVar9 - (intptr_t)(puVar2 + 1) & 0xfffffffcU) + 8 + (intptr_t)puVar3);
        puVar2 = (undefined4 *)*param_2;
      }
      if (puVar2 != (undefined4 *)0x0) {
        func_0x018414b4();
      }
      *param_2 = (intptr_t)puVar3;
      param_2[1] = (intptr_t)puVar6;
      param_2[2] = (intptr_t)puVar3 + iVar12;
    }
    else {
      iVar4 = 0;
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = *(undefined4 *)(iVar11 + 0x10);
        iVar4 = param_2[1];
      }
      param_2[1] = iVar4 + 4;
    }
    iVar12 = *(int *)(param_1 + 0x40);
    iVar4 = *(int *)(param_1 + 0x3c);
    func_0x01884338(*(undefined4 *)(iVar11 + 0xc),iVar12);
    iVar11 = *(int *)(iVar11 + 0x14);
    if (iVar11 == 0) {
      iVar10 = extraout_r1 + 1;
      if (iVar12 == iVar10) {
        return;
      }
      piVar8 = (int *)(iVar10 * 4 + iVar4);
      while (iVar11 = *piVar8, iVar11 == 0) {
        iVar10 = iVar10 + 1;
        piVar8 = piVar8 + 1;
        if (iVar12 == iVar10) {
          return;
        }
      }
    }
  } while( true );
}





static void auto_00d8d81c(int param_1, int *param_2){
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  iVar3 = param_2[10];
  iVar4 = param_2[0xb];
  iVar8 = *(int *)(param_1 + 0x40);
  iVar5 = param_2[0xc];
  puVar6 = *(undefined4 **)(param_1 + 0x3c);
  func_0x01884338(iRam00d8d95c + iVar4 + (iVar3 * 0x1f + iVar5) * 0x1f,iVar8);
  for (piVar9 = (int *)puVar6[extraout_r1]; piVar9 != (int *)0x0; piVar9 = (int *)piVar9[5]) {
    if (((iVar3 == *piVar9) && (iVar4 == piVar9[1])) && (iVar5 == piVar9[2])) {
      (**(code **)(*param_2 + 0x70))(param_2);
      (**(code **)(*param_2 + 0x38))(param_2);
      (**(code **)(*param_2 + 4))(param_2);
      func_0x01884338(piVar9[3],*(undefined4 *)(param_1 + 0x40));
      piVar7 = (int *)(*(int *)(param_1 + 0x3c) + extraout_r1_00 * 4);
      iVar3 = piVar9[5];
      piVar1 = (int *)*piVar7;
      if ((int *)*piVar7 != piVar9) goto code_r0x00d8d8b4;
      goto code_r0x00d8d8ae;
    }
  }
  piVar9 = (int *)*puVar6;
  if (piVar9 == (int *)0x0) {
    if (iVar8 == 1) {
      return;
    }
    iVar3 = 1;
    puVar2 = puVar6;
    while( true ) {
      puVar2 = puVar2 + 1;
      piVar9 = (int *)*puVar2;
      if (piVar9 != (int *)0x0) break;
      iVar3 = iVar3 + 1;
      if (iVar3 == iVar8) {
        return;
      }
    }
  }
  while ((int *)piVar9[4] != param_2) {
    func_0x01884338(piVar9[3],iVar8);
    piVar9 = (int *)piVar9[5];
    if (piVar9 == (int *)0x0) {
      iVar3 = extraout_r1_01 + 1;
      if (iVar3 == iVar8) {
        return;
      }
      puVar2 = puVar6 + iVar3;
      while (piVar9 = (int *)*puVar2, piVar9 == (int *)0x0) {
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 1;
        if (iVar3 == iVar8) {
          return;
        }
      }
    }
  }
  (**(code **)(*param_2 + 0x70))(param_2);
  (**(code **)(*param_2 + 0x38))(param_2);
  (**(code **)(*param_2 + 4))(param_2);
  func_0x01884338(piVar9[3],*(undefined4 *)(param_1 + 0x40));
  piVar7 = (int *)(*(int *)(param_1 + 0x3c) + extraout_r1_02 * 4);
  iVar3 = piVar9[5];
  piVar1 = (int *)*piVar7;
  if (piVar9 == (int *)*piVar7) {
code_r0x00d8d8ae:
    *piVar7 = iVar3;
    goto code_r0x00d8d8bc;
  }
  while (piVar9 != (int *)piVar1[5]) {
    piVar1 = (int *)piVar1[5];
  }
code_r0x00d8d8ba:
  piVar1[5] = iVar3;
code_r0x00d8d8bc:
  func_0x018414b4(piVar9);
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
  return;
code_r0x00d8d8b4:
  while ((int *)piVar1[5] != piVar9) {
    piVar1 = (int *)piVar1[5];
  }
  goto code_r0x00d8d8ba;
}



