/* class: physx::PxsContext */
#include "gen/physics/physx_PxsContext.h"

#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_PxcNpMemBlockPool.h"

#include <stddef.h>
#include <string.h>
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

static_assert(sizeof(physx::PxsContext) == 0x730, "PxsContext size");
static_assert(offsetof(physx::PxsContext, mVisualizationParams) == 0x408, "mVisualizationParams");
static_assert(offsetof(physx::PxsContext, mContactDistanceArray) == 0x71c, "mContactDistanceArray");

namespace
{
// 原库软浮点口径: 浮点返回值按位模式走 r0.
inline unsigned int f32Bits(float v)
{
  unsigned int b;
  memcpy(&b, &v, sizeof(b));
  return b;
}
}

physx::PxsContext::PxsContext()
{
}

physx::PxsContext::PxsContext(physx::PxSceneDesc const&, physx::PxTaskManager*, physx::Cm::FlushPool&, physx::PxCudaContextManager*, unsigned long long)
{
}

physx::PxsContext::~PxsContext()
{
}

void physx::PxsContext::beginUpdate()
{
}

void physx::PxsContext::createCache(physx::Gu::Cache&, physx::PxsContactManager*, unsigned char, unsigned char)
{
}

int physx::PxsContext::createContactManager(physx::PxsContactManager*, bool)
{
  return (int)0;
}

void physx::PxsContext::createTransformCache(physx::shdfnd::VirtualAllocatorCallback&)
{
}

// Cache (+0x07 标志位) 归还到两条空闲链之一: +0x41 字节为 1 走大块链 (+0x3a4, 计数 +0x39c),
// 否则走普通链 (+0x280, 计数 +0x278); 归还后清 +0x00 与 +0x07.
void physx::PxsContext::destroyCache(physx::Gu::Cache& cache)
{
  char* const c = reinterpret_cast<char*>(&cache);
  if ((c[7] & 1) == 0)
  {
    return;
  }
  if ((c[7] & 2) == 0)
  {
    void** const block = *reinterpret_cast<void***>(c);
    if (reinterpret_cast<char*>(block)[0x41] == 1)
    {
      *reinterpret_cast<int*>((char*)this + 0x39c) = *reinterpret_cast<int*>((char*)this + 0x39c) - 1;
      block[0] = *reinterpret_cast<void**>((char*)this + 0x3a4);
      *reinterpret_cast<void**>((char*)this + 0x3a4) = block;
    }
    else
    {
      *reinterpret_cast<int*>((char*)this + 0x278) = *reinterpret_cast<int*>((char*)this + 0x278) - 1;
      block[0] = *reinterpret_cast<void**>((char*)this + 0x280);
      *reinterpret_cast<void**>((char*)this + 0x280) = block;
    }
  }
  *reinterpret_cast<unsigned int*>(c) = 0;
  c[7] = 0;
}

void physx::PxsContext::destroyContactManager(physx::PxsContactManager*)
{
}

void physx::PxsContext::fetchUpdateContactManager()
{
}

void physx::PxsContext::fillManagerPatchChangedEvents(physx::PxsContactManager**, unsigned int&, physx::PxsContactManager**, unsigned int&)
{
}

void physx::PxsContext::fillManagerTouchEvents(physx::PxvContactManagerTouchEvent*, int&, physx::PxvContactManagerTouchEvent*, int&, physx::PxvContactManagerTouchEvent*, int&)
{
}

// 三个出参各自可空; 分别取 +0x3e8 / +0x3e4 / +0x3ec 的计数.
void physx::PxsContext::getManagerTouchEventCount(int* touchFound, int* touchLost, int* touchExit)
{
  if (touchFound != 0)
  {
    *touchFound = *reinterpret_cast<int*>((char*)this + 0x3e8);
  }
  if (touchLost != 0)
  {
    *touchLost = *reinterpret_cast<int*>((char*)this + 0x3e4);
  }
  if (touchExit != 0)
  {
    *touchExit = *reinterpret_cast<int*>((char*)this + 0x3ec);
  }
}

// 原库读 [this + 0x408 + e*4], 无上界检查.
undefined4 physx::PxsContext::getVisualizationParameter(physx::PxVisualizationParameter::Enum param) const
{
  return f32Bits(mVisualizationParams[param]);
}

void physx::PxsContext::mergeCMDiscreteUpdateResults(physx::PxBaseTask*)
{
}

void physx::PxsContext::resetThreadContexts()
{
}

void physx::PxsContext::secondPassUpdateContactManager(float, physx::PxBaseTask*)
{
}

// 原库把这个指针整体存进 +0x71c 的 4 字节槽 (arm 单条 str), 不解引用.
void physx::PxsContext::setContactDistance(
    _cg_tmpl_physx_shdfnd_Array_float_physx_shdfnd_VirtualAllocator* contactDistance)
{
  physx_rt::ptrSlotSet(mContactDistanceArray, contactDistance);
}

void physx::PxsContext::setCreateContactStream(bool p1)
{
  *(uint32_t *)((unsigned char *)this + 0x71c) = ((uint32_t)(uintptr_t)p1);
  return;
}

void physx::PxsContext::setScratchBlock(void*, unsigned int)
{
}

// 与 getVisualizationParameter 同一个槽位, 写入入参位模式.
void physx::PxsContext::setVisualizationParameter(physx::PxVisualizationParameter::Enum param, float value)
{
  mVisualizationParams[param] = value;
}

void physx::PxsContext::shiftOrigin(physx::PxVec3 const&)
{
}

void physx::PxsContext::swapStreams()
{
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  physx::PxcNpMemBlockPool* const pool =
      reinterpret_cast<physx::PxcNpMemBlockPool*>(self + 0x18);
  const _cg_tmpl_physx_shdfnd_Array_physx_PxcNpMemBlock_physx_shdfnd_ReflectionAllocator_physx_PxcNpMemBlock* const stream =
      reinterpret_cast<const _cg_tmpl_physx_shdfnd_Array_physx_PxcNpMemBlock_physx_shdfnd_ReflectionAllocator_physx_PxcNpMemBlock*>(self + (1 - *reinterpret_cast<int*>(self + 0x94)) * 0xc + 0x18 + 0x40);
  pool->release(*const_cast<_cg_tmpl_physx_shdfnd_Array_physx_PxcNpMemBlock_physx_shdfnd_ReflectionAllocator_physx_PxcNpMemBlock*>(stream), nullptr);
  *reinterpret_cast<int*>(self + 0x94) = 1 - *reinterpret_cast<int*>(self + 0x94);
}

void physx::PxsContext::updateContactManager(float, bool, bool, physx::PxBaseTask*, physx::PxBaseTask*)
{
}
