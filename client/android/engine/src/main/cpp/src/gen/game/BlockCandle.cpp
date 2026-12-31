/* class: BlockCandle */
#include "gen/game/BlockCandle.h"

BlockCandle::BlockCandle()
{
}

// ---- ~BlockCandle @ 0x00dc5da8 ----
BlockCandle::~BlockCandle()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 0x00dc6238 ----
void BlockCandle::init(int arg1)
{
  BlockLamp::init(arg1);
  return;
}

// ---- getClassName @ 0x00dc5b64
int BlockCandle::getClassName() const
{
  return (int)(uintptr_t)"BlockCandle";
}

void BlockCandle::onPlayRandEffect(World*, WCoord const&)
{
}

undefined4 BlockCandle::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- newObject @ 0x006c3588 ----
int * BlockCandle::newObject()
{
  // 原库 func_0x00a37a0c(0xac) 即 ::operator new(sizeof(BlockCandle)), 随后就地构造并写回 vptr.
  BlockCandle *pObj = (BlockCandle *)::operator new(sizeof(BlockCandle));
  ::new ((void *)pObj) BlockCandle();
  return (int *)pObj;
}

unsigned int BlockCandle::m_ActiveID = 0;

unsigned int BlockCandle::m_IdleID = 0;

static_assert(sizeof(BlockCandle_layout32) == 12, "sizeof mismatch for BlockCandle");
static_assert(offsetof(BlockCandle_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockCandle_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockCandle_layout32, _pad_0004) == 4, "offset mismatch");
