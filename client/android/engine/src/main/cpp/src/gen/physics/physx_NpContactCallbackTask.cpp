/* class: physx::NpContactCallbackTask */
#include "gen/physics/physx_NpContactCallbackTask.h"

#include "gen/physics/physx_ptr_slot.h"

#include <stddef.h>

// 原库 (32 位): vptr 4 字节 + 0x30 字节成员 = 0x34; 重建侧 vptr 8 字节 -> 0x38 (两个 ABI 同一公式).
static_assert(sizeof(physx::NpContactCallbackTask) == 0x34 - 4 + sizeof(void*),
              "NpContactCallbackTask size");
static_assert(offsetof(physx::NpContactCallbackTask, mScene) == 0x1c - 4 + sizeof(void*), "mScene");
static_assert(offsetof(physx::NpContactCallbackTask, mContactPairs) == 0x20 - 4 + sizeof(void*),
              "mContactPairs");
static_assert(offsetof(physx::NpContactCallbackTask, mNbContactPairs) == 0x24 - 4 + sizeof(void*),
              "mNbContactPairs");

physx::NpContactCallbackTask::NpContactCallbackTask()
{
}

// ---- ~NpContactCallbackTask @ 0x011c60d4 ----
physx::NpContactCallbackTask::~NpContactCallbackTask()
{
}

// ---- run @ 011c60d4 ----
void physx::NpContactCallbackTask::run()
{
  return;
}

const char* physx::NpContactCallbackTask::getName() const
{
  return "NpContactCallbackTask";
}

void physx::NpContactCallbackTask::addReference()
{
}

void physx::NpContactCallbackTask::removeReference()
{
}

undefined4 physx::NpContactCallbackTask::getReference()
{
  return (undefined4)0;
}

void physx::NpContactCallbackTask::release()
{
}

// 原库三条 str: +0x1c = 场景, +0x20 = contact pair 头, +0x24 = pair 数; 不做任何判空.
// ---- setData @ 0x011ccaf0
void physx::NpContactCallbackTask::setData(_cg_ns_physx_NpScene* scene,
                                          physx::PxContactPairHeader const* contactPairs,
                                          unsigned int nbContactPairs)
{
  physx_rt::ptrSlotSet(mScene, scene);
  physx_rt::ptrSlotSet(mContactPairs, const_cast<physx::PxContactPairHeader*>(contactPairs));
  mNbContactPairs = nbContactPairs;
}
