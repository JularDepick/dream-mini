/* Cm::FanoutTask: 依据 temp/trials/decompile-all/out/physx__Cm__FanoutTask.c 逐函数对照.
 * 本批落地 3 个 <=15 行函数: runInternal 空体 / getName (+0x18 槽值) / getReference (+0x14).
 * addReference 需要 MutexImpl::lock 与 4 字节槽上的原子加, 本批留空 (理由见 REPORT). */
#include "gen/physics/physx_Cm_FanoutTask.h"

#include <stddef.h>

#pragma clang diagnostic ignored "-Winvalid-offsetof"

// 64 位下隐式 vptr 8 字节, 类再按指针宽度对齐: sizeof = align(logical - 4 + sizeof(void*)).
#define PHYSX_CLASS_SIZE(logical) (((logical) - 4 + sizeof(void*) + sizeof(void*) - 1) & ~(sizeof(void*) - 1))
static_assert(sizeof(physx::Cm::FanoutTask) == PHYSX_CLASS_SIZE(0x70), "FanoutTask size");
static_assert(offsetof(physx::Cm::FanoutTask, mReference) == 0x14 - 4 + sizeof(void*), "mReference");
static_assert(offsetof(physx::Cm::FanoutTask, mName) == 0x18 - 4 + sizeof(void*), "mName");
static_assert(offsetof(physx::Cm::FanoutTask, mFlag) == 0x5c - 4 + sizeof(void*), "mFlag");
static_assert(offsetof(physx::Cm::FanoutTask, mMutex) == 0x60 - 4 + sizeof(void*), "mMutex");

physx::Cm::FanoutTask::FanoutTask()
{
}

physx::Cm::FanoutTask::FanoutTask(unsigned long long, char const*)
{
}

physx::Cm::FanoutTask::~FanoutTask()
{
}

void physx::Cm::FanoutTask::run()
{
}

// ---- getName @ 0x011c5bc8 ----
undefined4 physx::Cm::FanoutTask::getName() const
{
  return mName;
}

void physx::Cm::FanoutTask::addReference()
{
}

void physx::Cm::FanoutTask::removeReference()
{
}

// ---- getReference @ 0x011c5bd0 ----
undefined4 physx::Cm::FanoutTask::getReference() const
{
  return (undefined4)mReference;
}

void physx::Cm::FanoutTask::release()
{
}

// ---- runInternal @ 0x011c5bc4 ----
// 原库体为空 (纯虚接口的默认实现).
void physx::Cm::FanoutTask::runInternal()
{
}
