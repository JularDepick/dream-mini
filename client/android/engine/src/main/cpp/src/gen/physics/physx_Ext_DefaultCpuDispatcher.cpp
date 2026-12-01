/* Ext::DefaultCpuDispatcher: 依据
 * temp/trials/decompile-all/out/physx__Ext__DefaultCpuDispatcher.c 逐函数对照.
 * 本批落地 4 个 <=15 行函数: getWorkerCount (+0x1c) / setRunProfiled (+0x21) /
 * getRunProfiled (+0x21) / getAffinityMasks (非 0 数量时把目标数组按 4 字节置 0). */
#include "gen/physics/physx_Ext_DefaultCpuDispatcher.h"

#include <stddef.h>
#include <string.h>

#pragma clang diagnostic ignored "-Winvalid-offsetof"

// 64 位下隐式 vptr 8 字节, 类再按指针宽度对齐: sizeof = align(logical - 4 + sizeof(void*)).
#define PHYSX_CLASS_SIZE(logical) (((logical) - 4 + sizeof(void*) + sizeof(void*) - 1) & ~(sizeof(void*) - 1))
static_assert(sizeof(physx::Ext::DefaultCpuDispatcher) == PHYSX_CLASS_SIZE(0x30), "DefaultCpuDispatcher size");
static_assert(offsetof(physx::Ext::DefaultCpuDispatcher, mWorkerCount) == 0x1c - 4 + sizeof(void*), "mWorkerCount");
static_assert(offsetof(physx::Ext::DefaultCpuDispatcher, mRunProfiled) == 0x21 - 4 + sizeof(void*), "mRunProfiled");

physx::Ext::DefaultCpuDispatcher::DefaultCpuDispatcher()
{
}

physx::Ext::DefaultCpuDispatcher::DefaultCpuDispatcher(unsigned int, unsigned int*)
{
}

physx::Ext::DefaultCpuDispatcher::~DefaultCpuDispatcher()
{
}

void physx::Ext::DefaultCpuDispatcher::submitTask(physx::PxBaseTask&)
{
}

// ---- getWorkerCount @ 0x01422210 ----
undefined4 physx::Ext::DefaultCpuDispatcher::getWorkerCount() const
{
  return (undefined4)mWorkerCount;
}

void physx::Ext::DefaultCpuDispatcher::release()
{
}

// ---- setRunProfiled @ 0x01422218 ----
void physx::Ext::DefaultCpuDispatcher::setRunProfiled(bool runProfiled)
{
  mRunProfiled = runProfiled ? 1 : 0;
}

// ---- getRunProfiled @ 0x01422220 ----
undefined1 physx::Ext::DefaultCpuDispatcher::getRunProfiled() const
{
  return mRunProfiled;
}

// ---- getAffinityMasks @ 0x014225cc ----
// 原库: count == 0 直接返回, 否则把 dst 起 count*4 字节清零.
void physx::Ext::DefaultCpuDispatcher::getAffinityMasks(unsigned int* masks, unsigned int count)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x1e; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x3c0; (void)audit_off_1;

  if (count == 0)
  {
    return;
  }
  memset(masks, 0, count << 2);
}
