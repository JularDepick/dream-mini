/* class: BlockSand */
#include "gen/game/BlockSand.h"
#include "game/World.h"
#include "gen/game/BlockTickMgr.h"
#include <new>
#include "gen/game/World.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006dd3a4(int *param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x006dd36c(...);
extern "C" int func_0x00a37a0c(...);
extern "C" int func_0x00cf008c(...);
extern "C" int func_0x00d680d8(...);
static uintptr_t iRam006dd5d8 = 0;
static uintptr_t iRam006dd5dc = 0;
static uintptr_t iRam006dd5e0 = 0;
static uintptr_t iRam006dd5e4 = 0;
static uintptr_t iRam006dd5e8 = 0;
static uintptr_t iRam006dd5ec = 0;
static uintptr_t iRam006dd5f0 = 0;
static uintptr_t iRam006dd5f4 = 0;

BlockSand::BlockSand()
{
}

// ---- ~BlockSand @ 006dd248 ----
BlockSand::~BlockSand()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BasicBlockMaterial::~BasicBlockMaterial();
  return;
}

// ---- getClassName @ 0x006dd22c
int BlockSand::getClassName() const
{
  return (int)(uintptr_t)"BlockSand";
}

// ---- getTickRandomly @ 006dd238
undefined4 BlockSand::getTickRandomly()
{
  return 0;
}

// ---- blockTick @ 0x006dd5f8 ----
void BlockSand::blockTick(World* a1, WCoord const& a2)
{
  BlockSand::tryToFall(a1, a2);
}

// ---- getTickInterval @ 006dd23c
undefined4 BlockSand::getTickInterval()
{
  return 2;
}

void BlockSand::onBlockAdded(World* a1, WCoord const& a2)
{
  /* 原库取 world->getBlockTickMgr(), 调 scheduleBlockUpdate(&pos, this->f0008,
     this->getTickInterval(), 0). (反编译里对该虚槽的固定值判断是编译器内联已知实现.) */
  BlockTickMgr *const mgr =
      reinterpret_cast<BlockTickMgr *>(static_cast<uintptr_t>(a1->getBlockTickMgr()));
  mgr->scheduleBlockUpdate(a2, static_cast<int>(f0008_u32),
                           static_cast<int>(getTickInterval()), 0);
  return;
}

void BlockSand::onNotify(World* world, WCoord const& pos, int)
{
  BlockTickMgr* const mgr = reinterpret_cast<BlockTickMgr*>(
      static_cast<uintptr_t>(world->getBlockTickMgr()));
  mgr->scheduleBlockUpdate(pos, *thAt<8, int32_t>(this), static_cast<int>(getTickInterval()), 0);
}

// ---- onStartFalling @ 006dd240
void BlockSand::onStartFalling(ActorFallingSand* arg1)
{
  return;
  return;
}

// ---- onFinishFalling @ 006dd244
void BlockSand::onFinishFalling(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}

bool BlockSand::canFallBelow(World*, WCoord const&)
{
  return (bool)0;
}

// ---- newObject @ 006c49cc ----
int * BlockSand::newObject()
{
  // 原库按 0xe0 字节分配后调 BasicBlockMaterial::BasicBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockSand();
}

undefined4 BlockSand::tryToFall(World* arg0, WCoord const& arg1)
{
  auto_006dd3a4((int *)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

unsigned char BlockSand::m_FallInstantly = 0;

static_assert(sizeof(BlockSand_layout32) == 332, "sizeof mismatch for BlockSand");
static_assert(offsetof(BlockSand_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockSand_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockSand_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockSand_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BlockSand_layout32, _pad_003c) == 60, "offset mismatch");
static_assert(offsetof(BlockSand_layout32, _pad_008c) == 140, "offset mismatch");


static void auto_006dd3a4(int *param_1, int *param_2, int *param_3){
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar7 = iRam006dd5dc + 0x6dd3bc;
  *(int *)((intptr_t)param_2 + iRam006dd5d8) = *(int *)((intptr_t)param_2 + iRam006dd5d8) + 1;
  iVar6 = *(int *)(iVar7 + iRam006dd5e0);
  iStack_28 = param_3[1] + *(int *)(iVar6 + 0x34);
  iStack_24 = param_3[2] + *(int *)(iVar6 + 0x38);
  iStack_2c = *param_3 + *(int *)(iVar6 + 0x30);
  iVar1 = func_0x006dd36c(param_2,&iStack_2c);
  if ((iVar1 != 0) && (iVar1 = param_3[1], -1 < iVar1)) {
    piVar4 = *(int **)(iVar7 + iRam006dd5e4);
    iVar5 = *piVar4;
    if (iVar5 == 0) {
      iVar5 = 0x20;
    }
    else {
      iVar5 = (uintptr_t)(*(short *)(iVar5 + 0xbe) == 0) * 0x20;
    }
    if (**(char **)(iVar7 + iRam006dd5e8) == '\0') {
      iStack_38 = *param_3 - iVar5;
      iStack_34 = iVar1 - iVar5;
      iStack_28 = iVar5 + iVar1;
      iStack_30 = param_3[2] - iVar5;
      iStack_2c = iVar5 + *param_3;
      iStack_24 = iVar5 + param_3[2];
      iVar1 = (**(code **)(*param_2 + 0x24))(param_2,&iStack_38,&iStack_2c);
      if (iVar1 != 0) {
        iVar1 = (**(code **)(*param_2 + 0x10))(param_2);
        if (iVar1 != 0) {
          uVar2 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
          iVar1 = func_0x00a37a0c(0x1c8);
          func_0x00cf008c(iVar1,param_2,param_3,param_1[2],uVar2);
          if (*(code **)(*param_1 + 0x14c) != *(code **)(iVar7 + iRam006dd5f0)) {
            (**(code **)(*param_1 + 0x14c))(param_1,iVar1);
          }
          if (*(code **)(*param_2 + 0xa8) == *(code **)(iVar7 + iRam006dd5f4)) {
            iVar6 = param_2[0x168];
          }
          else {
            iVar6 = (**(code **)(*param_2 + 0xa8))(param_2);
          }
          func_0x00d680d8(iVar6,iVar1);
          if ((*(char *)(*(int *)(*piVar4 + 0x48) + 0x208) != '\0') &&
             (*(char *)(*(int *)(iVar1 + 0xa8) + 0x16c) != '\0')) {
            pcVar3 = *(code **)(*param_2 + 0x48);
            if (pcVar3 == *(code **)(iVar7 + iRam006dd5ec)) {
              (**(code **)(*param_2 + 0x44))
                        (param_2,param_3,0,0,3,0,*(code **)(iVar7 + iRam006dd5ec));
            }
            else {
              (*pcVar3)(param_2,param_3,3);
            }
          }
        }
        goto code_r0x006dd4ac;
      }
    }
    pcVar3 = *(code **)(*param_2 + 0x48);
    if (pcVar3 == *(code **)(iVar7 + iRam006dd5ec)) {
      (**(code **)(*param_2 + 0x44))(param_2,param_3,0,0,3,0,*(code **)(iVar7 + iRam006dd5ec));
    }
    else {
      (*pcVar3)(param_2,param_3,3);
    }
    iStack_38 = *param_3;
    iStack_30 = param_3[2];
    iStack_34 = param_3[1];
    while( true ) {
      iStack_28 = iStack_34 + *(int *)(iVar6 + 0x34);
      iStack_24 = iStack_30 + *(int *)(iVar6 + 0x38);
      iStack_2c = iStack_38 + *(int *)(iVar6 + 0x30);
      iVar1 = func_0x006dd36c(param_2,&iStack_2c);
      if (iVar1 == 0) break;
      if (iStack_34 < 1) goto code_r0x006dd4ac;
      iStack_34 = iStack_34 + -1;
    }
    if (0 < iStack_34) {
      (**(code **)(*param_2 + 0x44))(param_2,&iStack_38,param_1[2],0,3,0);
    }
  }
code_r0x006dd4ac:
  *(int *)((intptr_t)param_2 + iRam006dd5d8) = *(int *)((intptr_t)param_2 + iRam006dd5d8) + -1;
  return;
}



