/* class: WorldProxy */
#include "gen/game/WorldProxy.h"
#include "gen/th_abi.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"

WorldProxy::WorldProxy()
{
}

undefined4 WorldProxy::doesBlockHaveSolidTopSurface(WCoord const&)
{
  return (undefined4)0;
}

// ---- getBlockMaterial @ 0x009c1670 ----
void WorldProxy::getBlockMaterial(WCoord const& coord)
{
  /* 原库经 vt[5] getBlock 取回 Block(2 字节), 取低 12 位块 id, 再经 BlockMaterialMgr 单例
     取材质; 头签名为 void, 原库把材质指针留在 r0, 这里按签名保留 void 并忠实写出调用链. */
  uintptr_t const vt = *(uintptr_t*)this;
  uintptr_t const block =
      ((uintptr_t (*)(uintptr_t, WCoord const&))(*(uintptr_t*)(vt + thVSlot<0x14>())))((uintptr_t)this, coord);
  if (block == 0) {
    return;
  }
  uint16_t const data = *reinterpret_cast<uint16_t const*>(block);
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  if (mgr == 0) {
    return;
  }
  mgr->getMaterial(static_cast<int>(data & 0xfff));
  return;
}

static_assert(sizeof(WorldProxy_layout32) == 4, "sizeof mismatch for WorldProxy");
static_assert(offsetof(WorldProxy_layout32, f0000_vfptr) == 0, "offset mismatch");
