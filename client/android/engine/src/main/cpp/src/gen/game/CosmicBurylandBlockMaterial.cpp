/* class: CosmicBurylandBlockMaterial */
#include "gen/game/CosmicBurylandBlockMaterial.h"
#include "gen/game/BlockMaterial.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"
#include "game/World.h"

CosmicBurylandBlockMaterial::CosmicBurylandBlockMaterial()
{
}

// ---- ~CosmicBurylandBlockMaterial @ 00d9fdac ----
CosmicBurylandBlockMaterial::~CosmicBurylandBlockMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  FarmlandBlockMaterial::~FarmlandBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d9fd98
int CosmicBurylandBlockMaterial::getClassName() const
{
  return (int)(uintptr_t)"CosmicBurylandBlockMaterial";
}

// ---- blockTick @ 00d9fda4
void CosmicBurylandBlockMaterial::blockTick(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

// ---- onBlockPlacedBy @ 00d9fda8
void CosmicBurylandBlockMaterial::onBlockPlacedBy(World* arg1, WCoord const& arg2, ClientPlayer* arg3)
{
  return;
  return;
}

void CosmicBurylandBlockMaterial::onNotify(World* a1, WCoord const& a2, int a3)
{
  /* 原库 0x00d9fe78: 先转 BlockMaterial::onNotify, 再以 (x, y+1, z) 调世界虚槽 vt[47] (+0xbc)
     isBlockSolid (原库取返回值, 头文件声明为 void, 故按槽直调); 为真时以
     (位置, 0x75, 0, 3, false) 调世界虚槽 vt[17] (+0x44) setBlockAll. */
  BlockMaterial::onNotify(a1, a2, a3);
  uintptr_t const world = reinterpret_cast<uintptr_t>(a1);
  int const solid = (*(int (*)(uintptr_t, int, int, int))(*(uintptr_t *)world + thVSlot<0xbc>()))(
      world, a2.x, a2.y + 1, a2.z);
  if (solid != 0) {
    a1->setBlockAll(reinterpret_cast<uintptr_t>(&a2), 0x75, 0, 3, false);
  }
}

undefined1 CosmicBurylandBlockMaterial::isCropsNearby(World*, WCoord const&)
{
  return (undefined1)0;
}

// ---- newObject @ 006c5018 ----
int * CosmicBurylandBlockMaterial::newObject()
{
  // 原库按 0xb4 字节分配后调 FarmlandBlockMaterial::FarmlandBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new CosmicBurylandBlockMaterial();
}

static_assert(sizeof(CosmicBurylandBlockMaterial_layout32) == 4, "sizeof mismatch for CosmicBurylandBlockMaterial");
static_assert(offsetof(CosmicBurylandBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
