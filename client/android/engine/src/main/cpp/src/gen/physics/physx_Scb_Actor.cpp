/* Scb::Actor::setActorFlags @ 0x012c9d08 (汇编 176 字节, ARM).
 * 汇编还原:
 *   type   = (mCtrlFlags & 0x0f000000) >> 24
 *   state  = mCtrlFlags >> 30
 *   core   = (Sc::ActorCore*)((char*)this + sOffsets.mCoreOffset[type])
 *   if (state != 3 && (state != 2 || Scene[0x12b1] == 0)) { ActorCore::setActorFlags(core, flags); return; }
 *   if (!mStream) mStream = Scene::getStream(type);
 *   *(U8*)stream = flags;
 *   Scene::scheduleForUpdate(*this);
 *   mCtrlFlags |= 1;
 * Scene[0x12b1] 是 Scb::Scene 的 "禁止异步" 标志 (Scb::Scene 布局表里 f12b1_u8). */
#include "gen/physics/physx_Scb_Actor.h"

#include "gen/physics/physx_Sc_ActorCore.h"
#include "gen/physics/physx_Scb_Actor_Offsets.h"
#include "gen/physics/physx_Scb_Scene.h"
#include "gen/physics/physx_ptr_slot.h"

// ---- getActorCore (原库内联在 setActorFlags 里)
physx::Sc::ActorCore* physx::Scb::Actor::getActorCore(physx::Scb::Base* self)
{
  const unsigned int type = (self->mCtrlFlags & 0x0f000000u) >> 24;
  return reinterpret_cast<physx::Sc::ActorCore*>(
    reinterpret_cast<unsigned char*>(self) + physx::Scb::Actor::sOffsets.mCoreOffset[type]);
}

// ---- setActorFlags @ 0x012c9d08
void physx::Scb::Actor::setActorFlags(physx::Scb::Base* self, PxActorFlags const& flags)
{
  const unsigned char value = flags._opaque[0];
  const unsigned int state = (self->mCtrlFlags >> 30) & 3u;

  physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(self->mScene));
  if (state != 3 && (state != 2 || scene->f12b1_u8 == 0))
  {
    getActorCore(self)->setActorFlags(flags);
    return;
  }

  unsigned char* stream = static_cast<unsigned char*>(physx_rt::ptrSlotGet(self->mStream));
  if (stream == 0)
  {
    stream = reinterpret_cast<unsigned char*>(
      scene->getStream(static_cast<physx::ScbType::Enum>((self->mCtrlFlags & 0x0f000000u) >> 24)));
    physx_rt::ptrSlotSet(self->mStream, stream);
  }
  *stream = value;
  scene->scheduleForUpdate(*self);
  self->mCtrlFlags |= 1u;
}
