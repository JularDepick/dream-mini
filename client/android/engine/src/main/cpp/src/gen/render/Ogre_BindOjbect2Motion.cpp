/* class: Ogre::BindOjbect2Motion */
#include "gen/render/Ogre_BindOjbect2Motion.h"

#include "gen/render/Ogre_MotionObjLife.h"
#include "gen/render/Ogre_MovableObject.h"
#include "gen/render/render_ptr_slot.h"

Ogre::BindOjbect2Motion::BindOjbect2Motion()

{
}

Ogre::BindOjbect2Motion::~BindOjbect2Motion()

{
}

void Ogre::BindOjbect2Motion::InitObject(Ogre::Entity*)

{
}

void Ogre::BindOjbect2Motion::StartObject(Ogre::Entity*)

{
}

void Ogre::BindOjbect2Motion::EndObject(Ogre::Entity*)

{
}

// ---- StopObject @ 0x00eca4c4: 转发本类 vt[2] EndObject, 实参原样透传
void Ogre::BindOjbect2Motion::StopObject(Ogre::Entity* entity)

{

  this->EndObject(entity);
}

void Ogre::BindOjbect2Motion::DelayStopObject(Ogre::Entity*, float)

{
}

void Ogre::BindOjbect2Motion::UpdateData(float, Ogre::Entity*)

{
}

void Ogre::BindOjbect2Motion::OnPause(bool, float, Ogre::Entity*)

{
}

// ---- GetParent @ 00eca4bc
Ogre::ObjectMotion* Ogre::BindOjbect2Motion::GetParent()

{
  return reinterpret_cast<Ogre::ObjectMotion*>(static_cast<uintptr_t>(f0048_u32));
}

// ---- SetParent @ 00eca4d0
void Ogre::BindOjbect2Motion::SetParent(Ogre::ObjectMotion* parent)

{
  f0048_u32 = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(parent));
}

void Ogre::BindOjbect2Motion::OnRestartObject(Ogre::Entity*, float)

{
}



void Ogre::BindOjbect2Motion::OnChildStart(Ogre::ObjectMotion*, Ogre::Entity*)

{
}

// ---- OnChildEnd @ 00eca4d4
void Ogre::BindOjbect2Motion::OnChildEnd(Ogre::ObjectMotion*, Ogre::Entity*)

{
  return;
}

// ---- OnChildStop @ 00eca4d8
void Ogre::BindOjbect2Motion::OnChildStop(Ogre::ObjectMotion*, Ogre::Entity*)

{
  return;
}

// ---- OnChildUpdate @ 0x00eca900 ----
// 原库状态不为 1 时按子对象虚表 slot2 转发; slot2 对应 UpdateData(float, Entity*).
void Ogre::BindOjbect2Motion::OnChildUpdate(Ogre::ObjectMotion* child, float dt, Ogre::Entity* entity)

{
  if (mState != 1) {
    child->UpdateData(dt, entity);
  }
}



// ---- SetNodePause @ 0x00eca4dc ----
// 原库先把浮点时长乘一个未定名常量再转整数, 此处保留确定的虚调用与参数口径.
void Ogre::BindOjbect2Motion::SetNodePause(Ogre::MovableObject* node, bool, float duration)

{
  unsigned int ticks = static_cast<unsigned int>(duration);
  node->resetUpdate(ticks != 0, ticks);
}

float Ogre::BindOjbect2Motion::GetDataOnTime(float, Ogre::FRAME_DATA&)

{
  return 0.0f;
}

static_assert(sizeof(Ogre::Ogre_BindOjbect2Motion_layout32) == 76, "sizeof mismatch for Ogre::BindOjbect2Motion");
static_assert(offsetof(Ogre::Ogre_BindOjbect2Motion_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbect2Motion_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbect2Motion_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbect2Motion_layout32, f0014_u8) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbect2Motion_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbect2Motion_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbect2Motion_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbect2Motion_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbect2Motion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbect2Motion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbect2Motion_layout32, f0048_u32) == 72, "offset mismatch");
