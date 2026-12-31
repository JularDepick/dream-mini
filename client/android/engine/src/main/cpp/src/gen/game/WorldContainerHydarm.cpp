/* class: WorldContainerHydarm */
#include "gen/game/WorldContainerHydarm.h"
#include "gen/net/netrt.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00700ee4(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x006a7770(...);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x00a37dd4(...);
extern "C" int func_0x00dc1c14(...);
extern "C" int FUN_00a379c4(...);
extern "C" int FUN_00a379d0(...);
extern "C" int FUN_00a37cf4(...);
static uintptr_t iRam00701050 = 0;
static uintptr_t iRam0070105c = 0;
static uintptr_t uRam00701054 = 0;
static uintptr_t uRam00701058 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00700918(int param_1 = 0);
extern "C" int func_0x00a37d60(...);
static uintptr_t iRam00700990 = 0;
static uintptr_t iRam00700994 = 0;

WorldContainerHydarm::WorldContainerHydarm()
{
}

WorldContainerHydarm::WorldContainerHydarm(WCoord const&, int, int, int, bool, bool)
{
}

WorldContainerHydarm::~WorldContainerHydarm()
{
  // 0x00700628: 虚表 + [+0x68] 非空时释放 + 基类析构.
  __nf<uintptr_t>(this, 0x0) = (uintptr_t)this + 8;
  uint32_t p = __nf<uint32_t>(this, 0x68);
  if (p != 0) {
  ::operator delete(reinterpret_cast<void *>(p));
  }
  WorldContainer::~WorldContainer();
  return;
}

// ---- getObjType @ 00700624
undefined4 WorldContainerHydarm::getObjType()
{
  return 0xf;
}

// ---- getUnionType @ 00700620
undefined4 WorldContainerHydarm::getUnionType()
{
  return 5;
}

undefined4 WorldContainerHydarm::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 WorldContainerHydarm::load(void const*)
{
  return (undefined4)0;
}

void WorldContainerHydarm::updateTick()
{
  WorldContainer::updateTick();
}

void WorldContainerHydarm::clearPistonTileEntity()
{
  auto_00700918((int)((uintptr_t)this));
}

int * WorldContainerHydarm::getOffset(float)
{
  return 0;
}

void WorldContainerHydarm::updatePushedObjects(float arg0, float arg1)
{
  auto_00700ee4((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)));
}

static_assert(sizeof(WorldContainerHydarm_layout32) == 120, "sizeof mismatch for WorldContainerHydarm");
static_assert(offsetof(WorldContainerHydarm_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f005c_u8) == 92, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f005d_u8) == 93, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(WorldContainerHydarm_layout32, f0070_u32) == 112, "offset mismatch");


static void auto_00700918(int param_1){
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = func_0x00a37d60(*(undefined4 *)(param_1 + 0x60),0x3f800000);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 100) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x60) = 0x3f800000;
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0xa4))();
    iVar3 = param_1 + 0x28;
    (**(code **)(*piVar2 + 0xc))(piVar2,iVar3);
    iVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x3c))(*(int **)(param_1 + 0x20),iVar3);
    if ((iVar1 + iRam00700990 == 0) || (iVar1 + iRam00700994 == 0)) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x44))
                (*(int **)(param_1 + 0x20),iVar3,*(undefined4 *)(param_1 + 0x50),
                 *(undefined4 *)(param_1 + 0x54),3,0);
      (**(code **)(**(int **)(param_1 + 0x20) + 0x5c))
                (*(int **)(param_1 + 0x20),iVar3,*(undefined4 *)(param_1 + 0x50),0);
    }
  }
  return;
}





static void auto_00700ee4(int param_1, undefined4 param_2, undefined4 param_3){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(char *)(param_1 + 0x5c) == '\0') {
    uVar1 = func_0x00a37dd4(param_2,0x3f800000);
  }
  else {
    uVar1 = func_0x00a37dd4(0x3f800000);
  }
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_38 = 0;
  uVar2 = func_0x006c615c(**(undefined4 **)(iRam00701050 + 0x700f12),uRam00701054);
  iVar3 = func_0x00dc1c14(uVar2,&uStack_38,*(undefined4 *)(param_1 + 0x20),param_1 + 0x28,
                          *(undefined4 *)(param_1 + 0x50),uVar1,*(undefined4 *)(param_1 + 0x58));
  if (iVar3 != 0) {
    iStack_4c = 0;
    uStack_48 = 0;
    iStack_50 = 0;
    uVar10 = 0;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x7c))
              (*(int **)(param_1 + 0x20),&iStack_50,&uStack_38,0xffffffff,0);
    if (iStack_50 != iStack_4c) {
      func_0x006a7770(param_1 + 0x68,*(undefined4 *)(param_1 + 0x6c),iStack_50,iStack_4c,
                      uVar10 & 0xffffff00);
      uVar1 = FUN_00a37cf4(param_3,uRam00701058);
      iVar8 = *(int *)(iRam0070105c + 0x700f9e);
      iVar3 = *(int *)(param_1 + 0x58) * 0xc;
      iVar9 = iVar8 + iVar3;
      uVar2 = FUN_00a379d0(*(undefined4 *)(iVar9 + 4));
      uVar2 = FUN_00a37cf4(uVar1,uVar2);
      uVar4 = FUN_00a379d0(*(undefined4 *)(iVar9 + 8));
      uVar4 = FUN_00a37cf4(uVar1,uVar4);
      uVar5 = FUN_00a379d0(*(undefined4 *)(iVar8 + iVar3));
      uStack_44 = FUN_00a37cf4(uVar1,uVar5);
      iVar3 = *(int *)(param_1 + 0x68);
      uStack_40 = uVar2;
      uStack_3c = uVar4;
      if (*(int *)(param_1 + 0x6c) - iVar3 >> 2 != 0) {
        uVar10 = 0;
        do {
          iVar3 = (**(code **)(**(int **)(iVar3 + uVar10 * 4) + 0x140))();
          if (iVar3 != 0x27) {
            piVar6 = *(int **)(*(int *)(param_1 + 0x68) + uVar10 * 4);
            (**(code **)(*piVar6 + 0x224))(piVar6,&uStack_44,0,1);
          }
          iVar3 = *(int *)(param_1 + 0x68);
          uVar10 = uVar10 + 1;
          uVar7 = *(int *)(param_1 + 0x6c) - iVar3 >> 2;
        } while (uVar10 < uVar7);
        if (uVar7 != 0) {
          *(int *)(param_1 + 0x6c) = iVar3;
        }
      }
    }
    if (iStack_50 != 0) {
      FUN_00a379c4();
    }
  }
  return;
}



