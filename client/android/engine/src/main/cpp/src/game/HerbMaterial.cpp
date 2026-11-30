#include "prelude.h"
#include "cm_rt.h"
#include "World.h"
#include "gt13_rt.h"
#include "gt13_globals.h"
#include "gt13_stubs.h"
#include "HerbMaterial.h"

/* 原库对象上界 0x134 (308 字节); 基类占位体已覆盖 0x0..0x134, 派生体只加虚表与访问器. */
static_assert(sizeof(HerbMaterial) >= 0x134, "HerbMaterial 对象体需覆盖原库 308 字节");

// ---- HerbMaterial @ 00db880c  (_ZN12HerbMaterialC1Ev) 构造函数未单独反编译, 只有 D2/D0 与成员函数;
// 基类构造之后本类不引入新字段, 因此保持默认空体.
HerbMaterial::HerbMaterial() {}

// ---- ~HerbMaterial @ 00db880c  (_ZN12HerbMaterialD2Ev)
HerbMaterial::~HerbMaterial()
{
  /* 原库此处置回自身 vptr (_ZTV12HerbMaterial+8) 后链到 BlockMaterial::~BlockMaterial;
   * vptr 复位与 D0 (释放析构) 由编译器按同一个类生成, 这里无需重复. */
}

// ---- canAttachedToMecha @ 006cd9a8  (_ZN12HerbMaterial19canAttachedToMechaEi13DirectionTypeii)
undefined4 HerbMaterial::canAttachedToMecha(int n1, DirectionType d2, int n3, int n4)
{
  (void)n1;
  (void)n3;
  (void)n4;
  /* 原库在 r2 上与 4 比较并返回比较结果 (subs/rsbs/adcs 的等值判定). */
  return gt13DirWord(d2) == 4 ? 1 : 0;
}

// ---- isSolid @ 00db8694  (_ZN12HerbMaterial7isSolidEv)
undefined4 HerbMaterial::isSolid()
{
  return 0;
}

// ---- canStayOnPos @ 00db8698  (_ZN12HerbMaterial12canStayOnPosEP10WorldProxyRK6WCoord)
undefined4 HerbMaterial::canStayOnPos(WorldProxy *p1, WCoord const &p2)
{
  Gt13WorldProxyView *proxy = gt13ProxyView(p1);
  Gt13Coord const &pos = gt13Coord(p2);
  Gt13Coord np;
  uint16_t *puVar1;
  uint32_t uVar2;

  /* 定义 +0x50 是同列可叠高层数; 只有 >= 2 时才先比较上下邻位的方块 ID. */
  if (gt13DefStackHeight(m_blockDef()) < 2) {
    /* 原库该分支只把方向表基址装进 iVar4, 不做邻位比较. */
  } else {
    np.x = pos.x + g_DirectionCoord[12];
    np.y = pos.y + g_DirectionCoord[13];
    np.z = pos.z + g_DirectionCoord[14];
    puVar1 = proxy->getBlock(np);
    if (m_blockID() == (int32_t)(*puVar1 & 0xfff))
      return 1;
    np.x = pos.x + g_DirectionCoord[15];
    np.y = pos.y + g_DirectionCoord[16];
    np.z = pos.z + g_DirectionCoord[17];
    puVar1 = proxy->getBlock(np);
    if (m_blockID() != (int32_t)(*puVar1 & 0xfff))
      return 0;
  }

  np.x = pos.x + g_DirectionCoord[12];
  np.y = pos.y + g_DirectionCoord[13];
  np.z = pos.z + g_DirectionCoord[14];
  puVar1 = proxy->getBlock(np);
  uVar2 = canThisPlantGrowOnThisBlockID((int32_t)(*puVar1 & 0xfff));
  return uVar2;
}

// ---- onBlockDestroyedBy @ 00db8788  (_ZN12HerbMaterial18onBlockDestroyedByEP5WorldRK6WCoordi22BLOCK_DESTROY_REASON_TP11ClientActor)
void HerbMaterial::onBlockDestroyedBy(World *w1, WCoord const &p2, int n3, BLOCK_DESTROY_REASON_T r4,
                                      ClientActor *p5)
{
  (void)n3;
  (void)r4;
  (void)p5;
  Gt13Coord const &pos = gt13Coord(p2);
  Gt13Coord np;
  int iVar1;

  np.x = pos.x + g_DirectionCoord[12];
  np.y = pos.y + g_DirectionCoord[13];
  np.z = pos.z + g_DirectionCoord[14];
  iVar1 = (int)w1->getBlockID((uintptr_t)&gt13AsWCoord(np));
  if (iVar1 == 399) {
    iVar1 = w1->getBlockData((uintptr_t)&gt13AsWCoord(np));
    if (iVar1 == 0) {
      /* 下层是 399 号方块且无数据值: 换成 0x65 号并带数据 3. */
      w1->setBlockAll((uintptr_t)&gt13AsWCoord(np), 0x65, 0, 3, false);
    } else {
      w1->setBlockData((uintptr_t)&gt13AsWCoord(np), iVar1 - 1, 0);
    }
  }
}

// ---- canThisPlantGrowOnThisBlockID @ 00db88c4  (_ZN12HerbMaterial28canThisPlantGrowOnThisBlockIDEi)
bool HerbMaterial::canThisPlantGrowOnThisBlockID(int n1)
{
  bool bVar2;
  bool bVar1;

  bVar2 = (uint32_t)(n1 - 100) < 3u;
  bVar1 = bVar2 || n1 == 0x7c;
  if (!bVar2 && n1 != 0x7c) {
    bVar1 = (n1 == 399) || (n1 == 0x67);
  }
  return bVar1;
}

// ---- checkHerbChange @ 00db8fec  (_ZN12HerbMaterial15checkHerbChangeEP5WorldRK6WCoord)
void HerbMaterial::checkHerbChange(World &w1, WCoord const &p2)
{
  int iVar1;
  int data;

  gt13WorldNotifyDepth(w1) += 1;

  /* 原库把 World::getWorldProxy (槽 44) 去虚化成 +0x5ac 的缓存字段; 这里按具名虚调用还原,
   * 语义等价 (World::getWorldProxy 的原库实现就取该字段). */
  WorldProxy *proxy = reinterpret_cast<WorldProxy *>((uintptr_t)w1.getWorldProxy());

  iVar1 = (int)canStayOnPos(proxy, p2);
  if (iVar1 == 0) {
    data = w1.getBlockData((uintptr_t)&p2);
    /* 1.0f 以位型 0x3f800000 出现在原库实参表. */
    dropBlockAsItem(&w1, p2, data, gt13MineType(1), __asf((uint32_t)0x3f800000u));
    w1.setBlockAll((uintptr_t)&p2, 0, 0, 3, false);
  }

  gt13WorldNotifyDepth(w1) -= 1;
}

// ---- blockTick @ 00db9088  (_ZN12HerbMaterial9blockTickEP5WorldRK6WCoord)
void HerbMaterial::blockTick(World *w1, WCoord const &p2)
{
  checkHerbChange(*w1, p2);
}

// ---- getGrowRate @ 00db9090  (_ZN12HerbMaterial11getGrowRateEP5WorldRK6WCoord)
void HerbMaterial::getGrowRate(World *w1, WCoord const &p2)
{
  /* 原库: getPlantGrowRate(world, pos, 本方块 ID); 反编译体里把 +0x8 读了两遍是 r2/r3 复用. */
  getPlantGrowRate(w1, p2, m_blockID());
}

// ---- onNotify @ 00db90d0  (_ZN12HerbMaterial8onNotifyEP5WorldRK6WCoordi)
void HerbMaterial::onNotify(World *w1, WCoord const &p2, int n3)
{
  BlockMaterial::onNotify(w1, p2, n3);
  checkHerbChange(*w1, p2);
}

// ---- canPutOntoPos @ 00db90e8  (_ZN12HerbMaterial13canPutOntoPosEP10WorldProxyRK6WCoord)
uint HerbMaterial::canPutOntoPos(WorldProxy *p1, WCoord const &p2)
{
  Gt13WorldProxyView *proxy = gt13ProxyView(p1);
  Gt13Coord const &pos = gt13Coord(p2);
  Gt13Coord np;
  uint16_t *puVar2;
  int iVar1;
  int iVar3;
  int iVar5;

  iVar1 = (int)gt13BlockCanPutOntoPos(*this, reinterpret_cast<World *>(p1), p2);
  if (iVar1 != 0) {
    np.x = pos.x + g_DirectionCoord[12];
    np.y = pos.y + g_DirectionCoord[13];
    np.z = pos.z + g_DirectionCoord[14];
    puVar2 = proxy->getBlock(np);
    iVar1 = (int)canThisPlantGrowOnThisBlockID((int32_t)(*puVar2 & 0xfff));
    if (iVar1 != 0) {
      iVar5 = 1;
      if (gt13DefStackHeight(m_blockDef()) < 2)
        return (uint)iVar1;
      for (;;) {
        np.x = pos.x;
        np.y = iVar5 + pos.y;
        np.z = pos.z;
        iVar3 = (int)gt13BlockCanPutOntoPos(*this, reinterpret_cast<World *>(p1), gt13AsWCoord(np));
        if (iVar3 == 0)
          break;
        iVar5 = iVar5 + 1;
        if (gt13DefStackHeight(m_blockDef()) <= iVar5)
          return (uint)iVar1;
      }
    }
  }
  return 0;
}

// ---- dropBlockAsItem @ 00db9194  (_ZN12HerbMaterial15dropBlockAsItemEP5WorldRK6WCoordi15BLOCK_MINE_TYPEf)
void HerbMaterial::dropBlockAsItem(World *w1, WCoord const &p2, int n3, BLOCK_MINE_TYPE m4, float f5)
{
  /* 原库条件: 定义 +0x50 的层数 < 2, 或 -1 < (n3 << 0x1c) (即 n3 的第 3 位为 0). */
  if (gt13DefStackHeight(m_blockDef()) < 2 || (n3 & 0x8) == 0) {
    BlockMaterial::dropBlockAsItem(w1, p2, n3, m4, f5);
  }
}
