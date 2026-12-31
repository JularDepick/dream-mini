/* class: BlockSparkler */
#include "gen/game/BlockSparkler.h"

BlockSparkler::BlockSparkler()
{
}

// ---- ~BlockSparkler @ 00dc5d6c ----
BlockSparkler::~BlockSparkler()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 00dc6240 ----
void BlockSparkler::init(int arg1)
{
  // 原库仅把实参转交 BlockLamp::init, 反编译体省略了透传参数.
  BlockLamp::init(arg1);
  return;
}

// ---- getClassName @ 0x00dc5b70
int BlockSparkler::getClassName() const
{
  return (int)(uintptr_t)"BlockSparkler";
}

void BlockSparkler::onPlayRandEffect(World*, WCoord const&)
{
}

undefined4 BlockSparkler::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- newObject @ 006c35b4 ----
int * BlockSparkler::newObject()
{
  // 原库按 0xac 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockSparkler();
}

unsigned int BlockSparkler::m_ActiveID = 0;

unsigned int BlockSparkler::m_IdleID = 0;

static_assert(sizeof(BlockSparkler_layout32) == 12, "sizeof mismatch for BlockSparkler");
static_assert(offsetof(BlockSparkler_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockSparkler_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockSparkler_layout32, _pad_0004) == 4, "offset mismatch");
