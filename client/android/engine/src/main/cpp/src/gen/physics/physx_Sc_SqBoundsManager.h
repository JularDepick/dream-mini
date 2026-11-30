/* Sc::SqBoundsManager: 依据 temp/trials/decompile-all/out/physx__Sc__SqBoundsManager.c 重写.
 * 本轮: 构造函数 (12 个 32 位槽清零); addShape/removeShape/syncBounds 与析构尚未重写.
 * 布局: 四个 Ps::Array 形状的三元组 (数据槽, 计数, 容量), 共 0x30 字节;
 *   容量槽的最高位是 Ps::Array 的"不释放"标志 (原库用 & 0x7fffffff 取容量),
 *   三个计数在 removeShape 里同时 -1, syncBounds 从第 4 组消费.
 *   +0x00 mShapes       {data,size,cap}  形状指针数组
 *   +0x0c mShapeIds     {data,size,cap}  与 mShapes 同下标的 32 位槽
 *   +0x18 mShapeKeys    {data,size,cap}  与 mShapes 同下标的键 (shape+8 & 0x7fffffff)
 *   +0x24 mSyncList     {data,size,cap}  待同步形状队列 (syncBounds 的消费端) */
#ifndef CODEGEN_PHYSX_SC_SQBOUNDSMANAGER_H
#define CODEGEN_PHYSX_SC_SQBOUNDSMANAGER_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <stdint.h>

namespace physx {
namespace Sc {

// 形状三元组 (Ps::Array 头). 指针槽按 4 字节承载 (见 physx_ptr_slot.h).
struct SqBoundsArray
{
  uint32_t data;        // +0x00
  unsigned int size;    // +0x04
  unsigned int capFlag; // +0x08 最高位为不释放标志
};

class SqBoundsManager
{
public:
  SqBoundsManager();
  ~SqBoundsManager();
  // ---- non-virtual member functions ----
  void addShape(physx::Sc::ShapeSim&);  // 0x012c0344
  void removeShape(physx::Sc::ShapeSim&);  // 0x012bffe8
  void syncBounds(physx::Sc::SqBoundsSync&, physx::Sc::SqRefFinder&, physx::PxBounds3 const*, unsigned long long, _cg_tmpl_physx_Cm_BitMapBase_physx_shdfnd_NonTrackingAllocator_const);  // 0x012c0078

  // ---- fields (offset / type / evidence), from decompiled accesses ----
  SqBoundsArray mShapes;    // +0x00
  SqBoundsArray mShapeIds;  // +0x0c
  SqBoundsArray mShapeKeys; // +0x18
  SqBoundsArray mSyncList;  // +0x24
};

}
}

#endif
