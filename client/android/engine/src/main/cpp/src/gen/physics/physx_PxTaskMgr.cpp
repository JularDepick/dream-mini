/* PxTaskMgr: 依据 temp/trials/decompile-all/out/physx__PxTaskMgr.c 逐函数对照.
 * 本批落地 6 个 <=15 行函数: setCpuDispatcher / getCpuDispatcher / stopSimulation 空体 /
 * getReference (任务表 +id*0x14 + 4) / addReference(PxTask&) / addReference(PxLightCpuTask&)
 * 两个原子加. getTaskFromID 与 addReference(unsigned int) 需要 MutexImpl, 本批留空.
 * 指针字段按 4 字节槽 (physx_ptr_slot.h). */
#include "gen/physics/physx_PxTaskMgr.h"

#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd.h"
#include "gen/physics/physx_shdfnd_MutexImpl.h"

#include <stddef.h>

#pragma clang diagnostic ignored "-Winvalid-offsetof"

// 64 位下隐式 vptr 8 字节, 类再按指针宽度对齐: sizeof = align(logical - 4 + sizeof(void*)).
#define PHYSX_CLASS_SIZE(logical) (((logical) - 4 + sizeof(void*) + sizeof(void*) - 1) & ~(sizeof(void*) - 1))
static_assert(sizeof(physx::PxTaskMgr) == PHYSX_CLASS_SIZE(0x70), "PxTaskMgr size");
static_assert(offsetof(physx::PxTaskMgr, mCpuDispatcher) == 0x08 - 4 + sizeof(void*), "mCpuDispatcher");
static_assert(offsetof(physx::PxTaskMgr, mMutex) == 0x38 - 4 + sizeof(void*), "mMutex");
static_assert(offsetof(physx::PxTaskMgr, mTaskTable) == 0x48 - 4 + sizeof(void*), "mTaskTable");

physx::PxTaskMgr::PxTaskMgr()
{
}

physx::PxTaskMgr::PxTaskMgr(physx::PxErrorCallback&, physx::PxCpuDispatcher*)
{
}

physx::PxTaskMgr::~PxTaskMgr()
{
}

// ---- setCpuDispatcher @ 0x01365120 ----
void physx::PxTaskMgr::setCpuDispatcher(physx::PxCpuDispatcher& dispatcher)
{
  physx_rt::ptrSlotSet(mCpuDispatcher, &dispatcher);
}

// ---- getCpuDispatcher @ 0x01365128 ----
undefined4 physx::PxTaskMgr::getCpuDispatcher() const
{
  return mCpuDispatcher;
}

void physx::PxTaskMgr::resetDependencies()
{
}

void physx::PxTaskMgr::startSimulation()
{
}

// ---- stopSimulation @ 0x01365130 ----
// 原库体为空.
void physx::PxTaskMgr::stopSimulation()
{
}

void physx::PxTaskMgr::taskCompleted(physx::PxTask&)
{
}

undefined4 physx::PxTaskMgr::getNamedTask(char const*)
{
  return (undefined4)0;
}

void physx::PxTaskMgr::submitNamedTask(physx::PxTask*, char const*, physx::PxTaskType::Enum)
{
}

uint physx::PxTaskMgr::submitUnnamedTask(physx::PxTask&, physx::PxTaskType::Enum)
{
  return 0;
}

// ---- getTaskFromID @ 0x01365210 ----
// 原库: 持 mMutex 锁期间从 mTaskTable 取第 id 条 (步长 0x14) 的首字, 取完立刻解锁.
undefined4 physx::PxTaskMgr::getTaskFromID(unsigned int id)
{
  physx::shdfnd::MutexImpl* const mutex =
      static_cast<physx::shdfnd::MutexImpl*>(physx_rt::ptrSlotGet(mMutex));
  mutex->lock();
  unsigned char const* const table =
      static_cast<unsigned char const*>(physx_rt::ptrSlotGet(mTaskTable));
  undefined4 const task = *reinterpret_cast<undefined4 const*>(table + id * 0x14u);
  mutex->unlock();
  return task;
}

void physx::PxTaskMgr::release()
{
}

void physx::PxTaskMgr::finishBefore(physx::PxTask&, unsigned int)
{
}

void physx::PxTaskMgr::startAfter(physx::PxTask&, unsigned int)
{
}

void physx::PxTaskMgr::addReference(unsigned int)
{
}

void physx::PxTaskMgr::decrReference(unsigned int)
{
}

// ---- getReference @ 0x01365134 ----
// 原库: *(u32*)([this+0x48] + id*0x14 + 4) —— 任务表第 id 条的引用计数.
undefined4 physx::PxTaskMgr::getReference(unsigned int id) const
{
  const unsigned char* table = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mTaskTable));
  return *reinterpret_cast<const unsigned int*>(table + id * 0x14u + 4u);
}

void physx::PxTaskMgr::decrReference(physx::PxLightCpuTask&)
{
}

// ---- addReference @ 0x01365148 ----
// 原库: func_0x01885cb0(&task + 0x18, 1) —— 对任务对象 +0x18 的计数原子加.
void physx::PxTaskMgr::addReference(physx::PxLightCpuTask& task)
{
  physx::shdfnd::atomicIncrement(reinterpret_cast<int volatile*>(reinterpret_cast<char*>(&task) + 0x18));
}

void physx::PxTaskMgr::dispatchTask(unsigned int)
{
}

void physx::PxTaskMgr::resolveRow(unsigned int)
{
}
