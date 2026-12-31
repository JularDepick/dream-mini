/* class: QuantizerImpl */
#include "gen/game/QuantizerImpl.h"
#include "gen/th_abi.h"
#include "gen/physics/physx_shdfnd.h"

QuantizerImpl::QuantizerImpl()
{
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
}

QuantizerImpl::~QuantizerImpl()
{
}

int QuantizerImpl::kmeansQuantize3D(unsigned int, physx::PxVec3 const*, unsigned int, bool, unsigned int, unsigned int&)
{
  return (int)0;
}

// ---- getDenormalizeScale @ 011c2268
int QuantizerImpl::getDenormalizeScale()
{
  return ((uint32_t)(uintptr_t)this + 4);
}

// ---- getDenormalizeCenter @ 011c2270
int QuantizerImpl::getDenormalizeCenter()
{
  return ((uint32_t)(uintptr_t)thAt<0x10>(this));
}

void QuantizerImpl::release()
{
  /* 原库: 入口自比对虚槽 vt[5] 判断是否本类实例; 先析构自身, 再经 physx 全局分配器
     虚槽 vt[3] +0xc 释放对象内存; 基类切片路径回退基类 release. */
  this->~QuantizerImpl();
  physx::shdfnd::getAllocator().deallocate(reinterpret_cast<void*>(this));
}

static_assert(sizeof(QuantizerImpl_layout32) == 52, "sizeof mismatch for QuantizerImpl");
static_assert(offsetof(QuantizerImpl_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(QuantizerImpl_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(QuantizerImpl_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(QuantizerImpl_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(QuantizerImpl_layout32, f0030_u32) == 48, "offset mismatch");
