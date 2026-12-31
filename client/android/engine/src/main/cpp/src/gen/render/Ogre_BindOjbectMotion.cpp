/* class: Ogre::BindOjbectMotion */
#include "gen/render/Ogre_BindOjbectMotion.h"

#include "gen/render/Ogre_MotionObjLife.h"
#include "gen/render/Ogre_Entity.h"
#include "gen/render/Ogre_MovableObject.h"
#include "gen/render/render_ptr_slot.h"

Ogre::BindOjbectMotion::BindOjbectMotion()

{
}

Ogre::BindOjbectMotion::~BindOjbectMotion()

{
}

void Ogre::BindOjbectMotion::InitObject(Ogre::Entity*)

{
}

void Ogre::BindOjbectMotion::StartObject(Ogre::Entity*)

{
}

// ---- EndObject @ 0x00eca914 ----
void Ogre::BindOjbectMotion::EndObject(Ogre::Entity* entity)

{
  if (mState == 1) {
    Ogre::MovableObject* bound =
        reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(f005c_ptr));
    if (bound != 0) {
      entity->unbindObject(bound);
      bound->release();
      f005c_ptr = 0;
    }
    mState = 2;
  }
}

// ---- StopObject @ 00eca4b0
void Ogre::BindOjbectMotion::StopObject(Ogre::Entity*)

{
  return;
}

// ---- DelayStopObject @ 00eca4b4
void Ogre::BindOjbectMotion::DelayStopObject(Ogre::Entity*, float)

{
  return;
}

// ---- UpdateData @ 00eca4b8
void Ogre::BindOjbectMotion::UpdateData(float, Ogre::Entity*)

{
  return;
}













static_assert(sizeof(Ogre::Ogre_BindOjbectMotion_layout32) == 100, "sizeof mismatch for Ogre::BindOjbectMotion");
static_assert(offsetof(Ogre::Ogre_BindOjbectMotion_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbectMotion_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbectMotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbectMotion_layout32, f0040_f32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbectMotion_layout32, f0044_f32) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbectMotion_layout32, f0048_f32) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbectMotion_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbectMotion_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbectMotion_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbectMotion_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbectMotion_layout32, f005c_ptr) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BindOjbectMotion_layout32, f0060_u32) == 96, "offset mismatch");
