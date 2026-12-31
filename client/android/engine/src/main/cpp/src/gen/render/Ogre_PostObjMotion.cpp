/* class: Ogre::PostObjMotion */
#include "gen/render/Ogre_PostObjMotion.h"

#include "gen/render/Ogre_MotionObjLife.h"
#include "gen/render/render_ptr_slot.h"

Ogre::PostObjMotion::PostObjMotion()
{
}

Ogre::PostObjMotion::~PostObjMotion()
{
}

// ---- InitObject @ 0x00eca508
void Ogre::PostObjMotion::InitObject(Ogre::Entity* a1)
{
  this->f0004_u32 = 0;
}

void Ogre::PostObjMotion::StartObject(Ogre::Entity*)
{
}

void Ogre::PostObjMotion::EndObject(Ogre::Entity*)
{
}

// ---- StopObject @ 0x00eca510: 转发本类 vt[2] EndObject, 实参原样透传
void Ogre::PostObjMotion::StopObject(Ogre::Entity* entity)
{

  this->EndObject(entity);
}

// ---- DelayStopObject @ 0x00eca51c: 延迟停止仍立即转发 vt[2] EndObject, float 参数原库未使用
void Ogre::PostObjMotion::DelayStopObject(Ogre::Entity* entity, float)
{

  this->EndObject(entity);
}

void Ogre::PostObjMotion::UpdateData(float, Ogre::Entity*)
{
}













void Ogre::PostObjMotion::ResourceLoaded(Ogre::Resource*, void*)
{
}
static_assert(sizeof(Ogre::Ogre_PostObjMotion_layout32) == 76, "sizeof mismatch for Ogre::PostObjMotion");
static_assert(offsetof(Ogre::Ogre_PostObjMotion_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostObjMotion_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostObjMotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostObjMotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostObjMotion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostObjMotion_layout32, f0048_u32) == 72, "offset mismatch");
