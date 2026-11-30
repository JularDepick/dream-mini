// class: Ogre::MotionEvent (仅 Reset 本批落地; TriggerMe 见函数体注释).
// 对照 temp/trials/decompile-all/out/Ogre__MotionEvent.c (0x00ecc460 TriggerMe / 0x00ecc564 Reset).
#include "gen/render/Ogre_MotionEvent.h"

Ogre::MotionEvent::MotionEvent()
{
}

// ---- Reset @ 0x00ecc564: 触发标志清 0 ----
void Ogre::MotionEvent::Reset()
{
  f0010_u8 = 0;
}

// ---- TriggerMe @ 0x00ecc460: 按事件名查实体事件表, 逐个回调 EventHandler ----
// 依赖 Entity::getEventHandler 与 EventHandlerAdvise(局部结构 + 虚槽 0), 两者均未落地,
// 按本批范围保留空实现; EventTriggerObjectMotion 的事件派发只经此入口.
void Ogre::MotionEvent::TriggerMe(Ogre::Entity*)
{
}

static_assert(sizeof(Ogre::Ogre_MotionEvent_layout32) == 20, "sizeof mismatch for Ogre::MotionEvent");
static_assert(offsetof(Ogre::Ogre_MotionEvent_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionEvent_layout32, f0010_u8) == 16, "offset mismatch");
