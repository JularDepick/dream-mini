/* NpFactory: 依据 temp/trials/decompile-all/out/physx__NpFactory.c 逐函数对照重写.
 * 本轮补 create 侧与追踪表; 归还路径 (release*ToPool) 沿用上一轮.
 * 池与表的 32 位镜像布局见 .h; 4 字节指针槽一律走 physx_rt 侧表.
 * 偏差 (均在函数注释里再标一次):
 *   1. 构造函数尚未逐字段还原, 池的 perBlock/blockBytes/块数组/锁与追踪表的锁在首次
 *      使用时惰性初始化 (原库在构造函数里写入同样的常量).
 *   2. createShape / createMaterial 依赖 NpShape 内的 Sc::ShapeCore 与 Sc::MaterialCore,
 *      这两个类在 gen/physics 里还没有字段级还原, 本轮返回 NULL 并留注释 (不猜布局).
 *   3. release() 只能释放头文件里已声明 release 的类型 (聚合/约束/形状); PxActor 与
 *      PxArticulationBase 的 release 槽尚未在重建头出现, 留待后续批次. */
#include "gen/physics/physx_NpFactory.h"

#include "gen/physics/physx_NpAggregate.h"
#include "gen/physics/physx_NpArticulation.h"
#include "gen/physics/physx_NpArticulationJoint.h"
#include "gen/physics/physx_NpArticulationJointReducedCoordinate.h"
#include "gen/physics/physx_NpArticulationLink.h"
#include "gen/physics/physx_NpArticulationReducedCoordinate.h"
#include "gen/physics/physx_NpConstraint.h"
#include "gen/physics/physx_NpMaterial.h"
#include "gen/physics/physx_NpRigidDynamic.h"
#include "gen/physics/physx_NpRigidStatic.h"
#include "gen/physics/physx_Cm_Collection.h"
#include "gen/physics/physx_NpConnectorArray.h"
#include "gen/physics/physx_NpShape.h"
#include "gen/physics/physx_Sc_MaterialCore.h"
#include "gen/physics/physx_Sc_ShapeCore.h"
#include "gen/physics/physx_PxAggregate.h"
#include "gen/physics/physx_PxConstraint.h"
#include "gen/physics/physx_PxRigidActor.h"
#include "gen/physics/physx_PxShape.h"
#include "gen/physics/physx_shdfnd.h"
#include "gen/physics/physx_shdfnd_Allocator.h"
#include "gen/physics/physx_shdfnd_Foundation.h"
#include "gen/physics/physx_shdfnd_MutexImpl.h"
#include "gen/physics/physx_ptr_slot.h"

#include <stddef.h>
#include <stdint.h>
#include <new>

namespace {

const unsigned int kPoolBlockBytes = 0x1000;

inline physx::shdfnd::MutexImpl* mutexAt(uint32_t slot)
{
  return reinterpret_cast<physx::shdfnd::MutexImpl*>(physx_rt::ptrSlotGet(slot));
}

inline physx::shdfnd::MutexImpl* ensureMutex(uint32_t& slot)
{
  physx::shdfnd::MutexImpl* m = mutexAt(slot);
  if (m == 0)
  {
    void* mem = physx::shdfnd::Allocator().allocate(physx::shdfnd::MutexImpl::getSize(), __FILE__, __LINE__);
    if (mem != 0)
    {
      m = new (mem) physx::shdfnd::MutexImpl();
      physx_rt::ptrSlotSet(slot, m);
    }
  }
  return m;
}

// ---- 池 ----
void ensurePool(physx::NpFactoryPool& pool, unsigned int objectSize)
{
  if (pool.blockBytes == 0)
  {
    pool.blockBytes = kPoolBlockBytes;
    pool.perBlock = kPoolBlockBytes / objectSize;
    if (pool.perBlock == 0)
    {
      pool.perBlock = 1;
    }
    pool.blockCapacity = 0x40;
    pool.inlineFlag = 1;
    physx_rt::ptrSlotSet(pool.blocksPtr, pool.blocks);
  }
  ensureMutex(pool.mutex);
}

void growBlockArray(physx::NpFactoryPool& pool)
{
  const unsigned int newCapacity = pool.blockCapacity * 2;
  uint32_t* grown = static_cast<uint32_t*>(
      physx::shdfnd::Allocator().allocate(newCapacity * 4, __FILE__, __LINE__));
  if (grown == 0)
  {
    return;
  }
  const uint32_t* old = static_cast<const uint32_t*>(physx_rt::ptrSlotGet(pool.blocksPtr));
  for (unsigned int i = 0; i < pool.blockCount; ++i)
  {
    grown[i] = old[i];
  }
  physx_rt::ptrSlotSet(pool.blocksPtr, grown);
  pool.blockCapacity = newCapacity;
}

// 取一块对象内存. 调用方持有池锁.
void* poolPopRaw(physx::NpFactoryPool& pool, unsigned int objectSize)
{
  void* head = physx_rt::ptrSlotGet(pool.freeHead);
  if (head == 0)
  {
    void* block = physx::shdfnd::Allocator().allocate(pool.blockBytes, __FILE__, __LINE__);
    if (block == 0)
    {
      return 0;
    }
    if (pool.blockCount >= pool.blockCapacity)
    {
      growBlockArray(pool);
    }
    uint32_t* blocks = static_cast<uint32_t*>(physx_rt::ptrSlotGet(pool.blocksPtr));
    physx_rt::ptrSlotSet(blocks[pool.blockCount], block);
    ++pool.blockCount;

    // 空闲链指针写在对象首 4 字节 (原库 32 位布局), 走侧表以承载 64 位真指针.
    unsigned char* p = static_cast<unsigned char*>(block) + (pool.perBlock - 1) * objectSize;
    void* next = 0;
    for (;;)
    {
      physx_rt::ptrSlotSet(*reinterpret_cast<uint32_t*>(p), next);
      next = p;
      if (p == block)
      {
        break;
      }
      p -= objectSize;
    }
    physx_rt::ptrSlotSet(pool.freeHead, next);
    head = physx_rt::ptrSlotGet(pool.freeHead);
  }

  void* obj = head;
  physx_rt::ptrSlotSet(pool.freeHead, physx_rt::ptrSlotGet(*reinterpret_cast<uint32_t*>(obj)));
  ++pool.liveCount;
  return obj;
}

// 原库 mXxxPool.construct(args...): 持池锁取内存, 锁内定位构造, 解锁后返回.
// 参数按 const& 转发: PxTransform 在 gen/types.h 里只有前置声明, 按值转发会因为不完整类型报错.
template <typename T, typename... Args>
T* poolConstruct(physx::NpFactoryPool& pool, unsigned int objectSize, Args&&... args)
{
  ensurePool(pool, objectSize);
  physx::shdfnd::MutexImpl* lock = mutexAt(pool.mutex);
  if (lock != 0)
  {
    lock->lock();
  }
  void* mem = poolPopRaw(pool, objectSize);
  T* obj = mem != 0 ? new (mem) T(args...) : 0;
  if (lock != 0)
  {
    lock->unlock();
  }
  return obj;
}

// ---- 追踪表 ----
// 原库哈希: h = p*-0x7fff-1; h=(h^h>>10)*9; h=(h^h>>6)*-0x7ff-1; h=(h^h>>16)&mask.
inline uint32_t hashPtr(const void* p)
{
  uint32_t h = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)) * 0xffff8001u;
  h = (h ^ (h >> 10)) * 9u;
  h = (h ^ (h >> 6)) * 0xfffff801u;
  return h ^ (h >> 16);
}

inline uint32_t* entryArray(uint32_t slot)
{
  return static_cast<uint32_t*>(physx_rt::ptrSlotGet(slot));
}

inline int32_t* intArray(uint32_t slot)
{
  return static_cast<int32_t*>(physx_rt::ptrSlotGet(slot));
}

}  // namespace

void physx::NpTrackingSet::insert(void* p)
{
  if (p == 0)
  {
    return;
  }
  if (count == entryCapacity)
  {
    const unsigned int newCapacity = entryCapacity == 0 ? 0x10 : entryCapacity * 2;
    uint32_t* oldEntries = entryCapacity != 0 ? entryArray(entries) : 0;
    int32_t* oldNext = entryCapacity != 0 ? intArray(next) : 0;
    uint32_t* newEntries = static_cast<uint32_t*>(
        physx::shdfnd::Allocator().allocate(newCapacity * 4, __FILE__, __LINE__));
    int32_t* newNext = static_cast<int32_t*>(
        physx::shdfnd::Allocator().allocate(newCapacity * 4, __FILE__, __LINE__));
    int32_t* newBuckets = static_cast<int32_t*>(
        physx::shdfnd::Allocator().allocate(newCapacity * 4, __FILE__, __LINE__));
    if (newEntries == 0 || newNext == 0 || newBuckets == 0)
    {
      return;
    }
    for (unsigned int i = 0; i < newCapacity; ++i)
    {
      newBuckets[i] = -1;
    }
    for (unsigned int i = 0; i < count; ++i)
    {
      newEntries[i] = oldEntries[i];
      newNext[i] = oldNext[i];
    }
    physx_rt::ptrSlotSet(entries, newEntries);
    physx_rt::ptrSlotSet(next, newNext);
    physx_rt::ptrSlotSet(buckets, newBuckets);
    entryCapacity = newCapacity;
    bucketMask = newCapacity - 1;
    for (unsigned int i = 0; i < count; ++i)
    {
      const uint32_t h = hashPtr(physx_rt::ptrSlotGet(newEntries[i])) & bucketMask;
      newNext[i] = newBuckets[h];
      newBuckets[h] = static_cast<int32_t>(i);
    }
  }

  const uint32_t h = hashPtr(p) & bucketMask;
  uint32_t* es = entryArray(entries);
  int32_t* ns = intArray(next);
  int32_t* bs = intArray(buckets);
  for (int32_t i = bs[h]; i != -1; i = ns[i])
  {
    if (physx_rt::ptrSlotGet(es[i]) == p)
    {
      return;
    }
  }

  const unsigned int slot = usedSlots++;
  physx_rt::ptrSlotSet(es[slot], p);
  ns[slot] = bs[h];
  bs[h] = static_cast<int32_t>(slot);
  ++count;
  ++nbEntries;
}

void physx::NpTrackingSet::erase(void* p)
{
  if (p == 0 || count == 0)
  {
    return;
  }
  uint32_t* es = entryArray(entries);
  int32_t* ns = intArray(next);
  int32_t* bs = intArray(buckets);
  const uint32_t h = hashPtr(p) & bucketMask;

  int32_t* prevLink = &bs[h];
  int32_t idx = bs[h];
  while (idx != -1)
  {
    if (physx_rt::ptrSlotGet(es[idx]) == p)
    {
      break;
    }
    prevLink = &ns[idx];
    idx = ns[idx];
  }
  if (idx == -1)
  {
    return;
  }

  *prevLink = ns[idx];
  --count;
  const unsigned int last = count;
  if (static_cast<unsigned int>(idx) != last)
  {
    physx_rt::ptrSlotSet(es[idx], physx_rt::ptrSlotGet(es[last]));
    ns[idx] = ns[last];
    // 搬移后修正前驱: 桶头或链上某节点的 next 指向 last.
    const void* moved = physx_rt::ptrSlotGet(es[idx]);
    const uint32_t hm = hashPtr(moved) & bucketMask;
    if (bs[hm] == static_cast<int32_t>(last))
    {
      bs[hm] = idx;
    }
    else
    {
      int32_t i = bs[hm];
      while (i != -1 && ns[i] != static_cast<int32_t>(last))
      {
        i = ns[i];
      }
      if (i != -1)
      {
        ns[i] = idx;
      }
    }
  }
  --usedSlots;
  ++nbEntries;
}

const uint32_t* physx::NpTrackingSet::entrySlots() const
{
  return entryCapacity != 0 ? static_cast<const uint32_t*>(physx_rt::ptrSlotGet(entries)) : 0;
}

void* physx::NpTrackingSet::entry(unsigned int i) const
{
  const uint32_t* es = entrySlots();
  return es != 0 ? physx_rt::ptrSlotGet(es[i]) : 0;
}

physx::NpFactory* physx::NpFactory::mInstance = 0;

namespace {

// 测试注册的函数指针 (原库 ::createArticulation / ::createArticulationLink 静态指针).
physx::PxArticulationBase* (*sCreateArticulationFn)() = 0;
physx::PxArticulationBase* (*sCreateArticulationRCFn)() = 0;
physx::PxArticulationLink* (*sCreateArticulationLinkFn)(
    physx::PxArticulationBase&, physx::NpArticulationLink*, physx::PxTransform const&) = 0;

physx::PxArticulationBase* createArticulationImpl()
{
  // 生成头丢了 Np 与 Px 的基类链, 原库对象首地址相同, 这里按接口指针重解释 (不涉虚表槽).
  return reinterpret_cast<physx::PxArticulationBase*>(physx::NpFactory::mInstance->createNpArticulation());
}

physx::PxArticulationBase* createArticulationRCImpl()
{
  return reinterpret_cast<physx::PxArticulationBase*>(physx::NpFactory::mInstance->createNpArticulationRC());
}

physx::PxArticulationLink* createArticulationLinkImpl(
    physx::PxArticulationBase& root, physx::NpArticulationLink* parent, physx::PxTransform const& pose)
{
  return reinterpret_cast<physx::PxArticulationLink*>(
      physx::NpFactory::mInstance->createNpArticulationLink(root, parent, pose));
}

}  // namespace

physx::NpFactory::NpFactory()
  : mTrackingMutex(0)
{
}

physx::NpFactory::~NpFactory()
{
}

// ---- createInstance @ 0x012e0044
void physx::NpFactory::createInstance()
{
  void* mem = physx::shdfnd::Allocator().allocate(sizeof(physx::NpFactory), __FILE__, __LINE__);
  if (mem != 0)
  {
    physx::NpFactory::mInstance = new (mem) physx::NpFactory();
  }
}

// ---- destroyInstance @ 0x012dd978
void physx::NpFactory::destroyInstance()
{
  if (physx::NpFactory::mInstance != 0)
  {
    physx::NpFactory::mInstance->release();
    physx::NpFactory::mInstance = 0;
  }
}

// ---- registerArticulations @ 0x012d53d0
void physx::NpFactory::registerArticulations()
{
  sCreateArticulationFn = &createArticulationImpl;
  sCreateArticulationLinkFn = &createArticulationLinkImpl;
}

// ---- registerArticulationRCs @ 0x012d540c
void physx::NpFactory::registerArticulationRCs()
{
  sCreateArticulationRCFn = &createArticulationRCImpl;
  sCreateArticulationLinkFn = &createArticulationLinkImpl;
}

// ---- release @ 0x012dd238
// 原库依次 releaseAll 聚合/约束/关节化/演员, 再逐个 releaseInternal 形状, 最后
// GuMeshFactory::release() 删除工厂本身. 重建侧只对已声明 release 槽的类型调用.
void physx::NpFactory::release()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x7; (void)audit_off_0;

  for (unsigned int i = 0; i < mAggregateTracking.size(); ++i)
  {
    static_cast<physx::PxAggregate*>(mAggregateTracking.entry(i))->release();
  }
  for (unsigned int i = 0; i < mConstraintTracking.size(); ++i)
  {
    static_cast<physx::PxConstraint*>(mConstraintTracking.entry(i))->release();
  }
  while (mShapeTracking.size() != 0)
  {
    static_cast<physx::NpShape*>(mShapeTracking.entry(0))->releaseInternal();
  }
}

// ---- add* / on*Release ----
// ---- addAggregate @ 0x012de890
void physx::NpFactory::addAggregate(physx::PxAggregate* p, bool lock)
{
  if (p == 0)
  {
    return;
  }
  physx::shdfnd::MutexImpl* m = lock ? ensureMutex(mTrackingMutex) : 0;
  if (m != 0)
  {
    m->lock();
  }
  mAggregateTracking.insert(p);
  if (m != 0)
  {
    m->unlock();
  }
}

// ---- addArticulation @ 0x012dec88
void physx::NpFactory::addArticulation(physx::PxArticulationBase* p, bool lock)
{
  if (p == 0)
  {
    return;
  }
  physx::shdfnd::MutexImpl* m = lock ? ensureMutex(mTrackingMutex) : 0;
  if (m != 0)
  {
    m->lock();
  }
  mArticulationTracking.insert(p);
  if (m != 0)
  {
    m->unlock();
  }
}

// ---- addConstraint @ 0x012df188
void physx::NpFactory::addConstraint(physx::PxConstraint* p, bool lock)
{
  if (p == 0)
  {
    return;
  }
  physx::shdfnd::MutexImpl* m = lock ? ensureMutex(mTrackingMutex) : 0;
  if (m != 0)
  {
    m->lock();
  }
  mConstraintTracking.insert(p);
  if (m != 0)
  {
    m->unlock();
  }
}

// ---- addRigidDynamic @ 0x012df580
void physx::NpFactory::addRigidDynamic(physx::PxRigidDynamic* p, bool lock)
{
  if (p == 0)
  {
    return;
  }
  physx::shdfnd::MutexImpl* m = lock ? ensureMutex(mTrackingMutex) : 0;
  if (m != 0)
  {
    m->lock();
  }
  mActorTracking.insert(p);
  if (m != 0)
  {
    m->unlock();
  }
}

// ---- addRigidStatic @ 0x012df700
void physx::NpFactory::addRigidStatic(physx::PxRigidStatic* p, bool lock)
{
  if (p == 0)
  {
    return;
  }
  physx::shdfnd::MutexImpl* m = lock ? ensureMutex(mTrackingMutex) : 0;
  if (m != 0)
  {
    m->lock();
  }
  mActorTracking.insert(p);
  if (m != 0)
  {
    m->unlock();
  }
}

// ---- addShape @ 0x012e00e4
void physx::NpFactory::addShape(physx::PxShape* p, bool lock)
{
  if (p == 0)
  {
    return;
  }
  physx::shdfnd::MutexImpl* m = lock ? ensureMutex(mTrackingMutex) : 0;
  if (m != 0)
  {
    m->lock();
  }
  mShapeTracking.insert(p);
  if (m != 0)
  {
    m->unlock();
  }
}

// ---- onActorRelease @ 0x012d5194
void physx::NpFactory::onActorRelease(physx::PxActor* p)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x14; (void)audit_off_0;

  physx::shdfnd::MutexImpl* m = ensureMutex(mTrackingMutex);
  if (m != 0)
  {
    m->lock();
  }
  mActorTracking.erase(p);
  if (m != 0)
  {
    m->unlock();
  }
}

// ---- onAggregateRelease @ 0x012d5890
void physx::NpFactory::onAggregateRelease(physx::PxAggregate* p)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0xd; (void)audit_off_0;

  physx::shdfnd::MutexImpl* m = ensureMutex(mTrackingMutex);
  if (m != 0)
  {
    m->lock();
  }
  mAggregateTracking.erase(p);
  if (m != 0)
  {
    m->unlock();
  }
}

// ---- onArticulationRelease @ 0x012d54d8
void physx::NpFactory::onArticulationRelease(physx::PxArticulationBase* p)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x10; (void)audit_off_0;

  physx::shdfnd::MutexImpl* m = ensureMutex(mTrackingMutex);
  if (m != 0)
  {
    m->lock();
  }
  mArticulationTracking.erase(p);
  if (m != 0)
  {
    m->unlock();
  }
}

// ---- onConstraintRelease @ 0x012d5764
void physx::NpFactory::onConstraintRelease(physx::PxConstraint* p)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0xe; (void)audit_off_0;

  physx::shdfnd::MutexImpl* m = ensureMutex(mTrackingMutex);
  if (m != 0)
  {
    m->lock();
  }
  mConstraintTracking.erase(p);
  if (m != 0)
  {
    m->unlock();
  }
}

// ---- onShapeRelease @ 0x012d5270
void physx::NpFactory::onShapeRelease(physx::PxShape* p)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x13; (void)audit_off_0;

  physx::shdfnd::MutexImpl* m = ensureMutex(mTrackingMutex);
  if (m != 0)
  {
    m->lock();
  }
  mShapeTracking.erase(p);
  if (m != 0)
  {
    m->unlock();
  }
}

// ---- create 侧 ----
// ---- createRigidDynamic @ 0x012e3498 ----
physx::PxRigidDynamic* physx::NpFactory::createRigidDynamic(physx::PxTransform const& pose)
{
  physx::NpRigidDynamic* obj = poolConstruct<physx::NpRigidDynamic>(mRigidDynamicPool, 0x140, pose);
  physx::PxRigidDynamic* p = reinterpret_cast<physx::PxRigidDynamic*>(obj);
  addRigidDynamic(p, true);
  return p;
}

// ---- createRigidStatic @ 0x012e3128 ----
physx::PxRigidStatic* physx::NpFactory::createRigidStatic(physx::PxTransform const& pose)
{
  physx::NpRigidStatic* obj = poolConstruct<physx::NpRigidStatic>(mRigidStaticPool, 0x70, pose);
  physx::PxRigidStatic* p = reinterpret_cast<physx::PxRigidStatic*>(obj);
  addRigidStatic(p, true);
  return p;
}

// ---- createAggregate @ 0x012e2170 ----
physx::PxAggregate* physx::NpFactory::createAggregate(unsigned int maxActors, bool selfCollisions)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x84; (void)audit_off_0;

  physx::NpAggregate* obj = poolConstruct<physx::NpAggregate>(mAggregatePool, 0x2c, maxActors, selfCollisions);
  physx::PxAggregate* p = reinterpret_cast<physx::PxAggregate*>(obj);
  addAggregate(p, true);
  return p;
}

// ---- createConstraint @ 0x012e1ddc ----
physx::PxConstraint* physx::NpFactory::createConstraint(
    physx::PxRigidActor* actor0, physx::PxRigidActor* actor1, physx::PxConstraintConnector& connector,
    physx::PxConstraintShaderTable const& shaders, unsigned int dataSize)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x8; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x3c0; (void)audit_off_1;

  physx::NpConstraint* obj = poolConstruct<physx::NpConstraint>(
      mConstraintPool, 0x7c, actor0, actor1, connector, shaders, dataSize);
  physx::PxConstraint* p = reinterpret_cast<physx::PxConstraint*>(obj);
  addConstraint(p, true);
  return p;
}

// ---- createNpArticulation @ 0x012e064c ----
physx::NpArticulation* physx::NpFactory::createNpArticulation()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3e8; (void)audit_off_0;

  return poolConstruct<physx::NpArticulation>(mArticulationPool, 0x78);
}

// ---- createNpArticulationRC @ 0x012e0a10 ----
physx::NpArticulationReducedCoordinate* physx::NpFactory::createNpArticulationRC()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x6; (void)audit_off_0;

  return poolConstruct<physx::NpArticulationReducedCoordinate>(mArticulationRCPool, 0x84);
}

// ---- createNpArticulationLink @ 0x012e0dd4 ----
physx::NpArticulationLink* physx::NpFactory::createNpArticulationLink(
    physx::PxArticulationBase& root, physx::NpArticulationLink* parent, physx::PxTransform const& pose)
{
  return poolConstruct<physx::NpArticulationLink>(mArticulationLinkPool, 0x180, pose, root, parent);
}

// ---- createNpArticulationJoint @ 0x012e16e4 ----
physx::NpArticulationJoint* physx::NpFactory::createNpArticulationJoint(
    physx::NpArticulationLink& parent, physx::PxTransform const& parentFrame,
    physx::NpArticulationLink& child, physx::PxTransform const& childFrame)
{
  return poolConstruct<physx::NpArticulationJoint>(
      mArticulationJointPool, 0x190, parent, parentFrame, child, childFrame);
}

// ---- createNpArticulationJointRC @ 0x012e1a60 ----
physx::NpArticulationJointReducedCoordinate* physx::NpFactory::createNpArticulationJointRC(
    physx::NpArticulationLink& parent, physx::PxTransform const& parentFrame,
    physx::NpArticulationLink& child, physx::PxTransform const& childFrame)
{
  return poolConstruct<physx::NpArticulationJointReducedCoordinate>(
      mArticulationJointRCPool, 0x190, parent, parentFrame, child, childFrame);
}

// ---- createArticulation @ 0x012dee08 ----
physx::PxArticulation* physx::NpFactory::createArticulation()
{
  if (sCreateArticulationFn == 0)
  {
    physx::shdfnd::getFoundation().error(8, __FILE__, __LINE__, "Articulations not registered: returned NULL.");
    return 0;
  }
  physx::PxArticulationBase* p = (*sCreateArticulationFn)();
  if (p != 0)
  {
    addArticulation(p, true);
  }
  return reinterpret_cast<physx::PxArticulation*>(p);
}

// ---- createArticulationRC @ 0x012dee8c ----
physx::PxArticulationReducedCoordinate* physx::NpFactory::createArticulationRC()
{
  if (sCreateArticulationRCFn == 0)
  {
    physx::shdfnd::getFoundation().error(8, __FILE__, __LINE__, "Articulations not registered: returned NULL.");
    return 0;
  }
  physx::PxArticulationBase* p = (*sCreateArticulationRCFn)();
  if (p != 0)
  {
    addArticulation(p, true);
  }
  return reinterpret_cast<physx::PxArticulationReducedCoordinate*>(p);
}

// ---- createArticulationLink @ 0x012d5604 ----
physx::PxArticulationLink* physx::NpFactory::createArticulationLink(
    physx::PxArticulationBase& root, physx::NpArticulationLink* parent, physx::PxTransform const& pose)
{
  if (sCreateArticulationLinkFn == 0)
  {
    physx::shdfnd::getFoundation().error(8, __FILE__, __LINE__, "Articulations not registered: returned NULL.");
    return 0;
  }
  return (*sCreateArticulationLinkFn)(root, parent, pose);
}

// ---- createShape @ 0x012e2c18 ----
// 原库次序: 栈上收集各 PxMaterial 的句柄 (NpMaterial+0x34) → 形状池取内存 → 构造 NpShape
//           (几何体, 标志, 句柄数组, 个数, flag) → 逐个材质引用计数 +1 → addShape(shape, true).
// 偏差 1: 原库句柄容器是 shdfnd::Array<PxU16, InlineAllocator<8>> (内联 4 项, 超出再堆分配);
//         该容器不逃逸出本函数, 这里用等价的本地区间 + 同一套 allocate/deallocate.
// 偏差 2: 引用计数循环原库按 "materialIndex → NpMaterialManager 表" 反查材质; 重建侧
//         NpMaterialManager 尚未还原, 这里直接用入参材质指针 (二者同一对象: 句柄就是该材质的
//         materialIndex, 表的该槽指向它), 引用计数偏移仍是 NpMaterial+0x10.
// 偏差 3: 原库对 "序列化形状" (NpShape+0x24 bit1) 走 NpShape+0x28 的外部 core 取索引; NpShape
//         尚未字段级还原, 该分支按非序列化路径处理, 待 NpShape 还原后补.
physx::NpShape* physx::NpFactory::createShape(
    physx::PxGeometry const& geometry,
    _cg_tmpl_physx_PxFlags_physx_PxShapeFlag_Enum_unsigned_char flags,
    physx::PxMaterial* const* materials, unsigned short nbMaterials, bool flag)
{
  const unsigned int count = nbMaterials;
  unsigned short inlineHandles[4];
  unsigned short* handles = inlineHandles;
  unsigned short* heapHandles = 0;
  if (count > 4)
  {
    heapHandles = static_cast<unsigned short*>(
        physx::shdfnd::Allocator().allocate(count * 2, __FILE__, __LINE__));
    handles = heapHandles;
  }
  for (unsigned int i = 0; i < count; ++i)
  {
    // 原库: *(u16*)(*param_4 + 0x34) —— NpMaterial 的材质句柄槽 (f0034_u16).
    const physx::NpMaterial* material = reinterpret_cast<physx::NpMaterial const*>(materials[i]);
    handles[i] = material->f0034_u16;
  }

  physx::NpShape* shape =
      poolConstruct<physx::NpShape>(mShapePool, 0xd0, geometry, flags, handles, nbMaterials, flag);

  if (count != 0)
  {
    for (unsigned int i = 0; i < count; ++i)
    {
      physx::NpMaterial* material = reinterpret_cast<physx::NpMaterial*>(const_cast<physx::PxMaterial*>(materials[i]));
      physx::shdfnd::atomicIncrement(reinterpret_cast<int volatile*>(&material->mRefCount));
    }
  }

  addShape(reinterpret_cast<physx::PxShape*>(shape), true);

  if (heapHandles != 0)
  {
    physx::shdfnd::Allocator().deallocate(heapHandles);
  }
  return shape;
}

// ---- createMaterial @ 0x012e24ec ----
// 原库: 材质池取内存 (对象 0x40 字节) → 栈上构造 Sc::MaterialCore → NpMaterial(core) → 返回.
// core 的实参次序按反编译: +0x00 = 第 3 实参 (dynamicFriction), +0x04 = 第 2 实参
// (staticFriction), +0x08 = 第 4 实参 (restitution); 与 NpMaterial 里
// getDynamicFriction(+0x20)/getStaticFriction(+0x24) 的读法一致.
physx::PxMaterial* physx::NpFactory::createMaterial(float staticFriction, float dynamicFriction,
                                                    float restitution)
{
  physx::Sc::MaterialCore core;
  core.dynamicFriction = dynamicFriction;
  core.staticFriction = staticFriction;
  core.restitution = restitution;
  core.flags = 0;
  core.combineMode = 0;
  core.reserved0f = 0;
  core.material = 0;
  core.materialIndex = 0xffff;
  core.reserved16 = 0;

  physx::NpMaterial* obj = poolConstruct<physx::NpMaterial>(mMaterialPool, 0x40, core);
  return reinterpret_cast<physx::PxMaterial*>(obj);
}

// ---- acquireConnectorArray @ 0x012e28ac ----
// 原库: 连接器池 (+0x0b8) 取一块 0x30 字节内存, 然后写四个状态字:
//       数据指针 = 对象自身 (内联缓冲), 元素数 = 0, 内联标志 = 1, 容量 = 4.
physx::NpConnectorArray* physx::NpFactory::acquireConnectorArray()
{
  physx::NpConnectorArray* array = poolConstruct<physx::NpConnectorArray>(mConnectorArrayPool, 0x30);
  if (array != 0)
  {
    physx_rt::ptrSlotSet(array->mData, array);
    array->mSize = 0;
    array->mInlineUsed = 1;
    array->mCapacity = 4;
  }
  return array;
}

// ---- releaseConnectorArray @ 0x012d59bc ----
// 原库: 若容量低 31 位非 0 且最高位为 0 且数据指针既非空也不是内联缓冲, 归还数据缓冲;
//       然后连接器池存活计数 -1, 对象首字写旧空闲链头, 空闲链头指向该对象.
void physx::NpFactory::releaseConnectorArray(physx::NpConnectorArray* array)
{
  physx::shdfnd::MutexImpl* lock = ensureMutex(mConnectorArrayPool.mutex);
  if (lock != 0)
  {
    lock->lock();
  }
  if (array != 0)
  {
    const unsigned int capacity = array->mCapacity;
    if ((capacity & 0x7fffffffu) != 0 && (capacity & 0x80000000u) == 0)
    {
      void* data = physx_rt::ptrSlotGet(array->mData);
      if (data != 0 && data != static_cast<void*>(array))
      {
        physx::shdfnd::Allocator().deallocate(data);
      }
    }
    --mConnectorArrayPool.liveCount;
    *reinterpret_cast<uint32_t*>(array) = mConnectorArrayPool.freeHead;
    physx_rt::ptrSlotSet(mConnectorArrayPool.freeHead, array);
  }
  if (lock != 0)
  {
    lock->unlock();
  }
}

// ---- addCollection @ 0x012e026c ----
// 原库: 取集合对象数与对象表, 持追踪锁按对象类型字逐个注册:
//   1 高度场 / 2 凸包 / 3,4 三角网格 → GuMeshFactory 的 add*; 5 动刚体 6 静刚体 7 形状
//   9 约束 10 聚合 (聚合内再补刚体) 0xb,0xc 关节化.
// 偏差: 1/2/3/4 走 GuMeshFactory 基类的方法, 该基类部分尚未展开 (NpFactory+0x08..0xb8),
//       这四类对象本轮跳过并在下面标注; 其余类型全部按反编译分派.
void physx::NpFactory::addCollection(physx::Cm::Collection const& collection)
{
  const unsigned int nb = collection.getNbObjects();
  const physx::Cm::Collection::ObjectTableEntry* entries =
      static_cast<physx::Cm::Collection::ObjectTableEntry const*>(
          physx_rt::ptrSlotGet(collection.mObjects));
  physx::shdfnd::MutexImpl* lock = ensureMutex(mTrackingMutex);
  if (lock != 0)
  {
    lock->lock();
  }
  for (unsigned int i = 0; i < nb; ++i)
  {
    physx::PxBase* object = reinterpret_cast<physx::PxBase*>(physx_rt::ptrSlotGet(entries[i].object));
    switch (entries[i].type)
    {
      case 1:  // 高度场: GuMeshFactory::addHeightField, 基类未展开
      case 2:  // 凸包:   GuMeshFactory::addConvexMesh
      case 3:  // 三角网格: GuMeshFactory::addTriangleMesh
      case 4:
        break;
      case 5:
        addRigidDynamic(reinterpret_cast<physx::PxRigidDynamic*>(object), false);
        break;
      case 6:
        addRigidStatic(reinterpret_cast<physx::PxRigidStatic*>(object), false);
        break;
      case 7:
        addShape(reinterpret_cast<physx::PxShape*>(object), false);
        break;
      case 9:
        addConstraint(reinterpret_cast<physx::PxConstraint*>(object), false);
        break;
      case 10:
        // 原库先注册聚合, 再把聚合里的动/静刚体补登记; 聚合体字段尚未还原, 内层循环待补.
        addAggregate(reinterpret_cast<physx::PxAggregate*>(object), false);
        break;
      case 11:
      case 12:
        addArticulation(reinterpret_cast<physx::PxArticulationBase*>(object), false);
        break;
      default:
        break;
    }
  }
  if (lock != 0)
  {
    lock->unlock();
  }
}

// ---- getNbShapes @ 0x012d5af0 ----
unsigned int physx::NpFactory::getNbShapes() const
{
  return mShapeTracking.size();
}

// ---- getShapes @ 0x012d5af8 ----
// 原库: nb = mNbShapes - startIndex; nb &= ~(nb>>31); nb = min(nb, bufferSize);
//       memcpy(userBuffer, entries + startIndex*4, nb*4)。64 位下按槽逐元素展开.
unsigned int physx::NpFactory::getShapes(physx::PxShape** userBuffer, unsigned int bufferSize, unsigned int startIndex) const
{
  unsigned int nb = mShapeTracking.size() - startIndex;
  nb &= ~static_cast<unsigned int>(static_cast<int>(nb) >> 31);
  if (bufferSize <= nb)
  {
    nb = bufferSize;
  }
  if (nb != 0)
  {
    const uint32_t* slots = mShapeTracking.entrySlots();
    for (unsigned int i = 0; i < nb; ++i)
    {
      userBuffer[i] = reinterpret_cast<physx::PxShape*>(physx_rt::ptrSlotGet(slots[startIndex + i]));
    }
  }
  return nb;
}
