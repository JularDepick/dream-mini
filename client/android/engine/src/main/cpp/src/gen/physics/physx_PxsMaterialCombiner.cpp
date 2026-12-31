/* class: physx::PxsMaterialCombiner */
#include "gen/physics/physx_PxsMaterialCombiner.h"

physx::PxsMaterialCombiner::PxsMaterialCombiner()
{
}

// ---- PxsMaterialCombiner @ 0x0130015c ----
// 反汇编 (ARM): str r1,[r0] / str r2,[r0,#4] / bx lr.
// 两个系数按原字宽落到 +0x00/+0x04, 不做换算, 其余槽不动 (头文件无字段证据, 用裸偏移).
physx::PxsMaterialCombiner::PxsMaterialCombiner(float staticFriction, float dynamicFriction)
{
  *reinterpret_cast<float*>((char*)this + 0x00) = staticFriction;
  *reinterpret_cast<float*>((char*)this + 0x04) = dynamicFriction;
}

void physx::PxsMaterialCombiner::combineIsotropicFriction(physx::PxsMaterialData const&, physx::PxsMaterialData const&)
{
}

int physx::PxsMaterialCombiner::combineRestitution(physx::PxsMaterialData const&, physx::PxsMaterialData const&)
{
  return 0;
}
