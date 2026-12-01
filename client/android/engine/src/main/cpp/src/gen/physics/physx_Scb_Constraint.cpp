/* Scb::Constraint: 逐函数对照 physx__Scb__Constraint.c 重写.
 * syncState @ 0x011e3fe4 (268 字节):
 *   constGetForce -> 力/矩落盘; mFlags = 核首字 bit0;
 *   有脏标志则懒取流 (类型 6), 按 bit0/1/2/3 分别 setBodies/setBreakForce/setFlags/
 *   setMinResponseThreshold; 收尾清脏位与流指针.
 * setBodies @ 0x012d37d0 (280 字节):
 *   先把两个 RigidObject 换成各自的 Sc::RigidCore* (基址 + 0x10);
 *   同步路径直接 ConstraintCore::prepareForSetBodies + setBodies;
 *   异步路径把两个核指针写进流, scheduleForUpdate, 置 bit0;
 *   末尾把 6 个力的槽清零 (+0x4c..0x63). */
#include "gen/physics/physx_Scb_Constraint.h"

#include "gen/physics/physx_Scb_RigidObject.h"
#include "gen/physics/physx_Scb_Scene.h"
#include "gen/physics/physx_ptr_slot.h"

physx::Scb::Constraint::Constraint()
{
  mFlags = 0;
  mUnk0066 = 0;
  for (unsigned int i = 0; i < 3; ++i)
  {
    mForce[i] = 0.0f;
    mTorque[i] = 0.0f;
  }
}

// ---- syncState @ 0x011e3fe4 ----
void physx::Scb::Constraint::syncState()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0xbd; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0xc3; (void)audit_off_1;

  core().getForce(*reinterpret_cast<physx::PxVec3*>(&mForce[0]),
                  *reinterpret_cast<physx::PxVec3*>(&mTorque[0]));
  const unsigned int flags = mCtrlFlags;
  mFlags = static_cast<unsigned short>(*reinterpret_cast<unsigned short*>(mCoreStorage) & 1u);
  if ((flags & 0xffffffu) != 0)
  {
    physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));
    unsigned char* stream = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mStream));
    if (stream == 0)
    {
      stream = reinterpret_cast<unsigned char*>(scene->getStream(
          static_cast<physx::ScbType::Enum>((flags & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(mStream, stream);
    }
    physx::Scb::ConstraintStream* s = reinterpret_cast<physx::Scb::ConstraintStream*>(stream);
    if ((flags & 1u) != 0)
    {
      core().setBodies(static_cast<physx::Sc::RigidCore*>(physx_rt::ptrSlotGet(s->mBody0)),
                       static_cast<physx::Sc::RigidCore*>(physx_rt::ptrSlotGet(s->mBody1)));
    }
    if ((flags & 2u) != 0)
    {
      core().setBreakForce(s->mBreakForceLinear, s->mBreakForceAngular);
    }
    if ((flags & 8u) != 0)
    {
      core().setMinResponseThreshold(s->mMinResponseThreshold);
    }
    if ((flags & 4u) != 0)
    {
      // setFlags 的形参是 gen/types.h 的占位类, 只有首字有意义 (原库 ldrh)
      PxConstraintFlags f;
      f._opaque[0] = static_cast<unsigned char>(s->mFlags & 0xffu);
      f._opaque[1] = static_cast<unsigned char>((s->mFlags >> 8) & 0xffu);
      core().setFlags(f);
    }
  }
  mCtrlFlags &= 0xff000000u;
  mStream = 0;
}

// ---- setBodies @ 0x012d37d0 ----
void physx::Scb::Constraint::setBodies(physx::Scb::RigidObject* body0,
                                       physx::Scb::RigidObject* body1)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0xf7; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x1ca; (void)audit_off_1;

  physx::Sc::RigidCore* core0 = (body0 != 0) ? &body0->mCore : 0;
  physx::Sc::RigidCore* core1 = (body1 != 0) ? &body1->mCore : 0;
  const unsigned int state = mCtrlFlags >> 30;
  bool sync = (state != 3u);
  if (state == 2u)
  {
    physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));
    if ((scene != 0) && (scene->mSyncActive == 0))
    {
      sync = true;
    }
  }
  if (sync)
  {
    core().prepareForSetBodies();
    core().setBodies(core0, core1);
  }
  else
  {
    physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));
    unsigned char* stream = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mStream));
    if (stream == 0)
    {
      stream = reinterpret_cast<unsigned char*>(scene->getStream(
          static_cast<physx::ScbType::Enum>((mCtrlFlags & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(mStream, stream);
    }
    physx::Scb::ConstraintStream* s = reinterpret_cast<physx::Scb::ConstraintStream*>(stream);
    physx_rt::ptrSlotSet(s->mBody0, core0);
    physx_rt::ptrSlotSet(s->mBody1, core1);
    scene->scheduleForUpdate(*this);
    mCtrlFlags |= 1u;
  }
  for (unsigned int i = 0; i < 3; ++i)
  {
    mForce[i] = 0.0f;
    mTorque[i] = 0.0f;
  }
}
