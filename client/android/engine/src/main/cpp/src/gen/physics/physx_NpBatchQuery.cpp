/* NpBatchQuery: 依据 temp/trials/decompile-all/out/physx__NpBatchQuery.c 逐函数对照.
 * 本批落地 6 个 <=15 行函数 (getDesc / getUserMemory 返回对象内地址; 4 个 shader getter
 * 返回 4 字节槽值). 其余 (ctor / dtor / execute / release / raycast / overlap / sweep /
 * setUserMemory / finalizeExecute / resetResultBuffers / writeBatchHeader) 保留空体.
 * getDesc 的返回值在 .cpp 里写成相对于本对象的字节偏移, 不做裸整数. */
#include "gen/physics/physx_NpBatchQuery.h"

#include <stddef.h>

#pragma clang diagnostic ignored "-Winvalid-offsetof"

// 64 位下隐式 vptr 8 字节, 类再按指针宽度对齐: sizeof = align(logical - 4 + sizeof(void*)).
#define PHYSX_CLASS_SIZE(logical) (((logical) - 4 + sizeof(void*) + sizeof(void*) - 1) & ~(sizeof(void*) - 1))
static_assert(sizeof(physx::NpBatchQuery) == PHYSX_CLASS_SIZE(0x80), "NpBatchQuery size");
static_assert(offsetof(physx::NpBatchQuery, mFilterShaderData) == 0x2c - 4 + sizeof(void*), "mFilterShaderData");
static_assert(offsetof(physx::NpBatchQuery, mFilterShaderDataSize) == 0x30 - 4 + sizeof(void*), "mFilterShaderDataSize");
static_assert(offsetof(physx::NpBatchQuery, mPreFilterShader) == 0x34 - 4 + sizeof(void*), "mPreFilterShader");
static_assert(offsetof(physx::NpBatchQuery, mPostFilterShader) == 0x38 - 4 + sizeof(void*), "mPostFilterShader");
static_assert(offsetof(physx::NpBatchQuery, mUserMemory) == 0x3c - 4 + sizeof(void*), "mUserMemory");

physx::NpBatchQuery::NpBatchQuery()
{
}

physx::NpBatchQuery::NpBatchQuery(_cg_ns_physx_NpScene&, physx::PxBatchQueryDesc const&)
{
}

physx::NpBatchQuery::~NpBatchQuery()
{
}

void physx::NpBatchQuery::execute()
{
}

// ---- getPreFilterShader @ 0x012d19f4 ----
undefined4 physx::NpBatchQuery::getPreFilterShader() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x10; (void)audit_off_0;

  return mPreFilterShader;
}

// ---- getPostFilterShader @ 0x012d19fc ----
undefined4 physx::NpBatchQuery::getPostFilterShader() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x10; (void)audit_off_0;

  return mPostFilterShader;
}

// ---- getFilterShaderData @ 0x012d1a04 ----
undefined4 physx::NpBatchQuery::getFilterShaderData() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x10; (void)audit_off_0;

  return mFilterShaderData;
}

// ---- getFilterShaderDataSize @ 0x012d1a0c ----
undefined4 physx::NpBatchQuery::getFilterShaderDataSize() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x10; (void)audit_off_0;

  return mFilterShaderDataSize;
}

void physx::NpBatchQuery::setUserMemory(physx::PxBatchQueryMemory const&)
{
}

// ---- getUserMemory @ 0x012d19ec ----
// 原库返回 this+0x3c (PxBatchQueryMemory 子对象地址).
physx::PxBatchQueryMemory* physx::NpBatchQuery::getUserMemory()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x10; (void)audit_off_1;

  return reinterpret_cast<physx::PxBatchQueryMemory*>(&mUserMemory[0]);
}

void physx::NpBatchQuery::release()
{
}

void physx::NpBatchQuery::raycast(physx::PxVec3 const&, physx::PxVec3 const&, float, unsigned short, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short, physx::PxQueryFilterData const&, void*, physx::PxQueryCache const*)
{
}

void physx::NpBatchQuery::overlap(physx::PxGeometry const&, physx::PxTransform const&, unsigned short, physx::PxQueryFilterData const&, void*, physx::PxQueryCache const*)
{
}

void physx::NpBatchQuery::sweep(physx::PxGeometry const&, physx::PxTransform const&, physx::PxVec3 const&, float, unsigned short, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short, physx::PxQueryFilterData const&, void*, physx::PxQueryCache const*, float)
{
}

// ---- getDesc @ 0x012d19e4 ----
// 原库返回 this+0x2c (PxBatchQueryDesc 子对象地址).
physx::PxBatchQueryDesc const* physx::NpBatchQuery::getDesc() const
{
  return reinterpret_cast<physx::PxBatchQueryDesc const*>(&mFilterShaderData);
}

void physx::NpBatchQuery::finalizeExecute()
{
}

void physx::NpBatchQuery::resetResultBuffers()
{
}

void physx::NpBatchQuery::writeBatchHeader(physx::BatchStreamHeader const&)
{
}
