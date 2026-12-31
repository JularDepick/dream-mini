/* class: BlockMusicBox */
#include "gen/game/BlockMusicBox.h"
#include "gen/th_abi.h"
#include "gen/game/ClientAccountMgr.h"
#include "gen/game/EffectManager.h"
#include "gen/game/EffectParticle.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "game/World.h"
#include "game/WCoord.h"
#include "gen/game/BaseSection.h"
#include "game/ClientPlayer.h"
#include "src/game/ClientActor.h"
#include "src/game/ClientPlayer.h"
#include "gen/fullrt.h"

extern "C" int32_t iRam006c3dc4;
extern "C" int32_t iRam006d09b8;
extern "C" int32_t iRam006d0a10;
extern "C" int32_t iRam006d0a74;
extern "C" int32_t iRam006d0ad4;
extern "C" int32_t iRam006d0ad8;
extern "C" int32_t iRam006d0be0;

// ---- 翻译依赖: 未解析的跨类符号退化为变参桩/零槽, 语义为空 ----
static int stub_BlockMusicBox_EffectParticle_EffectParticle(...) { return 0; }
static int stub_BlockMusicBox_ModelBlockMaterial_ModelBlockMaterial(...) { return 0; }
static int stub_BlockMusicBox_ModelBlockMaterial_createBlockMesh(...) { return 0; }
static int stub_BlockMusicBox_World_getRuleOptionVal(...) { return 0; }
static int stub_BlockMusicBox_func_0x00a379d0(...) { return 0; }
static int stub_BlockMusicBox_func_0x00a37a0c(...) { return 0; }
static int stub_BlockMusicBox_func_0x00a37d54(...) { return 0; }

BlockMusicBox::BlockMusicBox()
{
}

// ---- ~BlockMusicBox @ 006d0a5c
BlockMusicBox::~BlockMusicBox()
{
    __m<uint8_t>(this) = *(intptr_t *)((uintptr_t)(uintptr_t)iRam006d0a74) + 8;
    stub_BlockMusicBox_ModelBlockMaterial_ModelBlockMaterial();
    return;
}

// ---- getClassName @ 006d09b0
int BlockMusicBox::getClassName() const
{
    return (int)((uintptr_t)iRam006d09b8);
}

// getGeomName @ 006d09bc
// ---- getGeomName @ 006d09bc
int BlockMusicBox::getGeomName()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0xb4));
}

void BlockMusicBox::createBlockMesh(BaseSection* arg1, WCoord const& arg2, SectionMesh* arg3)
{
  /* 先转基类建网格; vt[5] getBlock 取块项首字最高位作为显隐标志; 以 section 原点加格点按
     100 单位/格换算局部坐标, 取世界效果管理器上的 yifu.ent 粒子, 已存在则按标志显隐,
     否则新建粒子挂入效果管理器. */
  ModelBlockMaterial::createBlockMesh(arg1, arg2, arg3);
  uint16_t* pEntry = arg1->getBlock(arg2.x, arg2.y, arg2.z);
  bool const show = ((((unsigned int)*pEntry) >> 15) & 1U) != 0;
  WCoord origin = arg1->getOrigin();
  World* world = reinterpret_cast<World*>(arg1->getWorld());
  EffectManager* const mgr = reinterpret_cast<EffectManager*>(world->getEffectMgr());
  if (mgr == 0) {
    return;
  }
  WCoord local;
  local.x = (origin.x + arg2.x) * 100 + 0x32;
  local.y = (origin.y + arg2.y) * 100 + 0x32;
  local.z = (origin.z + arg2.z) * 100 + 0x32;
  int const existing = mgr->getParticleOnPos(local, "particles/yifu.ent");
  if (existing != 0) {
    reinterpret_cast<EffectParticle*>(existing)->show(show);
    return;
  }
  EffectParticle* p = new EffectParticle(world, "particles/yifu.ent", local, 0, 0, 0,
      static_cast<Ogre::ColorQuad>(0xffffffffu), 0);
  mgr->addEffect(p);
  return;
}

void BlockMusicBox::onBlockRemoved(World* a1, WCoord const& a2, int, int)
{
  /* 取世界 vt[8] 效果管理器, 在 pos*100+0x32 局部坐标取 "particles/yifu.ent" 粒子, 非空置其对象 +0x04 字节位 1. */
  EffectManager* const mgr = reinterpret_cast<EffectManager*>((uintptr_t)a1->getEffectMgr());
  if (mgr == 0) {
    return;
  }
  WCoord local;
  local.x = a2.x * 100 + 0x32;
  local.y = a2.y * 100 + 0x32;
  local.z = a2.z * 100 + 0x32;
  int const ret = mgr->getParticleOnPos(local, "particles/yifu.ent");
  if (ret != 0) {
    *(uint8_t*)((uintptr_t)ret + 4) = 1;
  }
  return;
}

void BlockMusicBox::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  /* 原库读规则 0x19, 按该值是否大于零决定是否置数据位 8, 再并入玩家朝向写回方块. */
  const uint32_t rule = a1->getRuleOptionVal(0x19);
  const int dir = a3 != 0 ? a3->getCurPlaceDir() : 0;
  const int data = (static_cast<float>(rule) > 0.0f ? 8 : 0) | dir;
  a1->setBlockData(reinterpret_cast<uintptr_t>(&a2), data, 3);
  return;
}

undefined4 BlockMusicBox::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// onNotify @ 006d09c4
// ---- onNotify @ 006d09c4
void BlockMusicBox::onNotify(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
  return;
}

// ---- newObject @ 006c3d9c
int * BlockMusicBox::newObject()
{
  // 原库 func_0x00a37a0c(0xa8) 即 operator new(0xa8), 就地构造写回本类虚表.
  BlockMusicBox *pObj = (BlockMusicBox *)::operator new(0xa8);
  ::new ((void *)pObj) BlockMusicBox();
  return (int *)pObj;
}

static_assert(sizeof(BlockMusicBox_layout32) == 16, "sizeof mismatch for BlockMusicBox");
static_assert(offsetof(BlockMusicBox_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockMusicBox_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockMusicBox_layout32, _pad_0004) == 4, "offset mismatch");
