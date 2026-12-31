/* class: BlockHydarmBase */
#include "gen/game/BlockHydarmBase.h"
#include "game/ClientPlayer.h"
#include <new>
#include "gen/physics/CollisionDetect.h"
#include "gen/game/WCoord.h"
#include "gen/game/BaseSection.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dc10e0(int param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x009c8b1c(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x00dc0c8c(...);
extern "C" int func_0x00dc105c(...);
static uintptr_t iRam00dc1234 = 0;
static uintptr_t iRam00dc1238 = 0;

/* 原库常量池 0x00dc16a8 处的字面量 0xfffffd32: init 先给实参加上该值再判零. */
static int32_t iRam00dc16a8 = (int32_t)0xfffffd32u;

BlockHydarmBase::BlockHydarmBase()
{
  *(uint8_t *)((char *)this + 0xa8) = 0;
}

// ---- ~BlockHydarmBase @ 00dc0b10 ----
BlockHydarmBase::~BlockHydarmBase()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 00dc168c ----
void BlockHydarmBase::init(int arg1)
{
  /* 原库把实参原样转交基类 init, 随后按 (实参 + 常量) 非零置 +0xa8 的字节标志. */
  ModelBlockMaterial::init(arg1);
  f00a8_u8 = (unsigned char)((arg1 + iRam00dc16a8) != 0);
  return;
}

// ---- getClassName @ 0x00dc0904
int BlockHydarmBase::getClassName() const
{
  return (int)(uintptr_t)"BlockHydarmBase";
}

// ---- getGeomName @ 0x00dc0910
int BlockHydarmBase::getGeomName()
{
  return (int)(uintptr_t)"hyd_arm";
}

void BlockHydarmBase::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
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

// ---- onBlockAdded @ 00dc1270 ----
void BlockHydarmBase::onBlockAdded(World *world, WCoord const &pos)
{
  /* 原库尾调 updateState(World*, WCoord const&), 反编译体省略了透传参数. */
  updateState(world, pos);
  return;
}


// ---- getPlaceBlockData @ 0x00dc0994 ----
undefined4 BlockHydarmBase::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int)
{
  return 7;
}

// ---- onBlockPlacedBy @ 00dc123c ----
void BlockHydarmBase::onBlockPlacedBy(World *world, WCoord const &pos, ClientPlayer *player)
{
  /* 原库取玩家放置朝向, 再经世界对象虚表 +0x50 槽写回 (世界, 坐标, 朝向, 2), 最后刷新状态. */
  uintptr_t w = (uintptr_t)world;
  undefined4 dir = player->getPlaceDirToBlock((int *)(uintptr_t)&pos);
  (reinterpret_cast<void (*)(uintptr_t, uintptr_t, int, int)>(*(uintptr_t *)w))(w, (uintptr_t)&pos, (int)dir, 2);
  updateState(world, pos);
  return;
}

undefined4 BlockHydarmBase::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

undefined4 BlockHydarmBase::onEvent(World*, WCoord const&, int, int)
{
  return (undefined4)0;
}

// ---- onNotify @ 00dc1268 ----
void BlockHydarmBase::onNotify(World *world, WCoord const &pos, int)
{
  /* 原库尾调 updateState(World*, WCoord const&), 第三个实参不参与. */
  updateState(world, pos);
  return;
}

undefined4 BlockHydarmBase::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- convertDirToData @ 00dc0998
undefined4 BlockHydarmBase::convertDirToData(int arg1, int arg2)
{
  return ((arg1 & 8) + arg2);
}

// ---- getBlockGeomID @ 0x00dc091c ----
int BlockHydarmBase::getBlockGeomID(int* a1, int* a2, BaseSection* a3, WCoord const& a4)
{
  /* 原库先按 vt[5] getBlock(x, y, z) 取 packed 方块字, 取其高 4 位 (>>12) 分组:
     低 3 位为 4/5 时走特殊几何 (低 3 位为 4 给 0x00020002, 为 5 给 2),
     其余取低 2 位; 首格基准在 >>3 非零时加 3, 特殊几何再加 7, 第二格再叠加
     +0xa8 标志位的有无 (有则 2, 无则 1); 返回值 2 - (>>3). */
  int const* c = reinterpret_cast<int const*>(&a4);
  uint16_t const* packed = a3->getBlock(c[0], c[1], c[2]);
  uint32_t const v = static_cast<uint32_t>(*packed) >> 0xc;
  uint32_t const low = v & 7u;
  uint32_t const high = v >> 3u;
  int32_t base = (high != 0) ? 3 : 0;
  uint32_t geom;
  if (low == 4u || low == 5u) {
    base += 7;
    geom = (low == 4u) ? 0x00020002u : 2u;
  }
  else {
    geom = v & 3u;
  }
  a1[0] = base;
  base += (f00a8_u8 != 0) ? 2 : 1;
  a1[1] = base;
  a2[0] = static_cast<int>(geom);
  a2[1] = static_cast<int>(geom);
  return 2 - static_cast<int>(high);
}

// ---- getProtoBlockGeomID @ 0x00dc0978 ----
int BlockHydarmBase::getProtoBlockGeomID(int *arg1, int *arg2)
{
  /* 第二格几何号随 0xa8 的标志位在 1/2 之间切换. */
  arg1[0] = 0;
  arg1[1] = 2 - (int32_t)(f00a8_u8 == 0);
  arg2[0] = 2;
  arg2[1] = 2;
  return 2;
}

int BlockHydarmBase::isIndirectlyPowered(World*, WCoord const&, int)
{
  return (int)0;
}

// ---- newObject @ 006c3110 ----
int * BlockHydarmBase::newObject()
{
  /* 原库按 0xac 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
     分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数. */
  return (int *)new BlockHydarmBase();
}

undefined4 BlockHydarmBase::tryExtend(World*, WCoord const&, int)
{
  return (undefined4)0;
}

void BlockHydarmBase::updateState(World* arg0, WCoord const& arg1)
{
  auto_00dc10e0((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

static_assert(sizeof(BlockHydarmBase_layout32) == 172, "sizeof mismatch for BlockHydarmBase");
static_assert(offsetof(BlockHydarmBase_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockHydarmBase_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockHydarmBase_layout32, f00a8_u8) == 168, "offset mismatch");
static_assert(offsetof(BlockHydarmBase_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockHydarmBase_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BlockHydarmBase_layout32, _pad_00a9) == 169, "offset mismatch");


static void auto_00dc10e0(int param_1, int *param_2, int *param_3){
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar1 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
  uVar8 = uVar1 & 7;
  if (uVar8 != 7) {
    iVar2 = func_0x00dc105c(param_1,param_2,param_3,uVar8);
    if (iVar2 == 0) {
      if ((intptr_t)(uVar1 << 0x1c) < 0) {
        (**(code **)(*param_2 + 0x50))(param_2,param_3,uVar8,2);
        uVar5 = (**(code **)(*param_2 + 0x1c))(param_2);
        func_0x009c8b1c(uVar5,param_3,*(undefined4 *)(param_1 + 8),1,uVar8);
      }
    }
    else if (-1 < (intptr_t)(uVar1 << 0x1c)) {
      iVar6 = *(int *)(iRam00dc1234 + 0xdc1126);
      iVar7 = uVar8 * 0xc;
      iVar2 = iVar6 + iVar7;
      iStack_30 = param_3[1] + *(int *)(iVar2 + 4);
      iStack_2c = param_3[2] + *(int *)(iVar2 + 8);
      iStack_34 = *param_3 + *(int *)(iVar6 + iVar7);
      if (iStack_30 - 1U < 0xfe) {
        iVar9 = 0xd;
        do {
          iVar3 = (**(code **)(*param_2 + 0x3c))(param_2,&iStack_34);
          if (iVar3 == 0) {
code_r0x00dc1216:
            uVar5 = (**(code **)(*param_2 + 0x1c))(param_2);
            func_0x009c8b1c(uVar5,param_3,*(undefined4 *)(param_1 + 8),0,uVar8);
            return;
          }
          iVar4 = func_0x00dc0c8c(iVar3,param_2,&iStack_34,1);
          if (iVar4 == 0) {
            return;
          }
          iVar3 = func_0x00abd76c(**(undefined4 **)(iRam00dc1238 + 0xdc11ca),iVar3,1);
          if (*(int *)(iVar3 + 0x1c) == 1) goto code_r0x00dc1216;
          iVar9 = iVar9 + -1;
          if (iVar9 == 0) {
            return;
          }
          iStack_30 = iStack_30 + *(int *)(iVar2 + 4);
          iStack_2c = iStack_2c + *(int *)(iVar2 + 8);
          iStack_34 = *(int *)(iVar6 + iVar7) + iStack_34;
        } while (iStack_30 - 1U < 0xfe);
      }
    }
  }
  return;
}



