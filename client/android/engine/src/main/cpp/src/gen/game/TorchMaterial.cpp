/* class: TorchMaterial */
#include "gen/game/TorchMaterial.h"
#include "gen/game/BaseSection.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "gen/game/BlockGeomTemplate.h"
#include "gen/physics/CollisionDetect.h"
#include <cstdint>
#include "game/World.h"
#include "game/gt13_globals.h"

typedef uintptr_t (*r94UiFn)(...);

TorchMaterial::TorchMaterial()
{
}

// ---- ~TorchMaterial @ 006eebd4 ----
TorchMaterial::~TorchMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006eea7c ----
int TorchMaterial::getClassName() const
{
  // 原库返回 .rodata@0x19a7258 处的常量字符串.
  return (int)(intptr_t)"TorchMaterial";
}

// ---- getGeomName @ 0x006eea88 ----
int TorchMaterial::getGeomName()
{
  // 原库返回 .rodata@0x19a5ad4 处的常量字符串.
  return (int)(intptr_t)"torch";
}

void TorchMaterial::createCollideData(CollisionDetect* aDetect, World* aWorld, WCoord const& aCoord)
{
  const uint32_t geomHandle = *thAt<0x14, uint32_t>(this);
  if (aDetect == nullptr || aWorld == nullptr || geomHandle == 0u)
  {
    return;
  }

  const uintptr_t worldVt = static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(aWorld));
  const int32_t dir = static_cast<int32_t>(((r94UiFn)(*(uintptr_t*)(worldVt + thVSlot<0x40>())))(aWorld, &aCoord));
  const uint32_t meshIndex = (dir == 4) ? 1u : 0u;
  const int32_t face = dir & 3;

  const int32_t baseX = aCoord.x * 100;
  const int32_t baseY = aCoord.y * 100;
  const int32_t baseZ = aCoord.z * 100;
  WCoord wMin;
  WCoord wMax;
  BlockGeomTemplate* const geom = reinterpret_cast<BlockGeomTemplate*>(static_cast<uintptr_t>(geomHandle));
  geom->getBoundBox(wMin, wMax, meshIndex, 1.0f, face, false);
  int32_t* const mn = reinterpret_cast<int32_t*>(&wMin);
  int32_t* const mx = reinterpret_cast<int32_t*>(&wMax);
  const int32_t lo[3] = {mn[0], mn[1], mn[2]};
  const int32_t hi[3] = {mx[0], mx[1], mx[2]};
  mn[0] = baseX + lo[0];
  mn[1] = baseY + lo[1];
  mn[2] = baseZ + lo[2];
  mx[0] = baseX + hi[0];
  mx[1] = baseY + hi[1];
  mx[2] = baseZ + hi[2];
  aDetect->addObstacle(wMin, wMax);
}

void TorchMaterial::onPlayRandEffect(World* arg0, WCoord const& arg1)
{
  BlockMaterial::onPlayRandEffect(arg0, arg1);
}

void TorchMaterial::onBlockAdded(World* arg0, WCoord const& arg1)
{
  BlockMaterial::onBlockAdded(arg0, arg1);
}

void TorchMaterial::onBlockRemoved(World* arg0, WCoord const& arg1, int arg2, int arg3)
{
  BlockMaterial::onBlockRemoved(arg0, arg1, arg2, arg3);
}

undefined4 TorchMaterial::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int)
{
  return (undefined4)0;
}

void TorchMaterial::onBlockPlacedBy(World* arg0, WCoord const& arg1, ClientPlayer* arg2)
{
  BlockMaterial::onBlockPlacedBy(arg0, arg1, arg2);
}

void TorchMaterial::onNotify(World* world, WCoord const& pos, int)
{
  if (checkDrop(world, pos) != 0) {
    return;
  }
  if (world->getCurMapID() > 1) {
    return;
  }
  if (f0008_u32 != 0x331) {
    return;
  }
  for (int i = 0; i < 6; ++i) {
    WCoord np;
    np.x = pos.x + g_DirectionCoord[3 * i];
    np.y = pos.y + g_DirectionCoord[3 * i + 1];
    np.z = pos.z + g_DirectionCoord[3 * i + 2];
    uint32_t const id = (*(uint32_t (*)(void *, WCoord const *))(
        *(uintptr_t *)world + thVSlot<0x3c>()))(world, &np);
    if (id == 0x14) {
      return;
    }
  }
  uint32_t const data = (*(uint32_t (*)(void *, WCoord const *))(
      *(uintptr_t *)world + thVSlot<0x40>()))(world, &pos);
  world->setBlockAll(reinterpret_cast<uintptr_t>(&pos), 0x416,
                     static_cast<int>(data), 3, false);
}

uint TorchMaterial::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

// ---- canAttachedToMecha @ 0x006eea94 ----
undefined4 TorchMaterial::canAttachedToMecha(int arg1, DirectionType arg2, int arg3, int arg4)
{
  return (undefined4)(arg1 == (int32_t)arg2);
}

// ---- convertDataByRotate @ 006eed30 ----
undefined4 TorchMaterial::convertDataByRotate(int a1, int a2)
{
  uint32_t param_2 = (uint32_t)a1;
  uint32_t param_3 = (uint32_t)a2;
  uint32_t uVar1;
  uint32_t uVar2;
  bool bVar3;
  bool bVar4;

  if (3 < (int32_t)param_2) {
    return (undefined4)param_2;
  }
  bVar3 = param_3 == 6;
  uVar1 = (uint32_t)(param_3 == 1 || bVar3);
  if (uVar1 == 0) {
    bVar4 = param_3 == 5 || param_3 == 2;
    if (param_3 == 5 || param_3 == 2) {
      if ((param_2 & 1) == 0) {
        param_2 = param_2 + 1;
        uVar2 = ~param_2 >> 0x1f;
        bVar4 = param_2 < 2 && param_3 == 4;
      }
      else {
        param_2 = param_2 - 1;
        bVar4 = param_3 == 4 && param_2 < 2;
        uVar2 = ~param_2 >> 0x1f;
      }
    }
    else if ((param_3 & 0xfffffffb) == 3) {
      if (param_2 == 0) {
        param_2 = 3;
        uVar2 = 1;
      }
      else if (param_2 == 1) {
        param_2 = 2;
        uVar2 = 1;
      }
      else if (param_2 == 2) {
        bVar4 = param_3 == 4;
        param_2 = 0;
        uVar2 = 1;
      }
      else if (param_2 == 3) {
        bVar4 = param_3 == 4;
        param_2 = 1;
        uVar2 = 1;
      }
      else {
        if ((param_2 & 1) == 0) {
          param_2 = param_2 + 1;
        }
        else {
          param_2 = param_2 - 1;
        }
        uVar2 = ~param_2 >> 0x1f;
        bVar4 = param_2 < 2 && param_3 == 4;
      }
    }
    else {
    LAB_006eed5c:
      uVar2 = ~param_2 >> 0x1f;
      bVar4 = param_2 < 2 && param_3 == 4;
    }
    if (bVar4) goto LAB_006eede8;
    uVar1 = (uint32_t)(1 < (int32_t)param_2 && param_2 != 4);
    if (bVar3 && (1 < (int32_t)param_2 && param_2 != 4)) goto LAB_006eed88;
  LAB_006eedc8:
    bVar3 = uVar1 != 0;
    uVar1 = uVar2;
    if (bVar3 && param_3 == 7) {
    LAB_006eed88:
      if ((int32_t)(param_2 << 0x1f) < 0) {
        return (undefined4)(param_2 - 1);
      }
      return (undefined4)(param_2 + 1);
    }
  }
  else {
    if (param_2 == 0) {
      param_2 = 2;
    LAB_006eedc4:
      uVar2 = uVar1;
      if (bVar3) goto LAB_006eed88;
      goto LAB_006eedc8;
    }
    if (param_2 == 1) {
      param_2 = 3;
      goto LAB_006eedc4;
    }
    if (param_2 == 2) {
      if (param_3 == 4) {
        return (undefined4)0;
      }
      param_2 = 1;
    }
    else {
      if (param_2 != 3) goto LAB_006eed5c;
      if (param_3 == 4) {
        return (undefined4)1;
      }
      param_2 = 0;
    }
  }
  if ((param_3 == 5 & uVar1) == 0) {
    return (undefined4)param_2;
  }
  if ((uint32_t)(param_2 < 2) == (int32_t)param_2 >> 0x1f) {
    return (undefined4)param_2;
  }
LAB_006eede8:
  return (undefined4)(uint32_t)(param_2 == 0);
}

// ---- getBlockGeomID @ 0x006eecd4
int TorchMaterial::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  if ((uint32_t)((int32_t)(uint32_t)uVar1 >> 0xc) < 4) {
    *arg1 = 0;
    *arg2 = (int32_t)(uint32_t)uVar1 >> 0xc;
  }
  else {
    *arg1 = 1;
    *arg2 = 2;
  }
  return 1;
}

// ---- getProtoBlockGeomID @ 006eeb10 ----
int TorchMaterial::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 1;
  *arg2 = 2;
  return 1;
}

bool TorchMaterial::canPlaceTorchOn(WorldProxy*, WCoord const&)
{
  return (bool)0;
}

int TorchMaterial::checkDrop(World*, WCoord const&)
{
  return (int)0;
}

// ---- newObject @ 006c2f28 ----
int * TorchMaterial::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new TorchMaterial();
}

static_assert(sizeof(TorchMaterial_layout32) == 240, "sizeof mismatch for TorchMaterial");
static_assert(offsetof(TorchMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(TorchMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(TorchMaterial_layout32, f0014_u32) == 20, "offset mismatch");
