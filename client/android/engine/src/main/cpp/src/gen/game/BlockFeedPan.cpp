/* class: BlockFeedPan */
#include "gen/game/BlockFeedPan.h"
#include "gen/game/BaseSection.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/WCoord.h"

BlockFeedPan::BlockFeedPan()
{
}

// ---- ~BlockFeedPan @ 00d99e04
BlockFeedPan::~BlockFeedPan()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  // 原库尾调用 ModelBlockMaterial::~ModelBlockMaterial(); 由 C++ 析构链自动执行, 不再显式重复调用.
}

// ---- getClassName @ 0x00d99da0
int BlockFeedPan::getClassName() const
{
  return (int)(uintptr_t)"BlockFeedPan";
}

void BlockFeedPan::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位, 盒 x/z 各 +100, y 向 +0x14. */
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 0x14;
  wMax.z = wMin.z + 100;
  a1->addObstacle(wMin, wMax);
}

// ---- getBlockGeomID @ 0x00d99ed0
int BlockFeedPan::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{

  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  int32_t uVar2;
  if ((uint32_t)((int32_t)(uint32_t)*puVar1 >> 0xc) < 6) {
    *arg1 = (int32_t)(uint32_t)*puVar1 >> 0xc;
    uVar2 = 2;
    *arg2 = 2;
    arg1[1] = 6;
    arg2[1] = 2;
  }
  else {
    uVar2 = 0;
  }
  return (int)uVar2;
}

// ---- getProtoBlockGeomID @ 0x00d99db8
int BlockFeedPan::getProtoBlockGeomID(int *arg1, int *arg2)
{
  // 原库把原型几何组编号出参写 0, 几何模板编号出参写 2.
  *arg1 = 0;
  *arg2 = 2;
  return 1;
}

// ---- newObject @ 006c305c
int * BlockFeedPan::newObject()
{
  // 原库 operator new(0xa8) -> ModelBlockMaterial 构造 -> 写回虚表 +8, 由 new 表达式一并完成.
  return (int *)new BlockFeedPan();
}

static_assert(sizeof(BlockFeedPan_layout32) == 4, "sizeof mismatch for BlockFeedPan");
static_assert(offsetof(BlockFeedPan_layout32, f0000_vfptr) == 0, "offset mismatch");
