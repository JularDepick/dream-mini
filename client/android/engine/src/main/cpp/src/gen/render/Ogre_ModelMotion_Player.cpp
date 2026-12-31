/* class: Ogre::ModelMotion::Player */
#include "gen/render/Ogre_ModelMotion_Player.h"
#include "gen/render/render_ptr_slot.h"
#include "gen/th_abi.h"

Ogre::ModelMotion::Player::Player()
{
}

Ogre::ModelMotion::Player::~Player()
{
}

void Ogre::ModelMotion::Player::play(_cg_ns_Ogre_ModelMotion*)
{
}

// ---- setModel @ 0x00ec82e0
// 原库只把形参写进 +0x04 的 4 字节指针槽.
void Ogre::ModelMotion::Player::setModel(_cg_ns_Ogre_Entity* model)
{
  *thAt<0x04, unsigned int>(this) = Ogre::RenderSlot::Put(this, 0x04, model);
}

/* 原库 vt[2] 是 pure virtual, 但 PlayMotion 会直接构造 8 字节占位 Player 且从不调用
 * 它的 onPlay; 头文件按此给非纯虚声明, 这里补同形空定义让占位播放器可实例化. */
void Ogre::ModelMotion::Player::onPlay(_cg_ns_Ogre_ModelMotion*, _cg_ns_Ogre_Entity*)
{
}

static_assert(sizeof(Ogre_ModelMotion_Player_layout32) == 8, "sizeof mismatch for Ogre::ModelMotion::Player");
static_assert(offsetof(Ogre_ModelMotion_Player_layout32, f0004_u32) == 4, "offset mismatch");
