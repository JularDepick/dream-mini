/* class: BlockCustom */
#include "gen/game/BlockCustom.h"
#include "gen/game/BlockMaterial.h"
#include "gen/th_abi.h"
#include "gen/game/BlockGeomTemplate.h"
#include "gen/game/WCoord.h"
#include "gen/physics/CollisionDetect.h"
#include <cstdint>

typedef uintptr_t (*r94UiFn)(...);

BlockCustom::BlockCustom()
{
}

// ---- ~BlockCustom @ 00da11c4
BlockCustom::~BlockCustom()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  // 原库尾调用 ModelBlockMaterial::~ModelBlockMaterial(); 由 C++ 析构链自动执行, 不再显式重复调用.
}

// ---- getClassName @ 0x00da1008
int BlockCustom::getClassName() const
{
  return (int)(uintptr_t)"BlockCustom";
}

int BlockCustom::getGeomName()
{
  return (int)0;
}

undefined4 BlockCustom::getDefaultGeomName()
{
  return (undefined4)0;
}

void BlockCustom::createCollideData(CollisionDetect* aDetect, World* aWorld, WCoord const& aCoord)
{
  if (aDetect == nullptr || aWorld == nullptr)
  {
    return;
  }

  const uintptr_t worldVt = static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(aWorld));
  const int32_t dir = static_cast<int32_t>(((r94UiFn)(*(uintptr_t*)(worldVt + thVSlot<0x40>())))(aWorld, &aCoord));
  const int32_t baseX = aCoord.x * 100;
  const int32_t baseY = aCoord.y * 100;
  const int32_t baseZ = aCoord.z * 100;
  WCoord wMin;
  WCoord wMax;
  int32_t* const mn = reinterpret_cast<int32_t*>(&wMin);
  int32_t* const mx = reinterpret_cast<int32_t*>(&wMax);
  mn[0] = baseX;
  mn[1] = baseY;
  mn[2] = baseZ;
  mx[0] = baseX + 100;
  mx[1] = baseY + 100;
  mx[2] = baseZ + 100;

  const uint32_t geomHandle = *thAt<0x14, uint32_t>(this);
  if (geomHandle == 0u)
  {
    aDetect->addObstacle(wMin, wMax);
    return;
  }

  BlockGeomTemplate* const geom = reinterpret_cast<BlockGeomTemplate*>(static_cast<uintptr_t>(geomHandle));
  geom->getBoundBox(wMin, wMax, 0u, 1.0f, dir % 4, false);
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

// ---- isOpaqueCube @ 00da1018
undefined4 BlockCustom::isOpaqueCube()
{
  return 1;
}

void BlockCustom::onBlockPlacedBy(World*, WCoord const&, ClientPlayer*)
{
}

// ---- getDrawType @ 00da1014
undefined4 BlockCustom::getDrawType()
{
  return 9;
}

void BlockCustom::refreshCusotmBlock()
{
  return;
}

// ---- getProtoBlockGeomID @ 0x00da1034
int BlockCustom::getProtoBlockGeomID(int *arg1, int *arg2)
{
  // 原库把原型几何组编号出参写 0, 几何模板编号出参写 2.
  *arg1 = 0;
  *arg2 = 2;
  return 1;
}

int * BlockCustom::createBlockModelProtoMesh(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return 0;
}

// ---- newObject @ 006c39c0
int * BlockCustom::newObject()
{
  // 原库 operator new(0xa8) -> ModelBlockMaterial 构造 -> 写回虚表 +8, 由 new 表达式一并完成.
  return (int *)new BlockCustom();
}

static_assert(sizeof(BlockCustom_layout32) == 324, "sizeof mismatch for BlockCustom");
static_assert(offsetof(BlockCustom_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockCustom_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockCustom_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockCustom_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockCustom_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockCustom_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(BlockCustom_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockCustom_layout32, _pad_00a8) == 168, "offset mismatch");
