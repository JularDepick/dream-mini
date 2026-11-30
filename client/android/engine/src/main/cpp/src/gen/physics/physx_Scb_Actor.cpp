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
 * Scene[0x12b1] 是 Scb::Scene 的 "禁止异步/同步进行中" 标志 (Scb::Scene 里 mSyncActive). */
#include "gen/physics/physx_Scb_Actor.h"

#include "gen/physics/physx_Sc_ActorCore.h"
#include "gen/physics/physx_Scb_Actor_Offsets.h"
#include "gen/physics/physx_Scb_Scene.h"
#include "gen/physics/physx_ptr_slot.h"

// ---- getActorCore (原库内联在 setActorFlags 里)
physx::Sc::ActorCore* physx::Scb::Actor::getActorCore()
{
  const unsigned int type = (mCtrlFlags & 0x0f000000u) >> 24;
  return reinterpret_cast<physx::Sc::ActorCore*>(
    reinterpret_cast<unsigned char*>(this) + physx::Scb::Actor::sOffsets.mCoreOffset[type]);
}

// ---- setActorFlags @ 0x012c9d08
void physx::Scb::Actor::setActorFlags(physx::Scb::Actor::PxActorFlags const& flags)
{
  const unsigned char value = flags._opaque[0];
  const unsigned int state = (mCtrlFlags >> 30) & 3u;

  physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));
  if (state != 3 && (state != 2 || scene->mSyncActive == 0))
  {
    getActorCore()->setActorFlags(flags);
    return;
  }

  unsigned char* stream = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mStream));
  if (stream == 0)
  {
    stream = reinterpret_cast<unsigned char*>(
      scene->getStream(static_cast<physx::ScbType::Enum>((mCtrlFlags & 0x0f000000u) >> 24)));
    physx_rt::ptrSlotSet(mStream, stream);
  }
  *stream = value;
  scene->scheduleForUpdate(*this);
  mCtrlFlags |= 1u;
}
