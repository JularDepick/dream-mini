/* class: TrapDoorMaterial */
#include "gen/game/TrapDoorMaterial.h"
#include "game/ClientActor.h"
#include "game/ClientPlayer.h"
#include "game/World.h"
#include "gen/th_abi.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/game/VehicleWorld.h"
#include "game/ActorVehicleAssemble.h"

static int32_t iTiWorld = 0;
static int32_t iTiVehicleWorld = 0;

TrapDoorMaterial::TrapDoorMaterial()
{
}

// ---- ~TrapDoorMaterial @ 006f0e24 ----
TrapDoorMaterial::~TrapDoorMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006f0c88 ----
int TrapDoorMaterial::getClassName() const
{
  // 原库返回 .rodata@0x19a7328 处的常量字符串.
  return (int)(intptr_t)"TrapDoorMaterial";
}

void TrapDoorMaterial::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

undefined4 TrapDoorMaterial::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

void TrapDoorMaterial::createCollideData(CollisionDetect* arg0, World* arg1, WCoord const& arg2)
{
  BlockMaterial::createCollideData(arg0, arg1, arg2);
}

undefined4 TrapDoorMaterial::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int)
{
  return (undefined4)0;
}
void TrapDoorMaterial::onBlockPlacedBy(World* world, WCoord const& pos, ClientPlayer* player)
{
  // 原库虚槽 World vt[16] +0x40 -> int getBlockData(WCoord const&); 判定是否坐落地面.
  int32_t const data = ((int32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x40>())))((void *)world, &pos);
  if ((data << 28) < 0) {
    int32_t const cur = (int32_t)((ClientActor*)(uintptr_t)player)->getCurPlaceDir();
    int32_t md = 1;
    if (cur != 0) {
      if (cur == 1) { md = 0; }
      else if (cur == 3) { md = 2; }
      else if (cur == 2) { md = 3; }
    }
    // 原库虚槽 World vt[20] +0x50 -> void setBlockData(WCoord const&, int, int).
    ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x50>())))((void *)world, &pos, data - 8 + md, 3);
  }
}

undefined4 TrapDoorMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

void TrapDoorMaterial::onNotify(World* world, WCoord const& pos, int arg3)
{
  /* 0x006f137c: 先问世界该位是否间接充能; 有能则置开, 否则按 notify 方块材质可供电且
     非本方块时置关. */
  uint32_t const powered = world->isBlockIndirectlyGettingPowered(
      reinterpret_cast<uintptr_t>(&pos));
  if (powered != 0) {
    onPoweredBlockChange(world, pos, true);
    return;
  }
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  BlockMaterial *const mtl = reinterpret_cast<BlockMaterial *>(static_cast<uintptr_t>(mgr->getMaterial(arg3)));
  if (mtl != nullptr && mtl->canProvidePower() != 0 &&
      *thAt<0x8, uint32_t>(this) != static_cast<uint32_t>(arg3)) {
    onPoweredBlockChange(world, pos, false);
  }
}

// ---- convertDataByRotate @ 006f0fec ----
undefined4 TrapDoorMaterial::convertDataByRotate(int arg1, int arg2)
{
  /* 8 种旋转档 (1..7 与其它) 与低两位的组合状态机, 全部是整数比较与加减;
   * 标号与原库控制流一一对应, 末尾返回 (param_2 & 0xc) + 高两位变换值. */
  uint32_t const param_2 = static_cast<uint32_t>(arg1);
  uint32_t const param_3 = static_cast<uint32_t>(arg2);
  uint32_t uVar1;
  uint32_t uVar2;
  bool bVar3;
  bool bVar4;

  bVar3 = param_3 == 6;
  uVar1 = param_2 & 3;
  bVar4 = (param_3 == 1) || bVar3;
  if ((param_3 == 1) || bVar3) {
    if (uVar1 == 0) {
      uVar1 = 2;
LAB_006f1056:
      if (bVar4 && (bVar3 || (param_3 == 7))) {
        if (static_cast<int32_t>(uVar1 << 0x1f) < 0) {
          uVar1 = uVar1 - 1;
        } else {
          uVar1 = uVar1 + 1;
        }
        goto LAB_006f1064;
      }
    } else {
      if (uVar1 == 1) {
        uVar1 = 3;
        goto LAB_006f1056;
      }
      uVar1 = static_cast<uint32_t>(uVar1 == 2);
      if (param_3 == 4) {
        goto LAB_006f1016;
      }
    }
    if ((static_cast<uint32_t>(uVar1 < 2) == (static_cast<int32_t>(uVar1) >> 0x1f)) || (param_3 != 5)) {
      goto LAB_006f1064;
    }
  } else {
    if ((param_3 != 5) && (param_3 != 2)) {
      if ((param_3 & 0xfffffffb) != 3) {
        uVar2 = static_cast<uint32_t>(uVar1 < 2 && param_3 == 4);
        goto LAB_006f1044;
      }
      if (uVar1 != 0) {
        if (uVar1 == 1) {
          uVar1 = 2;
          uVar2 = 0;
        } else {
          if (uVar1 != 2) {
            bVar4 = param_3 == 4;
            uVar1 = 1;
            goto LAB_006f10d2;
          }
          uVar2 = static_cast<uint32_t>(param_3 == 4);
          uVar1 = 0;
        }
        goto LAB_006f1044;
      }
      uVar1 = 3;
      bVar4 = false;
LAB_006f10d2:
      if (bVar4) {
        uVar1 = 0;
        goto LAB_006f1064;
      }
LAB_006f1048:
      bVar4 = (1 < static_cast<int32_t>(uVar1)) && (uVar1 != 4);
      goto LAB_006f1056;
    }
    if ((param_2 & 1) == 0) {
      uVar1 = uVar1 + 1;
      bVar4 = (uVar1 < 2) && (param_3 == 4);
      goto LAB_006f10d2;
    }
    uVar1 = uVar1 - 1;
    uVar2 = static_cast<uint32_t>(param_3 == 4) &
            static_cast<uint32_t>((uVar1 < 2) - (static_cast<int32_t>(uVar1) >> 0x1f));
LAB_006f1044:
    if (uVar2 == 0) {
      goto LAB_006f1048;
    }
  }
LAB_006f1016:
  uVar1 = static_cast<uint32_t>(uVar1 == 0);
LAB_006f1064:
  return static_cast<undefined4>((param_2 & 0xc) + uVar1);
}

// ---- getDrawType @ 006f0c94
undefined4 TrapDoorMaterial::getDrawType()
{
  return 1;
}

undefined4 * TrapDoorMaterial::getPhisicMeshBit(BaseSection*, WCoord const&)
{
  return 0;
}

undefined4 TrapDoorMaterial::getPhisicMeshBitWithWorld(World*, WCoord const&, int&, int&)
{
  return (undefined4)0;
}

// ---- newObject @ 006c2f54 ----
int * TrapDoorMaterial::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new TrapDoorMaterial();
}

void TrapDoorMaterial::onPoweredBlockChange(World* world, WCoord const& pos, bool powered)
{
  uintptr_t const at = reinterpret_cast<uintptr_t>(&pos);
  int const data = world->getBlockData(at);
  if (((data >> 3) & 1) == static_cast<int>(powered)) {
    return;
  }
  world->setBlockData(at, data ^ 8, 3);
  if (world->isVehicleWorld() == 0) {
    return;
  }
  VehicleWorld* const vw = reinterpret_cast<VehicleWorld*>(__dynamic_cast(
      reinterpret_cast<void*>(world),
      *(uint32_t*)(uintptr_t)&iTiWorld,
      *(uint32_t*)(uintptr_t)&iTiVehicleWorld, 0));
  ActorVehicleAssemble* const asm_ = reinterpret_cast<ActorVehicleAssemble*>(
      *thAt<0x614, uint32_t>(vw));
  asm_->changeDistortionmesh(reinterpret_cast<uintptr_t>(&pos));
}

static_assert(sizeof(TrapDoorMaterial_layout32) == 168, "sizeof mismatch for TrapDoorMaterial");
static_assert(offsetof(TrapDoorMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(TrapDoorMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(TrapDoorMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(TrapDoorMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
