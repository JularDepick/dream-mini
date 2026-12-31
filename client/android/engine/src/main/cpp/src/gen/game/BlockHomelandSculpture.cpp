/* class: BlockHomelandSculpture */
#include "gen/game/BlockHomelandSculpture.h"
#include "gen/game/WCoord.h"
#include "gen/game/BaseSection.h"
#include "gen/physics/CollisionDetect.h"

BlockHomelandSculpture::BlockHomelandSculpture()
{
}

// ---- ~BlockHomelandSculpture @ 00dbeac8 ----
BlockHomelandSculpture::~BlockHomelandSculpture()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00dbea7c
int BlockHomelandSculpture::getClassName() const
{
  return (int)(uintptr_t)"BlockHomelandSculpture";
}

// ---- createBlockMesh @ 0x00dbf2c0
void BlockHomelandSculpture::createBlockMesh(BaseSection* arg1, WCoord const& arg2, SectionMesh* arg3)
{
  /* 原库 vt[5] getBlock 返回 2 字节方块项指针 (具体 Section 内联为 [this+0x18]+索引*2,
     +0x18 为空时取 +0x94); 项首字右移 12 后 bit12/13 未置位时回落基类建网格. */
  uint16_t *pEntry = arg1->getBlock(arg2.x, arg2.y, arg2.z);
  if ((((unsigned int)*pEntry >> 12) & 0xcU) == 0) {
    ModelBlockMaterial::createBlockMesh(arg1, arg2, arg3);
  }
}

void BlockHomelandSculpture::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: 底面取格点, 三轴各 1 格, y 向最大值按本类高度加长. */
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 100;
  wMax.z = wMin.z + 100;
  a1->addObstacle(wMin, wMax);
  return;
}

void BlockHomelandSculpture::onBlockRemoved(World* arg0, WCoord const& arg1, int arg2, int arg3)
{
  BlockMaterial::onBlockRemoved(arg0, arg1, arg2, arg3);
}

// ---- newObject @ 006c4094 ----
int * BlockHomelandSculpture::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockHomelandSculpture();
}

static_assert(sizeof(BlockHomelandSculpture_layout32) == 4, "sizeof mismatch for BlockHomelandSculpture");
static_assert(offsetof(BlockHomelandSculpture_layout32, f0000_vfptr) == 0, "offset mismatch");
