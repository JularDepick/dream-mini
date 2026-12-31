/* class: physx::Sc::ActorSim */
#include "gen/physics/physx_Sc_ActorSim.h"
#include "gen/th_abi.h"
#include <cstring>
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

physx::Sc::ActorSim::ActorSim()
{
}

physx::Sc::ActorSim::ActorSim(physx::Sc::Scene&, physx::Sc::ActorCore&)
{
}

physx::Sc::ActorSim::~ActorSim()
{
}

// 原库该函数体就是一条 bx lr (符号尺寸 4 字节): 无参数检查、无读写、无调用,
// 因此空实现即为等价实现.
void physx::Sc::ActorSim::postActorFlagChange(unsigned int, unsigned int)
{
}

// 原库把元素挂到 +0x20 的头指针上: 元素首槽存旧头, +0x20 换成本元素, 计数 +0x24 加一.
void physx::Sc::ActorSim::onElementAttach(_cg_ns_physx_Sc_ElementSim& element)
{
  const unsigned int count = f0024_u32;
  *reinterpret_cast<unsigned int*>(&element) = f0020_ptr;
  f0020_ptr = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(&element));
  f0024_u32 = count + 1u;
}

// ---- onElementDetach @ 0x012853b8 ----
// 原库: 从 +0x20 的单链表头起找到 element, 命中即摘链, 随后把 +0x24 的计数减一;
// 链表为空或 element 不在链上直接返回.
void physx::Sc::ActorSim::onElementDetach(_cg_ns_physx_Sc_ElementSim& element)
{
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  int* prev = *reinterpret_cast<int**>(self + 0x20);

  if (prev == 0)
  {
    return;
  }
  if (prev == reinterpret_cast<int*>(&element))
  {
    *reinterpret_cast<int*>(self + 0x20) = *prev;
  }
  else
  {
    while (true)
    {
      int* const next = reinterpret_cast<int*>(*prev);
      if (next == 0)
      {
        return;
      }
      if (reinterpret_cast<int*>(&element) == next)
      {
        break;
      }
      prev = next;
    }
    *prev = *reinterpret_cast<int*>(&element);
  }
  *reinterpret_cast<int*>(self + 0x24) = *reinterpret_cast<int*>(self + 0x24) + -1;
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::Sc::ActorSim::reallocInteractions(physx::Sc::Interaction**& p1, unsigned int& p2, unsigned int, unsigned int_3)
{
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::Sc::ActorSim::registerInteractionInActor(physx::Sc::Interaction* p1)
{
}

void physx::Sc::ActorSim::setActorsInteractionsDirty(physx::Sc::InteractionDirtyFlag::Enum, physx::Sc::ActorSim const*, unsigned char)
{
}

void physx::Sc::ActorSim::unregisterInteractionFromActor(physx::Sc::Interaction*)
{
}

static_assert(sizeof(physx::Sc::physx_Sc_ActorSim_layout32) == 48, "sizeof mismatch for physx::Sc::ActorSim");
static_assert(offsetof(physx::Sc::physx_Sc_ActorSim_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ActorSim_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ActorSim_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ActorSim_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ActorSim_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ActorSim_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ActorSim_layout32, f002c_u32) == 44, "offset mismatch");
