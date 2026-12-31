/* namespace: physx::shdfnd */
#include "gen/physics/physx_shdfnd.h"

#include "gen/physics/physx_shdfnd_Foundation.h"

#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>

void physx::shdfnd::TlsAlloc()
{
}

void physx::shdfnd::TlsFree(unsigned int)
{
}

void physx::shdfnd::TlsGet(unsigned int)
{
}

void physx::shdfnd::TlsGetValue(unsigned int)
{
}

bool physx::shdfnd::TlsSet(unsigned int, void*)
{
  return (bool)0;
}

bool physx::shdfnd::TlsSetValue(unsigned int, unsigned int)
{
  return (bool)0;
}

// ---- atomicAdd @ 0x016324d8
// 原库: 尾调 __sync_add_and_fetch_4(p, v) 后直接返回 (push {r3,lr} / blx / pop {r3,pc}),
//   即 "把 v 加到 *p 并返回新值".
int physx::shdfnd::atomicAdd(int volatile* p, int v)
{
  return __sync_add_and_fetch(const_cast<int*>(p), v);
}

int physx::shdfnd::atomicCompareExchange(int volatile*, int, int)
{
  return (int)0;
}

void physx::shdfnd::atomicCompareExchangePointer(void volatile**, void*, void*)
{
}

// ---- atomicDecrement @ 0x016324c8
// 原库: mov r1,#1; blx __sync_sub_and_fetch_4 —— 把 *p 减一并返回新值.
int physx::shdfnd::atomicDecrement(int volatile* p)
{
  return __sync_sub_and_fetch(const_cast<int*>(p), 1);
}

// ---- atomicExchange @ 0x01632520
// 原库: 以 atomicCompareExchange(旧值交换) 做 CAS 循环, 直到读到旧值等于交换返回值.
void physx::shdfnd::atomicExchange(int volatile* p, int v)
{
  int oldValue;
  int exchanged;
  do
  {
    oldValue = *p;
    exchanged = physx::shdfnd::atomicCompareExchange(p, v, oldValue);
  } while (oldValue != exchanged);
}

// ---- atomicIncrement @ 0x016324b8
// 原库: mov r1,#1; blx __sync_add_and_fetch_4 —— 把 *p 加一并返回新值.
// 本函数是全库引用计数与唤醒计数的落点 (NpShape / NpMaterial / HeightField / ThreadImpl).
void physx::shdfnd::atomicIncrement(int volatile* p)
{
  __sync_add_and_fetch(const_cast<int*>(p), 1);
}

int physx::shdfnd::atomicMax(int volatile* p, int v)
{
  int oldValue = *p;
  int exchanged;
  do
  {
    oldValue = *p;
    const int candidate = oldValue < v ? v : oldValue;
    exchanged = physx::shdfnd::atomicCompareExchange(p, candidate, oldValue);
  } while (oldValue != exchanged);
  return *p;
}

// ---- disableFPExceptions @ 0x0163255c
// 原库该函数体就是一条 bx lr (符号尺寸 4 字节): 无参数检查、无读写、无调用,
// 因此空实现即为等价实现.
// ---- disableFPExceptions @ 0163255c ----
void physx::shdfnd::disableFPExceptions()
{
  return;
}

// ---- enableFPExceptions @ 0x01632558
// 原库该函数体就是一条 bx lr (符号尺寸 4 字节): 无参数检查、无读写、无调用,
// 因此空实现即为等价实现.
// ---- enableFPExceptions @ 01632558 ----
void physx::shdfnd::enableFPExceptions()
{
  return;
}

namespace {

// 引导失败时的直通分配器: 与原库发布版一样只做 malloc/free, 保证取分配器的调用方
// 永远拿到非空实现 (原库没有这条路径, 因为原库由宿主先建 Foundation).
class FallbackAllocator : public physx::PxAllocatorCallback
{
public:
  virtual void* allocate(unsigned int size, char const*, char const*, int);
  virtual void deallocate(void* ptr);
};

}  // namespace

void* FallbackAllocator::allocate(unsigned int size, char const*, char const*, int)
{
  return ::malloc(size);
}

void FallbackAllocator::deallocate(void* ptr)
{
  ::free(ptr);
}

// ---- getAllocator @ 0x0162f2a8
// 原库: return physx::shdfnd::Foundation::getInstance() + 0xc; 即全局 Foundation 的广播分配器.
// 重建侧直接取成员, 成员偏移由编译器按重建 ABI 计算 (原库 32 位镜像偏移 0xc 见 Foundation.h).
// 偏差: 原库要求先 PxCreateFoundation; 本工程尚无引导调用, 首次取用时按默认回调补建单例,
//       否则 Sq::BitArray 等调用方会直接解引用空分配器 (bootstrapFoundation 内有说明).
physx::PxAllocatorCallback& physx::shdfnd::getAllocator()
{
  if (physx::shdfnd::Foundation::mInstance == 0)
  {
    physx::shdfnd::bootstrapFoundation();
  }
  if (physx::shdfnd::Foundation::mInstance == 0)
  {
    static FallbackAllocator fallback;
    return fallback;
  }
  return physx::shdfnd::Foundation::getInstance().getAllocator();
}

void physx::shdfnd::integrateTransform(physx::PxTransform const&, physx::PxVec3 const&, physx::PxVec3 const&, float, physx::PxTransform&)
{
}

void physx::shdfnd::log(physx::PxQuat const&)
{
}

undefined4 * physx::shdfnd::optimizeBoundingBox(physx::PxMat33&)
{
  return 0;
}

void physx::shdfnd::printFormatted(char const*, ...)
{
}

void physx::shdfnd::printString(char const*)
{
}

void physx::shdfnd::slerp(float, physx::PxQuat const&, physx::PxQuat const&)
{
}

void physx::shdfnd::snprintf(char*, unsigned int, char const*, ...)
{
}

void physx::shdfnd::socketSetBlockingInternal(int, bool)
{
}

void physx::shdfnd::sort(physx::Cm::PreallocatingRegion*, unsigned int, _cg_tmpl_physx_shdfnd_Less_physx_Cm_PreallocatingRegion_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Cm_PreallocatingRegion_const, unsigned int)
{
}

void physx::shdfnd::sort(physx::Dy::ContactPatch**, unsigned int, physx::Dy::SortBoundsPredicateManifold const&, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Dy_ContactPatch_const, unsigned int)
{
}

void physx::shdfnd::sort(physx::EdgeTriLookup*, unsigned int, _cg_tmpl_physx_shdfnd_Less_physx_EdgeTriLookup_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_EdgeTriLookup_const, unsigned int)
{
}

void physx::shdfnd::sort(_cg_ns_physx_GrbTrimeshCookerHelper_SortedNeighbor*, unsigned int, _cg_tmpl_physx_shdfnd_Less_physx_GrbTrimeshCookerHelper_SortedNeighbor_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_GrbTrimeshCookerHelper_SortedNeighbor_const, unsigned int)
{
}

void physx::shdfnd::sort(physx::Gu::SortedTriangle*, unsigned int, _cg_tmpl_physx_shdfnd_Less_physx_Gu_SortedTriangle_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Gu_SortedTriangle_const, unsigned int)
{
}

void physx::shdfnd::sort(physx::PxSolverConstraintDesc*, unsigned int, physx::Dy::ArticulationStaticConstraintSortPredicate const&, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_PxSolverConstraintDesc_const, unsigned int)
{
}

void physx::shdfnd::sort(physx::PxSolverConstraintDesc*, unsigned int, physx::Dy::ConstraintLess const&, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_PxSolverConstraintDesc_const, unsigned int)
{
}

void physx::shdfnd::sort(physx::PxsCCDPair**, unsigned int, physx::IslandPtrCompare const&, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_PxsCCDPair_const, unsigned int)
{
}

void physx::shdfnd::sort(physx::PxsCCDPair**, unsigned int, physx::ToiPtrCompare const&, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_PxsCCDPair_const, unsigned int)
{
}

void physx::shdfnd::sort(physx::PxsIndexedContactManager const**, unsigned int, physx::Dy::ArticulationSortPredicate const&, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_PxsIndexedContactManager_const_const, unsigned int)
{
}

void physx::shdfnd::sort(physx::PxsIndexedContactManager*, unsigned int, physx::Dy::EnhancedSortPredicate const&, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_PxsIndexedContactManager_const, unsigned int)
{
}

void physx::shdfnd::sort(physx::Sc::BodyRank*, unsigned int, _cg_tmpl_physx_shdfnd_Greater_physx_Sc_BodyRank_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Sc_BodyRank_const, unsigned int)
{
}

void physx::shdfnd::sort(unsigned int*, unsigned int, physx::SortBoundsPredicate const&, _cg_tmpl_physx_shdfnd_ReflectionAllocator_unsigned_int_const, unsigned int)
{
}

void physx::shdfnd::sort(unsigned int*, unsigned int, _cg_tmpl_physx_shdfnd_Greater_unsigned_int_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_unsigned_int_const, unsigned int)
{
}

void physx::shdfnd::sort(unsigned int*, unsigned int, _cg_tmpl_physx_shdfnd_Less_unsigned_int_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_unsigned_int_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_AlignedAllocator_64u_physx_shdfnd_NonTrackingAllocator_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Gu_LargePersistentContactManifold_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Gu_SpherePersistentContactManifold_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_NpAggregate_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_NpArticulation_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_NpArticulationJoint_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_NpArticulationJointReducedCoordinate_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_NpArticulationLink_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_NpArticulationReducedCoordinate_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_NpConnectorArray_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_NpConstraint_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_NpMaterial_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_NpPtrTableStorageManager_PtrBlock_16_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_NpPtrTableStorageManager_PtrBlock_4_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_NpPtrTableStorageManager_PtrBlock_64_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_NpRigidDynamic_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_NpRigidStatic_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_NpShape_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Sc_ActorPair_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Sc_ActorPairContactReportData_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Sc_ActorPairReport_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Sc_ConstraintGroupNode_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Sc_ConstraintInteraction_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Sc_ConstraintSim_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Sc_ElementInteractionMarker_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Sc_Scene_Block_unsigned_char_128u_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Sc_Scene_Block_unsigned_char_256u_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Sc_Scene_Block_unsigned_char_384u_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Sc_Scene_Block_void_16u_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Sc_Scene_Block_void_32u_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Sc_Scene_Block_void_8u_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Sc_ShapeInteraction_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Sc_SimStateData_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Sc_TriggerInteraction_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Sq_AABBTreeIndices_const, unsigned int)
{
}

void physx::shdfnd::sort(void**, unsigned int, _cg_tmpl_physx_shdfnd_Less_void_const, _cg_tmpl_physx_shdfnd_ReflectionAllocator_physx_Sq_IncrementalAABBTreeNodePair_const, unsigned int)
{
}

// ---- sscanf @ 0x01631f44 ----
// 原库: 建 va_list (r2 = sp+0x10 的栈参数区) 后跳 vsscanf, 返回 vsscanf 的 int.
int physx::shdfnd::sscanf(char const* str, char const* fmt, ...)
{
  va_list args;
  va_start(args, fmt);
  const int result = vsscanf(str, fmt, args);
  va_end(args);
  return result;
}

void physx::shdfnd::strcmp(char const*, char const*)
{
}

void physx::shdfnd::stricmp(char const*, char const*)
{
}

int physx::shdfnd::strlcat(char*, unsigned int, char const*)
{
  return (int)0;
}

// ---- strlcpy @ 0x01631f74
// 原库: BSD strlcpy 语义. dst 为空或 size 为 0 时不写内存, 返回值仍是 src 全长;
//   size 为 1 时只写结尾 NUL; 否则最多复制 size-1 个字符再补 NUL, 返回值始终是 src 长度.
uint physx::shdfnd::strlcpy(char* dst, unsigned int size, char const* src)
{
  char const* tail = src;
  unsigned int copied;
  if ((dst == nullptr) || (size == 0u))
  {
    copied = 0u;
  }
  else
  {
    if (size < 2u)
    {
      copied = 0u;
    }
    else
    {
      char current = *src;
      if (current == '\0')
      {
        copied = 0u;
      }
      else
      {
        char* out = dst;
        copied = 1u;
        for (;;)
        {
          ++tail;
          *out = current;
          ++out;
          if (copied + 1u == size)
          {
            tail = src + copied;
            break;
          }
          current = *tail;
          if (current == '\0')
          {
            break;
          }
          ++copied;
        }
      }
    }
    dst[copied] = '\0';
  }
  if (*tail != '\0')
  {
    char const* scan = src + copied;
    do
    {
      ++scan;
      ++copied;
    } while (*scan != '\0');
  }
  return copied;
}

// ---- strlwr @ 0x01632100
// ASCII 大写转小写, 原地改写直到结尾 NUL
void physx::shdfnd::strlwr(char* s)
{
  unsigned int c = static_cast<unsigned int>(*s);
  if (c == 0u)
  {
    return;
  }
  do
  {
    if (c - 0x41u < 0x1au)
    {
      *s = static_cast<char>(c + 0x20u);
    }
    ++s;
    c = static_cast<unsigned int>(*s);
  } while (c != 0u);
}

void physx::shdfnd::strncmp(char const*, char const*, unsigned int)
{
}

void physx::shdfnd::strnicmp(char const*, char const*, unsigned int)
{
}

// ---- strupr @ 0x01632130
// ASCII 小写转大写, 原地改写直到结尾 NUL
void physx::shdfnd::strupr(char* s)
{
  unsigned int c = static_cast<unsigned int>(*s);
  if (c == 0u)
  {
    return;
  }
  do
  {
    if (c - 0x61u < 0x1au)
    {
      *s = static_cast<char>(c - 0x20u);
    }
    ++s;
    c = static_cast<unsigned int>(*s);
  } while (c != 0u);
}

void physx::shdfnd::vsnprintf(char*, unsigned int, char const*, _cg_ns_std_va_list)
{
}
