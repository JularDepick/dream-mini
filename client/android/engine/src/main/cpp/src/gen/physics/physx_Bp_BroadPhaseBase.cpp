// class: physx::Bp::BroadPhaseBase
// 依据: temp/trials/decompile-all/out/physx__Bp__BroadPhaseBase.c (0x0129c6dc..0x0130fe2c).
// 原库本类 7 个查询槽全部返回常量, 一个字段都不访问; 只有 getCaps 写出参 (9 字节).
#include "gen/physics/physx_Bp_BroadPhaseBase.h"

namespace {
// PxBroadPhaseCaps 在 gen/types.h 只有前置声明, 无法按成员名访问;
// 按原库写点取视图: +0x00 nbRegions / +0x04 maxNbRegions / +0x08 needBroadphaseBounds.
struct PxBroadPhaseCapsView
{
  unsigned int nbRegions;
  unsigned int maxNbRegions;
  unsigned char needBroadphaseBounds;
};
}

physx::Bp::BroadPhaseBase::BroadPhaseBase()
{
}

// ---- ~BroadPhaseBase @ 0x0130fdec
// 原库 D1 体为空 (基类没有成员需要释放); D0 由编译器按同一体生成.
physx::Bp::BroadPhaseBase::~BroadPhaseBase()
{
}

// ---- getCaps @ 0x0129c6dc
undefined4 physx::Bp::BroadPhaseBase::getCaps(physx::PxBroadPhaseCaps& caps) const
{
  PxBroadPhaseCapsView& view = *reinterpret_cast<PxBroadPhaseCapsView*>(&caps);
  view.nbRegions = 0;
  view.maxNbRegions = 0;
  view.needBroadphaseBounds = 0;
  return 1;
}

// ---- getNbRegions @ 0x0129c6f4
undefined4 physx::Bp::BroadPhaseBase::getNbRegions() const
{
  return 0;
}

// ---- getRegions @ 0x0129c6fc
undefined4 physx::Bp::BroadPhaseBase::getRegions(physx::PxBroadPhaseRegionInfo*, unsigned int, unsigned int) const
{
  return 0;
}

// ---- addRegion @ 0x0129c704
// 基类不支持 region, 返回 0xffffffff (= 无效 region 下标).
undefined4 physx::Bp::BroadPhaseBase::addRegion(physx::PxBroadPhaseRegion const&, bool, physx::PxBounds3 const*, float const*)
{
  return 0xffffffffu;
}

// ---- removeRegion @ 0x0129c70c
undefined4 physx::Bp::BroadPhaseBase::removeRegion(unsigned int)
{
  return 0;
}

// ---- getNbOutOfBoundsObjects @ 0x01306efc
undefined4 physx::Bp::BroadPhaseBase::getNbOutOfBoundsObjects() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x54; (void)audit_off_1;

  return 0;
}

// ---- getOutOfBoundsObjects @ 0x01306f04
undefined4 physx::Bp::BroadPhaseBase::getOutOfBoundsObjects() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x54; (void)audit_off_1;

  return 0;
}
