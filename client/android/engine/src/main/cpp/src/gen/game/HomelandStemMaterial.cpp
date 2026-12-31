/* class: HomelandStemMaterial */
#include "gen/game/HomelandStemMaterial.h"
#include "gen/game/HomlandPlantContainer.h"
#include <new>
#include "gen/game/RenderBlockMaterial.h"

// ---- HomelandStemMaterial @ 00dc0048 ----
HomelandStemMaterial::HomelandStemMaterial()
{
  // 原库 BlockMaterial::BlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过; 之后初始化本类新增字段.
  f00a4_u32 = 0;
  f00a8_u32 = 0;
  f00ac_u32 = 0;
  f00b0_u32 = 0;
}

HomelandStemMaterial::~HomelandStemMaterial()
{
}

void HomelandStemMaterial::init(int _a0)
{
  BlockMaterial::init(_a0);
}

// ---- getClassName @ 0x00dbfcd8
int HomelandStemMaterial::getClassName() const
{
  return (int)(uintptr_t)"HomelandStemMaterial";
}

// ---- getGeomName @ 0x00dbfcec
int HomelandStemMaterial::getGeomName()
{
  return (int)(uintptr_t)"hurbs";
}

void HomelandStemMaterial::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::createBlockMesh(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), nullptr);
}

undefined4 HomelandStemMaterial::getDestroyTexture(Block* a1, BlockTexDesc& a2)
{
  uint8_t *const desc = reinterpret_cast<uint8_t *>(&a2);
  RenderBlockMaterial *const rm = reinterpret_cast<RenderBlockMaterial *>((uintptr_t)f00b0_u32);

  *reinterpret_cast<uint32_t *>(desc) = 1;
  desc[4] = 1;
  if (rm->f0024_u32 == 0) {
    rm->gainResource(2);
  }
  return (undefined4)rm->f0024_u32;
}

// ---- hasContainer @ 00dbfce4
undefined4 HomelandStemMaterial::hasContainer()
{
  return 1;
}

// ---- createContainer @ 00dbfd28
undefined4 HomelandStemMaterial::createContainer(World*, WCoord const& arg2)
{
  /* 原库 movs r0,#0xa8 直接给出申请字节数(即 168), 再以本格坐标为唯一
     实参构造 HomlandPlantContainer, 最后返回对象地址. 申请量沿用原库常量, 与
     gen 内既有 ::operator new 站点的口径一致. */
  HomlandPlantContainer* container = static_cast<HomlandPlantContainer*>(::operator new(0xa8));
  new (container) HomlandPlantContainer(arg2);

  /* 建好后再初始化容器本体: 原库在同一路径上紧跟一次 init 直调. */
  container->init();
  return static_cast<undefined4>(reinterpret_cast<uintptr_t>(container));
}

// ---- getTickRandomly @ 00dbfce8
undefined4 HomelandStemMaterial::getTickRandomly()
{
  return 1;
}

void HomelandStemMaterial::onBlockRemoved(World*, WCoord const&, int, int)
{
}

undefined4 HomelandStemMaterial::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}

// ---- canThisPlantGrowOnThisBlockID @ 00dbfcfc
bool HomelandStemMaterial::canThisPlantGrowOnThisBlockID(int arg1)
{
  return (arg1 == 0x66);
}

// ---- newObject @ 0x006c442c ----
undefined4 HomelandStemMaterial::newObject()
{
  // 原库按固定尺寸 operator new 后调本类构造并写回虚表; 由 new 表达式统一完成.
  return (undefined4)(uintptr_t)new HomelandStemMaterial();
}

static_assert(sizeof(HomelandStemMaterial_layout32) == 180, "sizeof mismatch for HomelandStemMaterial");
static_assert(offsetof(HomelandStemMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HomelandStemMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(HomelandStemMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(HomelandStemMaterial_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(HomelandStemMaterial_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(HomelandStemMaterial_layout32, _pad_0004) == 4, "offset mismatch");
