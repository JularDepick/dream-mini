/* class: SeaPlantMaterial */
#include "gen/game/SeaPlantMaterial.h"

SeaPlantMaterial::SeaPlantMaterial()
{
}

// ---- ~SeaPlantMaterial @ 006df424 ----
SeaPlantMaterial::~SeaPlantMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ColorHerbMaterial::~ColorHerbMaterial();
  return;
}

// ---- getClassName @ 0x006df1d4 ----
int SeaPlantMaterial::getClassName() const
{
  // 原库返回 .rodata@0x19a6d8c 处的常量字符串.
  return (int)(intptr_t)"SeaPlantMaterial";
}

void SeaPlantMaterial::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
  alignas(16) unsigned char _dummy0[256] = {};
  ColorHerbMaterial::createBlockMesh(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), nullptr);
}

// ---- getTickRandomly @ 006df1e0
undefined4 SeaPlantMaterial::getTickRandomly()
{
  return 1;
}

void SeaPlantMaterial::blockTick(World*, WCoord const&)
{
}

undefined4 SeaPlantMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

void SeaPlantMaterial::onNotify(World*, WCoord const&, int)
{
  alignas(16) unsigned char _dummy0[256] = {};
  HerbMaterial::onNotify(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), 0);
}

// ---- onFertilized @ 006df400
undefined4 SeaPlantMaterial::onFertilized(World* arg1, WCoord const& arg2, int arg3)
{
  return 0;
}

uint SeaPlantMaterial::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

undefined4 SeaPlantMaterial::canAttachedToMecha(int, DirectionType, int, int)
{
  return (undefined4)0;
}

// ---- hasDestroyScore @ 006df404
undefined4 SeaPlantMaterial::hasDestroyScore(int arg1)
{
  return (arg1 == 0xf);
}

undefined4 SeaPlantMaterial::coverNeighbor(int p1, SolidBlockMaterial* p2, int p3, DirectionType p4)
{
  uint32_t v = *reinterpret_cast<uint32_t *>((uintptr_t)p2 + 8);
  return (undefined4)(v - 3u < 2u);
}

// ---- newObject @ 006c41f0 ----
int * SeaPlantMaterial::newObject()
{
  // 原库按 0xb4 字节分配后调 ColorHerbMaterial::ColorHerbMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new SeaPlantMaterial();
}

static_assert(sizeof(SeaPlantMaterial_layout32) == 180, "sizeof mismatch for SeaPlantMaterial");
static_assert(offsetof(SeaPlantMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SeaPlantMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(SeaPlantMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(SeaPlantMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(SeaPlantMaterial_layout32, f00b0_u32) == 176, "offset mismatch");
