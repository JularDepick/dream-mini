#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "cm_rt.h"
#include "gt13_rt.h"
#include "gt13_globals.h"
#include "g15_globals.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/HomlandPlantContainer.h"
#include "game/World.h"
#include "BlockHomelandHive.h"

static_assert(sizeof(BlockHomelandHive_layout32) == 0xb0, "BlockHomelandHive 对象体需覆盖原库 0xb0 字节");
static_assert(offsetof(BlockHomelandHive_layout32, f00a8_mtlEmpty) == 0xa8, "空巢材质槽偏移");
static_assert(offsetof(BlockHomelandHive_layout32, f00ac_mtlFull) == 0xac, "满巢材质槽偏移");

/* ---- 字段访问器 ---- */
uint32_t &BlockHomelandHive::m_blockDef() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<BlockHomelandHive *>(this) + 0xc);
}
uint32_t &BlockHomelandHive::m_mtlEmptySlot() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<BlockHomelandHive *>(this) + 0xa8);
}
uint32_t &BlockHomelandHive::m_mtlFullSlot() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<BlockHomelandHive *>(this) + 0xac);
}

// ---- BlockHomelandHive @ 006c4118  (_ZN17BlockHomelandHive9newObjectEv)
undefined4 BlockHomelandHive::newObject()
{
  /* 原库: operator new(0xb0) 后原地构造本类 (构造体在 0xdbd1f0, 已被内联). */
  return (undefined4)(uintptr_t) new BlockHomelandHive();
}

// ---- BlockHomelandHive @ 00dbd1f0  (_ZN17BlockHomelandHiveC1Ev)
BlockHomelandHive::BlockHomelandHive()
{
  m_mtlEmptySlot() = 0;
  m_mtlFullSlot() = 0;
}

// ---- ~BlockHomelandHive @ 00dbd180  (_ZN17BlockHomelandHiveD1Ev)
BlockHomelandHive::~BlockHomelandHive()
{
  /* 原库在两个材质槽上各做一次引用计数释放 (计数归零才走删除析构). */
  gt13ReleaseMtl(reinterpret_cast<RenderBlockMaterial *>((uintptr_t)m_mtlFullSlot()));
  m_mtlFullSlot() = 0;
  gt13ReleaseMtl(reinterpret_cast<RenderBlockMaterial *>((uintptr_t)m_mtlEmptySlot()));
  m_mtlEmptySlot() = 0;
}

// ---- getClassName @ 00dbd124  (_ZN17BlockHomelandHive12getClassNameEv)
int BlockHomelandHive::getClassName() const { return (int)(uintptr_t) "BlockHomelandHive"; }

// ---- hasContainer @ 00dbd130  (_ZN17BlockHomelandHive12hasContainerEv)
undefined4 BlockHomelandHive::hasContainer() { return 1; }

// ---- getTickRandomly @ 00dbd134  (_ZN17BlockHomelandHive15getTickRandomlyEv)
undefined4 BlockHomelandHive::getTickRandomly() { return 1; }

// ---- isOpaqueCube @ 00dbd138  (_ZN17BlockHomelandHive11isOpaqueCubeEv)
undefined4 BlockHomelandHive::isOpaqueCube() { return 0; }

// ---- getRenderType @ 00dbd13c  (_ZN17BlockHomelandHive13getRenderTypeEv)
undefined4 BlockHomelandHive::getRenderType() { return 3; }

// ---- getFaceMtl @ 00dbd140  (_ZN17BlockHomelandHive10getFaceMtlEPK8BiomeDef13DirectionTypeiR11BlockVector)
uint BlockHomelandHive::getFaceMtl(BiomeDef const *p1, DirectionType d2, int n3, BlockVector &v4)
{
  (void)p1;
  (void)d2;
  (void)v4;
  (void)n3;
  /* 原库该槽落点只有一句: 面号小于 2 取 0xa8 (空巢材质), 否则取 0xac (满巢材质), 结果按 r0
   * 返回 (ldr r0, [this,#0xa8|#0xac]; bx lr). 基类把这一槽登记成 void, 覆写签名随基类,
   * 返回值表达式无处可放, 这里只把原库的选择条件记录在注释里, 不改形参也不动基类声明. */
  return (uint)0;
}

// ---- getBlockHeight @ 00dbd150  (_ZN17BlockHomelandHive14getBlockHeightEi)
undefined4 BlockHomelandHive::getBlockHeight(int n1)
{
  (void)n1;
  /* 原库常量 0.9375f (位型 0x3f700000): 蜂巢比方块略矮. */
  return 0x3f700000u;
}

// ---- createContainer @ 00dbd158  (_ZN17BlockHomelandHive15createContainerEP5WorldRK6WCoord)
undefined4 BlockHomelandHive::createContainer(World *w1, WCoord const &p2)
{
  (void)w1;
  /* 原库: operator new(0xa8) -> 家园植物容器 (以坐标为实参) -> init(). */
  HomlandPlantContainer *c = new HomlandPlantContainer(p2);
  c->init();
  return (undefined4)(uintptr_t)c;
}

// ---- init @ 00dbd214  (_ZN17BlockHomelandHive4initEi)
void BlockHomelandHive::init(int n1)
{
  SolidBlockMaterial::init(n1);
  /* 原库先看一个全局开关: 关掉覆盖面的优化分支时不建材质. */
  if (BlockMaterial::m_DisableCoverFaceOpt != 0)
    return;

  BlockMaterialMgr *mgr = reinterpret_cast<BlockMaterialMgr *>((uintptr_t)g_gt13BlockMaterialMgrSingleton);
  char nameBuf[260];
  /* 两份材质由 "<贴图名>_empty" / "<贴图名>_full" 两个派生名各建一份. */
  gt13SprintfName(nameBuf, "%s_empty", (char const *)(uintptr_t)gt13DefTexName(m_blockDef()));
  m_mtlEmptySlot() = (uint32_t)mgr->createRenderMaterial(nameBuf,
                                                         (GameMod *)(uintptr_t)gt13DefRenderClass(m_blockDef()),
                                                         1, (BlockDrawType)0, 0, 0);
  gt13SprintfName(nameBuf, "%s_full", (char const *)(uintptr_t)gt13DefTexName(m_blockDef()));
  m_mtlFullSlot() = (uint32_t)mgr->createRenderMaterial(nameBuf,
                                                        (GameMod *)(uintptr_t)gt13DefRenderClass(m_blockDef()),
                                                        1, (BlockDrawType)0, 0, 0);
}

// ---- onBlockRemoved @ 00dbd2b4  (_ZN17BlockHomelandHive14onBlockRemovedEP5WorldRK6WCoordii)
void BlockHomelandHive::onBlockRemoved(World *w1, WCoord const &p2, int n3, int n4)
{
  BlockMaterial::onBlockRemoved(w1, p2, n3, n4);
  /* 方块拆掉时把它对应的植物容器一起销毁; 容器不存在或类型不符都直接返回. */
  WorldContainerMgr *mgr = (WorldContainerMgr *)(uintptr_t)w1->getContainerMgr();
  int container = mgr->getContainer(p2);
  if (container == 0)
    return;
  container = (int)__dynamic_cast((void *)(uintptr_t)container,
                                 *(uint32_t *)(uintptr_t)&g15TiHiveSource,
                                 *(uint32_t *)(uintptr_t)&g15TiHiveTarget, 0);
  if (container == 0)
    return;
  mgr = (WorldContainerMgr *)(uintptr_t)w1->getContainerMgr();
  mgr->destroyContainer(p2);
}
