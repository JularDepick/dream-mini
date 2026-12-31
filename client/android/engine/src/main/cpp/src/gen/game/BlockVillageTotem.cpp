/* class: BlockVillageTotem */
#include "gen/game/BlockVillageTotem.h"
#include "gen/game/WCoord.h"
#include "gen/game/BaseSection.h"
#include "gen/physics/CollisionDetect.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006f1f00(int param_1 = 0, int *param_2 = 0, undefined4 *param_3 = 0);
extern "C" int func_0x00723084(...);
extern "C" int func_0x008b0598(...);
extern "C" int func_0x0090ab50(...);
extern "C" int func_0x0090abc4(...);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x009b5b04(...);
extern "C" int func_0x009b6208(...);
extern "C" int func_0x009b6a7c(...);
extern "C" int func_0x009b7004(...);
extern "C" int func_0x009b7180(...);
extern "C" int func_0x00a8c77c(...);
extern "C" int func_0x00ab40c4(...);
extern "C" int func_0x00ab4520(...);
extern "C" int func_0x00ab4dd0(...);
extern "C" int func_0x00ab4dec(...);
extern "C" int func_0x00ab509c(...);
extern "C" int func_0x00ab746c(...);
extern "C" int FUN_00a379c4(...);
extern "C" int FUN_00a37a0c(...);
extern "C" int FUN_00a37b90(...);
static uintptr_t iRam006f2184 = 0;
static uintptr_t iRam006f2188 = 0;
static uintptr_t iRam006f218c = 0;
static uintptr_t iRam006f2190 = 0;
static uintptr_t iRam006f2194 = 0;
static uintptr_t iRam006f2198 = 0;
static uintptr_t iRam006f219c = 0;
static uintptr_t uRam006f21a0 = 0;

// ---- BlockVillageTotem @ 006f1864 ----
BlockVillageTotem::BlockVillageTotem()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 反编译体没有其它字段初始化.
}

// ---- ~BlockVillageTotem @ 006f17d4 ----
BlockVillageTotem::~BlockVillageTotem()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 006f1d00 ----
void BlockVillageTotem::init(int arg1)
{
  // 原库仅把实参转交 ModelBlockMaterial::init, 反编译体省略了透传参数.
  ModelBlockMaterial::init(arg1);
  return;
}

// ---- getClassName @ 0x006f16ec
int BlockVillageTotem::getClassName() const
{
  return (int)(uintptr_t)"BlockVillageTotem";
}

// ---- getGeomName @ 0x006f1700
int BlockVillageTotem::getGeomName()
{
  return (int)(uintptr_t)"villagetotem";
}

// ---- createBlockMesh @ 006f21b4 ----
void BlockVillageTotem::createBlockMesh(BaseSection *section, WCoord const &pos, SectionMesh *mesh)
{
  // 原库先按 section 虚槽 vt[5] getBlock(x, y, z) 取该位置 packed 方块字,
  // 再按其高位数据位 (>>12) 查部件下标, 下标为 0 时才沿基类路径生成网格.
  const int32_t *coord = (const int32_t *)(uintptr_t)&pos;
  uint16_t *packed = section->getBlock(coord[0], coord[1], coord[2]);
  if (getPartIndex((int)((uint32_t)*packed >> 0xc)) == 0) {
    ModelBlockMaterial::createBlockMesh(section, pos, mesh);
  }
  return;
}

void BlockVillageTotem::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: 底面取格点, 三轴各 1 格. */
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 100;
  wMax.z = wMin.z + 100;
  a1->addObstacle(wMin, wMax);
  return;
}

// ---- hasContainer @ 006f16f8
undefined4 BlockVillageTotem::hasContainer()
{
  return 1;
}

undefined4 BlockVillageTotem::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- onBlockAdded @ 006f16fc
void BlockVillageTotem::onBlockAdded(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

void BlockVillageTotem::onBlockRemoved(World*, WCoord const&, int, int)
{
}

// ---- onBlockPlacedBy @ 006f21a4 ----
void BlockVillageTotem::onBlockPlacedBy(World *world, WCoord const &pos, ClientPlayer *player)
{
  // 原库只在玩家非空时记录方块归属, 尾调 OnRecordBlockOwner(玩家, 世界, 坐标).
  if (player != 0) {
    OnRecordBlockOwner(player, world, pos);
  }
  return;
}

undefined4 BlockVillageTotem::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

void BlockVillageTotem::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}

uint BlockVillageTotem::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

int BlockVillageTotem::getBlockGeomID(int* arg0, int* arg1, BaseSection* arg2, WCoord const& arg3)
{
  return ModelBlockMaterial::getBlockGeomID(arg0, arg1, arg2, arg3);
}

void BlockVillageTotem::OnRecordBlockOwner(ClientPlayer* arg0, World* arg1, WCoord const& arg2)
{
  auto_006f1f00((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4 *)((uintptr_t)arg1));
}

// ---- getPartIndex @ 006f1880
uint BlockVillageTotem::getPartIndex(int arg1)
{
  uint32_t uVar1 = 0;
  uVar1 = 2;
  if (((int32_t)((-(1))) < (int32_t)(((int32_t)((uint32_t)(arg1) << (uint32_t)(0x1c))))))
  {
    uVar1 = ((uint32_t)((arg1 & 7)) >> (uint32_t)(2));
  }
  return uVar1;
}

undefined4 BlockVillageTotem::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockVillageTotem_layout32) == 4, "sizeof mismatch for BlockVillageTotem");
static_assert(offsetof(BlockVillageTotem_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_006f1f00(int param_1, int *param_2, undefined4 *param_3){
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iStack_10c;
  int iStack_108;
  int iStack_100;
  int iStack_fc;
  uint uStack_f8;
  int iStack_f0;
  undefined4 uStack_ec;
  
  iVar5 = iRam006f2184 + 0x6f1f14;
  if ((param_2 != (int *)0x0) && (param_1 != 0)) {
    piVar1 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_3);
    if ((iVar2 == 0) ||
       (piVar1 = (int *)FUN_00a37b90(iVar2,*(undefined4 *)(iVar5 + iRam006f2188),
                                     *(undefined4 *)(iVar5 + iRam006f218c),0), piVar1 == (int *)0x0)
       ) {
      piVar1 = (int *)FUN_00a37a0c(0x50);
      func_0x00723084(piVar1,param_3);
      piVar4 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
      (**(code **)(*piVar4 + 8))(piVar4,piVar1,1);
      iVar2 = func_0x0093eff8(param_1);
      piVar1[0xd] = iVar2;
    }
    else {
      iVar2 = func_0x0093eff8(param_1);
      piVar1[0xd] = iVar2;
    }
    piVar4 = *(int **)(iVar5 + iRam006f2190);
    iVar2 = *piVar4;
    if (iVar2 != 0) {
      uVar3 = func_0x0093eff8(param_1);
      func_0x009b5b04(&iStack_100,iVar2,uVar3);
      iVar2 = iStack_100;
      if (iStack_100 != 0) {
        FUN_00a379c4(iStack_100);
      }
      if ((iStack_fc - iVar2 >> 2) * -0x55555555 == 0) {
        iVar2 = *piVar4;
        uVar3 = func_0x0093eff8(param_1);
        func_0x009b7180(iVar2,uVar3,param_3);
        iVar2 = *piVar4;
        uVar3 = func_0x0093eff8(param_1);
        func_0x009b7004(iVar2,uVar3,param_3);
        iVar2 = *piVar4;
        uVar3 = func_0x0093eff8(param_1);
        func_0x009b6a7c(iVar2,uVar3);
        iVar2 = *piVar4;
        uVar3 = func_0x0093eff8(param_1);
        func_0x009b6208(&iStack_10c,iVar2,uVar3);
        uVar8 = 0;
        if (iStack_108 - iStack_10c >> 3 != 0) {
          iVar2 = iRam006f2194 + 0x6f2014;
          do {
            puVar6 = (undefined4 *)(iStack_10c + uVar8 * 8);
            uVar3 = *puVar6;
            uVar9 = puVar6[1];
            func_0x00ab4520(&iStack_100);
            iVar7 = *(int *)(iVar5 + iRam006f2198);
            iStack_100 = iVar7 + 8;
            func_0x00ab4dd0(&iStack_100,extraout_r1,uVar3,uVar9);
            func_0x00ab4dec(&iStack_100,extraout_r1_00,0xffffffff,0xffffffff);
            func_0x00ab509c(&iStack_100,0);
            func_0x00ab746c(**(undefined4 **)(iVar5 + iRam006f219c),iVar2,&iStack_100);
            iStack_100 = iVar7 + 8;
            func_0x00ab40c4(&iStack_100);
            uVar8 = uVar8 + 1;
          } while (uVar8 < (uintptr_t)(iStack_108 - iStack_10c >> 3));
        }
        iVar5 = (**(code **)(*param_2 + 8))(param_2);
        if (iVar5 == 0) {
          func_0x0090ab50(&iStack_100);
          uStack_ec = func_0x0093eff8(param_1);
          uStack_f8 = uStack_f8 | 3;
          if (iStack_f0 == 0) {
            iVar5 = FUN_00a37a0c(0x1c);
            func_0x008b0598();
            iStack_f0 = iVar5;
          }
          uVar8 = *(uint *)(iStack_f0 + 8);
          *(undefined4 *)(iStack_f0 + 0x10) = *param_3;
          *(uint *)(iStack_f0 + 8) = uVar8 | 1;
          *(undefined4 *)(iStack_f0 + 0x14) = param_3[1];
          *(uint *)(iStack_f0 + 8) = uVar8 | 3;
          *(undefined4 *)(iStack_f0 + 0x18) = param_3[2];
          *(uint *)(iStack_f0 + 8) = uVar8 | 7;
          func_0x00a8c77c(param_2[0x16e],uRam006f21a0,&iStack_100,param_1,1,3);
          func_0x0090abc4(&iStack_100);
        }
        if (iStack_10c != 0) {
          FUN_00a379c4();
        }
      }
    }
    (**(code **)(*piVar1 + 0x30))(piVar1,param_2);
  }
  return;
}



