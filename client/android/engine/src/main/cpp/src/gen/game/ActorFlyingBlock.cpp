/* class: ActorFlyingBlock */
#include "gen/game/ActorFlyingBlock.h"
#include "gen/render/Ogre_CullResult.h"
#include "gen/th_abi.h"

ActorFlyingBlock::ActorFlyingBlock()
{
}

ActorFlyingBlock::ActorFlyingBlock(World*, WCoord const&, int, int, int)
{
}

// ---- ~ActorFlyingBlock @ 00cf64e4
ActorFlyingBlock::~ActorFlyingBlock()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  uint32_t *member = *thAt<0x1b8, uint32_t *>(this);
  if (member != 0) {
    // 原库经成员 vptr+4 调用第二虚槽; 槽对应函数未定名, 跳过该间接调用.
  }
  ClientActor::~ClientActor();
  return;
}

void ActorFlyingBlock::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

void ActorFlyingBlock::load(uintptr_t p1, int n2)
{
  ClientActor::load(p1, n2);
}

// ---- tick @ 00cf64c4
void ActorFlyingBlock::tick()
{
  if ((*thAt<0x1bc, uint32_t>(this)) == 0) {
    this->setNeedClear(0);
  }
  // 原库经 this->f00a8 成员 vptr+0xc 调用虚槽; 目标未定名, 保留成员指针读取.
  uintptr_t child = *thAt<0xa8, uintptr_t>(this);
  if (child != 0) {
    // 跳过该间接调用.
  }
  return;
}

void ActorFlyingBlock::update(float)
{
  ClientActor::update(0.0f);
}

// ---- needWalkEffects @ 00cf63d4
undefined4 ActorFlyingBlock::needWalkEffects()
{
  return 0;
}



// ---- onCull @ 00cf6524 ----
void ActorFlyingBlock::onCull(Ogre::CullResult* arg1, Ogre::CullFrustum*)
{
  uintptr_t const e1b8 = *thAt<0x1b8, uintptr_t>(this);
  if (e1b8 != 0) {
    arg1->addRenderable((Ogre::GameScene *)*(uint32_t *)((char *)arg1 + 0x224),
                        (Ogre::RenderableObject *)e1b8, 2, nullptr);
  }
  return;
}

// ---- getObjType @ 00cf63d0
int ActorFlyingBlock::getObjType()
{
  return 0xc;
}

// ---- dropItems @ 0x00cf689c ----
void ActorFlyingBlock::dropItems()
{
  if (*thAt<0x1D4, uint8_t>(this)) {
    ClientActor::dropItem(*thAt<0x1BC, uint32_t>(this), 1);
  }
}

static_assert(sizeof(ActorFlyingBlock_layout32) == 472, "sizeof mismatch for ActorFlyingBlock");
static_assert(offsetof(ActorFlyingBlock_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorFlyingBlock_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(ActorFlyingBlock_layout32, f01b8_ptr) == 440, "offset mismatch");
static_assert(offsetof(ActorFlyingBlock_layout32, f01bc_u16) == 444, "offset mismatch");
static_assert(offsetof(ActorFlyingBlock_layout32, f01c0_u16) == 448, "offset mismatch");
static_assert(offsetof(ActorFlyingBlock_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ActorFlyingBlock_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ActorFlyingBlock_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ActorFlyingBlock_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ActorFlyingBlock_layout32, f01d4_u8) == 468, "offset mismatch");
static_assert(offsetof(ActorFlyingBlock_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorFlyingBlock_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorFlyingBlock_layout32, _pad_01be) == 446, "offset mismatch");
static_assert(offsetof(ActorFlyingBlock_layout32, _pad_01c2) == 450, "offset mismatch");
static_assert(offsetof(ActorFlyingBlock_layout32, _pad_01d5) == 469, "offset mismatch");
