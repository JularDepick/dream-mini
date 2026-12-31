/* class: physx::Cct::ObstacleContext */
#include "gen/physics/physx_Cct_ObstacleContext.h"

#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_Cct_HandleManager.h"
#include "gen/th_abi.h"

#include <stddef.h>
#include <new>

physx::Cct::ObstacleContext::ObstacleContext()
{
}

// ---- ObstacleContext @ 0x013ff960 ----
// 原库: 先把 +0x04..+0x18 的 6 个字清零 (vptr 由编译器落 +0x00),
//   再在 +0x1c 就地构造 Cct::HandleManager, 最后把控制器管理器写进 +0x38 的 4 字节槽.
physx::Cct::ObstacleContext::ObstacleContext(physx::Cct::CharacterControllerManager& mgr)
{
  *thAt<0x04, unsigned int>(this) = 0;
  *thAt<0x08, unsigned int>(this) = 0;
  *thAt<0x0c, unsigned int>(this) = 0;
  *thAt<0x10, unsigned int>(this) = 0;
  *thAt<0x14, unsigned int>(this) = 0;
  *thAt<0x18, unsigned int>(this) = 0;
  ::new (thAt<0x1c, physx::Cct::HandleManager>(this)) physx::Cct::HandleManager();
  physx_rt::ptrSlotSet(mControllerManager, &mgr);
}

physx::Cct::ObstacleContext::~ObstacleContext()
{
}

void physx::Cct::ObstacleContext::release()
{
}

// ---- getControllerManager @ 0x013fedc8
physx::Cct::CharacterControllerManager* physx::Cct::ObstacleContext::getControllerManager() const
{
  return static_cast<physx::Cct::CharacterControllerManager*>(physx_rt::ptrSlotGet(mControllerManager));
}

undefined4 physx::Cct::ObstacleContext::addObstacle(physx::PxObstacle const&)
{
  return (undefined4)0;
}

undefined4 physx::Cct::ObstacleContext::removeObstacle(unsigned int)
{
  return (undefined4)0;
}

void physx::Cct::ObstacleContext::updateObstacle(unsigned int, physx::PxObstacle const&)
{
}

// ---- getNbObstacles @ 0x013fedd0
// 原库: +0x14 与 +0x08 两个缓冲计数之和.
int physx::Cct::ObstacleContext::getNbObstacles() const
{
  return mNbObstacles1 + mNbObstacles0;
}

// ---- getObstacle @ 0x013fede0
// 原库: 双缓冲两表. +0x08 计数之内的句柄直接查 +0x04 的表 (步长 0x48); 超界者先减去该计数,
//   再用 +0x14 计数查 +0x10 的表 (步长 0x40); 两条路径都在表基址上加 8 字节记录头, 都不命中返回 0.
int physx::Cct::ObstacleContext::getObstacle(unsigned int handle)
{
  if (handle < static_cast<unsigned int>(mNbObstacles0))
  {
    unsigned char* const table0 = static_cast<unsigned char*>(
        physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(mUnk0004)));
    return static_cast<int>(reinterpret_cast<uintptr_t>(table0 + handle * 0x48u + 8u));
  }
  const unsigned int rest = handle - static_cast<unsigned int>(mNbObstacles0);
  if (rest < static_cast<unsigned int>(mNbObstacles1))
  {
    unsigned char* const table1 = static_cast<unsigned char*>(
        physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(mUnk000c + 4)));
    return static_cast<int>(reinterpret_cast<uintptr_t>(table1 + rest * 0x40u + 8u));
  }
  return 0;
}

int physx::Cct::ObstacleContext::getObstacleByHandle(unsigned int)
{
  return (int)0;
}

void physx::Cct::ObstacleContext::onOriginShift(physx::PxVec3 const&)
{
}

int physx::Cct::ObstacleContext::raycastSingle(physx::PxRaycastHit&, physx::PxVec3 const&, physx::PxVec3 const&, float, unsigned int&)
{
  return (int)0;
}

int physx::Cct::ObstacleContext::raycastSingle(physx::PxRaycastHit&, unsigned int const&, physx::PxVec3 const&, physx::PxVec3 const&, float)
{
  return (int)0;
}

static_assert(sizeof(physx::Cct::physx_Cct_ObstacleContext_layout32) == 0x44, "sizeof mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_ObstacleContext_layout32, mNbObstacles0) == 0x08, "mNbObstacles0");
static_assert(offsetof(physx::Cct::physx_Cct_ObstacleContext_layout32, mNbObstacles1) == 0x14, "mNbObstacles1");
static_assert(offsetof(physx::Cct::physx_Cct_ObstacleContext_layout32, mControllerManager) == 0x38, "mControllerManager");

static_assert(sizeof(physx::Cct::ObstacleContext) == (sizeof(void*) == 4 ? 0x44u : 0x48u),
              "ObstacleContext sizeof mismatch (vptr 4 -> 8)");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(physx::Cct::physx_Cct_ObstacleContext_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_ObstacleContext_layout32, mUnk0004) == 4, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_ObstacleContext_layout32, mNbObstacles0) == 8, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_ObstacleContext_layout32, mUnk000c) == 12, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_ObstacleContext_layout32, mNbObstacles1) == 20, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_ObstacleContext_layout32, mUnk0018) == 24, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_ObstacleContext_layout32, mControllerManager) == 56, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_ObstacleContext_layout32, mUnk003c) == 60, "offset mismatch");
static_assert(sizeof(physx::Cct::physx_Cct_ObstacleContext_layout32) == 68, "sizeof mismatch");
