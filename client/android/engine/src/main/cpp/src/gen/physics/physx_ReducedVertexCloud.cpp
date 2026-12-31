/* class: physx::ReducedVertexCloud */
#include "gen/physics/physx_ReducedVertexCloud.h"
#include "gen/physics/physx_ptr_slot.h"

physx::ReducedVertexCloud::ReducedVertexCloud()
{
}

// ---- ReducedVertexCloud @ 0x011ae6c8 ----
// 反汇编 (ARM): mov r12,#0 / str r1,[r0,#4] / str r2,[r0] / str r12,[r0,#8]
//                 / str r12,[r0,#0xc] / str r12,[r0,#0x10] / bx lr.
// 入参 2 (点数) 落 +0x00, 入参 1 (顶点数组) 进 +0x04 指针槽, +0x08/+0x0c/+0x10 清零.
physx::ReducedVertexCloud::ReducedVertexCloud(physx::PxVec3 const* vertices, unsigned int count)
{
  *reinterpret_cast<unsigned int*>((char*)this + 0x00) = count;
  physx_rt::ptrSlotSet(*reinterpret_cast<unsigned int*>((char*)this + 0x04),
                       const_cast<physx::PxVec3*>(vertices));
  *reinterpret_cast<unsigned int*>((char*)this + 0x08) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x0c) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x10) = 0;
}

// ---- ~ReducedVertexCloud @ 0x011ae744 ----
// 原库析构体只剩一次 Clean() 调用.
physx::ReducedVertexCloud::~ReducedVertexCloud()
{
  Clean();
}


int physx::ReducedVertexCloud::Clean()
{
  return (int)0;
}

undefined4 physx::ReducedVertexCloud::Reduce(physx::REDUCEDCLOUD*)
{
  return (undefined4)0;
}
