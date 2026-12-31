/* namespace: physx::Dy */
#include "gen/physics/physx_Dy.h"
#include "gen/physics/physx_PxQuat.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

#include "gen/physics/physx_fpu.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd.h"
#include "gen/physics/physx_shdfnd_Array.h"

// ---- PxSolverConstraintDesc 局部视图 (r91-desc) ----
// 原库记录至少 0x80 字节: +0x02 u16, +0x08 索引, +0x16 回传项数, +0x18 回传区基址,
// +0x1c/+0x3c/+0x5c/+0x7c 四条 4 字节子块指针槽 (步长 0x20). 本 TU 不改 types.h,
// 只按字节偏移访问, 指针字段统一经 physx_rt 侧表解码.
namespace dy_desc_view {

inline unsigned char* base(void* p) { return static_cast<unsigned char*>(p); }
inline const unsigned char* base(const void* p) { return static_cast<const unsigned char*>(p); }

inline uint32_t rd32(const void* p, unsigned off)
{
  uint32_t v;
  __builtin_memcpy(&v, base(p) + off, 4);
  return v;
}
inline uint16_t rd16(const void* p, unsigned off)
{
  uint16_t v;
  __builtin_memcpy(&v, base(p) + off, 2);
  return v;
}
inline uint8_t rd8(const void* p, unsigned off) { return base(p)[off]; }
inline void wr32(void* p, unsigned off, uint32_t v)
{
  __builtin_memcpy(base(p) + off, &v, 4);
}
inline void wr16(void* p, unsigned off, uint16_t v)
{
  __builtin_memcpy(base(p) + off, &v, 2);
}
inline float rdf(const void* p, unsigned off) { return physx_fpu::toFloat(rd32(p, off)); }
inline void wrf(void* p, unsigned off, float f) { wr32(p, off, physx_fpu::fromFloat(f)); }

inline void* slotPtr(const void* p, unsigned off)
{
  return physx_rt::ptrSlotGet(rd32(p, off));
}
inline void* descBase(const void* desc) { return slotPtr(desc, 0x18); }

// 阈值流追加一条 0x20 字节记录. 反解体 01264b2c 尾段:
//   iVar7 = *(int *)(ctx + 8); iVar6 = *(int *)(ctx + 4) + iVar7 * 0x20;
//   *(int *)(ctx + 8) = iVar7 + 1;
// 故 +0x04 是数组基址(4 字节指针槽), +0x08 是当前计数.
inline void emitThreshold(void* ctx, uint32_t row0, uint32_t force,
                          uint32_t maxImpulse, uint32_t lo, uint32_t hi)
{
  const uint32_t n = rd32(ctx, 0x08);
  unsigned char* const arrayBase = static_cast<unsigned char*>(physx_rt::ptrSlotGet(rd32(ctx, 0x04)));
  unsigned char* const dst = arrayBase + static_cast<size_t>(n) * 0x20u;
  wr32(dst, 0x00, row0);
  wr32(dst, 0x04, force);
  wr32(dst, 0x08, maxImpulse);
  wr32(dst, 0x0c, lo);
  wr32(dst, 0x10, hi);
  wr32(ctx, 0x08, n + 1);
}

inline void emitThreshold4(void* ctx, unsigned char const* flags,
                           physx::PxSolverBodyData const* const* bodyA,
                           physx::PxSolverBodyData const* const* bodyB,
                           uint32_t const* sums,
                           uint32_t const* rows)
{
  static const unsigned kDescFlag[4] = {0x08u, 0x28u, 0x48u, 0x68u};
  for (unsigned i = 0; i < 4; ++i) {
    if (sums[i] == 0) continue;
    if ((flags[i] & 1u) == 0) continue;
    if (rd32(ctx, kDescFlag[i]) != 0xffffffffu) continue;
    const void* const pA = bodyA[i];
    const void* const pB = bodyB[i];
    const uint32_t a = rd32(pA, 0x1c);
    const uint32_t b = rd32(pB, 0x1c);
    if (!physx_fpu::flt(a, 0x7f7fffffu) && !physx_fpu::flt(b, 0x7f7fffffu)) continue;
    const uint32_t minImp = physx_fpu::flt(a, b) ? a : b;
    uint32_t lo = rd32(pA, 0x48) << 7;
    uint32_t hi = rd32(pB, 0x48) << 7;
    if (lo >= hi) { const uint32_t t = lo; lo = hi; hi = t; }
    const uint32_t row = rows[i];
    emitThreshold(ctx, row, sums[i], minImp, lo, hi);
  }
}

}  // namespace dy_desc_view
namespace dy_dyn_view {

inline uint32_t fmul(uint32_t a, uint32_t b) { return physx_fpu::fmul(a, b); }
inline uint32_t fsub(uint32_t a, uint32_t b) { return physx_fpu::fsub(a, b); }
inline uint32_t fsqrt(uint32_t a) { return physx_fpu::fsqrt(a); }

inline uint32_t vecMag(uint32_t x, uint32_t y, uint32_t z)
{
  const uint32_t x2 = physx_fpu::fmul(x, x);
  const uint32_t y2 = physx_fpu::fmul(y, y);
  const uint32_t z2 = physx_fpu::fmul(z, z);
  return fsqrt(physx_fpu::fadd(physx_fpu::fadd(x2, y2), z2));
}

inline uint32_t finishFlag(uint32_t x, uint32_t y, uint32_t z,
                           uint32_t ax, uint32_t ay, uint32_t az,
                           uint32_t limit0, uint32_t limit1)
{
  if (physx_fpu::flt(limit0, vecMag(x, y, z))) return 1u;
  return physx_fpu::flt(limit1, vecMag(ax, ay, az)) ? 1u : 0u;
}

inline void writeVec7(void* out, uint32_t x, uint32_t y, uint32_t z,
                      uint32_t flag, uint32_t ax, uint32_t ay, uint32_t az)
{
  using namespace dy_desc_view;
  wr32(out, 0x00, x);
  wr32(out, 0x04, y);
  wr32(out, 0x08, z);
  wr32(out, 0x0c, flag);
  wr32(out, 0x10, ax);
  wr32(out, 0x14, ay);
  wr32(out, 0x18, az);
}

}  // namespace dy_dyn_view

// ---- r97-dyn shared 1D writeback helper ----
namespace dy_dyn_view {
inline void finishWriteBack1D(const unsigned char* base, void* out)
{
  using namespace dy_desc_view;
  const unsigned stride = rd8(base, 0x00) == 4u ? 0xa0u : 0x60u;
  const uint32_t count = rd8(base, 0x01);
  uint32_t sx = 0, sy = 0, sz = 0, ax = 0, ay = 0, az = 0;
  const unsigned char* cur = base;
  for (uint32_t k = 0; k < count; ++k, cur += stride) {
    if ((rd32(cur, 0x8c) & 2u) == 0) continue;
    const uint32_t imp = rd32(cur, 0x88);
    sx = physx_fpu::fadd(sx, fmul(imp, rd32(cur, 0x30)));
    sy = physx_fpu::fadd(sy, fmul(imp, rd32(cur, 0x34)));
    sz = physx_fpu::fadd(sz, fmul(imp, rd32(cur, 0x38)));
    ax = physx_fpu::fadd(ax, fmul(imp, rd32(cur, 0x70)));
    ay = physx_fpu::fadd(ay, fmul(imp, rd32(cur, 0x74)));
    az = physx_fpu::fadd(az, fmul(imp, rd32(cur, 0x78)));
  }
  const uint32_t a = rd32(base, 0x10);
  const uint32_t b = rd32(base, 0x14);
  const uint32_t c = rd32(base, 0x18);
  const uint32_t ax2 = fsub(ax, fsub(fmul(b, sz), fmul(c, sy)));
  const uint32_t ay2 = fsub(ay, fsub(fmul(c, sx), fmul(a, sz)));
  const uint32_t az2 = fsub(az, fsub(fmul(a, sy), fmul(b, sx)));
  const uint32_t flag = finishFlag(sx, sy, sz, ax2, ay2, az2, rd32(base, 0x04), rd32(base, 0x08));
  writeVec7(out, sx, sy, sz, flag, ax2, ay2, az2);
}
}  // namespace dy_dyn_view


void physx::Dy::PxcFsApplyJointDrives(physx::Dy::FsData&, physx::shdfnd::aos::Vec3V const*)
{
}

void physx::Dy::PxcFsComputeJointLoadsSimd(physx::Dy::FsData const&, physx::Dy::FsInertia const*, physx::shdfnd::aos::Mat33V*, float const*, unsigned int, unsigned int, physx::Dy::PxcFsScratchAllocator)
{
}

void physx::Dy::PxcFsFlushVelocity(physx::Dy::FeatherstoneArticulation&, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::PxcFsFlushVelocity(physx::Dy::FsData&)
{
}

void physx::Dy::PxcFsGetImpulseResponse(physx::Dy::FsData const&, unsigned int, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV&)
{
}

void physx::Dy::PxcFsGetImpulseSelfResponse(physx::Dy::FsData const&, unsigned int, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV&, unsigned int, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV&)
{
}

undefined4 physx::Dy::PxcFsGetMotionVector(physx::Dy::ArticulationV&, unsigned int)
{
  return (undefined4)0;
}

void physx::Dy::PxcFsPropagateDrivenInertiaSimd(physx::Dy::FsData&, physx::Dy::FsInertia const*, float const*, physx::shdfnd::aos::Mat33V const*, physx::Dy::PxcFsScratchAllocator)
{
}

void physx::Dy::PxcLtbComputeJv(physx::shdfnd::aos::Vec3V*, physx::Dy::FsData const&, physx::Cm::SpatialVectorV const*)
{
}

void physx::Dy::PxcLtbFactor(physx::Dy::FsData&)
{
}

void physx::Dy::PxcLtbProject(physx::Dy::FsData const&, physx::Cm::SpatialVectorV*, physx::shdfnd::aos::Vec3V*)
{
}

void physx::Dy::PxcLtbSolve(physx::Dy::FsData const&, physx::shdfnd::aos::Vec3V*, physx::Cm::SpatialVectorV*)
{
}

void physx::Dy::PxvRegisterArticulations()
{
}

void physx::Dy::PxvRegisterArticulationsReducedCoordinate()
{
}

void physx::Dy::SetupSolverConstraint(physx::Dy::SolverConstraintShaderPrepDesc&, physx::PxSolverConstraintPrepDesc&, physx::PxConstraintAllocator&, float, float, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::SetupSolverConstraintStep(physx::Dy::SolverConstraintShaderPrepDesc&, physx::PxTGSSolverConstraintPrepDesc&, physx::PxConstraintAllocator&, float, float, float, float, float)
{
}

void physx::Dy::SolveBlockParallel(physx::PxSolverConstraintDesc* desc, int batchStart,
                                   int batchCount, int tableStride, physx::Dy::SolverContext& ctx,
                                   physx::Dy::BatchIterator& batches, void* fnTable, int tableIndex)
{
  using namespace dy_desc_view;
  int begin = batchStart - tableIndex * tableStride;
  int end = begin + batchCount;
  unsigned char* const table = static_cast<unsigned char*>(physx_rt::ptrSlotGet(rd32(&batches, 0x00)));
  if (begin >= end) return;
  for (int i = begin; i < end; ++i) {
    const unsigned char* const item = table + static_cast<size_t>(i) * 8u;
    const uint16_t descIndex = rd16(item, 0x04);
    const uint16_t fnIndex = rd16(item, 0x06);
    unsigned char* const pDesc = reinterpret_cast<unsigned char*>(desc) + static_cast<size_t>(descIndex) * 0x20u;
    const uint32_t u = rd32(pDesc, 0x18);
    const uint32_t prefetchCount = ((u + 0x17fu) >> 5) - (u >> 5) + 1u;
    for (uint32_t k = 0; k < prefetchCount; ++k) (void)rd32(pDesc, k * 0x20u);
    for (uint32_t k = 0; k < descIndex; ++k) {
      const unsigned char* const q = pDesc + static_cast<size_t>(k) * 0x20u;
      (void)rd32(q, 0x00);
      (void)rd32(q, 0x04);
    }
    typedef void (*SolveFn)(physx::PxSolverConstraintDesc*, uint16_t, physx::Dy::SolverContext&);
    const uint32_t fnAddr = rd32(fnTable, static_cast<unsigned>(fnIndex) * 4u);
    void* const fnPtr = physx_rt::ptrSlotGet(fnAddr);
    SolveFn fn = reinterpret_cast<SolveFn>(fnPtr);
    fn(reinterpret_cast<physx::PxSolverConstraintDesc*>(pDesc), descIndex, ctx);
  }
}

void physx::Dy::SolverCoreRegisterArticulationFns()
{
}

void physx::Dy::SolverCoreRegisterArticulationFnsCoulomb()
{
}

void physx::Dy::chainTasks(physx::PxLightCpuTask*, physx::PxLightCpuTask*)
{
}

void physx::Dy::clearExt1D(physx::PxSolverConstraintDesc const& desc, physx::Dy::SolverContext&)
{
  using namespace dy_desc_view;
  unsigned char* const base = static_cast<unsigned char*>(slotPtr(&desc, 0x18));
  if (base == 0) return;
  const uint32_t count = rd8(base, 0x01);
  unsigned char* row = base + 0x30;
  for (uint32_t k = 0; k < count; ++k, row += 0xa0) {
    wr32(row, 0x58, 0);
  }
}

void physx::Dy::computeBlockStreamByteSizes4(physx::PxSolverContactDesc*, unsigned int&, unsigned int*, physx::Dy::CorrelationBuffer const&)
{
}

void physx::Dy::computeBlockStreamByteSizes4(physx::PxTGSSolverContactDesc*, unsigned int&, unsigned int*, physx::Dy::CorrelationBuffer const&)
{
}

void physx::Dy::computeBlockStreamByteSizesCoulomb4(physx::PxSolverContactDesc*, _cg_ns_physx_Dy_ThreadContext&, physx::Dy::CorrelationBuffer const&, unsigned int, unsigned int&, unsigned int*, unsigned int&)
{
}

int physx::Dy::computeHi(physx::Dy::ArticulationData&, unsigned int, float*, physx::Cm::SpatialVectorF*)
{
  return (int)0;
}

void physx::Dy::computeSphericalJointPositions(physx::PxQuat, physx::PxQuat, physx::PxQuat, float*, physx::Dy::SpatialSubspaceMatrix const&)
{
}

void physx::Dy::conclude1D(physx::PxSolverConstraintDesc const& desc, physx::Dy::SolverContext&)
{
  using namespace dy_desc_view;
  unsigned char* const base = static_cast<unsigned char*>(slotPtr(&desc, 0x18));
  if (base == 0) return;
  const unsigned stride = rd8(base, 0x00) == 4u ? 0xa0u : 0x60u;
  const uint32_t count = rd8(base, 0x01);
  unsigned char* row = base + 0x30;
  for (uint32_t k = 0; k < count; ++k, row += stride) {
    wr32(row, 0x0c, rd32(row, 0x1c));
  }
}

void physx::Dy::conclude1DStep(physx::PxSolverConstraintDesc const& desc)
{
  using namespace dy_desc_view;
  const void* const pDesc = &desc;
  unsigned char* const base = static_cast<unsigned char*>(descBase(pDesc));
  if (base == 0) return;
  const uint8_t count = rd8(base, 0x01);
  if (count == 0) return;
  const uint8_t stride = (rd8(base, 0x00) == 2u) ? 0x60u : 0xa0u;
  // 原库: pcVar3 = base+0x110; 门控读 pcVar3-0xc, 清零点 pcVar3-0x44 (Ghidra 打印为
  // -0xffffffff00000044, 低 32 位 0xffffffbc = -0x44). 换算到 base 正偏移: 0x104 / 0xcc.
  unsigned char* gate = base + 0x104;
  unsigned char* flag = base + 0xcc;
  for (uint8_t k = 0; k < count; ++k) {
    if ((rd32(gate, 0) & 4u) == 0) wr32(flag, 0, 0u);
    gate += stride;
    flag += stride;
  }
}

// ---- conclude1DStep4 @ 0x0136501c ----
// 原库: desc+0x18 回传基址非空且 base+4 计数非零时, 以 0x170 步长遍历 count 个 1D 块,
// 把 +0x70/+0x74/+0x78/+0x7c 四个槽按 +0x160..+0x16c 的位 2 清零.
// HintPreloadData 为纯预取提示, 省略不影响可观察状态.
void physx::Dy::conclude1DStep4(physx::PxSolverConstraintDesc const* desc)
{
  using namespace dy_desc_view;
  void* const b = descBase(desc);
  if (b == 0) return;
  const uint32_t count = rd32(b, 0x04);
  if (count == 0) return;
  unsigned char* block = static_cast<unsigned char*>(b) + 0x280;
  for (uint32_t i = 0; i < count; ++i) {
    uint32_t v0 = rd32(block, 0x70);
    uint32_t v1 = rd32(block, 0x74);
    uint32_t v2 = rd32(block, 0x78);
    uint32_t v3 = rd32(block, 0x7c);
    if ((rd32(block, 0x160) & 4u) == 0) v0 = 0;
    if ((rd32(block, 0x164) & 4u) != 4u) v1 = 0;
    if ((rd32(block, 0x168) & 4u) != 4u) v2 = 0;
    if ((rd32(block, 0x16c) & 4u) != 4u) v3 = 0;
    wr32(block, 0x70, v0);
    wr32(block, 0x74, v1);
    wr32(block, 0x78, v2);
    wr32(block, 0x7c, v3);
    block += 0x170;
  }
}

// 原库该函数体就是一条 bx lr (符号尺寸 4 字节): 无参数检查、无读写、无调用,
// 因此空实现即为等价实现.
void physx::Dy::concludeContact(physx::PxSolverConstraintDesc const&)
{
}

void physx::Dy::concludeContact(physx::PxSolverConstraintDesc const& desc, physx::Dy::SolverContext&)
{
  using namespace dy_desc_view;
  unsigned char* const base = static_cast<unsigned char*>(slotPtr(&desc, 0x18));
  if (base == 0) return;
  unsigned char* const end = base + static_cast<size_t>(rd16(&desc, 0x16)) * 0x10u;
  unsigned char* cur = base;
  while (cur < end) {
    const uint32_t nContacts = rd8(cur, 0x02);
    const uint32_t nFrictions = rd8(cur, 0x03);
    unsigned contactStride;
    if (rd8(cur, 0x00) == 3u) contactStride = nContacts != 0 ? 0x70u : 0x80u;
    else contactStride = nContacts != 0 ? 0x30u : 0x40u;
    unsigned char* point = cur + 0x40;
    for (uint32_t k = 0; k < nContacts; ++k, point += contactStride) {
      wr32(point, 0x24, rd32(point, 0x28));
    }
    if (rd8(cur, 0x00) == 3u) point += ((nContacts + 3u) & ~3u) * 4u;
    else point = cur + 0x40 + nContacts * contactStride;
    const unsigned frictionStride = rd8(cur, 0x00) == 3u ? 0x80u : 0x40u;
    for (uint32_t k = 0; k < nFrictions; ++k, point += frictionStride) {
      wr32(point, 0x2c, 0);
    }
    cur = point;
  }
}

void physx::Dy::concludeContact4_Block(physx::PxSolverConstraintDesc const*)
{
}

void physx::Dy::concludeContactCoulomb(physx::PxSolverConstraintDesc const& desc, physx::Dy::SolverContext&)
{
  using namespace dy_desc_view;
  const void* const pDesc = &desc;
  unsigned char* const base = static_cast<unsigned char*>(descBase(pDesc));
  const uint16_t count = rd16(base, 0x02);
  unsigned char* cur = base;
  while (cur < base + count) {
    const uint8_t n = rd8(cur, 0x01);
    const uint8_t stride = (rd8(cur, 0x00) == 3u) ? 0x70u : 0x30u;
    unsigned char* item = cur + 0x30;
    if (n != 0) {
      for (uint8_t k = 0; k < n; ++k) {
        wr32(item, 0x24, rd32(item, 0x28));
        item += stride;
      }
    }
    cur = item;
  }
}

void physx::Dy::copyToSolverBodyData(physx::PxVec3 const&, physx::PxVec3 const&, float, physx::PxVec3 const&, physx::PxTransform const&, float, float, unsigned int, float, physx::PxSolverBodyData&, unsigned int)
{
}

void physx::Dy::copyToSolverBodyDataStep(physx::PxVec3 const&, physx::PxVec3 const&, float, physx::PxVec3 const&, physx::PxTransform const&, float, float, unsigned int, float, float, unsigned int, bool, physx::PxTGSSolverBodyVel&, physx::PxTGSSolverBodyTxInertia&, physx::PxTGSSolverBodyData&)
{
}

void physx::Dy::copyToSolverBodyDataStepKinematic(physx::PxVec3 const&, physx::PxVec3 const&, physx::PxTransform const&, float, float, unsigned int, float, float, physx::PxTGSSolverBodyVel&, physx::PxTGSSolverBodyTxInertia&, physx::PxTGSSolverBodyData&)
{
}

int physx::Dy::correlatePatches(physx::Dy::CorrelationBuffer&, physx::Gu::ContactPoint const*, physx::PxTransform const&, physx::PxTransform const&, float, unsigned int, unsigned int)
{
  return (int)0;
}

undefined4 physx::Dy::createContactPatches(physx::Dy::CorrelationBuffer&, physx::Gu::ContactPoint const*, unsigned int, float)
{
  return (undefined4)0;
}

// ---- createDriveOrLimit @ 0x01218acc
// 原库把两个 Cm::SpatialVectorV 的 8 个 32 位槽写入描述符 +0x60..+0x9c,
// 再写驱动参数与 1.0f 位型; 浮点乘积按 32 位位型计算.
void physx::Dy::createDriveOrLimit(physx::Dy::SolverConstraint1DExt& c, float a2, float a3,
                                   float a4, bool a5, bool a6,
                                   physx::Cm::SpatialVectorV const& v1,
                                   physx::Cm::SpatialVectorV const& v2, float a9)
{
  using namespace dy_desc_view;
  void* const d = &c;
  const void* const p1 = &v1;
  const void* const p2 = &v2;
  wr32(d, 0x60, rd32(p1, 0x00));
  wr32(d, 0x64, rd32(p1, 0x04));
  wr32(d, 0x68, rd32(p1, 0x08));
  wr32(d, 0x6c, rd32(p1, 0x0c));
  wr32(d, 0x70, rd32(p1, 0x10));
  wr32(d, 0x74, rd32(p1, 0x14));
  wr32(d, 0x78, rd32(p1, 0x18));
  wr32(d, 0x7c, rd32(p1, 0x1c));
  wr32(d, 0x80, rd32(p2, 0x00));
  wr32(d, 0x84, rd32(p2, 0x04));
  wr32(d, 0x88, rd32(p2, 0x08));
  wr32(d, 0x8c, rd32(p2, 0x0c));
  wr32(d, 0x90, rd32(p2, 0x10));
  wr32(d, 0x94, rd32(p2, 0x14));
  wr32(d, 0x98, rd32(p2, 0x18));
  wr32(d, 0x9c, rd32(p2, 0x1c));
  wr32(d, 0x50, physx_fpu::fromFloat(a3));
  wr32(d, 0x54, physx_fpu::fromFloat(a4));
  const uint32_t signedA2 = physx_fpu::fromFloat(a2) + 0x80000000u;
  const uint32_t signedA9 = physx_fpu::fromFloat(a9) + 0x80000000u;
  wr32(d, 0x2c, signedA9);
  wr32(d, 0x3c, 0x3f800000u);
  const uint32_t product = physx_fpu::fmul(signedA9, signedA2);
  wr32(d, 0x0c, product);
  uint32_t gate = product;
  if (!a5 && (!a6 || physx_fpu::flt(physx_fpu::fromFloat(a2), 0x00000000u)))
  {
    gate = 0u;
  }
  wr32(d, 0x1c, gate);
  wr32(d, 0x58, 0u);
  wr32(d, 0x5c, 0u);
  wr32(d, 0x40, rd32(d, 0x20));
  wr32(d, 0x44, rd32(d, 0x24));
  wr32(d, 0x48, rd32(d, 0x28));
}

void physx::Dy::createDriveOrLimit(physx::Dy::SolverConstraint1DExtStep&, float, float, float, bool, float, float, float, bool, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV const&, float)
{
}

int physx::Dy::createDynamicsContext(physx::PxcNpMemBlockPool*, physx::PxcScratchAllocator&, physx::Cm::FlushPool&, physx::PxvSimStats&, physx::PxTaskManager*, physx::shdfnd::VirtualAllocatorCallback*, physx::PxsMaterialManager*, physx::IG::IslandSim*, unsigned long long, bool, bool, bool, float, bool)
{
  return (int)0;
}

void physx::Dy::createFinalizeSolverContacts(physx::PxSolverContactDesc&, physx::Dy::CorrelationBuffer&, float, float, float, float, float, physx::PxConstraintAllocator&, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::createFinalizeSolverContacts(physx::PxSolverContactDesc&, physx::PxsContactManagerOutput&, _cg_ns_physx_Dy_ThreadContext&, float, float, float, float, float, physx::PxConstraintAllocator&, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::createFinalizeSolverContacts4(physx::Dy::CorrelationBuffer&, physx::PxSolverContactDesc*, float, float, float, float, float, physx::PxConstraintAllocator&)
{
}

void physx::Dy::createFinalizeSolverContacts4(physx::PxsContactManagerOutput**, _cg_ns_physx_Dy_ThreadContext&, physx::PxSolverContactDesc*, float, float, float, float, float, physx::PxConstraintAllocator&)
{
}

void physx::Dy::createFinalizeSolverContacts4Coulomb(physx::PxsContactManagerOutput**, _cg_ns_physx_Dy_ThreadContext&, physx::PxSolverContactDesc*, float, float, float, float, float, physx::PxConstraintAllocator&, physx::PxFrictionType::Enum)
{
}

// 跳过: 原库仅转调 createFinalizeSolverContacts4Coulomb, 但末参 PxFrictionType 常量未定名
// (反编译未给出实参, 类型定义是占位), 按规则不落地.
void physx::Dy::createFinalizeSolverContacts4Coulomb1D(physx::PxsContactManagerOutput**, _cg_ns_physx_Dy_ThreadContext&, physx::PxSolverContactDesc*, float, float, float, float, float, physx::PxConstraintAllocator&)
{
}

// 跳过: 原库仅转调具名函数, 但 末参 PxFrictionType 常量未定名 (反编译未给出实参, 类型定义是占位), 按规则不落地.
void physx::Dy::createFinalizeSolverContacts4Coulomb2D(physx::PxsContactManagerOutput**, _cg_ns_physx_Dy_ThreadContext&, physx::PxSolverContactDesc*, float, float, float, float, float, physx::PxConstraintAllocator&)
{
}

void physx::Dy::createFinalizeSolverContacts4Step(physx::Dy::CorrelationBuffer&, physx::PxTGSSolverContactDesc*, float, float, float, float, float, float, physx::PxConstraintAllocator&)
{
}

void physx::Dy::createFinalizeSolverContacts4Step(physx::PxsContactManagerOutput**, _cg_ns_physx_Dy_ThreadContext&, physx::PxTGSSolverContactDesc*, float, float, float, float, float, float, physx::PxConstraintAllocator&)
{
}

void physx::Dy::createFinalizeSolverContactsCoulomb(physx::PxSolverContactDesc&, physx::PxsContactManagerOutput&, _cg_ns_physx_Dy_ThreadContext&, float, float, float, float, float, physx::PxConstraintAllocator&, physx::PxFrictionType::Enum, physx::Cm::SpatialVectorF*)
{
}

// 跳过: 原库仅转调具名函数, 但 末参 PxFrictionType 常量未定名 (反编译未给出实参, 类型定义是占位), 按规则不落地.
void physx::Dy::createFinalizeSolverContactsCoulomb1D(physx::PxSolverContactDesc&, physx::PxsContactManagerOutput&, _cg_ns_physx_Dy_ThreadContext&, float, float, float, float, float, physx::PxConstraintAllocator&, physx::Cm::SpatialVectorF*)
{
}

// 跳过: 原库仅转调具名函数, 但 末参 PxFrictionType 常量未定名 (反编译未给出实参, 类型定义是占位), 按规则不落地.
void physx::Dy::createFinalizeSolverContactsCoulomb2D(physx::PxSolverContactDesc&, physx::PxsContactManagerOutput&, _cg_ns_physx_Dy_ThreadContext&, float, float, float, float, float, physx::PxConstraintAllocator&, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::createFinalizeSolverContactsStep(physx::PxTGSSolverContactDesc&, physx::Dy::CorrelationBuffer&, float, float, float, float, float, physx::PxConstraintAllocator&)
{
}

void physx::Dy::createFinalizeSolverContactsStep(physx::PxTGSSolverContactDesc&, physx::PxsContactManagerOutput&, _cg_ns_physx_Dy_ThreadContext&, float, float, float, float, float, physx::PxConstraintAllocator&)
{
}

physx::Cm::SpatialVectorF physx::Dy::createImpulseResponseVector(physx::PxVec3 const& p0, physx::PxVec3 const& p1, physx::Dy::SolverExtBody const& p2)
{
  physx::Cm::SpatialVectorF out;
  uint32_t* const w = reinterpret_cast<uint32_t*>(&out);
  const uint32_t* const a = reinterpret_cast<const uint32_t*>(&p0);
  const uint32_t* const b = reinterpret_cast<const uint32_t*>(&p1);
  const uint32_t* const base = reinterpret_cast<const uint32_t*>(physx_rt::ptrSlotGet(dy_desc_view::rd32(&p2, 0x04)));
  const bool dynamic = (dy_desc_view::rd16(&p2, 0x08) == 0xffffu);
  uint32_t r0 = 0, r1 = 0, r2 = 0;
  if (dynamic) {
    r0 = physx_fpu::fadd(physx_fpu::fadd(physx_fpu::fmul(b[0], base[0x20 / 4]), physx_fpu::fmul(b[1], base[0x2c / 4])), physx_fpu::fmul(b[2], base[0x38 / 4]));
    r1 = physx_fpu::fadd(physx_fpu::fadd(physx_fpu::fmul(b[0], base[0x24 / 4]), physx_fpu::fmul(b[1], base[0x30 / 4])), physx_fpu::fmul(b[2], base[0x3c / 4]));
    r2 = physx_fpu::fadd(physx_fpu::fadd(physx_fpu::fmul(b[0], base[0x28 / 4]), physx_fpu::fmul(b[1], base[0x34 / 4])), physx_fpu::fmul(b[2], base[0x40 / 4]));
  }
  w[0] = a[0];
  w[1] = a[1];
  w[2] = a[2];
  w[3] = 0u;
  w[4] = dynamic ? r0 : b[0];
  w[5] = dynamic ? r1 : b[1];
  w[6] = dynamic ? r2 : b[2];
  w[7] = 0u;
  return out;
}

physx::Cm::SpatialVectorF physx::Dy::createImpulseResponseVector(physx::PxVec3 const& p0, physx::PxVec3 const& p1, physx::Dy::SolverExtBodyStep const& p2)
{
  physx::Cm::SpatialVectorF out;
  uint32_t* const w = reinterpret_cast<uint32_t*>(&out);
  const uint32_t* const a = reinterpret_cast<const uint32_t*>(&p0);
  const uint32_t* const b = reinterpret_cast<const uint32_t*>(&p1);
  const uint32_t* const base = reinterpret_cast<const uint32_t*>(physx_rt::ptrSlotGet(dy_desc_view::rd32(&p2, 0x04)));
  const bool dynamic = (dy_desc_view::rd16(&p2, 0x0c) == 0xffffu);
  uint32_t r0 = 0, r1 = 0, r2 = 0;
  if (dynamic) {
    r0 = physx_fpu::fadd(physx_fpu::fadd(physx_fpu::fmul(b[0], base[0x1c / 4]), physx_fpu::fmul(b[1], base[0x28 / 4])), physx_fpu::fmul(b[2], base[0x34 / 4]));
    r1 = physx_fpu::fadd(physx_fpu::fadd(physx_fpu::fmul(b[0], base[0x20 / 4]), physx_fpu::fmul(b[1], base[0x2c / 4])), physx_fpu::fmul(b[2], base[0x38 / 4]));
    r2 = physx_fpu::fadd(physx_fpu::fadd(physx_fpu::fmul(b[0], base[0x24 / 4]), physx_fpu::fmul(b[1], base[0x30 / 4])), physx_fpu::fmul(b[2], base[0x3c / 4]));
  }
  w[0] = a[0];
  w[1] = a[1];
  w[2] = a[2];
  w[3] = 0u;
  w[4] = dynamic ? r0 : b[0];
  w[5] = dynamic ? r1 : b[1];
  w[6] = dynamic ? r2 : b[2];
  w[7] = 0u;
  return out;
}

physx::Cm::SpatialVectorF physx::Dy::createImpulseResponseVector(physx::shdfnd::aos::Vec3V const& p0, physx::shdfnd::aos::Vec3V const& p1, physx::Dy::SolverExtBody const& p2)
{
  physx::Cm::SpatialVectorF out;
  uint32_t* const w = reinterpret_cast<uint32_t*>(&out);
  const uint32_t* const a = reinterpret_cast<const uint32_t*>(&p0);
  const uint32_t* const b = reinterpret_cast<const uint32_t*>(&p1);
  const uint32_t* const base = reinterpret_cast<const uint32_t*>(physx_rt::ptrSlotGet(dy_desc_view::rd32(&p2, 0x04)));
  const bool dynamic = (dy_desc_view::rd16(&p2, 0x08) == 0xffffu);
  uint32_t r0 = 0, r1 = 0, r2 = 0;
  if (dynamic) {
    r0 = physx_fpu::fadd(physx_fpu::fadd(physx_fpu::fmul(b[0], base[0x20 / 4]), physx_fpu::fmul(b[1], base[0x2c / 4])), physx_fpu::fmul(b[2], base[0x38 / 4]));
    r1 = physx_fpu::fadd(physx_fpu::fadd(physx_fpu::fmul(b[0], base[0x24 / 4]), physx_fpu::fmul(b[1], base[0x30 / 4])), physx_fpu::fmul(b[2], base[0x3c / 4]));
    r2 = physx_fpu::fadd(physx_fpu::fadd(physx_fpu::fmul(b[0], base[0x28 / 4]), physx_fpu::fmul(b[1], base[0x34 / 4])), physx_fpu::fmul(b[2], base[0x40 / 4]));
  }
  w[0] = a[0];
  w[1] = a[1];
  w[2] = a[2];
  w[3] = a[3];
  w[4] = dynamic ? r0 : b[0];
  w[5] = dynamic ? r1 : b[1];
  w[6] = dynamic ? r2 : b[2];
  w[7] = dynamic ? 0u : b[3];
  return out;
}

physx::Cm::SpatialVectorF physx::Dy::createImpulseResponseVector(physx::shdfnd::aos::Vec3V const& p0, physx::shdfnd::aos::Vec3V const& p1, physx::Dy::SolverExtBodyStep const& p2)
{
  physx::Cm::SpatialVectorF out;
  uint32_t* const w = reinterpret_cast<uint32_t*>(&out);
  const uint32_t* const a = reinterpret_cast<const uint32_t*>(&p0);
  const uint32_t* const b = reinterpret_cast<const uint32_t*>(&p1);
  const uint32_t* const base = reinterpret_cast<const uint32_t*>(physx_rt::ptrSlotGet(dy_desc_view::rd32(&p2, 0x04)));
  const bool dynamic = (dy_desc_view::rd16(&p2, 0x0c) == 0xffffu);
  uint32_t r0 = 0, r1 = 0, r2 = 0;
  if (dynamic) {
    r0 = physx_fpu::fadd(physx_fpu::fadd(physx_fpu::fmul(b[0], base[0x1c / 4]), physx_fpu::fmul(b[1], base[0x28 / 4])), physx_fpu::fmul(b[2], base[0x34 / 4]));
    r1 = physx_fpu::fadd(physx_fpu::fadd(physx_fpu::fmul(b[0], base[0x20 / 4]), physx_fpu::fmul(b[1], base[0x2c / 4])), physx_fpu::fmul(b[2], base[0x38 / 4]));
    r2 = physx_fpu::fadd(physx_fpu::fadd(physx_fpu::fmul(b[0], base[0x24 / 4]), physx_fpu::fmul(b[1], base[0x30 / 4])), physx_fpu::fmul(b[2], base[0x3c / 4]));
  }
  w[0] = a[0];
  w[1] = a[1];
  w[2] = a[2];
  w[3] = a[3];
  w[4] = dynamic ? r0 : b[0];
  w[5] = dynamic ? r1 : b[1];
  w[6] = dynamic ? r2 : b[2];
  w[7] = dynamic ? 0u : b[3];
  return out;
}

int * physx::Dy::createSolverTaskChain(physx::Dy::DynamicsContext&, physx::Dy::SolverIslandObjects const&, physx::PxsIslandIndices const&, unsigned int, physx::IG::SimpleIslandManager&, unsigned int*, physx::PxsMaterialManager*, physx::PxBaseTask*, physx::PxsContactManagerOutputIterator&, bool)
{
  return 0;
}

void physx::Dy::createSpringDrive(physx::Dy::SolverConstraint1DExt&, float, float, float, float, float, float, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV const&, float)
{
}

void physx::Dy::createSpringDrive(physx::Dy::SolverConstraint1DExtStep&, float, float, float, float, float, float, float, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV const&, float)
{
}

int physx::Dy::createTGSDynamicsContext(physx::PxcNpMemBlockPool*, physx::PxcScratchAllocator&, physx::Cm::FlushPool&, physx::PxvSimStats&, physx::PxTaskManager*, physx::shdfnd::VirtualAllocatorCallback*, physx::PxsMaterialManager*, physx::IG::IslandSim*, unsigned long long, bool, bool, bool, float)
{
  return (int)0;
}

void physx::Dy::ext1DBlockWriteBack(physx::PxSolverConstraintDesc const* desc, unsigned int count, physx::Dy::SolverContext& ctx)
{
  using namespace dy_desc_view;
  if (count == 0) return;
  const unsigned char* cur = reinterpret_cast<const unsigned char*>(desc);
  const void* const pCtx = &ctx;
  const uint32_t bodyBase = rd32(pCtx, 0x10);
  for (unsigned int i = 0; i < count; ++i, cur += 0x20) {
    const int16_t a = static_cast<int16_t>(rd16(cur, 0x08));
    const int16_t b = static_cast<int16_t>(rd16(cur, 0x0a));
    const uint32_t offA = (a == -1) ? rd32(cur, 0x0c) * 0x70u : 0u;
    const uint32_t offB = (b != -1) ? 0u : rd32(cur, 0x10) * 0x70u;
    physx::PxSolverBodyData& bodyA =
        *reinterpret_cast<physx::PxSolverBodyData*>(static_cast<uintptr_t>(bodyBase + offA));
    physx::PxSolverBodyData& bodyB =
        *reinterpret_cast<physx::PxSolverBodyData*>(static_cast<uintptr_t>(bodyBase + offB));
    physx::Dy::writeBack1D(*reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur), ctx, bodyA, bodyB);
  }
}

undefined1 physx::Dy::getContactManagerConstraintDesc(physx::PxsContactManagerOutput const& output,
                                                       physx::PxsContactManager const& manager,
                                                       physx::PxSolverConstraintDesc& desc)
{
  using namespace dy_desc_view;
  (void)manager;
  const void* const pOut = &output;
  void* const pDesc = &desc;
  const uint32_t v = rd32(pOut, 0x08);
  const uint8_t b = rd8(pOut, 0x0c);
  wr16(pDesc, 0x14, static_cast<uint16_t>(b));
  wr32(pDesc, 0x1c, v);
  return static_cast<undefined1>(b);
}

void physx::Dy::getFrictionPatches(physx::Dy::CorrelationBuffer&, unsigned char const*, unsigned int, physx::PxTransform const&, physx::PxTransform const&, float)
{
}

float physx::Dy::getImpulseResponse(physx::Dy::SolverExtBody const&, physx::Cm::SpatialVector const&, physx::Cm::SpatialVector&, float, float, physx::Dy::SolverExtBody const&, physx::Cm::SpatialVector const&, physx::Cm::SpatialVector&, float, float, physx::Cm::SpatialVectorF*, bool)
{
  return 0.0f;
}

void physx::Dy::getImpulseResponse(physx::Dy::SolverExtBody const&, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::FloatV const&, physx::Dy::SolverExtBody const&, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::FloatV const&, physx::Cm::SpatialVectorV*, bool)
{
}

float physx::Dy::getImpulseResponse(physx::Dy::SolverExtBodyStep const&, physx::Cm::SpatialVector const&, physx::Cm::SpatialVector&, float, float, physx::Dy::SolverExtBodyStep const&, physx::Cm::SpatialVector const&, physx::Cm::SpatialVector&, float, float, bool)
{
  return 0.0f;
}

void physx::Dy::getImpulseResponse(physx::Dy::SolverExtBodyStep const&, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::FloatV const&, physx::Dy::SolverExtBodyStep const&, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::FloatV const&, bool)
{
}

void physx::Dy::getImpulseResponseSlow(physx::Dy::FsData const&, unsigned int, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV&, unsigned int, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV&)
{
}

int physx::Dy::getSolveBlockTable()
{
  return (int)0;
}

int physx::Dy::getSolveWritebackBlockTable()
{
  return (int)0;
}

int physx::Dy::getSolverConcludeBlockTable()
{
  return (int)0;
}

void physx::Dy::growPatches(physx::Dy::CorrelationBuffer&, physx::Gu::ContactPoint const*, physx::PxTransform const&, physx::PxTransform const&, float, unsigned int, float)
{
}

void physx::Dy::integrateCoreStep(physx::PxTGSSolverBodyVel&, physx::PxTGSSolverBodyTxInertia&, float)
{
}

int physx::Dy::partitionContactConstraints(physx::Dy::ConstraintPartitionArgs&)
{
  return (int)0;
}

void physx::Dy::preprocessRows(physx::Px1DConstraint**, physx::Px1DConstraint*, physx::PxVec4*, physx::PxVec4*, unsigned int, physx::PxMat33 const&, physx::PxMat33 const&, float, float, physx::PxConstraintInvMassScale const&, bool, bool, bool)
{
}

void physx::Dy::setSolverConstantsStep(float&, float&, float&, float&, float&, float&, float&, physx::Px1DConstraint const&, float, float, float, float, float, float, float, float, float)
{
}

void physx::Dy::setupExtSolverContact(physx::Dy::SolverExtBody const&, physx::Dy::SolverExtBody const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::FloatV const&, physx::Gu::ContactPoint const&, physx::Dy::SolverContactPointExt&, physx::shdfnd::aos::FloatV const&, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV const&)
{
}

void physx::Dy::setupFinalizeExtSolverContacts(physx::Gu::ContactPoint const*, physx::Dy::CorrelationBuffer const&, physx::PxTransform const&, physx::PxTransform const&, unsigned char*, physx::Dy::SolverExtBody const&, physx::Dy::SolverExtBody const&, float, float, float, float, float, float, float, unsigned char*, float, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::setupFinalizeExtSolverContactsCoulomb(physx::Gu::ContactBuffer const&, physx::Dy::CorrelationBuffer const&, physx::PxTransform const&, physx::PxTransform const&, unsigned char*, float, float, physx::Dy::SolverExtBody const&, physx::Dy::SolverExtBody const&, unsigned int, float, float, float, float, float, float, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::setupFinalizeExtSolverContactsStep(physx::Gu::ContactPoint const*, physx::Dy::CorrelationBuffer const&, physx::PxTransform const&, physx::PxTransform const&, unsigned char*, physx::Dy::SolverExtBodyStep const&, physx::Dy::SolverExtBodyStep const&, float, float, float, float, float, float, float, float, unsigned char*, float, float, float)
{
}

void physx::Dy::setupSolverConstraint4(physx::Dy::SolverConstraintShaderPrepDesc*, physx::PxSolverConstraintPrepDesc*, float, float, unsigned int&, physx::PxConstraintAllocator&)
{
}

void physx::Dy::setupSolverConstraint4(physx::PxSolverConstraintPrepDesc*, float, float, unsigned int&, physx::PxConstraintAllocator&, unsigned int)
{
}

uint physx::Dy::setupSolverConstraintStep(physx::PxTGSSolverConstraintPrepDesc const&, physx::PxConstraintAllocator&, float, float, float, float, float)
{
  return (uint)0;
}

void physx::Dy::setupSolverConstraintStep4(physx::Dy::SolverConstraintShaderPrepDesc*, physx::PxTGSSolverConstraintPrepDesc*, float, float, float, float, unsigned int&, physx::PxConstraintAllocator&, float)
{
}

void physx::Dy::setupSolverConstraintStep4(physx::PxTGSSolverConstraintPrepDesc*, float, float, float, float, unsigned int&, physx::PxConstraintAllocator&, unsigned int, float)
{
}

void physx::Dy::solve1D(physx::PxSolverConstraintDesc const&, physx::Dy::SolverContext&)
{
}

void physx::Dy::solve1D4(physx::PxConstraintBatchHeader const&, physx::PxSolverConstraintDesc const*, physx::PxTGSSolverBodyTxInertia const*, float, float, physx::Dy::SolverContext&)
{
}

void physx::Dy::solve1D4Block_Conclude(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solve1D4Block_WriteBack(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solve1D4_Block(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solve1DBlock(physx::PxConstraintBatchHeader const&, physx::PxSolverConstraintDesc const*, physx::PxTGSSolverBodyTxInertia const*, float, float, physx::Dy::SolverContext&)
{
}

void physx::Dy::solve1DBlock(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solve1DBlockWriteBack(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solve1DConcludeBlock(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solve1DStep(physx::PxSolverConstraintDesc const&, physx::PxTGSSolverBodyTxInertia const*, float)
{
}

void physx::Dy::solve1DStep4(physx::PxSolverConstraintDesc const*, physx::PxTGSSolverBodyTxInertia const*, float)
{
}

void physx::Dy::solveConclude1D(physx::PxSolverConstraintDesc const&, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveConclude1D4(physx::PxConstraintBatchHeader const&, physx::PxSolverConstraintDesc const*, physx::PxTGSSolverBodyTxInertia const*, float, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveConclude1DBlock(physx::PxConstraintBatchHeader const&, physx::PxSolverConstraintDesc const*, physx::PxTGSSolverBodyTxInertia const*, float, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveConclude1DBlockExt(physx::PxConstraintBatchHeader const&, physx::PxSolverConstraintDesc const*, physx::PxTGSSolverBodyTxInertia const*, float, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveConcludeContact(physx::PxSolverConstraintDesc const&, physx::Dy::SolverContext&)
{
}

int physx::Dy::solveConcludeContact4(physx::PxConstraintBatchHeader const&, physx::PxSolverConstraintDesc const*, physx::PxTGSSolverBodyTxInertia const*, float, physx::Dy::SolverContext&)
{
  return (int)0;
}

void physx::Dy::solveConcludeContactBlock(physx::PxConstraintBatchHeader const&, physx::PxSolverConstraintDesc const*, physx::PxTGSSolverBodyTxInertia const*, float, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveConcludeContactCoulomb(physx::PxSolverConstraintDesc const&, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveConcludeContactCoulomb_BStatic(physx::PxSolverConstraintDesc const&, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveConcludeContactExtBlock(physx::PxConstraintBatchHeader const&, physx::PxSolverConstraintDesc const*, physx::PxTGSSolverBodyTxInertia const*, float, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveConcludeContact_BStatic(physx::PxSolverConstraintDesc const&, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveConcludeExt1D(physx::PxSolverConstraintDesc const&, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveConcludeExtContact(physx::PxSolverConstraintDesc const&, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveConcludeExtContactCoulomb(physx::PxSolverConstraintDesc const&, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContact(physx::PxSolverConstraintDesc const&, bool, float, float)
{
}

void physx::Dy::solveContact(physx::PxSolverConstraintDesc const&, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContact4(physx::PxConstraintBatchHeader const&, physx::PxSolverConstraintDesc const*, physx::PxTGSSolverBodyTxInertia const*, float, float, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContact4_Block(physx::PxSolverConstraintDesc const*, bool, float, float)
{
}

void physx::Dy::solveContactBlock(physx::PxConstraintBatchHeader const&, physx::PxSolverConstraintDesc const*, physx::PxTGSSolverBodyTxInertia const*, float, float, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContactBlock(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContactBlockWriteBack(physx::PxSolverConstraintDesc const* p1, unsigned int, physx::Dy::SolverContext& p3)
{
}

void physx::Dy::solveContactConcludeBlock(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContactCoulomb(physx::PxSolverConstraintDesc const&, physx::Dy::SolverContext&)
{
}

// 原库: 按 0x20 字节步进遍历约束描述符数组, 每项调 solveContactCoulomb(desc[i], ctx);
//   个数为 0 时立刻返回. 描述符结构只在前置声明里, 故按字节步进取地址.
void physx::Dy::solveContactCoulombBlock(physx::PxSolverConstraintDesc const* desc, unsigned int count, physx::Dy::SolverContext& ctx)
{
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc);
  for (unsigned int i = 0; i < count; ++i)
  {
    physx::Dy::solveContactCoulomb(*reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur), ctx);
    cur += 0x20;
  }
}

void physx::Dy::solveContactCoulombBlockWriteBack(physx::PxSolverConstraintDesc const* desc,
                                                   unsigned int count,
                                                   physx::Dy::SolverContext& ctx)
{
  using namespace dy_desc_view;
  if (count != 0) {
    unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc);
    void* const ctxPtr = &ctx;
    for (unsigned int i = 0; i < count; ++i, cur += 0x20u) {
      physx::PxSolverConstraintDesc const& header = *reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur);
      const uint32_t bodyBIndex = rd32(cur, 0x10);
      const uint32_t bodyAIndex = rd32(cur, 0x0c);
      const uint32_t bodyBase = rd32(ctxPtr, 0x10);
      physx::Dy::solveContactCoulomb(header, ctx);
      void* const pA = reinterpret_cast<void*>(static_cast<uintptr_t>(bodyAIndex * 0x70u + bodyBase));
      void* const pB = reinterpret_cast<void*>(static_cast<uintptr_t>(bodyBIndex * 0x70u + bodyBase));
      physx::Dy::writeBackContactCoulomb(header, ctx,
                                         *static_cast<physx::PxSolverBodyData*>(pA),
                                         *static_cast<physx::PxSolverBodyData*>(pB));
    }
  }
  void* const ctxPtr = &ctx;
  const uint32_t used = rd32(ctxPtr, 0x08);
  if (used <= rd32(ctxPtr, 0x0cu) - 4u) return;
  void* const ticketSlot = reinterpret_cast<unsigned char*>(ctxPtr) + 0x1cu;
  const int ticket = ::physx::shdfnd::atomicAdd(static_cast<int volatile*>(ticketSlot), 1);
  if (used != 0) {
    unsigned char* const src = static_cast<unsigned char*>(physx_rt::ptrSlotGet(rd32(ctxPtr, 0x04)));
    unsigned char* const dst = static_cast<unsigned char*>(physx_rt::ptrSlotGet(rd32(ctxPtr, 0x14)))
                             + static_cast<size_t>(ticket - static_cast<int>(used)) * 0x20u;
    for (uint32_t i = 0; i < used; ++i) {
      const unsigned char* const s = src + static_cast<size_t>(i) * 0x20u;
      unsigned char* const d = dst + static_cast<size_t>(i) * 0x20u;
      for (unsigned j = 0; j < 8; ++j) wr32(d, j * 4u, rd32(s, j * 4u));
    }
  }
  wr32(ctxPtr, 0x08, 0);
}

// 原库: 每个描述符先 solveContactCoulomb 再 concludeContactCoulomb, 描述符 0x20 步进;
//   镜像里两次 bl 分别落在 0x0126affc 与 0x0126c2b4.
void physx::Dy::solveContactCoulombConcludeBlock(physx::PxSolverConstraintDesc const* desc, unsigned int count, physx::Dy::SolverContext& ctx)
{
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc);
  for (unsigned int i = 0; i < count; ++i)
  {
    physx::PxSolverConstraintDesc const& header = *reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur);
    physx::Dy::solveContactCoulomb(header, ctx);
    physx::Dy::concludeContactCoulomb(header, ctx);
    cur += 0x20;
  }
}

void physx::Dy::solveContactCoulombPreBlock(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContactCoulombPreBlock_Conclude(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContactCoulombPreBlock_ConcludeStatic(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContactCoulombPreBlock_Static(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContactCoulombPreBlock_WriteBack(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContactCoulombPreBlock_WriteBackStatic(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContactCoulomb_BStatic(physx::PxSolverConstraintDesc const&, physx::Dy::SolverContext&)
{
}

// 原库: 遍历描述符数组, 每项调 solveContactCoulomb_BStatic(desc[i], ctx).
void physx::Dy::solveContactCoulomb_BStaticBlock(physx::PxSolverConstraintDesc const* desc, unsigned int count, physx::Dy::SolverContext& ctx)
{
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc);
  for (unsigned int i = 0; i < count; ++i)
  {
    physx::Dy::solveContactCoulomb_BStatic(*reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur), ctx);
    cur += 0x20;
  }
}

void physx::Dy::solveContactCoulomb_BStaticBlockWriteBack(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

// 原库: 每个描述符先 solveContactCoulomb_BStatic 再 concludeContactCoulomb, 描述符 0x20 步进.
void physx::Dy::solveContactCoulomb_BStaticConcludeBlock(physx::PxSolverConstraintDesc const* desc, unsigned int count, physx::Dy::SolverContext& ctx)
{
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc);
  for (unsigned int i = 0; i < count; ++i)
  {
    physx::PxSolverConstraintDesc const& header = *reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur);
    physx::Dy::solveContactCoulomb_BStatic(header, ctx);
    physx::Dy::concludeContactCoulomb(header, ctx);
    cur += 0x20;
  }
}

void physx::Dy::solveContactPreBlock(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContactPreBlock_Conclude(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContactPreBlock_ConcludeStatic(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContactPreBlock_Static(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContactPreBlock_WriteBack(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContactPreBlock_WriteBackStatic(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContact_BStatic(physx::PxSolverConstraintDesc const&, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContact_BStaticBlock(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveContact_BStaticBlockWriteBack(physx::PxSolverConstraintDesc const* p1, unsigned int, physx::Dy::SolverContext& p3)
{
}

void physx::Dy::solveContact_BStaticConcludeBlock(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveExt1D(physx::PxSolverConstraintDesc const&, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveExt1D(physx::PxSolverConstraintDesc const&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec4V const&, physx::shdfnd::aos::Vec4V const&, float, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&)
{
}

void physx::Dy::solveExt1D(physx::PxSolverConstraintDesc const&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&)
{
}

void physx::Dy::solveExt1DBlock(physx::PxConstraintBatchHeader const&, physx::PxSolverConstraintDesc const*, physx::PxTGSSolverBodyTxInertia const*, float, float, physx::Dy::SolverContext&)
{
}

// ---- solveExt1DBlock @ 0x0126785c
// 原库: count 为 0 时直接返回, 否则对每个描述符调用 solveExt1D(0x01265e54), 步长 0x20.
void physx::Dy::solveExt1DBlock(physx::PxSolverConstraintDesc const* desc, unsigned int count, physx::Dy::SolverContext& ctx)
{
  if (count == 0u)
  {
    return;
  }
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc);
  for (unsigned int i = 0; i < count; ++i)
  {
    physx::Dy::solveExt1D(*reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur), ctx);
    cur += 0x20;
  }
}

void physx::Dy::solveExt1DBlockWriteBack(physx::PxSolverConstraintDesc const* p1, unsigned int, physx::Dy::SolverContext& p3)
{
}

// 原库: 每个描述符先 solveExt1D(0x01265e54) 再 conclude1D(0x0126389c), 描述符 0x20 步进.
void physx::Dy::solveExt1DConcludeBlock(physx::PxSolverConstraintDesc const* desc, unsigned int count, physx::Dy::SolverContext& ctx)
{
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc);
  for (unsigned int i = 0; i < count; ++i)
  {
    physx::PxSolverConstraintDesc const& header = *reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur);
    physx::Dy::solveExt1D(header, ctx);
    physx::Dy::conclude1D(header, ctx);
    cur += 0x20;
  }
}

void physx::Dy::solveExt1DStep(physx::PxSolverConstraintDesc const&, float, physx::Dy::SolverContext&, physx::PxTGSSolverBodyTxInertia const*)
{
}

void physx::Dy::solveExtContact(physx::PxSolverConstraintDesc const&, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveExtContact(physx::PxSolverConstraintDesc const&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, bool)
{
}

void physx::Dy::solveExtContactBlock(physx::PxConstraintBatchHeader const&, physx::PxSolverConstraintDesc const*, physx::PxTGSSolverBodyTxInertia const*, float, float, physx::Dy::SolverContext&)
{
}

// ---- solveExtContactBlock @ 0x012676e4
// 原库: count 为 0 时直接返回, 否则对每个描述符调用 solveExtContact(0x01267324), 步长 0x20.
void physx::Dy::solveExtContactBlock(physx::PxSolverConstraintDesc const* desc, unsigned int count, physx::Dy::SolverContext& ctx)
{
  if (count == 0u)
  {
    return;
  }
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc);
  for (unsigned int i = 0; i < count; ++i)
  {
    physx::Dy::solveExtContact(*reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur), ctx);
    cur += 0x20;
  }
}

void physx::Dy::solveExtContactBlockWriteBack(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

// 原库: 每个描述符先 solveExtContact(0x01267324) 再 concludeContact(0x01264a48), 描述符 0x20 步进.
void physx::Dy::solveExtContactConcludeBlock(physx::PxSolverConstraintDesc const* desc, unsigned int count, physx::Dy::SolverContext& ctx)
{
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc);
  for (unsigned int i = 0; i < count; ++i)
  {
    physx::PxSolverConstraintDesc const& header = *reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur);
    physx::Dy::solveExtContact(header, ctx);
    physx::Dy::concludeContact(header, ctx);
    cur += 0x20;
  }
}

void physx::Dy::solveExtContactCoulomb(physx::PxSolverConstraintDesc const&, physx::Dy::SolverContext&)
{
}

// 原库: 遍历描述符数组, 每项调 solveExtContactCoulomb(0x0126c8a0).
void physx::Dy::solveExtContactCoulombBlock(physx::PxSolverConstraintDesc const* desc, unsigned int count, physx::Dy::SolverContext& ctx)
{
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc);
  for (unsigned int i = 0; i < count; ++i)
  {
    physx::Dy::solveExtContactCoulomb(*reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur), ctx);
    cur += 0x20;
  }
}

void physx::Dy::solveExtContactCoulombBlockWriteBack(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

// 原库: 每个描述符先 solveExtContactCoulomb 再 concludeContactCoulomb, 描述符 0x20 步进.
void physx::Dy::solveExtContactCoulombConcludeBlock(physx::PxSolverConstraintDesc const* desc, unsigned int count, physx::Dy::SolverContext& ctx)
{
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc);
  for (unsigned int i = 0; i < count; ++i)
  {
    physx::PxSolverConstraintDesc const& header = *reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur);
    physx::Dy::solveExtContactCoulomb(header, ctx);
    physx::Dy::concludeContactCoulomb(header, ctx);
    cur += 0x20;
  }
}

void physx::Dy::solveExtContactStep(physx::PxSolverConstraintDesc const&, bool, float, float, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveExtContactStep(physx::PxSolverConstraintDesc const&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, bool, float, float)
{
}

void physx::Dy::solveExtContacts(physx::Dy::SolverContactPointExt*, unsigned int, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float*)
{
}

void physx::Dy::solveExtFriction(physx::PxSolverConstraintDesc const&, physx::Dy::SolverContext&)
{
}

// 原库: 遍历描述符数组, 每项调 solveExtFriction(0x0126cf10).
void physx::Dy::solveExtFrictionBlock(physx::PxSolverConstraintDesc const* desc, unsigned int count, physx::Dy::SolverContext& ctx)
{
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc);
  for (unsigned int i = 0; i < count; ++i)
  {
    physx::Dy::solveExtFriction(*reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur), ctx);
    cur += 0x20;
  }
}

// 原库: 与 solveExtFrictionBlock 同形, 每项只调 solveExtFriction(0x0126cf10), 回写由求解例程自身完成.
void physx::Dy::solveExtFrictionBlockWriteBack(physx::PxSolverConstraintDesc const* desc, unsigned int count, physx::Dy::SolverContext& ctx)
{
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc);
  for (unsigned int i = 0; i < count; ++i)
  {
    physx::Dy::solveExtFriction(*reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur), ctx);
    cur += 0x20;
  }
}

// 原库: 该变体每项只调 solveExtFriction(0x0126cf10), 收尾不再单列调用.
void physx::Dy::solveExtFrictionConcludeBlock(physx::PxSolverConstraintDesc const* desc, unsigned int count, physx::Dy::SolverContext& ctx)
{
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc);
  for (unsigned int i = 0; i < count; ++i)
  {
    physx::Dy::solveExtFriction(*reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur), ctx);
    cur += 0x20;
  }
}

void physx::Dy::solveFriction(physx::PxSolverConstraintDesc const&, physx::Dy::SolverContext&)
{
}

// 原库: 遍历描述符数组, 每项调 solveFriction(0x0126b590).
void physx::Dy::solveFrictionBlock(physx::PxSolverConstraintDesc const* desc, unsigned int count, physx::Dy::SolverContext& ctx)
{
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc);
  for (unsigned int i = 0; i < count; ++i)
  {
    physx::Dy::solveFriction(*reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur), ctx);
    cur += 0x20;
  }
}

// 原库: 与 solveFrictionBlock 同形, 每项只调 solveFriction(0x0126b590).
void physx::Dy::solveFrictionBlockWriteBack(physx::PxSolverConstraintDesc const* desc, unsigned int count, physx::Dy::SolverContext& ctx)
{
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc);
  for (unsigned int i = 0; i < count; ++i)
  {
    physx::Dy::solveFriction(*reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur), ctx);
    cur += 0x20;
  }
}

void physx::Dy::solveFrictionCoulombPreBlock(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveFrictionCoulombPreBlock_Conclude(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveFrictionCoulombPreBlock_ConcludeStatic(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveFrictionCoulombPreBlock_Static(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveFrictionCoulombPreBlock_WriteBack(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveFrictionCoulombPreBlock_WriteBackStatic(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::solveFriction_BStatic(physx::PxSolverConstraintDesc const&, physx::Dy::SolverContext&)
{
}

// 原库: 遍历描述符数组, 每项调 solveFriction_BStatic(0x0126bed0).
void physx::Dy::solveFriction_BStaticBlock(physx::PxSolverConstraintDesc const* desc, unsigned int count, physx::Dy::SolverContext& ctx)
{
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc);
  for (unsigned int i = 0; i < count; ++i)
  {
    physx::Dy::solveFriction_BStatic(*reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur), ctx);
    cur += 0x20;
  }
}

// 原库: 同 solveFriction_BStaticBlock, 每项只调 solveFriction_BStatic(0x0126bed0).
void physx::Dy::solveFriction_BStaticBlockWriteBack(physx::PxSolverConstraintDesc const* desc, unsigned int count, physx::Dy::SolverContext& ctx)
{
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc);
  for (unsigned int i = 0; i < count; ++i)
  {
    physx::Dy::solveFriction_BStatic(*reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur), ctx);
    cur += 0x20;
  }
}

// 原库: 该变体每项只调 solveFriction_BStatic(0x0126bed0).
void physx::Dy::solveFriction_BStaticConcludeBlock(physx::PxSolverConstraintDesc const* desc, unsigned int count, physx::Dy::SolverContext& ctx)
{
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc);
  for (unsigned int i = 0; i < count; ++i)
  {
    physx::Dy::solveFriction_BStatic(*reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur), ctx);
    cur += 0x20;
  }
}

void physx::Dy::solveParallel(physx::Dy::DynamicsContext&, physx::Dy::SolverIslandParams&, physx::IG::IslandSim&)
{
}

void physx::Dy::solveStaticConstraint(physx::PxSolverConstraintDesc const&, physx::Cm::SpatialVectorF&, physx::Cm::SpatialVectorF&, physx::Cm::SpatialVectorF&, physx::Cm::SpatialVectorF const&, physx::PxQuat const&, bool, float, float)
{
}

void physx::Dy::solveVBlock(physx::Dy::SolverCore*, physx::Dy::SolverIslandParams&)
{
}

void physx::Dy::writeBack1D(physx::PxConstraintBatchHeader const&,
                            physx::PxSolverConstraintDesc const* d,
                            physx::Dy::SolverContext*)
{
  using namespace dy_desc_view;
  using namespace dy_dyn_view;
  void* const out = slotPtr(d, 0x1c);
  if (out == 0) return;
  unsigned char const* const base = static_cast<unsigned char const*>(slotPtr(d, 0x18));
  if (base == 0) return;
  const uint32_t count = rd8(base, 0x01);
  const uint32_t stride = (rd8(base, 0x00) == 4u) ? 0xa0u : 0x60u;
  uint32_t sx = 0, sy = 0, sz = 0, ax = 0, ay = 0, az = 0;
  unsigned char const* cur = base;
  for (uint32_t k = 0; k < count; ++k, cur += stride) {
    if ((rd32(cur, 0x8c) & 2u) == 0) continue;
    const uint32_t imp = rd32(cur, 0x88);
    sx = physx_fpu::fadd(sx, fmul(imp, rd32(cur, 0x30)));
    sy = physx_fpu::fadd(sy, fmul(imp, rd32(cur, 0x34)));
    sz = physx_fpu::fadd(sz, fmul(imp, rd32(cur, 0x38)));
    ax = physx_fpu::fadd(ax, fmul(imp, rd32(cur, 0x70)));
    ay = physx_fpu::fadd(ay, fmul(imp, rd32(cur, 0x74)));
    az = physx_fpu::fadd(az, fmul(imp, rd32(cur, 0x78)));
  }
  const uint32_t a = rd32(base, 0x10);
  const uint32_t b = rd32(base, 0x14);
  const uint32_t c = rd32(base, 0x18);
  const uint32_t ax2 = fsub(ax, fsub(fmul(b, sz), fmul(c, sy)));
  const uint32_t ay2 = fsub(ay, fsub(fmul(c, sx), fmul(a, sz)));
  const uint32_t az2 = fsub(az, fsub(fmul(a, sy), fmul(b, sx)));
  const uint32_t flag = finishFlag(sx, sy, sz, ax2, ay2, az2, rd32(base, 0x04), rd32(base, 0x08));
  writeVec7(out, sx, sy, sz, flag, ax2, ay2, az2);
}

void physx::Dy::writeBack1D(physx::PxSolverConstraintDesc const& d)
{
  using namespace dy_desc_view;
  using namespace dy_dyn_view;
  void* const out = slotPtr(&d, 0x1c);
  if (out == 0) return;
  unsigned char const* const base = static_cast<unsigned char const*>(slotPtr(&d, 0x18));
  if (base == 0) return;
  const uint32_t count = rd8(base, 0x01);
  const uint32_t stride = (rd8(base, 0x00) == 4u) ? 0xa0u : 0x60u;
  uint32_t sx = 0, sy = 0, sz = 0, ax = 0, ay = 0, az = 0;
  unsigned char const* cur = base;
  for (uint32_t k = 0; k < count; ++k, cur += stride) {
    if ((rd32(cur, 0x104) & 2u) == 0) continue;
    const uint32_t imp = rd32(cur, 0xfc);
    sx = physx_fpu::fadd(sx, fmul(imp, rd32(cur, 0xb0)));
    sy = physx_fpu::fadd(sy, fmul(imp, rd32(cur, 0xb4)));
    sz = physx_fpu::fadd(sz, fmul(imp, rd32(cur, 0xb8)));
    ax = physx_fpu::fadd(ax, fmul(imp, rd32(cur, 0xd0)));
    ay = physx_fpu::fadd(ay, fmul(imp, rd32(cur, 0xd4)));
    az = physx_fpu::fadd(az, fmul(imp, rd32(cur, 0xd8)));
  }
  const uint32_t a = rd32(base, 0x10);
  const uint32_t b = rd32(base, 0x14);
  const uint32_t c = rd32(base, 0x18);
  const uint32_t ax2 = fsub(ax, fsub(fmul(b, sz), fmul(c, sy)));
  const uint32_t ay2 = fsub(ay, fsub(fmul(c, sx), fmul(a, sz)));
  const uint32_t az2 = fsub(az, fsub(fmul(a, sy), fmul(b, sx)));
  const uint32_t flag = finishFlag(sx, sy, sz, ax2, ay2, az2, rd32(base, 0x04), rd32(base, 0x08));
  writeVec7(out, sx, sy, sz, flag, ax2, ay2, az2);
}

void physx::Dy::writeBack1D(physx::PxSolverConstraintDesc const& desc, physx::Dy::SolverContext&, physx::PxSolverBodyData&, physx::PxSolverBodyData&)
{
  using namespace dy_desc_view;
  using namespace dy_dyn_view;
  void* const out = slotPtr(&desc, 0x1c);
  if (out == 0) return;
  unsigned char const* const base = static_cast<unsigned char const*>(slotPtr(&desc, 0x18));
  if (base == 0) return;
  finishWriteBack1D(base, out);
}

void physx::Dy::writeBack1D4(physx::PxConstraintBatchHeader const&, physx::PxSolverConstraintDesc const*, physx::Dy::SolverContext*)
{
}

void physx::Dy::writeBack1D4(physx::PxSolverConstraintDesc const*, physx::Dy::SolverContext&, physx::PxSolverBodyData const**, physx::PxSolverBodyData const**)
{
}

void physx::Dy::writeBack1D4Block(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

void physx::Dy::writeBack1DBlock(physx::PxSolverConstraintDesc const*, unsigned int, physx::Dy::SolverContext&)
{
}

// ---- writeBackContact @ 0x01281fb8 ----
// 原库: 批头 +0x00 是起始序号, +0x04 半字是数量; 对 [start, start+count) 内每个描述符
// (步长 0x20) 转调 0x0127affc 的 2 参重载, 其余分支只有槽自增.
void physx::Dy::writeBackContact(physx::PxConstraintBatchHeader const& header, physx::PxSolverConstraintDesc const* desc, physx::Dy::SolverContext* ctx)
{
  using namespace dy_desc_view;
  const void* const pHeader = &header;
  unsigned int start = rd32(pHeader, 0x00);
  const unsigned int end = static_cast<unsigned int>(rd16(pHeader, 0x04)) + start;
  if (start >= end) return;
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(desc) + static_cast<size_t>(start) * 0x20u;
  do {
    ++start;
    physx::Dy::writeBackContact(*reinterpret_cast<physx::PxSolverConstraintDesc const*>(cur), ctx);
    cur += 0x20;
  } while (start < end);
}

// ---- writeBackContact @ 0x01264b2c ----
// 原库: 遍历 desc+0x18 回传区, 按头字节 3 选择 0x70/0x30 步长, 逐点把力写到 +0x1c 子块槽,
// 尾段在静止 (desc+8==-1) 且标志位 0 置位时向 SolverContext 阈值流追加一条 0x20 记录.
void physx::Dy::writeBackContact(physx::PxSolverConstraintDesc const& desc,
                                 physx::Dy::SolverContext& ctx,
                                 physx::PxSolverBodyData& bodyA,
                                 physx::PxSolverBodyData& bodyB)
{
  using namespace dy_desc_view;
  const void* const pDesc = &desc;
  unsigned char* const outBase = static_cast<unsigned char*>(descBase(pDesc));
  if (outBase == 0) return;
  const uint32_t itemCount = static_cast<uint32_t>(rd16(pDesc, 0x16));
  unsigned char* const end = outBase + itemCount * 0x10u;
  unsigned char* cur = outBase;
  void* const outSlot = physx_rt::ptrSlotGet(rd32(pDesc, 0x1c));
  uint32_t sum = 0;
  bool any = false;
  uint8_t lastB2 = 0;
  while (cur < end) {
    const uint8_t flag = rd8(cur, 0x00);
    const uint8_t b2 = rd8(cur, 0x01);
    const uint32_t n = static_cast<uint32_t>(rd8(cur, 0x02));
    const uint8_t b4 = rd8(cur, 0x03);
    const bool ext = (flag == 3);
    const unsigned stride = ext ? 0x70 : 0x30;
    unsigned char* const src = cur + n * stride + 0x40;
    const uint32_t rounded = (n + 3u) & 0xfffffffcu;
    if (outSlot != 0 && n != 0) {
      uint32_t* const dst = static_cast<uint32_t*>(outSlot);
      for (uint32_t k = 0; k < n; ++k) {
        const uint32_t f = rd32(src, k * 4u);
        dst[k] = f;
        sum = physx_fpu::fadd(sum, f);
      }
      any = true;
    }
    if (rd32(cur, 0x34) != 0) {
      void* const flagPtr = physx_rt::ptrSlotGet(rd32(cur, 0x38));
      if (flagPtr != 0) *static_cast<unsigned char*>(flagPtr) = 1;
    }
    const unsigned step = ext ? 0x80 : 0x40;
    cur = src + static_cast<unsigned>(b4) * step + rounded * 4u;
    lastB2 = b2;
  }
  if (itemCount == 0 || !any) return;
  if ((lastB2 & 1u) == 0) return;
  if (rd32(pDesc, 0x08) != 0xffffffffu) return;
  if (physx_fpu::feq(sum, 0)) return;
  const void* const pA = &bodyA;
  const void* const pB = &bodyB;
  const uint32_t a = rd32(pA, 0x1c);
  const uint32_t b = rd32(pB, 0x1c);
  if (!physx_fpu::flt(a, 0x7f7fffffu) && !physx_fpu::flt(b, 0x7f7fffffu)) return;
  const uint32_t minImp = physx_fpu::flt(a, b) ? a : b;
  uint32_t lo = rd32(pA, 0x48) << 7;
  uint32_t hi = rd32(pB, 0x48) << 7;
  if (lo >= hi) { const uint32_t t = lo; lo = hi; hi = t; }
  const uint32_t row0 = rd32(outBase, 0x3c);
  dy_desc_view::emitThreshold(&ctx, row0, sum, minImp, lo, hi);
}

// ---- writeBackContact @ 0x0127affc ----
// 原库: 遍历 desc+0x18 回传区 (项数 desc+0x16, 项步长 0x10), 每项按首字节是否 3 选点区基址
// (n*0x70 或 n*0x30 再加 0x50), 把 n 个 4 字节力写到 desc+0x1c 的子块槽; 项+0x38 非空时
// 经项+0x3c 的指针槽把标志字节置 1; 项尾按 b3*0x80|0x40 与 ((n+3)&~3)*4 前移.
void physx::Dy::writeBackContact(physx::PxSolverConstraintDesc const& desc, physx::Dy::SolverContext* ctx)
{
  using namespace dy_desc_view;
  (void)ctx;
  const void* const pDesc = &desc;
  unsigned char* cur = static_cast<unsigned char*>(descBase(pDesc));
  unsigned char const* const end = cur + static_cast<size_t>(rd16(pDesc, 0x16)) * 0x10u;
  if (end <= cur) return;
  unsigned int* const out = static_cast<unsigned int*>(physx_rt::ptrSlotGet(rd32(pDesc, 0x1c)));
  do {
    const unsigned int n = rd8(cur, 0x02);
    const unsigned int b3 = rd8(cur, 0x03);
    const bool ext = rd8(cur, 0x00) == 3u;
    unsigned char* const points = cur + n * (ext ? 0x70u : 0x30u) + 0x50u;
    const unsigned int rounded = ((n + 3u) & 0xfffffffcu) << 2;
    if (out != 0 && n != 0) {
      for (unsigned int k = 0; k < n; ++k) {
        out[k] = rd32(points - 4u, k * 4u);
      }
    }
    if (rd32(cur, 0x38) != 0) {
      void* const flagPtr = physx_rt::ptrSlotGet(rd32(cur, 0x3c));
      if (flagPtr != 0) *static_cast<unsigned char*>(flagPtr) = 1;
    }
    cur = points + b3 * (ext ? 0x80u : 0x40u) + rounded;
  } while (cur < end);
}

void physx::Dy::writeBackContact4(physx::PxConstraintBatchHeader const& header, physx::PxSolverConstraintDesc const* desc, physx::Dy::SolverContext*)
{
  using namespace dy_desc_view;
  const void* const pHeader = &header;
  const uint32_t start = rd32(pHeader, 0x00);
  unsigned char* const base = reinterpret_cast<unsigned char*>(const_cast<physx::PxSolverConstraintDesc*>(desc)) + start * 0x20u;
  const void* const pB = base;
  const uint16_t count = rd16(pB, 0x16);
  uint32_t* slots[4];
  slots[0] = static_cast<uint32_t*>(slotPtr(pB, 0x1c));
  slots[1] = static_cast<uint32_t*>(slotPtr(pB, 0x3c));
  slots[2] = static_cast<uint32_t*>(slotPtr(pB, 0x5c));
  slots[3] = static_cast<uint32_t*>(slotPtr(pB, 0x7c));
  const unsigned char gate[4] = {0x08u, 0x09u, 0x0au, 0x0bu};
  unsigned char* cur = static_cast<unsigned char*>(slotPtr(pB, 0x18));
  unsigned char* const end = cur + count * 0x10u;
  while (cur < end) {
    const uint8_t b1 = rd8(cur, 0x01);
    const uint8_t b2 = rd8(cur, 0x02);
    unsigned char* point = cur + static_cast<int16_t>(b1) * 0xa0u + b1 * 0x10u + 0xf0u;
    if ((rd8(cur, 0x03) & 1u) != 0) point += b1 * 0x10u;
    unsigned char* const next = point + b2 * 0xe0u;
    if (b1 != 0) {
      unsigned char* src = cur;
      for (uint8_t k = 0; k < b1; ++k, src += 0x10) {
        const uint32_t w0 = rd32(src, 0xf0);
        const uint32_t w1 = rd32(src, 0xf4);
        const uint32_t w2 = rd32(src, 0xf8);
        const uint32_t w3 = rd32(src, 0xfc);
        if (slots[0] != 0 && k < rd8(cur, gate[0])) { *slots[0] = w0; ++slots[0]; }
        if (slots[1] != 0 && k < rd8(cur, gate[1])) { *slots[1] = w1; ++slots[1]; }
        if (slots[2] != 0 && k < rd8(cur, gate[2])) { *slots[2] = w2; ++slots[2]; }
        if (slots[3] != 0 && k < rd8(cur, gate[3])) { *slots[3] = w3; ++slots[3]; }
      }
    }
    if (b2 != 0) {
      unsigned char* const flag = reinterpret_cast<unsigned char*>(uintptr_t(rd8(cur, 0x08)));
      const uint32_t f0 = rd32(cur, 0xd0);
      const uint32_t f1 = rd32(cur, 0xd4);
      const uint32_t f2 = rd32(cur, 0xd8);
      const uint32_t f3 = rd32(cur, 0xdc);
      if (flag != 0 && f0 != 0) {
        unsigned char* const dst = static_cast<unsigned char*>(slotPtr(cur, 0xe0));
        if (dst != 0) *dst = 1;
      }
      if (rd8(cur, 0x09) != 0 && f1 != 0) {
        unsigned char* const dst = static_cast<unsigned char*>(slotPtr(cur, 0xe4));
        if (dst != 0) *dst = 1;
      }
      if (rd8(cur, 0x0a) != 0 && f2 != 0) {
        unsigned char* const dst = static_cast<unsigned char*>(slotPtr(cur, 0xe8));
        if (dst != 0) *dst = 1;
      }
      if (rd8(cur, 0x0b) != 0 && f3 != 0) {
        unsigned char* const dst = static_cast<unsigned char*>(slotPtr(cur, 0xec));
        if (dst != 0) *dst = 1;
      }
    }
    cur = next;
  }
}

void physx::Dy::writeBackContact4_Block(physx::PxSolverConstraintDesc const* desc,
                                        physx::Dy::SolverContext& ctx,
                                        physx::PxSolverBodyData const** bodyA,
                                        physx::PxSolverBodyData const** bodyB)
{
  using namespace dy_desc_view;
  unsigned char* const outBase = static_cast<unsigned char*>(descBase(desc));
  if (outBase == 0) return;
  const uint32_t count = rd16(desc, 0x16);
  unsigned char* const end = outBase + count * 0x10u;
  const bool ext = (rd8(outBase, 0x00) == 7);
  const unsigned pointStride = ext ? 0xa0u : 0x70u;
  void* slots[4] = {
    slotPtr(desc, 0x1c), slotPtr(desc, 0x3c),
    slotPtr(desc, 0x5c), slotPtr(desc, 0x7c),
  };
  const unsigned gate[4] = {0x08u, 0x09u, 0x0au, 0x0bu};
  uint32_t sums[4] = {0, 0, 0, 0};
  bool any = false;
  unsigned char* cur = outBase;
  while (cur < end) {
    const uint32_t n = rd8(cur, 0x01);
    const uint32_t m = rd8(cur, 0x02);
    const bool two = (rd32(cur, 0x00) & 0x1000000u) != 0;
    unsigned char* const group = cur + n * pointStride + 0xc0u + (two ? n * 0x10u : 0u);
    unsigned char* const next = group + (m != 0 ? 0x20u + m * pointStride : 0u);
    if (n != 0) {
      for (uint32_t k = 0; k < n; ++k) {
        const uint32_t off = 0xc0u + k * 0x10u;
        const uint32_t vals[4] = {
          rd32(cur, off), rd32(cur, off + 4u),
          rd32(cur, off + 8u), rd32(cur, off + 0x0cu),
        };
        for (unsigned j = 0; j < 4; ++j) {
          sums[j] = physx_fpu::fadd(sums[j], vals[j]);
          if (slots[j] != 0 && k < rd8(cur, gate[j])) {
            *static_cast<uint32_t*>(slots[j]) = vals[j];
            slots[j] = static_cast<unsigned char*>(slots[j]) + 4;
          }
        }
      }
      any = true;
    }
    if (m != 0) {
      for (unsigned j = 0; j < 4; ++j) {
        if (rd32(group, j * 4u) == 0 || rd8(cur, 0x0cu + j) == 0) continue;
        void* const flagPtr = physx_rt::ptrSlotGet(rd32(group, 0x10u + j * 4u));
        if (flagPtr != 0) *static_cast<unsigned char*>(flagPtr) = 1;
      }
    }
    if (next >= end) break;
    cur = next;
  }
  if (!any) return;
  unsigned char rowFlags[4] = {
    static_cast<unsigned char>(rd8(outBase, 0x04) & 1u),
    static_cast<unsigned char>(rd8(outBase, 0x05) & 1u),
    static_cast<unsigned char>(rd8(outBase, 0x06) & 1u),
    static_cast<unsigned char>(rd8(outBase, 0x07) & 1u),
  };
  const uint32_t row0[4] = {
    rd32(outBase, 0xb0), rd32(outBase, 0xb4),
    rd32(outBase, 0xb8), rd32(outBase, 0xbc),
  };
  emitThreshold4(&ctx, rowFlags, bodyA, bodyB, sums, row0);
}


void physx::Dy::writeBackContact4_Block(physx::PxSolverConstraintDesc const* desc,
                                        physx::Dy::SolverContext*)
{
  using namespace dy_desc_view;
  const uint32_t base = rd32(desc, 0x18);
  const uint32_t count = rd16(desc, 0x16);
  void* slots[4] = {
    slotPtr(desc, 0x1c), slotPtr(desc, 0x3c),
    slotPtr(desc, 0x5c), slotPtr(desc, 0x7c),
  };
  const unsigned gate[4] = {0x08u, 0x09u, 0x0au, 0x0bu};
  uint32_t cur = base;
  const uint32_t end = base + count * 0x10u;
  while (cur < end) {
    const uint32_t n = rd8(reinterpret_cast<const void*>(cur), 0x01);
    const uint32_t m = rd8(reinterpret_cast<const void*>(cur), 0x02);
    const bool ext = (rd8(reinterpret_cast<const void*>(cur), 0x03) & 1u) != 0;
    const uint32_t group = cur + n * 0xa0u + n * 0x10u + 0xf0u + (ext ? n * 0x10u : 0u);
    const uint32_t next = group + m * 0xe0u;
    if (n != 0) {
      for (uint32_t k = 0; k < n; ++k) {
        const uint32_t off = 0xf0u + k * 0x10u;
        const uint32_t vals[4] = {
          rd32(reinterpret_cast<const void*>(cur), off),
          rd32(reinterpret_cast<const void*>(cur), off + 4u),
          rd32(reinterpret_cast<const void*>(cur), off + 8u),
          rd32(reinterpret_cast<const void*>(cur), off + 0x0cu),
        };
        for (unsigned j = 0; j < 4; ++j) {
          if (slots[j] != 0 && k < rd8(reinterpret_cast<const void*>(cur), gate[j])) {
            *static_cast<uint32_t*>(slots[j]) = vals[j];
            slots[j] = static_cast<unsigned char*>(slots[j]) + 4;
          }
        }
      }
    }
    if (m != 0) {
      const uint32_t chk[4] = {
        rd32(reinterpret_cast<const void*>(cur), 0xd0),
        rd32(reinterpret_cast<const void*>(cur), 0xd4),
        rd32(reinterpret_cast<const void*>(cur), 0xd8),
        rd32(reinterpret_cast<const void*>(cur), 0xdc),
      };
      void* const ptrs[4] = {
        physx_rt::ptrSlotGet(rd32(reinterpret_cast<const void*>(cur), 0xe0)),
        physx_rt::ptrSlotGet(rd32(reinterpret_cast<const void*>(cur), 0xe4)),
        physx_rt::ptrSlotGet(rd32(reinterpret_cast<const void*>(cur), 0xe8)),
        physx_rt::ptrSlotGet(rd32(reinterpret_cast<const void*>(cur), 0xec)),
      };
      for (unsigned j = 0; j < 4; ++j) {
        if (rd8(reinterpret_cast<const void*>(cur), gate[j]) == 0 || chk[j] == 0 || ptrs[j] == 0) continue;
        *static_cast<unsigned char*>(ptrs[j]) = 1;
      }
    }
    cur = next;
  }
}


// ---- writeBackContactCoulomb @ 0x0126c328 ----
// 原库: 库仑变体, 回传块步长 0x70/0x30, 力累加槽从 +0x1c 起, 标志在 +0x24,
// 阈值记录主块取 desc+0x18 回传区的 +0x20.
void physx::Dy::writeBackContactCoulomb(physx::PxSolverConstraintDesc const& desc,
                                        physx::Dy::SolverContext& ctx,
                                        physx::PxSolverBodyData& bodyA,
                                        physx::PxSolverBodyData& bodyB)
{
  using namespace dy_desc_view;
  const void* const pDesc = &desc;
  unsigned char* const outBase = static_cast<unsigned char*>(descBase(pDesc));
  if (outBase == 0) return;
  uint32_t count = static_cast<uint32_t>(rd16(outBase, 0x02));
  unsigned char* const end = outBase + count;
  const unsigned stride = (rd8(outBase, 0x00) == 3u) ? 0x70u : 0x30u;
  void* const outSlot = physx_rt::ptrSlotGet(rd32(pDesc, 0x1c));
  uint32_t sum = 0;
  bool any = false;
  uint8_t lastFlag = 0;
  unsigned char* cur = outBase;
  if (cur >= end) return;
  while (true) {
    lastFlag = rd8(cur, 0x24);
    const uint32_t n = static_cast<uint32_t>(rd8(cur, 0x01));
    if (outSlot != 0 && n != 0) {
      uint32_t* const dst = static_cast<uint32_t*>(outSlot);
      unsigned char* const src = cur + count + 0x1cu;
      for (uint32_t j = 0; j < n; ++j) {
        const uint32_t f = rd32(src + j * 4u, 0x00);
        dst[j] = f;
        sum = physx_fpu::fadd(sum, f);
      }
      any = true;
    }
    unsigned char* const next = cur + n * stride + 0x30u;
    if (end <= next) break;
    count = static_cast<uint32_t>(rd16(next, 0x02));
    cur = next;
  }
  if ((lastFlag & 1u) == 0 || !any) return;
  if (rd32(pDesc, 0x08) != 0xffffffffu) return;
  if (physx_fpu::feq(sum, 0)) return;
  const void* const pA = &bodyA;
  const void* const pB = &bodyB;
  const uint32_t a = rd32(pA, 0x1c);
  const uint32_t b = rd32(pB, 0x1c);
  if (!physx_fpu::flt(a, 0x7f7fffffu) && !physx_fpu::flt(b, 0x7f7fffffu)) return;
  const uint32_t minImp = physx_fpu::flt(a, b) ? a : b;
  uint32_t lo = rd32(pA, 0x48) << 7;
  uint32_t hi = rd32(pB, 0x48) << 7;
  if (hi < lo) { const uint32_t tmp = lo; lo = hi; hi = tmp; }
  const uint32_t row0 = rd32(outBase, 0x20);
  emitThreshold(&ctx, row0, sum, minImp, lo, hi);
}

void physx::Dy::writeBackContactCoulomb4(physx::PxSolverConstraintDesc const* desc,
                                         physx::Dy::SolverContext& ctx,
                                         physx::PxSolverBodyData const** bodyA,
                                         physx::PxSolverBodyData const** bodyB)
{
  using namespace dy_desc_view;
  unsigned char* const outBase = static_cast<unsigned char*>(descBase(desc));
  if (outBase == 0) return;
  const uint32_t count = rd16(desc, 0x16);
  unsigned char* const end = outBase + count * 0x10u;
  const bool ext = (rd8(outBase, 0x00) == 7);
  const unsigned pointStride = ext ? 0xb0u : 0x80u;
  void* slots[4] = {
    slotPtr(desc, 0x1c), slotPtr(desc, 0x3c),
    slotPtr(desc, 0x5c), slotPtr(desc, 0x7c),
  };
  const unsigned gate[4] = {0x04u, 0x05u, 0x06u, 0x07u};
  uint32_t sums[4] = {0, 0, 0, 0};
  unsigned char rowFlags[4] = {0, 0, 0, 0};
  bool any = false;
  unsigned char* cur = outBase;
  while (cur < end) {
    const uint32_t n = rd8(cur, 0x01);
    unsigned char* point = cur + 0xa0u;
    if (n != 0) {
      for (uint32_t k = 0; k < n; ++k, point += pointStride) {
        const uint32_t vals[4] = {rd32(point, 0x30), rd32(point, 0x34), rd32(point, 0x38), rd32(point, 0x3c)};
        for (unsigned j = 0; j < 4; ++j) {
          sums[j] = physx_fpu::fadd(sums[j], vals[j]);
          if (slots[j] != 0 && k < rd8(cur, gate[j])) {
            *static_cast<uint32_t*>(slots[j]) = vals[j];
            slots[j] = static_cast<unsigned char*>(slots[j]) + 4;
          }
        }
      }
      any = true;
    }
    rowFlags[0] = static_cast<unsigned char>(rd8(cur, 0x08) & 1u);
    rowFlags[1] = static_cast<unsigned char>(rd8(cur, 0x09) & 1u);
    rowFlags[2] = static_cast<unsigned char>(rd8(cur, 0x0a) & 1u);
    rowFlags[3] = static_cast<unsigned char>(rd8(cur, 0x0b) & 1u);
    unsigned char* const next = point;
    if (next >= end) break;
    cur = next;
  }
  if (!any) return;
  const uint32_t row0[4] = {
    rd32(outBase, 0x90), rd32(outBase, 0x94),
    rd32(outBase, 0x98), rd32(outBase, 0x9c),
  };
  emitThreshold4(&ctx, rowFlags, bodyA, bodyB, sums, row0);
}
