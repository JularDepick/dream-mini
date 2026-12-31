/* class: physx::PxsNphaseImplementationContext */
#include "gen/physics/physx_PxsNphaseImplementationContext.h"
#include "gen/physics/physx_PxsContext.h"
#include "gen/th_abi.h"
#include "gen/physics/physx_ptr_slot.h"

#include <stdint.h>

physx::PxsNphaseImplementationContext::PxsNphaseImplementationContext()
{
}

physx::PxsNphaseImplementationContext::~PxsNphaseImplementationContext()
{
}

void physx::PxsNphaseImplementationContext::destroy()
{
}

void physx::PxsNphaseImplementationContext::updateContactManager(float, bool, bool, physx::PxBaseTask*, physx::PxBaseTask*)
{
}

void physx::PxsNphaseImplementationContext::postBroadPhaseUpdateContactManager()
{
}

void physx::PxsNphaseImplementationContext::secondPassUpdateContactManager(float, physx::PxBaseTask*)
{
}

// ---- fetchUpdateContactManager @ 013003dc ----
void physx::PxsNphaseImplementationContext::fetchUpdateContactManager()
{
  return;
}

void physx::PxsNphaseImplementationContext::registerContactManager(physx::PxsContactManager*, int, unsigned int)
{
}

void physx::PxsNphaseImplementationContext::registerContactManagers(physx::PxsContactManager**, unsigned int, unsigned int)
{
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::PxsNphaseImplementationContext::unregisterContactManager(physx::PxsContactManager* p1)
{
}

void physx::PxsNphaseImplementationContext::refreshContactManager(physx::PxsContactManager*)
{
}

void physx::PxsNphaseImplementationContext::registerShape(physx::PxsShapeCore const&)
{
}

void physx::PxsNphaseImplementationContext::unregisterShape(physx::PxsShapeCore const&)
{
}

void physx::PxsNphaseImplementationContext::registerMaterial(physx::PxsMaterialCore const&)
{
}

void physx::PxsNphaseImplementationContext::updateMaterial(physx::PxsMaterialCore const&)
{
}

void physx::PxsNphaseImplementationContext::unregisterMaterial(physx::PxsMaterialCore const&)
{
}

void physx::PxsNphaseImplementationContext::updateShapeMaterial(physx::PxsShapeCore const&)
{
}

undefined4 physx::PxsNphaseImplementationContext::getGPUContactManagerOutputBase()
{

  return (undefined4)0;
}

// ---- startNarrowPhaseTasks @ 01300494 ----
void physx::PxsNphaseImplementationContext::startNarrowPhaseTasks()
{
  return;
}

void physx::PxsNphaseImplementationContext::appendContactManagers()
{
}

// ---- getNewContactManagerOutput @ 0x01300474
// 原库返回 +0x44 槽值加上按索引取整后的偏移; 类多态, 逻辑偏移经 thAt<> 补偿.
int physx::PxsNphaseImplementationContext::getNewContactManagerOutput(unsigned int index)
{
  return *thAt<0x44, int>(this) + static_cast<int>((index & 0x7ffffff8u) * 2u);
}

void physx::PxsNphaseImplementationContext::getContactManagerOutputs()
{
  *reinterpret_cast<uint32_t*>(reinterpret_cast<unsigned char*>(this)) = 0u;
  *thAt<0x20, uint32_t>(this) = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const unsigned char*>(this) + 0x1c);
}

// 原库: str r1,[r0,#0x68] —— +0x68 是 4 字节指针槽.
void physx::PxsNphaseImplementationContext::setContactModifyCallback(physx::PxContactModifyCallback* callback)
{
  physx_rt::ptrSlotSet(*thAt<0x68, uint32_t>(this), callback);
}

void physx::PxsNphaseImplementationContext::acquireContext()
{
}

void physx::PxsNphaseImplementationContext::releaseContext()
{
}

void physx::PxsNphaseImplementationContext::preallocateNewBuffers(unsigned int, unsigned int)
{
}

// ---- lock @ 013003fc ----
void physx::PxsNphaseImplementationContext::lock()
{
  return;
}

// ---- unlock @ 01300400 ----
void physx::PxsNphaseImplementationContext::unlock()
{
  return;
}

void physx::PxsNphaseImplementationContext::unregisterContactManagerFallback(physx::PxsContactManager*, physx::PxsContactManagerOutput*)
{
}

void physx::PxsNphaseImplementationContext::refreshContactManagerFallback(physx::PxsContactManager*, physx::PxsContactManagerOutput*)
{
}

void physx::PxsNphaseImplementationContext::updateShapeContactOffset(physx::PxsShapeCore const&)
{
}

void physx::PxsNphaseImplementationContext::appendContactManagersFallback(physx::PxsContactManagerOutput*)
{
}

void physx::PxsNphaseImplementationContext::removeContactManagersFallback(physx::PxsContactManagerOutput*)
{
}

void physx::PxsNphaseImplementationContext::processContactManager(float, physx::PxsContactManagerOutput*, physx::PxBaseTask*)
{
}

void physx::PxsNphaseImplementationContext::processContactManagerSecondPass(float, physx::PxBaseTask*)
{
}

void physx::PxsNphaseImplementationContext::_vt35()
{
}

void physx::PxsNphaseImplementationContext::_vt36()
{
}

void physx::PxsNphaseImplementationContext::processContactManager_vt39(float, physx::PxsContactManagerOutput*, physx::PxBaseTask*)
{
}

void physx::PxsNphaseImplementationContext::processContactManagerSecondPass_vt40(float, physx::PxBaseTask*)
{
}

void physx::PxsNphaseImplementationContext::registerContactManager_vt41(physx::PxsContactManager*, int, unsigned int)
{
}

void physx::PxsNphaseImplementationContext::unregisterContactManagerFallback_vt42(physx::PxsContactManager*, physx::PxsContactManagerOutput*)
{
}

void physx::PxsNphaseImplementationContext::refreshContactManagerFallback_vt43(physx::PxsContactManager*, physx::PxsContactManagerOutput*)
{
}

void physx::PxsNphaseImplementationContext::getNewContactManagerOutput_vt44(unsigned int)
{
}

void physx::PxsNphaseImplementationContext::appendContactManagersFallback_vt45(physx::PxsContactManagerOutput*)
{
}

void physx::PxsNphaseImplementationContext::setContactModifyCallback_vt46(physx::PxContactModifyCallback*)
{
}

void physx::PxsNphaseImplementationContext::removeContactManagersFallback_vt47(physx::PxsContactManagerOutput*)
{
}

void physx::PxsNphaseImplementationContext::lock_vt48()
{
}

void physx::PxsNphaseImplementationContext::unlock_vt49()
{
}

int * physx::PxsNphaseImplementationContext::create(physx::PxsContext&, physx::IG::IslandSim*)
{
  return 0;
}

// ---- unregisterContactManagerInternal @ 0x01300a38
// 原库: 按 manager 键低 31 位 >>3 定位槽位, 用末位回填 managers 列表, 释放 Gu::Cache,
//   搬运 8 字节记录与 16 字节输出表后清零末位; 最后按 manager 标志更新活动位图并回写两个计数.
// this+0x4 与 this+0x6c 是 4 字节指针槽, 经 ptrSlotGet 解码; 其余数组按 32 位 EABI 步长访问.
void physx::PxsNphaseImplementationContext::unregisterContactManagerInternal(
    unsigned int managerKey, physx::PxsContactManagers& managers, physx::PxsContactManagerOutput* outputs)
{
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  physx::PxsContext* const ctx = static_cast<physx::PxsContext*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(self + 0x04)));
  unsigned char* const mgr = reinterpret_cast<unsigned char*>(&managers);
  unsigned char* const out = reinterpret_cast<unsigned char*>(outputs);
  unsigned int const slot = (managerKey & 0x7fffffffu) >> 3;
  int const last = *reinterpret_cast<int*>(mgr + 0x14) - 1;
  if (last < 0 || ctx == nullptr || out == nullptr)
  {
    return;
  }
  int* const list = *reinterpret_cast<int**>(mgr + 0x10);
  unsigned char* const records = reinterpret_cast<unsigned char*>(*reinterpret_cast<uintptr_t*>(mgr + 0x1c));
  int const moved = list[last];
  physx::Gu::Cache* const cache = reinterpret_cast<physx::Gu::Cache*>(records + static_cast<size_t>(slot) * 8u);
  ctx->destroyCache(*cache);
  list[slot] = moved;
  unsigned char* const dstRecord = records + static_cast<size_t>(slot) * 8u;
  unsigned char const* const srcRecord = records + static_cast<size_t>(last) * 8u;
  *reinterpret_cast<unsigned int*>(dstRecord) = *reinterpret_cast<unsigned int const*>(srcRecord);
  *reinterpret_cast<unsigned int*>(dstRecord + 4) = *reinterpret_cast<unsigned int const*>(srcRecord + 4);
  unsigned int* const dstOut = reinterpret_cast<unsigned int*>(out + static_cast<size_t>(slot) * 0x10u);
  unsigned int const* const srcOut = reinterpret_cast<unsigned int const*>(out + static_cast<size_t>(last) * 0x10u);
  dstOut[0] = srcOut[0];
  dstOut[1] = srcOut[1];
  dstOut[2] = srcOut[2];
  dstOut[3] = srcOut[3];
  unsigned char* const lastRec = records + static_cast<size_t>(last) * 8u;
  *reinterpret_cast<unsigned int*>(lastRec) = 0;
  lastRec[4] = 0;
  lastRec[5] = 0;
  *reinterpret_cast<unsigned short*>(lastRec + 4) = 0;
  unsigned char* const tracker = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(self + 0x6c)));
  if (tracker == nullptr)
  {
    *reinterpret_cast<int*>(mgr + 0x14) = last;
    *reinterpret_cast<int*>(mgr + 0x20) = last;
    return;
  }
  int* const active = *reinterpret_cast<int**>(tracker + 0x1c8);
  unsigned int* const indexTable = static_cast<unsigned int*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(tracker + 0x1bc)));
  unsigned char* const movedMgr = reinterpret_cast<unsigned char*>(moved);
  *reinterpret_cast<unsigned int*>(movedMgr + 0x44) = managerKey;
  if ((movedMgr[0x2b] & 2) != 0 &&
      (*reinterpret_cast<unsigned short*>(movedMgr + 0x28) & 0x800) == 0 &&
      indexTable != nullptr && active != nullptr)
  {
    int node = static_cast<int>(indexTable[*reinterpret_cast<unsigned int*>(movedMgr + 0x40)]);
    while (node != 0)
    {
      unsigned char* const edge = reinterpret_cast<unsigned char*>(node);
      int const* const idx = reinterpret_cast<int const*>(edge + 0x14);
      node = *reinterpret_cast<int*>(edge + 0x10);
      active[*idx] = static_cast<int>(*reinterpret_cast<unsigned int*>(movedMgr + 0x44));
    }
  }
  *reinterpret_cast<int*>(mgr + 0x14) = last;
  *reinterpret_cast<int*>(mgr + 0x20) = last;
}

void physx::PxsNphaseImplementationContext::_vt37()
{
}

void physx::PxsNphaseImplementationContext::_vt38()
{
}
