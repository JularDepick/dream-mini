/* Sc::SqBoundsManager: 依据 temp/trials/decompile-all/out/physx__Sc__SqBoundsManager.c 重写.
 * 本轮只重写构造函数; addShape/removeShape/syncBounds 与析构保留空实现
 * (它们要动 Ps::Array 的就地扩缩与 PrunerCallback 虚调用, 留到容器层落地后一起做). */
#include "gen/physics/physx_Sc_SqBoundsManager.h"

// ---- SqBoundsManager @ 0x012bffb0
// 原库: 12 个 32 位槽全部写 0 (0x00..0x2c).
physx::Sc::SqBoundsManager::SqBoundsManager()
    : mShapes()
    , mShapeIds()
    , mShapeKeys()
    , mSyncList()
{
  mShapes.data = 0;
  mShapes.size = 0;
  mShapes.capFlag = 0;
  mShapeIds.data = 0;
  mShapeIds.size = 0;
  mShapeIds.capFlag = 0;
  mShapeKeys.data = 0;
  mShapeKeys.size = 0;
  mShapeKeys.capFlag = 0;
  mSyncList.data = 0;
  mSyncList.size = 0;
  mSyncList.capFlag = 0;
}

// ---- ~SqBoundsManager @ 0x0129d990 (未重写)
physx::Sc::SqBoundsManager::~SqBoundsManager()
{
}

// ---- addShape @ 0x012c0344 (未重写)
void physx::Sc::SqBoundsManager::addShape(physx::Sc::ShapeSim&)
{
}

// ---- removeShape @ 0x012bffe8 (未重写)
void physx::Sc::SqBoundsManager::removeShape(physx::Sc::ShapeSim&)
{
}

// ---- syncBounds @ 0x012c0078 (未重写)
void physx::Sc::SqBoundsManager::syncBounds(physx::Sc::SqBoundsSync&, physx::Sc::SqRefFinder&, physx::PxBounds3 const*, unsigned long long, _cg_tmpl_physx_Cm_BitMapBase_physx_shdfnd_NonTrackingAllocator_const)
{
}

// 32 位镜像布局断言.
static_assert(sizeof(physx::Sc::SqBoundsArray) == 0x0c, "SqBoundsArray must be 0x0c bytes");
static_assert(sizeof(physx::Sc::SqBoundsManager) == 0x30, "sizeof mismatch for SqBoundsManager");
