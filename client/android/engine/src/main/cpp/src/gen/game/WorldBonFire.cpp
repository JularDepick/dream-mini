/* class: WorldBonFire */
#include "gen/game/WorldBonFire.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/World.h"
#include "gen/gnustl_abi.h"
#include "gen/th_abi.h"
#include "gen/game/BackPackGrid.h"
#include "game/phys_globals.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00727fd0(int param_1 = 0, undefined4 param_2 = 0, uint param_3 = 0, int param_4 = 0);
extern "C" int func_0x00727f84(...);
extern "C" int func_0x00a37b08(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00726e54(int param_1 = 0);
extern "C" int func_0x00726b24(...);
extern "C" int func_0x00d67960(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0072814c(int param_1 = 0);
extern "C" int func_0x00727ed8(...);
extern "C" int func_0x00727fd0(...);
extern "C" int func_0x00a37cb8(...);
extern "C" int func_0x00d679ec(...);
extern "C" int FUN_00a379c4(...);

WorldBonFire::WorldBonFire()
{
}

WorldBonFire::WorldBonFire(WCoord const&)
{
}

WorldBonFire::~WorldBonFire()
{
}

undefined4 WorldBonFire::index2Grid(int)
{
  return (undefined4)0;
}

// ---- afterChangeGrid @ 0x00728a60 ----
void WorldBonFire::afterChangeGrid(int arg1)
{
  WorldContainer::afterChangeGrid(arg1);
  return;
}

// ---- getGridCount @ 0071cb84
undefined4 WorldBonFire::getGridCount()
{
  return 1;
}

// ---- leaveWorld @ 0x007286c4 ----
void WorldBonFire::leaveWorld()
{
  if ((*thAt<0xB0, int8_t>(this) != 0x0))
  {
    reinterpret_cast<World *>((uintptr_t)*thAt<0x20, uint32_t>(this))->stopSoundEffect(*thAt<0x28, uint32_t>(this), *thAt<0x2C, uint32_t>(this), *thAt<0x30, uint32_t>(this), ((uintptr_t)"ent.3200.dance"));
    *thAt<0xB0, uint8_t>(this) = 0x0;
  }
  this->leaveWorld();
  return;
}

// ---- getObjType @ 0071c900
undefined4 WorldBonFire::getObjType()
{
  return 1;
}

// ---- getUnionType @ 0071c904
undefined4 WorldBonFire::getUnionType()
{
  return 0x2c;
}

undefined4 WorldBonFire::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 WorldBonFire::load(void const*)
{
  return (undefined4)0;
}

void WorldBonFire::syncItemUserdata(ClientPlayer*)
{
  WorldContainer::syncItemUserdata(nullptr);
}

void WorldBonFire::updateTick()
{
  WorldContainer::updateTick();
}

void WorldBonFire::dropItems()
{
  WorldContainer::dropItems();
}

undefined4 WorldBonFire::addItemByCount(int, int)
{
  return (undefined4)0;
}

void WorldBonFire::removeItemByCount(int, int)
{
  WorldContainer::removeItemByCount(0, 0);
}

// ---- getGridNum @ 0071c908
undefined4 WorldBonFire::getGridNum()
{
  return 1;
}

undefined4 WorldBonFire::addHeat(int)
{
  return (undefined4)1;
}

undefined4 WorldBonFire::bindActor(long long)
{
  return (undefined4)1;
}

undefined4 WorldBonFire::changeAttractState(int)
{
  return (undefined4)1;
}

undefined4 WorldBonFire::changeRoastState(int)
{
  return (undefined4)1;
}

void WorldBonFire::checkBindModsState()
{
  auto_0072814c((int)((uintptr_t)this));
}

uint WorldBonFire::checkIfAttractFull()
{
  return (uint)0;
}

// ---- checkIfAttractMobs @ 0x00722c0c ----
uint WorldBonFire::checkIfAttractMobs()
{
  if (!getMeatNum()) {
    return 0;
  }
  int32_t v = *thAt<0x8c, int32_t>(this);
  // 原库按 (v>>31)-v 再逻辑右移 31 位, 等价于取 v 的正负号(v>0 时为 1).
  return (uint)((uint32_t)((v >> 0x1f) - v)) >> 0x1f;
}

undefined4 WorldBonFire::getAttractCountDown(int)
{
  return (undefined4)0;
}

// ---- getAttractStatus @ 00722a54
undefined4 WorldBonFire::getAttractStatus()
{
  return (*(unsigned int *)((char *)thAt<0xa0>(this)));
}

int WorldBonFire::getFireStatus()
{
  return (int)0;
}

// ---- getGridItemId @ 0x00722718 ----
undefined4 WorldBonFire::getGridItemId()
{
  // +0x74 是 4 字节指针槽, 指向格子的 BackPackGrid; 取该格子首字(方块号).
  uint32_t slot = *thAt<0x74, uint32_t>(this);
  if (slot == 0) {
    return 0;
  }
  return *rbPtrCast<uint32_t>(slot);
}

undefined4 WorldBonFire::getHeatWeakRate(int)
{
  return (undefined4)0;
}

// ---- getMeatNum @ 00722710
bool WorldBonFire::getMeatNum()
{
  return (((int32_t)(*(unsigned int *)((char *)thAt<0x74>(this)))) != 0);
}

int WorldBonFire::getNextStateItemId()
{
  return (int)0;
}

undefined4 WorldBonFire::getRoastCountDown(int)
{
  return (undefined4)0;
}

// ---- getRoastState @ 00722a4c
undefined4 WorldBonFire::getRoastState()
{
  return (*(unsigned int *)((char *)thAt<0x98>(this)));
}

undefined4 WorldBonFire::hasArriveActor()
{
  return (undefined4)0;
}

undefined4 WorldBonFire::hasDancingActor()
{
  return (undefined4)0;
}

undefined4 WorldBonFire::hasEatingActor()
{
  return (undefined4)0;
}

// ---- isBurnt @ 00722864
uint WorldBonFire::isBurnt()
{
  uint32_t uVar1 = 0;
  uVar1 = 0;
  if ((((int32_t)(*(unsigned int *)((char *)thAt<0x9c>(this)))) == 2))
  {
    uVar1 = ((uint32_t)(((*(unsigned int *)((char *)thAt<0x98>(this))) | ((*(unsigned int *)((char *)thAt<0x98>(this))) - 1))) >> (uint32_t)(0x1f));
  }
  return uVar1;
}

// ---- isCooked @ 00722848
uint WorldBonFire::isCooked()
{
  uint32_t uVar1 = 0;
  uVar1 = 0;
  if ((((int32_t)(*(unsigned int *)((char *)thAt<0x9c>(this)))) == 1))
  {
    uVar1 = ((uint32_t)(((*(unsigned int *)((char *)thAt<0x98>(this))) | ((*(unsigned int *)((char *)thAt<0x98>(this))) - 1))) >> (uint32_t)(0x1f));
  }
  return uVar1;
}

// ---- modArrive @ 0x00727234 ----
void WorldBonFire::modArrive()
{
  if (!checkIfAttractMobs()) {
    return;
  }
  int32_t st = (int32_t)getAttractStatus();
  if ((st == 0) || (st == 2)) {
    changeAttractState(1);
  }
  else if ((int32_t)getAttractStatus() == 4) {
    changeAttractState(3);
  }
  return;
}

void WorldBonFire::setGridItemId(int itemId)
{
  /* 0x00728a68: 往 +0x50 内嵌 BackPackGrid 写数量 1/耐久 -1/空串两槽, 再调 afterChangeGrid(+4 值). */
  BackPackGrid *const grid = reinterpret_cast<BackPackGrid *>(thAt<0x50>(this));
  grid->setItem(itemId, 1, -1, 0, 1, 0, "", "");
  uintptr_t const vt = *reinterpret_cast<uintptr_t *>(this);
  reinterpret_cast<void (*)(WorldBonFire *, uint32_t)>(
      *reinterpret_cast<uintptr_t *>(vt + thVSlot<0xc>()))(this, *thAt<0x4, uint32_t>(this));
}

void WorldBonFire::setHeat(int heat)
{
  /* 0x00722954: 写 +0x8c 热量并按 g_WorldMgr+0x48 对象 +0x44c 上限钳制;
     由非正转正时用 100*getRoastCountDown(+0x98)/getHeatWeakRate(getFireStatus()) 更新 +0x94. */
  int32_t maxHeat = 0;
  if (g_WorldMgr != nullptr) {
    uintptr_t const params = *reinterpret_cast<uint32_t *>(static_cast<char *>(g_WorldMgr) + 0x48);
    if (params != 0) {
      maxHeat = *reinterpret_cast<int32_t *>(params + 0x44c);
    }
  }
  if (heat > 0 && f008c_u32 <= 0) {
    f008c_u32 = static_cast<uint32_t>(heat);
    if (heat > maxHeat) {
      f008c_u32 = static_cast<uint32_t>(maxHeat);
    }
    int32_t const roast = static_cast<int32_t>(getRoastCountDown(static_cast<int>(f0098_u32)));
    int32_t const weak = static_cast<int32_t>(getHeatWeakRate(getFireStatus()));
    f0094_u32 = static_cast<uint32_t>((100 * roast) / weak);
  } else {
    f008c_u32 = static_cast<uint32_t>(heat);
    if (heat > maxHeat) {
      f008c_u32 = static_cast<uint32_t>(maxHeat);
    }
  }
}

void WorldBonFire::unbindActor(long long arg0)
{
  auto_00727fd0((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

void WorldBonFire::unbindAllActors()
{
  auto_00726e54((int)((uintptr_t)this));
}

void WorldBonFire::wakeMobAndEndAttract()
{
  /* 0x00727274: 清空 +0xb4 处的树, 复位哨兵与计数, 再调 changeAttractState(0). */
  uint32_t const root = *thAt<0xbc, uint32_t>(this);
  if (root != 0) {
    gnustl_abi::rb_erase_trivial(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this) + 0xb4), root);
  }
  uint32_t const sentinel = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(thAt<0xb8>(this)));
  *thAt<0xc0, uint32_t>(this) = sentinel;
  *thAt<0xbc, uint32_t>(this) = 0;
  *thAt<0xc4, uint32_t>(this) = sentinel;
  *thAt<0xc8, uint32_t>(this) = 0;
  changeAttractState(0);
}

static_assert(sizeof(WorldBonFire_layout32) == 244, "sizeof mismatch for WorldBonFire");
static_assert(offsetof(WorldBonFire_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0074_ptr) == 116, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f00b0_u8) == 176, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(WorldBonFire_layout32, f00cc_u32) == 204, "offset mismatch");


static void auto_0072814c(int param_1){
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    puStack_2c = (undefined4 *)0x0;
    puStack_28 = (undefined4 *)0x0;
    puStack_24 = (undefined4 *)0x0;
    iVar5 = *(int *)(param_1 + 0xc0);
    if (iVar5 != param_1 + 0xb8) {
      do {
        uVar7 = (**(code **)(*piVar1 + 0xa8))();
        piVar1 = (int *)func_0x00d679ec((intptr_t)uVar7,(intptr_t)((ulonglong)uVar7 >> 0x20),
                                        *(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14))
        ;
        if ((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(*piVar1 + 0xb4))(), iVar2 == 0)) {
code_r0x00728190:
          uVar7 = func_0x00a37cb8(iVar5);
          puVar6 = puStack_2c;
        }
        else {
          if (puStack_28 != puStack_24) {
            uVar4 = *(undefined4 *)(iVar5 + 0x14);
            if (puStack_28 != (undefined4 *)0x0) {
              *puStack_28 = *(undefined4 *)(iVar5 + 0x10);
              puStack_28[1] = uVar4;
            }
            puStack_28 = puStack_28 + 2;
            goto code_r0x00728190;
          }
          func_0x00727ed8(&puStack_2c,iVar5 + 0x10);
          uVar7 = func_0x00a37cb8(iVar5);
          puVar6 = puStack_2c;
        }
        uVar4 = (uintptr_t)((ulonglong)uVar7 >> 0x20);
        iVar5 = (intptr_t)uVar7;
        puStack_2c = puVar6;
        if (iVar5 == param_1 + 0xb8) {
          puVar3 = puStack_28;
          if (puStack_28 != puVar6) {
            do {
              func_0x00727fd0(param_1,uVar4,*puVar6,puVar6[1]);
              puVar6 = puVar6 + 2;
              uVar4 = extraout_r1;
            } while (puStack_28 != puVar6);
            puVar3 = puStack_2c;
          }
          if (puVar3 == (undefined4 *)0x0) {
            return;
          }
          FUN_00a379c4();
          return;
        }
        piVar1 = *(int **)(param_1 + 0x20);
      } while( true );
    }
  }
  return;
}





static void auto_00726e54(int param_1){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    iVar3 = *(int *)(param_1 + 0xc0);
    iVar4 = param_1 + 0xb8;
    if (iVar3 != iVar4) {
      while( true ) {
        uVar5 = (**(code **)(*piVar1 + 0xa8))();
        iVar2 = func_0x00d67960((intptr_t)uVar5,(intptr_t)((ulonglong)uVar5 >> 0x20),
                                *(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14));
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0x25c) = 0;
          *(uint *)(iVar2 + 0x98) = *(uint *)(iVar2 + 0x98) & 0xfffffffd;
          *(undefined4 *)(iVar2 + 0x230) = 0xc80;
        }
        iVar3 = func_0x00a37cb8(iVar3);
        if (iVar3 == iVar4) break;
        piVar1 = *(int **)(param_1 + 0x20);
      }
    }
    iVar3 = *(int *)(param_1 + 0xbc);
    while (iVar3 != 0) {
      func_0x00726b24(param_1 + 0xb4,*(undefined4 *)(iVar3 + 0xc));
      iVar2 = *(int *)(iVar3 + 8);
      FUN_00a379c4(iVar3);
      iVar3 = iVar2;
    }
    *(int *)(param_1 + 0xc0) = iVar4;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(int *)(param_1 + 0xc4) = iVar4;
    *(undefined4 *)(param_1 + 200) = 0;
  }
  return;
}





static void auto_00727fd0(int param_1, undefined4 param_2, uint param_3, int param_4){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  uint uStack_30;
  int iStack_2c;
  
  uStack_30 = param_3;
  iStack_2c = param_4;
  iVar3 = func_0x00727f84(param_1 + 0xb4,&uStack_30);
  iVar4 = param_1 + 0xb8;
  if (iVar4 == iVar3) {
    return;
  }
  piVar5 = *(int **)(param_1 + 0x20);
  if (piVar5 == (int *)0x0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0xbc);
  if (iVar3 == 0) {
    if (iVar4 != *(int *)(param_1 + 0xc0)) goto code_r0x00728042;
  }
  else {
    iVar8 = iVar3;
    iVar7 = iVar4;
    do {
      iVar6 = *(int *)(iVar8 + 0x14);
      if ((iStack_2c <= iVar6) && ((iStack_2c != iVar6 || (uStack_30 <= *(uint *)(iVar8 + 0x10)))))
      {
        if ((iStack_2c < iVar6) || ((iVar6 == iStack_2c && (uStack_30 < *(uint *)(iVar8 + 0x10)))))
        {
          iVar6 = *(int *)(iVar8 + 8);
          iVar7 = iVar8;
          goto code_r0x00728030;
        }
        piVar1 = (int *)(iVar8 + 0xc);
        iVar6 = *(int *)(iVar8 + 8);
        while (iVar2 = *piVar1, iVar9 = iVar8, iVar6 != 0) {
          while ((iVar9 = iVar6, iStack_2c <= *(int *)(iVar9 + 0x14) &&
                 ((*(int *)(iVar9 + 0x14) != iStack_2c || (uStack_30 <= *(uint *)(iVar9 + 0x10))))))
          {
            iVar6 = *(int *)(iVar9 + 8);
            iVar8 = iVar9;
            if (*(int *)(iVar9 + 8) == 0) goto joined_r0x007280e4;
          }
          iVar6 = *(int *)(iVar9 + 0xc);
        }
joined_r0x007280e4:
        while (iVar8 = iVar2, iVar8 != 0) {
          if ((iStack_2c < *(int *)(iVar8 + 0x14)) ||
             ((*(int *)(iVar8 + 0x14) == iStack_2c && (uStack_30 < *(uint *)(iVar8 + 0x10))))) {
            iVar2 = *(int *)(iVar8 + 8);
            iVar7 = iVar8;
          }
          else {
            iVar2 = *(int *)(iVar8 + 0xc);
          }
        }
        if ((iVar4 != iVar7) || (iVar9 != *(int *)(param_1 + 0xc0))) {
          if (iVar9 != iVar7) {
            do {
              iVar3 = func_0x00a37cb8(iVar9);
              func_0x00a37b08(iVar9,iVar4);
              FUN_00a379c4();
              *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
              iVar9 = iVar3;
            } while (iVar3 != iVar7);
            piVar5 = *(int **)(param_1 + 0x20);
          }
          goto code_r0x00728042;
        }
        goto code_r0x00728088;
      }
      iVar6 = *(int *)(iVar8 + 0xc);
code_r0x00728030:
      iVar8 = iVar6;
    } while (iVar6 != 0);
    if ((iVar4 != iVar7) || (*(int *)(param_1 + 0xc0) != iVar7)) goto code_r0x00728042;
code_r0x00728088:
    do {
      func_0x00726b24(param_1 + 0xb4,*(undefined4 *)(iVar3 + 0xc));
      iVar7 = *(int *)(iVar3 + 8);
      FUN_00a379c4(iVar3);
      iVar3 = iVar7;
    } while (iVar7 != 0);
    piVar5 = *(int **)(param_1 + 0x20);
  }
  *(int *)(param_1 + 0xc0) = iVar4;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(int *)(param_1 + 0xc4) = iVar4;
  *(undefined4 *)(param_1 + 200) = 0;
code_r0x00728042:
  uVar10 = (**(code **)(*piVar5 + 0xa8))(piVar5);
  iVar3 = func_0x00d67960((intptr_t)uVar10,(intptr_t)((ulonglong)uVar10 >> 0x20),uStack_30,iStack_2c);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x25c) = 0;
    *(uint *)(iVar3 + 0x98) = *(uint *)(iVar3 + 0x98) & 0xfffffffd;
    *(undefined4 *)(iVar3 + 0x230) = 0xc80;
  }
  return;
}



