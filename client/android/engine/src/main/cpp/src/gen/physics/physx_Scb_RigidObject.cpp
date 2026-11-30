/* Scb::RigidObject: 逐函数对照 temp/trials/decompile-all/out/physx__Scb__RigidObject.c 重写.
 *
 * 三个函数共用同一条路径判据 (与原库逐条一致):
 *   状态 = mCtrlFlags >> 30;
 *   resetFiltering: 状态 3, 或 "状态 2 且 Scene+0x12b1 (mSyncActive) 非 0" -> 走流; 否则走核.
 *   onShapeDetach : 状态 0 直接返回; Scene+0x12b1 为 0 -> 同步路径;
 *                   否则状态 1 -> 只做标志收尾; 状态 2/3 -> 走流.
 *   syncState     : 逐脏位.
 *
 * 核基址: this + Actor::sOffsets.mCoreOffset[控制类型] (类型 3/4/5 的表项都是 0x10),
 * 核 +8 处是一个标志字节 (bit3 = 已脱离场景 / 不必再 removeShapeFromScene).
 *
 * 流 (类型 3/4 的 0x110 / 类型 5 的 0x80) 见 physx_Scb_Scene.h 的 RigidObjectStream:
 *   待加形状 Ps::Array<Shape*, Inline<16>>      内联 4 项 / 标志 +0x10 / data +0x14 / size +0x18 / cap +0x1c
 *   待删形状 Ps::Array<RemovedShape, Inline<32>> 内联 4 项(8 字节) / 标志 +0x20 / data +0x24 / size +0x28 / cap +0x2c
 *   重置过滤起始 +0x54 / 待重置个数 +0x58
 * 共享索引区 Scene+0x1304 的 Ps::Array<Shape*> 由 Scene 侧扩容 (0x011ce9cc 的 resize(size, 0)).
 *
 * 同步路径里形状的 "已脱离" 判据取核 +8 的字节 (状态 1 时取流首字节), 与
 * Scb::Actor::setActorFlags 读同一处. */
#include "gen/physics/physx_Scb_RigidObject.h"

#include <stdint.h>

#include "gen/game/physx.h"
#include "gen/physics/physx_Sc_ActorCore.h"
#include "gen/physics/physx_Sc_RigidCore.h"
#include "gen/physics/physx_Scb_Actor.h"
#include "gen/physics/physx_Scb_Actor_Offsets.h"
#include "gen/physics/physx_Scb_ObjectTracker.h"
#include "gen/physics/physx_Scb_Scene.h"
#include "gen/physics/physx_Scb_Shape.h"
#include "gen/physics/physx_shdfnd_InlineArray.h"
#include "gen/physics/physx_ptr_slot.h"

namespace {

// 核基址: this + Actor::sOffsets.mCoreOffset[控制类型]
physx::Sc::RigidCore* coreOf(physx::Scb::RigidObject& object)
{
  const unsigned int type = (object.mCtrlFlags & 0x0f000000u) >> 24;
  return reinterpret_cast<physx::Sc::RigidCore*>(
      reinterpret_cast<unsigned char*>(&object) + physx::Scb::Actor::sOffsets.mCoreOffset[type]);
}

// 同一个核按 ActorCore 视图取 (setActorFlags / setDominanceGroup / reinsertShapes 在 ActorCore 上)
physx::Sc::ActorCore* actorCoreOf(physx::Scb::RigidObject& object)
{
  return reinterpret_cast<physx::Sc::ActorCore*>(coreOf(object));
}

// 核 +8 处的标志字节
unsigned char coreFlagByte(physx::Scb::RigidObject& object)
{
  return *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(coreOf(object)) + 8);
}

// 形状到核的对齐偏移 (原库一律 shape + 4 个字 = +0x10)
physx::Sc::ShapeCore& coreOfShape(physx::Scb::Shape* shape)
{
  return *reinterpret_cast<physx::Sc::ShapeCore*>(reinterpret_cast<unsigned char*>(shape) + 0x10);
}

// 共享索引区 (Scene+0x1304) 里 "起始下标" 起的那一段 (元素是 4 字节指针槽)
uint32_t* resetFilteringSlots(physx::Scb::Scene& scene, unsigned int index)
{
  uint32_t* data = static_cast<uint32_t*>(physx_rt::ptrSlotGet(scene.mResetFilteringShapesData));
  return data + index;
}

// 形状指针对 (4 字节槽) 里的实际对象
physx::Scb::Shape* shapeOfSlot(uint32_t slot)
{
  return static_cast<physx::Scb::Shape*>(physx_rt::ptrSlotGet(slot));
}

void setShapeSlot(uint32_t& slot, physx::Scb::Shape* shape)
{
  physx_rt::ptrSlotSet(slot, shape);
}

// 待删形状数组 (8 字节元素) 的 push_back.
// 原库 0x011de438: 容量取自 +0x2c 的低 31 位; 满时容量翻倍 (从 0 起算则取 1);
// 新容量 * 8 字节仍 <= 内联 0x20 字节时留在内联缓冲, 否则搬到堆并把内联标志清 0.
void pushBackRemovedShape(physx::Scb::RemovedShapeArray4& array,
                          physx::Scb::RemovedShape const& value)
{
  const unsigned int capacity = array.mCapacity & 0x7fffffffu;
  if (array.mSize >= capacity)
  {
    const unsigned int newCapacity = (capacity == 0) ? 1u : (capacity * 2u);
    physx::Scb::RemovedShape* old = static_cast<physx::Scb::RemovedShape*>(
        physx_rt::ptrSlotGet(array.mData));
    if (newCapacity * sizeof(physx::Scb::RemovedShape) <= sizeof(array.mInline))
    {
      array.mInlineUsed = 1;
      if (old != array.mInline && old != 0)
      {
        for (unsigned int i = 0; i < array.mSize; ++i)
        {
          array.mInline[i] = old[i];
        }
        delete[] old;
      }
      physx_rt::ptrSlotSet(array.mData, array.mInline);
    }
    else
    {
      physx::Scb::RemovedShape* grown = new physx::Scb::RemovedShape[newCapacity];
      for (unsigned int i = 0; i < array.mSize; ++i)
      {
        grown[i] = (old != 0) ? old[i] : value;
      }
      if (old != 0 && (array.mCapacity & physx::shdfnd::kArrayNotOwned) == 0)
      {
        delete[] old;
      }
      array.mInlineUsed = 0;
      physx_rt::ptrSlotSet(array.mData, grown);
    }
    array.mCapacity = newCapacity;
  }
  physx::Scb::RemovedShape* data = static_cast<physx::Scb::RemovedShape*>(
      physx_rt::ptrSlotGet(array.mData));
  data[array.mSize] = value;
  array.mSize = array.mSize + 1;
}

// 待删区的入队口径: 容量够就就地写, 否则走 push_back.
void appendRemovedShape(physx::Scb::RemovedShapeArray4& array, physx::Scb::Shape* shape,
                        unsigned int flags)
{
  physx::Scb::RemovedShape entry;
  entry.mShape = 0;
  setShapeSlot(entry.mShape, shape);
  entry.mFlags = flags;
  if (array.mSize < (array.mCapacity & 0x7fffffffu))
  {
    physx::Scb::RemovedShape* data = static_cast<physx::Scb::RemovedShape*>(
        physx_rt::ptrSlotGet(array.mData));
    data[array.mSize] = entry;
    array.mSize = array.mSize + 1;
  }
  else
  {
    pushBackRemovedShape(array, entry);
  }
}

// 形状的状态字 (mCtrlFlags) 收尾: 类型 1 的形状在脱离后挂回场景并置 bit31.
void rebindShapeToScene(physx::Scb::Shape& shape, physx::Scb::Scene* scene, bool detachBit)
{
  const unsigned int flags = shape.mCtrlFlags;
  if ((flags & 0x0f000000u) == 0x01000000u)
  {
    shape.mCtrlFlags = detachBit ? (flags | 0xc0000000u) : (flags & 0x3fffffffu);
    shape.mScene = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(scene) & 0xffffffffu);
  }
}

// 两个不透明标志类型清零 + 写值
void fillNotifyFlags(_cg_tmpl_physx_PxFlags_physx_Sc_ShapeChangeNotifyFlag_Enum_unsigned_int& notifyFlags,
                     _cg_tmpl_physx_PxFlags_physx_PxShapeFlag_Enum_unsigned_char& typeFlags,
                     unsigned int notifyValue, unsigned char typeValue)
{
  for (unsigned int k = 0; k < 0x40; ++k)
  {
    notifyFlags._opaque[k] = 0;
    typeFlags._opaque[k] = 0;
  }
  *reinterpret_cast<unsigned int*>(notifyFlags._opaque) = notifyValue;
  typeFlags._opaque[0] = typeValue;
}

}  // namespace

physx::Scb::RigidObject::RigidObject()
{
  mScene = 0;
  mCtrlFlags = 0;
  mStream = 0;
}

// ---- resetFiltering @ 0x011cea2c ----
void physx::Scb::RigidObject::resetFiltering(physx::Scb::Shape* const* shapes,
                                             unsigned int nbShapes)
{
  const unsigned int dirty = mCtrlFlags;
  const unsigned int state = (dirty >> 30) & 3u;
  physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));

  const bool async = (state == 3) || (state == 2 && scene->mSyncActive != 0);
  if (async)
  {
    physx::Scb::RigidObjectStream* stream = static_cast<physx::Scb::RigidObjectStream*>(
        physx_rt::ptrSlotGet(mStream));
    if (stream == 0)
    {
      stream = reinterpret_cast<physx::Scb::RigidObjectStream*>(
          scene->getStream(static_cast<physx::ScbType::Enum>((dirty & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(mStream, stream);
    }

    const unsigned int pending = stream->mNbResetFiltering;
    if (pending == 0)
    {
      if (nbShapes == 1)
      {
        setShapeSlot(stream->mResetFilteringIndex, shapes[0]);
        stream->mNbResetFiltering = 1;
        scene->scheduleForUpdate(*this);
        mCtrlFlags = mCtrlFlags | 0x20u;
        return;
      }
      const unsigned int oldSize = scene->mResetFilteringShapesSize;
      physx::shdfnd::origArrayResize(scene->mResetFilteringShapesData,
                                     scene->mResetFilteringShapesSize,
                                     scene->mResetFilteringShapesCap, oldSize + nbShapes, 0);
      uint32_t* dst = resetFilteringSlots(*scene, oldSize);
      for (unsigned int i = 0; i < nbShapes; ++i)
      {
        setShapeSlot(dst[i], shapes[i]);
      }
      stream->mResetFilteringIndex = oldSize;
      stream->mNbResetFiltering = nbShapes;
      scene->scheduleForUpdate(*this);
      mCtrlFlags = mCtrlFlags | 0x20u;
      return;
    }

    const unsigned int total = nbShapes + pending;
    const unsigned int oldSize = scene->mResetFilteringShapesSize;
    physx::shdfnd::origArrayResize(scene->mResetFilteringShapesData,
                                   scene->mResetFilteringShapesSize,
                                   scene->mResetFilteringShapesCap, oldSize + total, 0);
    uint32_t* dst = resetFilteringSlots(*scene, oldSize);
    if (dst != 0)
    {
      if (pending == 1)
      {
        dst[0] = stream->mResetFilteringIndex;
        for (unsigned int i = 0; i < nbShapes; ++i)
        {
          setShapeSlot(dst[1 + i], shapes[i]);
        }
      }
      else
      {
        uint32_t* src = resetFilteringSlots(*scene, stream->mResetFilteringIndex);
        for (unsigned int i = 0; i < pending; ++i)
        {
          dst[i] = src[i];
        }
        for (unsigned int i = 0; i < nbShapes; ++i)
        {
          setShapeSlot(dst[pending + i], shapes[i]);
        }
      }
      stream->mResetFilteringIndex = oldSize;
      stream->mNbResetFiltering = total;
      scene->scheduleForUpdate(*this);
      mCtrlFlags = mCtrlFlags | 0x20u;
      return;
    }
    return;
  }

  // 走核: 逐个形状通知 "重置过滤" 变更 (0x80 = 重置过滤位), 标志字节取 0.
  for (unsigned int i = 0; i < nbShapes; ++i)
  {
    _cg_tmpl_physx_PxFlags_physx_Sc_ShapeChangeNotifyFlag_Enum_unsigned_int notifyFlags;
    _cg_tmpl_physx_PxFlags_physx_PxShapeFlag_Enum_unsigned_char typeFlags;
    fillNotifyFlags(notifyFlags, typeFlags, 0x80u, 0);
    coreOf(*this)->onShapeChange(coreOfShape(shapes[i]), notifyFlags, typeFlags, false);
  }
}

// ---- onShapeDetach @ 0x011de650 ----
void physx::Scb::RigidObject::onShapeDetach(physx::Scb::Shape& shape, bool wakeUp,
                                            bool needReinsert)
{
  const unsigned int dirty = mCtrlFlags;
  if ((dirty >> 30) == 0)
  {
    return;
  }
  physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));

  if (scene->mSyncActive == 0)
  {
    // 同步路径: 核 +8 的标志字节 (状态 1 时取流首字节) 决定是否还要 removeShapeFromScene.
    const unsigned char flagByte =
        ((dirty & 1u) != 0)
            ? *static_cast<unsigned char*>(physx_rt::ptrSlotGet(mStream))
            : coreFlagByte(*this);
    if ((flagByte & 8u) == 0)
    {
      coreOf(*this)->removeShapeFromScene(coreOfShape(&shape), false);
      physx::NpShapeDecRefCount(shape);
    }
    rebindShapeToScene(shape, 0, false);
    return;
  }

  if ((dirty >> 30) == 1)
  {
    rebindShapeToScene(shape, 0, false);
    return;
  }

  physx::Scb::RigidObjectStream* stream = static_cast<physx::Scb::RigidObjectStream*>(
      physx_rt::ptrSlotGet(mStream));
  if (stream == 0)
  {
    stream = reinterpret_cast<physx::Scb::RigidObjectStream*>(
        scene->getStream(static_cast<physx::ScbType::Enum>((dirty & 0x0f000000u) >> 24)));
    physx_rt::ptrSlotSet(mStream, stream);
  }

  // 1) 从待重置过滤段里摘掉它: 原地压缩, 命中项用尾部项覆盖, 计数递减.
  if ((mCtrlFlags & 0x20u) != 0)
  {
    const unsigned int nbReset = stream->mNbResetFiltering;
    if (nbReset == 1)
    {
      if (physx_rt::ptrSlotGet(stream->mResetFilteringIndex) == &shape)
      {
        stream->mNbResetFiltering = 0;
        stream->mResetFilteringIndex = 0;
        mCtrlFlags = mCtrlFlags & ~0x20u;
      }
    }
    else
    {
      uint32_t* base = resetFilteringSlots(*scene, stream->mResetFilteringIndex);
      unsigned int read = 0;
      unsigned int tail = nbReset;
      for (unsigned int step = 0; step < nbReset; ++step)
      {
        if (shapeOfSlot(base[read]) == &shape)
        {
          --tail;
          base[read] = base[tail];
        }
        else
        {
          ++read;
        }
      }
      stream->mNbResetFiltering = read;
      if (read != 0)
      {
        if (read == 1)
        {
          stream->mResetFilteringIndex = base[0];
        }
      }
      else
      {
        stream->mResetFilteringIndex = 0;
        mCtrlFlags = mCtrlFlags & ~0x20u;
      }
    }
  }

  // 2) 从待加形状数组里摘掉它 (与末项交换); 摘到就以 scheduleForUpdate + bit3 收尾.
  const unsigned int nbToAdd = stream->mShapesToAdd.mSize;
  if (nbToAdd != 0)
  {
    uint32_t* data = static_cast<uint32_t*>(physx_rt::ptrSlotGet(stream->mShapesToAdd.mData));
    int hit = -1;
    for (unsigned int i = 0; i < nbToAdd; ++i)
    {
      if (shapeOfSlot(data[i]) == &shape)
      {
        hit = static_cast<int>(i);
        break;
      }
    }
    if (hit >= 0)
    {
      const unsigned int last = stream->mShapesToAdd.mSize - 1;
      data[hit] = data[last];
      stream->mShapesToAdd.mSize = last;
      const unsigned int shapeFlags = shape.mCtrlFlags;
      if ((shapeFlags & 0x0f000000u) == 0x01000000u)
      {
        shape.mCtrlFlags = (shapeFlags & 0x3fffffffu) | 0x80000000u;
        shape.mScene = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(scene) & 0xffffffffu);
      }
      scene->scheduleForUpdate(*this);
      mCtrlFlags = mCtrlFlags | 8u;
      return;
    }
  }

  // 3) 核 +8 的 bit3 未置 -> 进待删区; 已置且 needReinsert 为真 -> 直接把形状从跟踪器摘掉;
  //    已置且 needReinsert 为假 -> 按 "不唤醒" 进待删区.
  if ((coreFlagByte(*this) & 8u) == 0)
  {
    appendRemovedShape(stream->mShapesToRemove, &shape, wakeUp ? 1u : 0u);
  }
  else if (needReinsert)
  {
    const unsigned int shapeFlags = shape.mCtrlFlags;
    if ((shapeFlags & 0x10000000u) != 0)
    {
      scene->mShapeTracker.remove(shape);
      shape.mCtrlFlags = shapeFlags & 0xefffffffu;
    }
  }
  else
  {
    appendRemovedShape(stream->mShapesToRemove, &shape, 0);
  }

  rebindShapeToScene(shape, scene, true);

  scene->scheduleForUpdate(*this);
  mCtrlFlags = mCtrlFlags | 8u;
}

// ---- syncState @ 0x011e57a4 ----
void physx::Scb::RigidObject::syncState()
{
  unsigned int dirty = mCtrlFlags;
  const unsigned int state = (dirty >> 30) & 3u;
  physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));

  // bit5: 待重置过滤的形状逐个通知 onShapeChange(0x80).
  if ((dirty & 0x20u) != 0)
  {
    physx::Scb::RigidObjectStream* stream = static_cast<physx::Scb::RigidObjectStream*>(
        physx_rt::ptrSlotGet(mStream));
    if (stream == 0)
    {
      stream = reinterpret_cast<physx::Scb::RigidObjectStream*>(
          scene->getStream(static_cast<physx::ScbType::Enum>((dirty & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(mStream, stream);
    }
    unsigned int nbReset = stream->mNbResetFiltering;
    const uint32_t* slots = (nbReset == 1) ? &stream->mResetFilteringIndex
                                           : resetFilteringSlots(*scene, stream->mResetFilteringIndex);
    unsigned int i = 0;
    while (nbReset != 0 && i < nbReset)
    {
      physx::Scb::Shape* shape = shapeOfSlot(slots[i]);
      ++i;
      const bool useStreamFlags = (shape->mCtrlFlags & 0x40u) != 0;
      const unsigned char shapeFlags =
          useStreamFlags
              ? *reinterpret_cast<unsigned char*>(
                    static_cast<unsigned char*>(physx_rt::ptrSlotGet(shape->mStream)) + 0x34)
              : *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(shape) + 0x50);
      if ((shapeFlags & 5u) == 0)
      {
        break;
      }
      _cg_tmpl_physx_PxFlags_physx_Sc_ShapeChangeNotifyFlag_Enum_unsigned_int notifyFlags;
      _cg_tmpl_physx_PxFlags_physx_PxShapeFlag_Enum_unsigned_char typeFlags;
      fillNotifyFlags(notifyFlags, typeFlags, 0x80u, 0);
      coreOf(*this)->onShapeChange(coreOfShape(shape), notifyFlags, typeFlags, false);
      nbReset = stream->mNbResetFiltering;
    }
    dirty = mCtrlFlags;
  }

  // bit3: 待加形状进场景.
  if ((dirty & 8u) != 0)
  {
    physx::Scb::RigidObjectStream* stream = static_cast<physx::Scb::RigidObjectStream*>(
        physx_rt::ptrSlotGet(mStream));
    if (stream == 0)
    {
      stream = reinterpret_cast<physx::Scb::RigidObjectStream*>(
          scene->getStream(static_cast<physx::ScbType::Enum>((dirty & 0x0f000000u) >> 24)));
      dirty = mCtrlFlags;
      physx_rt::ptrSlotSet(mStream, stream);
    }
    const unsigned int nbToAdd = stream->mShapesToAdd.mSize;
    if (nbToAdd != 0)
    {
      uint32_t* data = static_cast<uint32_t*>(physx_rt::ptrSlotGet(stream->mShapesToAdd.mData));
      if (state == 3)
      {
        // 异步: 只把形状挂回场景 (清类型位), 不进场景.
        unsigned int i = 0;
        while (i < stream->mShapesToAdd.mSize)
        {
          physx::Scb::Shape* shape = shapeOfSlot(data[i]);
          ++i;
          if ((shape->mCtrlFlags & 0x0f000000u) == 0x01000000u)
          {
            shape->mCtrlFlags = shape->mCtrlFlags & 0x3fffffffu;
            shape->mScene = static_cast<unsigned int>(
                reinterpret_cast<uintptr_t>(scene) & 0xffffffffu);
          }
        }
      }
      else
      {
        for (unsigned int k = 0; k < stream->mShapesToAdd.mSize; ++k)
        {
          physx::Scb::Shape* shape = shapeOfSlot(data[k]);
          if ((shape->mCtrlFlags & 0x0f000000u) == 0x01000000u)
          {
            shape->mCtrlFlags = (shape->mCtrlFlags & 0x3fffffffu) | 0x80000000u;
            shape->mScene = static_cast<unsigned int>(
                reinterpret_cast<uintptr_t>(scene) & 0xffffffffu);
          }
          const bool useStream = (mCtrlFlags & 1u) != 0;
          const unsigned char flagByte =
              useStream ? *static_cast<unsigned char*>(physx_rt::ptrSlotGet(mStream))
                        : coreFlagByte(*this);
          if ((flagByte & 8u) == 0)
          {
            coreOf(*this)->addShapeToScene(coreOfShape(shape));
            physx::NpShapeIncRefCount(*shape);
          }
        }
      }
    }
    // 待加数组清空: 原库 0x011e5744 的 resize(0) 之后紧跟 0x011e557c 的 reallocate(当前个数),
    // 此时个数已是 0, 后一步是空操作, 净效果只有个数归零.
    physx::shdfnd::origArrayResize(stream->mShapesToAdd.mData, stream->mShapesToAdd.mSize,
                                   stream->mShapesToAdd.mCapacity, 0, 0);
    dirty = mCtrlFlags;
  }

  // bit0 演员标志 / bit1 支配组.
  if ((dirty & 3u) != 0)
  {
    physx::Scb::RigidObjectStream* stream = static_cast<physx::Scb::RigidObjectStream*>(
        physx_rt::ptrSlotGet(mStream));
    unsigned int current = dirty;
    if (stream == 0)
    {
      stream = reinterpret_cast<physx::Scb::RigidObjectStream*>(
          scene->getStream(static_cast<physx::ScbType::Enum>((current & 0x0f000000u) >> 24)));
      current = mCtrlFlags;
      physx_rt::ptrSlotSet(mStream, stream);
    }
    if ((current & 1u) != 0)
    {
      _cg_tmpl_physx_PxFlags_physx_PxActorFlag_Enum_unsigned_char actorFlags;
      for (unsigned int k = 0; k < 0x40; ++k)
      {
        actorFlags._opaque[k] = 0;
      }
      actorFlags._opaque[0] = *reinterpret_cast<unsigned char*>(stream);
      actorCoreOf(*this)->setActorFlags(actorFlags);
      current = mCtrlFlags;
    }
    if ((current & 2u) != 0)
    {
      actorCoreOf(*this)->setDominanceGroup(
          *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(stream) + 1));
      return;
    }
  }
}
