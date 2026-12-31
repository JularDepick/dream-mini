/* class: BTreeCreator */
#include "gen/game/BTreeCreator.h"
#include "gen/game/BTreeIns.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fbb79c(int param_1 = 0);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x0185eda4(...);
static uintptr_t iRam00fbb814 = 0;
static uintptr_t iRam00fbb818 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fbb860(int param_1 = 0);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x0185ead8(...);
extern "C" int func_0x0187050c(...);
static uintptr_t iRam00fbb8e4 = 0;
static uintptr_t iRam00fbb8e8 = 0;
extern "C" intptr_t stub_func_0x00fbbfd4(...);
extern "C" intptr_t stub_func_0x00fbac50(...);
extern "C" intptr_t stub_func_0x00fbbd64(...);
extern "C" intptr_t stub_func_0x018414b4(...);
extern "C" intptr_t stub_func_0x0185eda4(...);
extern "C" intptr_t stub_func_0x00fbcc08(...);

BTreeCreator::BTreeCreator()
{
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint8_t *)((char *)this + 0x1f8) = 0;
}

BTreeCreator::~BTreeCreator()
{
}

int * BTreeCreator::CreateNode(char const*, BTNodeBase*)
{
  return 0;
}

void BTreeCreator::DestroyAllNode()
{
  auto_00fbb79c((int)((uintptr_t)this));
}

void BTreeCreator::DestroyNode(BTNodeBase *node)
{
  if (node == 0) {
    return;
  }
  uint32_t key = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(node) + 4);
  char *self = reinterpret_cast<char *>(this);
  uintptr_t it = static_cast<uintptr_t>(
      stub_func_0x00fbbfd4(self + 0x64, &key));
  if (it != reinterpret_cast<uintptr_t>(self + 0x68)) {
    stub_func_0x0185eda4();
    stub_func_0x018414b4();
    *reinterpret_cast<int32_t *>(self + 0x78) += -1;
  }
  stub_func_0x00fbcc08(self + 4, node);
}

// ---- Init @ 00fbb6b0
undefined4 BTreeCreator::Init()
{
  return 1;
}

int * BTreeCreator::LoadBTree(char const*)
{
  return 0;
}

int * BTreeCreator::LoadBlackboard(char const*)
{
  return 0;
}

// ---- LockNodeData @ 0x00fbb834 ----
int BTreeCreator::LockNodeData()
{
  if (*thAt<0x1f8, uint8_t>(this) != 0) return 0;
  *thAt<0x1f8, uint8_t>(this) = 1;
  return (int)((uintptr_t)thAt<0x80>(this));
}

// ---- Release @ 0x00fbb81c ----
void BTreeCreator::Release()
{
  ReleaseAllBTree();
  DestroyAllNode();
  ReleaseAllBlackboard();
}

undefined4 BTreeCreator::ReleaseAllBTree()
{
  return (undefined4)1;
}

undefined4 BTreeCreator::ReleaseAllBlackboard()
{
  return (undefined4)1;
}

undefined4 BTreeCreator::ReleaseBTree(BTreeIns*)
{
  return (undefined4)1;
}

undefined4 BTreeCreator::ReleaseBlackboard(BTBlackboard *board)
{
  if (board != 0) {
    stub_func_0x00fbac50(board);
    uint32_t key = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(board) + 4);
    char *self = reinterpret_cast<char *>(this);
    uintptr_t it = static_cast<uintptr_t>(stub_func_0x00fbbd64(self + 0x44, &key));
    if (it != reinterpret_cast<uintptr_t>(self + 0x48)) {
      stub_func_0x0185eda4();
      stub_func_0x018414b4();
      *reinterpret_cast<int32_t *>(self + 0x58) += -1;
    }
    stub_func_0x018414b4(board);
  }
  return 0;
}

// ---- RmoveBTreeNode @ 0x00fbb72c ----
undefined4 BTreeCreator::RmoveBTreeNode(BTreeIns* arg1)
{
  if (arg1 != nullptr) {
    arg1->SetNode(nullptr);
  }
  return (undefined4)(uintptr_t)arg1;
}

// ---- SetBTreeNode @ 0x00fbb710 ----
void BTreeCreator::SetBTreeNode(BTreeIns* arg1, BTNodeBase* arg2)
{
  if ((arg2 != nullptr) && (arg1 != nullptr)) {
    arg1->SetNode(arg2);
  }
}

void BTreeCreator::Tick()
{
  auto_00fbb860((int)((uintptr_t)this));
}

// ---- UnlockNodeData @ 0x00fbb84c ----
void BTreeCreator::UnlockNodeData()
{
  f01f8_u8 = 0;
  /* 0x80 处的 BTLuaData 负载区按原生语义清零. */
  unsigned char* payload = reinterpret_cast<unsigned char*>(this) + 0x80;
  for (int i = 0; i < 0x178; ++i) {
    payload[i] = 0;
  }
}

static_assert(sizeof(BTreeCreator_layout32) == 508, "sizeof mismatch for BTreeCreator");
static_assert(offsetof(BTreeCreator_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, f01f8_u8) == 504, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, _pad_0009) == 9, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, _pad_000a) == 10, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, _pad_0012) == 18, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, _pad_0019) == 25, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, _pad_001a) == 26, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, _pad_0024) == 36, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, _pad_0044) == 68, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, _pad_0064) == 100, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, _pad_0080) == 128, "offset mismatch");
static_assert(offsetof(BTreeCreator_layout32, _pad_01f9) == 505, "offset mismatch");


static void auto_00fbb860(int param_1){
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_20 [2];
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_18 = (code *)0x0;
  auStack_20[0] = func_0x01843798(1);
  iVar2 = *(int *)(param_1 + 0x30);
  pcStack_14 = (code *)(iRam00fbb8e4 + 0xfbb87c);
  pcStack_18 = (code *)(iRam00fbb8e8 + 0xfbb87e);
  if (iVar2 != param_1 + 0x28) {
    uVar1 = *(undefined4 *)(iVar2 + 0x14);
    while( true ) {
      (*pcStack_14)(auStack_20,uVar1);
      iVar2 = func_0x0185ead8(iVar2);
      if (iVar2 == param_1 + 0x28) break;
      uVar1 = *(undefined4 *)(iVar2 + 0x14);
      if (pcStack_18 == (code *)0x0) {
        func_0x0187050c();
        if (pcStack_18 != (code *)0x0) {
          (*pcStack_18)(auStack_20,auStack_20,3);
        }
        do {
          do {
            func_0x01841a40();
          } while (pcStack_18 == (code *)0x0);
          (*pcStack_18)(auStack_20,auStack_20,3);
        } while( true );
      }
    }
    if (pcStack_18 == (code *)0x0) {
      return;
    }
  }
  (*pcStack_18)(auStack_20,auStack_20,3);
  return;
}





static void auto_00fbb79c(int param_1){
  int iVar1;
  code *pcVar2;
  int *piVar3;
  
code_r0x00fbb7ac:
  do {
    iVar1 = *(int *)(param_1 + 0x70);
    while( true ) {
      if (iVar1 == param_1 + 0x68) {
        return;
      }
      piVar3 = *(int **)(iVar1 + 0x14);
      func_0x0185eda4(iVar1,param_1 + 0x68);
      func_0x018414b4();
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
      if (piVar3 == (int *)0x0) {
        return;
      }
      if (*(code **)(*piVar3 + 0x2c) == *(code **)(iRam00fbb814 + 0xfbb7d2)) {
        iVar1 = piVar3[6];
      }
      else {
        iVar1 = (**(code **)(*piVar3 + 0x2c))(piVar3);
      }
      if (iVar1 != 0) goto code_r0x00fbb7ac;
      pcVar2 = *(code **)(*piVar3 + 8);
      if (pcVar2 != *(code **)(iRam00fbb818 + 0xfbb7e6)) {
        (*pcVar2)(piVar3);
        goto code_r0x00fbb7ac;
      }
      if (piVar3[4] == 0) break;
      (*(code *)piVar3[5])(piVar3 + 2,piVar3);
      iVar1 = *(int *)(param_1 + 0x70);
    }
    (**(code **)(*piVar3 + 4))(piVar3);
  } while( true );
}



