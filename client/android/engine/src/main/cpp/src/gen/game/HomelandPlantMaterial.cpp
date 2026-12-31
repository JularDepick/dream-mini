/* class: HomelandPlantMaterial */
#include "gen/game/HomelandPlantMaterial.h"
#include "gen/game/HomlandPlantContainer.h"
#include <new>

// ---- HomelandPlantMaterial @ 00dbe37c ----
HomelandPlantMaterial::HomelandPlantMaterial()
{
  // 原库 BlockMaterial::BlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过; 之后初始化本类新增字段.
  f00a4_u32 = 0;
  f00a8_u32 = 0;
  f00ac_u32 = 0;
  f00b0_u32 = 0;
  f00b4_u32 = 0;
  f00b8_u32 = 0;
}

HomelandPlantMaterial::~HomelandPlantMaterial()
{
}

void HomelandPlantMaterial::init(int _a0)
{
  BlockMaterial::init(_a0);
}

// ---- getClassName @ 0x00dbdb7c
int HomelandPlantMaterial::getClassName() const
{
  return (int)(uintptr_t)"HomelandPlantMaterial";
}

int HomelandPlantMaterial::getGeomName()
{
  return (int)0;
}

void HomelandPlantMaterial::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
}

void HomelandPlantMaterial::createCollideData(CollisionDetect*, World*, WCoord const&)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::createCollideData(nullptr, nullptr, *reinterpret_cast<WCoord const*>(_dummy0));
}

// ---- hasContainer @ 00dbdb88
undefined4 HomelandPlantMaterial::hasContainer()
{
  return 1;
}

// ---- createContainer @ 00dbdc50
undefined4 HomelandPlantMaterial::createContainer(World*, WCoord const& arg2)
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

// ---- getTickRandomly @ 00dbdb8c
undefined4 HomelandPlantMaterial::getTickRandomly()
{
  return 1;
}

void HomelandPlantMaterial::onBlockRemoved(World*, WCoord const&, int, int)
{
}

// ---- canThisPlantGrowOnThisBlockID @ 00dbdb94
bool HomelandPlantMaterial::canThisPlantGrowOnThisBlockID(int arg1)
{
  return (arg1 == 0x66);
}

// ---- getMaxGrowStage @ 00dbdb90
undefined4 HomelandPlantMaterial::getMaxGrowStage()
{
  return 4;
}

// ---- newObject @ 0x006c4464 ----
undefined4 HomelandPlantMaterial::newObject()
{
  // 原库按固定尺寸 operator new 后调本类构造并写回虚表; 由 new 表达式统一完成.
  return (undefined4)(uintptr_t)new HomelandPlantMaterial();
}

static_assert(sizeof(HomelandPlantMaterial_layout32) == 188, "sizeof mismatch for HomelandPlantMaterial");
static_assert(offsetof(HomelandPlantMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HomelandPlantMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(HomelandPlantMaterial_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(HomelandPlantMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(HomelandPlantMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(HomelandPlantMaterial_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(HomelandPlantMaterial_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(HomelandPlantMaterial_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(HomelandPlantMaterial_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(HomelandPlantMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(HomelandPlantMaterial_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(HomelandPlantMaterial_layout32, _pad_002b) == 43, "offset mismatch");
static_assert(offsetof(HomelandPlantMaterial_layout32, _pad_002f) == 47, "offset mismatch");
