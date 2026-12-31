/* class: physx::Sc::ElementInteractionMarker */
#include "gen/physics/physx_Sc_ElementInteractionMarker.h"
#include "gen/th_abi.h"

#include "gen/physics/physx_Sc_Scene.h"
#include "gen/physics/physx_Sc_NPhaseCore.h"
#include "gen/physics/physx_Sc_ActorSim.h"

physx::Sc::ElementInteractionMarker::ElementInteractionMarker()
{
}

// ---- ~ElementInteractionMarker @ 0x013995a0 ----
// 原库先写 vptr (编译器生成, 不落地). +0x04/+0x08 是两个 ActorSim 指针, +0x0c 是交互
// 索引; 索引不是 0xffffffff 时, 先经 Scene 与 NPhaseCore 注销该交互, 再从两侧 actor 的
// 交互表摘除 (交互子对象基址就是 +0x04).
physx::Sc::ElementInteractionMarker::~ElementInteractionMarker()
{
  void *const interactionSlot = thAt<0x4, void>(this);
  physx::Sc::Interaction *const interaction =
      reinterpret_cast<physx::Sc::Interaction *>(interactionSlot);
  if (*thAt<0xc, uint32_t>(this) != 0xffffffffu)
  {
    void *const actor = *thAt<0x4, void *>(this);
    physx::Sc::Scene *const scene = static_cast<physx::Sc::Scene *>(*thAt<0x28, void *>(actor));
    scene->unregisterInteraction(interaction);
    physx::Sc::NPhaseCore *const npc = static_cast<physx::Sc::NPhaseCore *>(
        *reinterpret_cast<void **>(reinterpret_cast<char *>(scene) + 0x878));
    npc->unregisterInteraction(reinterpret_cast<physx::Sc::ElementSimInteraction *>(this));
  }
  physx::Sc::ActorSim *const first = static_cast<physx::Sc::ActorSim *>(*thAt<0x4, void *>(this));
  physx::Sc::ActorSim *const second = static_cast<physx::Sc::ActorSim *>(*thAt<0x8, void *>(this));
  first->unregisterInteractionFromActor(interaction);
  second->unregisterInteractionFromActor(interaction);
}
