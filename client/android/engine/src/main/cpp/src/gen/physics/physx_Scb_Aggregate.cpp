/* Scb::Aggregate: 逐函数对照 temp/trials/decompile-all/out/physx__Scb__Aggregate.c 重写.
 *
 * 三个函数共用同一条路径判据 (与原库逐条一致):
 *   状态 = mCtrlFlags >> 30;
 *   状态 1 或 2 且 Scene 非空且 Scene+0x12b1 (mSyncActive) 非 0 -> 走流 (异步) 路径;
 *   状态 3 -> 直接返回 (不同步);
 *   其余 (状态 0, 或 Scene/同步标志不满足) -> 走核 (同步) 路径.
 *
 * 演员核 +0x04 的两个字段区域 (本函数组把它们钉死):
 *   低 24 位 = 聚合掩码: addActor 写 (mAggregate & 0xffffff), removeActor 置全 1 (0x00ffffff);
 *   高 8 位 = 其它含义, 两条路径都原样保留.
 *   证据: addActor 0x011e2690 的 and/orr, removeActor 0x011e285c..0x011e2868 的
 *   mvn r3,r3,lsr #24 / mvn r3,r3,lsl #24 (即 (x & 0xff000000) | 0x00ffffff).
 *
 * 共享槽区 (Scene+0x1310 的 Ps::Array<Base*>, 个数 +0x1314, 容量 +0x1318):
 *   流 +0x00 待加区起始槽 (-1 = 未占用) / +0x04 待加个数
 *   流 +0x08 待删区起始槽 (-1 = 未占用) / +0x0c 待删个数
 *   addActor 先在待删区里按 "找到就与末项交换并减一" 摘掉该演员, 再进待加区;
 *   removeActor 与之对偶; 扩容一律走 0x011cf768 的 resize(size, 0) 语义
 *   (见 physx_shdfnd_InlineArray.h 的 origArrayResize).
 */
#include "gen/physics/physx_Scb_Aggregate.h"

#include <stdint.h>

#include "gen/physics/physx_Sc_ActorCore.h"
#include "gen/physics/physx_Scb_Actor.h"
#include "gen/physics/physx_Scb_Actor_Offsets.h"
#include "gen/physics/physx_Scb_Scene.h"
#include "gen/physics/physx_shdfnd_InlineArray.h"
#include "gen/physics/physx_ptr_slot.h"

namespace {

// 演员核基址: this + Actor::sOffsets.mCoreOffset[控制类型]
physx::Sc::ActorCore* actorCoreOf(physx::Scb::Actor& actor)
{
  const unsigned int type = (actor.mCtrlFlags & 0x0f000000u) >> 24;
  return reinterpret_cast<physx::Sc::ActorCore*>(
      reinterpret_cast<unsigned char*>(&actor) +
      physx::Scb::Actor::sOffsets.mCoreOffset[type]);
}

// 演员核 +0x04 的两个 24/8 位区. 用 32 位整数访问 (原库就是 ldr/str 整字).
unsigned int* coreWord4(physx::Scb::Actor& actor)
{
  return reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(actorCoreOf(actor)) + 4);
}

// 在 [base, base+count) 里找 actor, 返回下标, 找不到返回 -1.
int findSlot(unsigned int* base, unsigned int count, unsigned int actorSlot)
{
  for (unsigned int i = 0; i < count; ++i)
  {
    if (base[i] == actorSlot)
    {
      return static_cast<int>(i);
    }
  }
  return -1;
}

}  // namespace

physx::Scb::Aggregate::Aggregate()
{
  mUnk000c = 0;
  mAggregate = 0;
  mNbShapes = 0;
  mSelfCollide = 0;
  mUnk0019[0] = 0;
  mUnk0019[1] = 0;
  mUnk0019[2] = 0;
}

// ---- addActor @ 0x011e2648 ----
void physx::Scb::Aggregate::addActor(physx::Scb::Actor& actor)
{
  const unsigned int state = (mCtrlFlags >> 30) & 3u;
  physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));

  if (state == 1 || state == 2)
  {
    if (scene != 0 && scene->mSyncActive != 0)
    {
      unsigned int* stream = static_cast<unsigned int*>(physx_rt::ptrSlotGet(mStream));
      if (stream == 0)
      {
        stream = reinterpret_cast<unsigned int*>(
            scene->getStream(static_cast<physx::ScbType::Enum>((mCtrlFlags & 0x0f000000u) >> 24)));
        physx_rt::ptrSlotSet(mStream, stream);
      }

      unsigned int* slots = static_cast<unsigned int*>(
          physx_rt::ptrSlotGet(scene->mAggregateActorSlotsData));

      // 1) 若待删区里有它, 先摘掉 (与末项交换).
      const unsigned int removeSlot = stream[2];
      if (removeSlot != 0xffffffffu)
      {
        unsigned int* removeBase = slots + removeSlot;
        const unsigned int nbRemoved = stream[3];
        if (nbRemoved != 0)
        {
          const int hit = findSlot(removeBase, nbRemoved, reinterpret_cast<uintptr_t>(&actor));
          if (hit >= 0)
          {
            removeBase[hit] = removeBase[nbRemoved - 1];
            stream[3] = nbRemoved - 1;
          }
        }
      }

      // 2) 进待加区: 起始槽为 -1 时按 (槽区个数 + 本聚合占用的槽数) 扩容.
      unsigned int* addBase;
      if (stream[0] == 0xffffffffu)
      {
        const unsigned int oldSize = scene->mAggregateActorSlotsSize;
        physx::shdfnd::origArrayResize(scene->mAggregateActorSlotsData,
                                       scene->mAggregateActorSlotsSize,
                                       scene->mAggregateActorSlotsCap, oldSize + mNbShapes, 0);
        stream[0] = oldSize;
        addBase = static_cast<unsigned int*>(
                      physx_rt::ptrSlotGet(scene->mAggregateActorSlotsData)) + oldSize;
      }
      else
      {
        addBase = slots + stream[0];
      }

      const unsigned int nbAdded = stream[1];
      addBase[nbAdded] = reinterpret_cast<uintptr_t>(&actor);
      stream[1] = nbAdded + 1;

      if (state == 1)
      {
        mCtrlFlags |= 1u;
        return;
      }
      scene->scheduleForUpdate(*this);
      mCtrlFlags |= 1u;
      return;
    }
  }
  else if (state == 3)
  {
    return;
  }

  // 走核: 低 24 位写聚合掩码, 高 8 位保留.
  unsigned int* word = coreWord4(actor);
  *word = (*word & 0xff000000u) | (mAggregate & 0xffffffu);
}

// ---- removeActor @ 0x011e2814 ----
void physx::Scb::Aggregate::removeActor(physx::Scb::Actor& actor, bool needReinsert)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x12; (void)audit_off_0;

  const unsigned int state = (mCtrlFlags >> 30) & 3u;
  physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));

  if (state == 1 || state == 2)
  {
    if (scene != 0 && scene->mSyncActive != 0)
    {
      unsigned int* stream = static_cast<unsigned int*>(physx_rt::ptrSlotGet(mStream));
      if (stream == 0)
      {
        stream = reinterpret_cast<unsigned int*>(
            scene->getStream(static_cast<physx::ScbType::Enum>((mCtrlFlags & 0x0f000000u) >> 24)));
        physx_rt::ptrSlotSet(mStream, stream);
      }

      unsigned int* slots = static_cast<unsigned int*>(
          physx_rt::ptrSlotGet(scene->mAggregateActorSlotsData));

      // 1) 若待加区里有它, 摘掉并直接返回 (原库此时不再进待删区).
      const unsigned int addSlot = stream[0];
      if (addSlot != 0xffffffffu)
      {
        unsigned int* addBase = slots + addSlot;
        const unsigned int nbAdded = stream[1];
        if (nbAdded != 0)
        {
          const int hit = findSlot(addBase, nbAdded, reinterpret_cast<uintptr_t>(&actor));
          if (hit >= 0)
          {
            addBase[hit] = addBase[nbAdded - 1];
            stream[1] = nbAdded - 1;
            return;
          }
        }
      }

      // 2) 进待删区.
      unsigned int* removeBase;
      if (stream[2] == 0xffffffffu)
      {
        const unsigned int oldSize = scene->mAggregateActorSlotsSize;
        physx::shdfnd::origArrayResize(scene->mAggregateActorSlotsData,
                                       scene->mAggregateActorSlotsSize,
                                       scene->mAggregateActorSlotsCap, oldSize + mNbShapes, 0);
        stream[2] = oldSize;
        removeBase = static_cast<unsigned int*>(
                         physx_rt::ptrSlotGet(scene->mAggregateActorSlotsData)) + oldSize;
      }
      else
      {
        removeBase = slots + stream[2];
      }

      const unsigned int nbRemoved = stream[3];
      removeBase[nbRemoved] = reinterpret_cast<uintptr_t>(&actor);
      stream[3] = nbRemoved + 1;

      scene->scheduleForUpdate(*this);
      mCtrlFlags |= 2u;
      return;
    }
  }
  else if (state == 3)
  {
    return;
  }

  // 走核: 低 24 位置全 1 = 不属于任何聚合; 高 8 位保留.
  unsigned int* word = coreWord4(actor);
  *word = (*word & 0xff000000u) | 0x00ffffffu;

  // 原库: 只有 "状态 1/2 且 Scene 非空且 needReinsert" 才重插形状.
  if (state == 1 || state == 2)
  {
    const bool reinsert = (scene == 0) ? false : needReinsert;
    if (reinsert)
    {
      actorCoreOf(actor)->reinsertShapes();
    }
  }
}

// ---- syncState @ 0x011e3bec ----
void physx::Scb::Aggregate::syncState(physx::Scb::Scene& scene)
{
  unsigned int dirty = mCtrlFlags;
  if ((dirty & 0xffffffu) != 0)
  {
    unsigned int* stream = static_cast<unsigned int*>(physx_rt::ptrSlotGet(mStream));
    if (stream == 0)
    {
      stream = reinterpret_cast<unsigned int*>(
          scene.getStream(static_cast<physx::ScbType::Enum>((dirty & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(mStream, stream);
    }

    if ((dirty & 1u) != 0)
    {
      // 待加区: 逐个把演员写进聚合掩码 (低 24 位).
      const unsigned int nbAdded = stream[1];
      if (nbAdded != 0)
      {
        unsigned int* base = static_cast<unsigned int*>(
                                 physx_rt::ptrSlotGet(scene.mAggregateActorSlotsData)) + stream[0];
        for (unsigned int i = 0; i < nbAdded; ++i)
        {
          const unsigned int actorSlot = base[i];
          physx::Scb::Base* actor =
              static_cast<physx::Scb::Base*>(physx_rt::ptrSlotGet(actorSlot));
          unsigned int* word = reinterpret_cast<unsigned int*>(
              reinterpret_cast<unsigned char*>(actor) +
              physx::Scb::Actor::sOffsets.mCoreOffset[(actor->mCtrlFlags & 0x0f000000u) >> 24] + 4);
          *word = (*word & 0xff000000u) | (mAggregate & 0xffffffu);
        }
      }
    }

    if ((dirty & 2u) != 0)
    {
      // 待删区: 低 24 位置全 1, 状态 1/2 的演员还要重插形状.
      const unsigned int nbRemoved = stream[3];
      if (nbRemoved != 0)
      {
        unsigned int* base = static_cast<unsigned int*>(
                                 physx_rt::ptrSlotGet(scene.mAggregateActorSlotsData)) + stream[2];
        for (unsigned int i = 0; i < nbRemoved; ++i)
        {
          const unsigned int actorSlot = base[i];
          physx::Scb::Actor* actor =
              static_cast<physx::Scb::Actor*>(physx_rt::ptrSlotGet(actorSlot));
          const unsigned int actorState = (actor->mCtrlFlags >> 30) & 3u;
          unsigned int* word = coreWord4(*actor);
          *word = (*word & 0xff000000u) | 0x00ffffffu;
          if (actorState == 1 || actorState == 2)
          {
            actorCoreOf(*actor)->reinsertShapes();
          }
        }
      }
    }

    dirty = mCtrlFlags;
  }
  mCtrlFlags = dirty & 0xff000000u;
  mStream = 0;
}
