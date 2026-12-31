/* class: CalcSectionMeshThread */
#include "gen/game/CalcSectionMeshThread.h"
#include "ogre/utils/OgreLockSection.h"
#include <list>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a7e1c(int param_1 = 0);
extern "C" int func_0x00ea7488(...);
extern "C" int func_0x00ea7490(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01847f08(...);

CalcSectionMeshThread::CalcSectionMeshThread()
{
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
}

CalcSectionMeshThread::~CalcSectionMeshThread()
{
}

undefined4 CalcSectionMeshThread::_run()
{
  return (undefined4)0;
}

// ---- getClassName @ 0x009a750c
int CalcSectionMeshThread::getClassName()
{
  return (int)(uintptr_t)"CalcSectionMeshThread";
}

void CalcSectionMeshThread::checkMustRlease()
{
  auto_009a7e1c((int)((uintptr_t)this));
}

void CalcSectionMeshThread::pushGeomToRelease(_cg_ns_BlockGeomTemplate* arg1)
{
  Ogre::LockSection* const lock = reinterpret_cast<Ogre::LockSection*>(reinterpret_cast<char*>(this) + 0x34);
  lock->Lock();
  std::list<void*>* const list = reinterpret_cast<std::list<void*>*>(reinterpret_cast<char*>(this) + 0x48);
  list->push_back(arg1);
  lock->Unlock();
}

void CalcSectionMeshThread::pushMergeObjectToCals(SectionMergeObject* arg1)
{
  Ogre::LockSection* const lock = reinterpret_cast<Ogre::LockSection*>(reinterpret_cast<char*>(this) + 0x30);
  lock->Lock();
  std::list<void*>* const list = reinterpret_cast<std::list<void*>*>(reinterpret_cast<char*>(this) + 0x24);
  list->push_back(arg1);
  lock->Unlock();
}

void CalcSectionMeshThread::pushMeshToCals(SectionSubMesh* arg1)
{
  Ogre::LockSection* const lock = reinterpret_cast<Ogre::LockSection*>(reinterpret_cast<char*>(this) + 0x2c);
  lock->Lock();
  std::list<void*>* const list = reinterpret_cast<std::list<void*>*>(reinterpret_cast<char*>(this) + 0x1c);
  list->push_back(arg1);
  lock->Unlock();
}

void CalcSectionMeshThread::pushMeshToRelease(SectionSubMesh* arg1)
{
  Ogre::LockSection* const lock = reinterpret_cast<Ogre::LockSection*>(reinterpret_cast<char*>(this) + 0x2c);
  lock->Lock();
  std::list<void*>* const list = reinterpret_cast<std::list<void*>*>(reinterpret_cast<char*>(this) + 0x38);
  list->push_back(arg1);
  lock->Unlock();
}

static_assert(sizeof(CalcSectionMeshThread_layout32) == 80, "sizeof mismatch for CalcSectionMeshThread");
static_assert(offsetof(CalcSectionMeshThread_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, f0040_ptr) == 64, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, f0044_ptr) == 68, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, f0048_ptr) == 72, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, f004c_ptr) == 76, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, _pad_0007) == 7, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, _pad_0009) == 9, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, _pad_000b) == 11, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, _pad_000d) == 13, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, _pad_000e) == 14, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, _pad_0012) == 18, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, _pad_002c) == 44, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, _pad_0030) == 48, "offset mismatch");
static_assert(offsetof(CalcSectionMeshThread_layout32, _pad_0034) == 52, "offset mismatch");


static void auto_009a7e1c(int param_1){
  int **ppiVar1;
  int **ppiVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *****pppppiVar6;
  int *****pppppiVar7;
  int *****pppppiVar8;
  int *piVar9;
  int *piStack_40;
  undefined1 *puStack_3c;
  int *****pppppiStack_38;
  int *****pppppiStack_34;
  int *****pppppiStack_30;
  int *****pppppiStack_2c;
  
  puStack_3c = (undefined1 *)&piStack_40;
  piStack_40 = (int *)&piStack_40;
  iVar4 = param_1 + 0x2c;
  ppiVar1 = &piStack_40;
  ppiVar2 = &piStack_40;
  if (iVar4 != 0) {
    func_0x00ea7488(iVar4);
    ppiVar1 = (int **)piStack_40;
    ppiVar2 = (int **)puStack_3c;
  }
  puStack_3c = (undefined1 *)ppiVar2;
  piStack_40 = (int *)ppiVar1;
  piVar5 = *(int **)(param_1 + 0x38);
  piVar9 = (int *)(param_1 + 0x38);
  if (piVar5 != piVar9) {
    do {
      puVar3 = (undefined4 *)func_0x01843798(0xc);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = piVar5[2];
      func_0x01847f08(puVar3,&piStack_40);
      piVar5 = (int *)*piVar5;
    } while (piVar5 != piVar9);
    piVar5 = *(int **)(param_1 + 0x38);
    while (piVar5 != piVar9) {
      piVar5 = (int *)*piVar5;
      func_0x018414b4();
    }
  }
  *(int **)(param_1 + 0x38) = piVar9;
  *(int **)(param_1 + 0x3c) = piVar9;
  if (iVar4 != 0) {
    func_0x00ea7490(iVar4);
  }
  piVar5 = piStack_40;
  if ((int **)piStack_40 != &piStack_40) {
    do {
      (**(code **)(*(int *)piVar5[2] + 4))();
      piVar5 = (int *)*piVar5;
    } while ((int **)piVar5 != &piStack_40);
  }
  pppppiStack_38 = (int *****)&pppppiStack_38;
  pppppiStack_34 = (int *****)&pppppiStack_38;
  func_0x00ea7488(param_1 + 0x30);
  piVar9 = *(int **)(param_1 + 0x40);
  piVar5 = (int *)(param_1 + 0x40);
  if (piVar9 != piVar5) {
    do {
      puVar3 = (undefined4 *)func_0x01843798(0xc);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = piVar9[2];
      func_0x01847f08(puVar3,&pppppiStack_38);
      piVar9 = (int *)*piVar9;
    } while (piVar9 != piVar5);
    piVar9 = *(int **)(param_1 + 0x40);
    while (piVar9 != piVar5) {
      piVar9 = (int *)*piVar9;
      func_0x018414b4();
    }
  }
  *(int **)(param_1 + 0x40) = piVar5;
  *(int **)(param_1 + 0x44) = piVar5;
  func_0x00ea7490(param_1 + 0x30);
  for (pppppiVar6 = pppppiStack_38; (int ******)pppppiVar6 != &pppppiStack_38;
      pppppiVar6 = (int *****)*pppppiVar6) {
    (*(code *)(*pppppiVar6[2])[1])();
  }
  pppppiStack_30 = (int *****)&pppppiStack_30;
  pppppiStack_2c = (int *****)&pppppiStack_30;
  func_0x00ea7488(param_1 + 0x34);
  piVar9 = *(int **)(param_1 + 0x48);
  piVar5 = (int *)(param_1 + 0x48);
  if (piVar9 != piVar5) {
    do {
      puVar3 = (undefined4 *)func_0x01843798(0xc);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = piVar9[2];
      func_0x01847f08(puVar3,&pppppiStack_30);
      piVar9 = (int *)*piVar9;
    } while (piVar9 != piVar5);
    piVar9 = *(int **)(param_1 + 0x48);
    while (piVar9 != piVar5) {
      piVar9 = (int *)*piVar9;
      func_0x018414b4();
    }
  }
  *(int **)(param_1 + 0x48) = piVar5;
  *(int **)(param_1 + 0x4c) = piVar5;
  func_0x00ea7490(param_1 + 0x34);
  pppppiVar7 = pppppiStack_30;
  piVar5 = piStack_40;
  pppppiVar6 = pppppiStack_38;
  if ((int ******)pppppiStack_30 != &pppppiStack_30) {
    do {
      (*(code *)(*pppppiVar7[2])[1])();
      pppppiVar7 = (int *****)*pppppiVar7;
      pppppiVar8 = pppppiStack_30;
    } while ((int ******)pppppiVar7 != &pppppiStack_30);
    while (piVar5 = piStack_40, pppppiVar6 = pppppiStack_38,
          (int ******)pppppiVar8 != &pppppiStack_30) {
      pppppiVar8 = (int *****)*pppppiVar8;
      func_0x018414b4();
    }
  }
  while (piStack_40 = piVar5, (int ******)pppppiVar6 != &pppppiStack_38) {
    pppppiVar6 = (int *****)*pppppiVar6;
    func_0x018414b4();
    piVar5 = piStack_40;
  }
  if ((int **)piVar5 != &piStack_40) {
    do {
      piVar5 = (int *)*piVar5;
      func_0x018414b4();
    } while ((int **)piVar5 != &piStack_40);
  }
  return;
}



