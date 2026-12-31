/* class: physx::Sc::ConstraintCore */
#include "gen/physics/physx_Sc_ConstraintCore.h"

#include "gen/physics/physx_ptr_slot.h"

#include "gen/physics/physx_Sc_ConstraintSim.h"

#include <stddef.h>


#include "gen/physics/physx_Sc_Scene.h"
#include "gen/physics/physx_fpu.h"

#include <stdint.h>

namespace {

/* 求解上下文视图: 本批只用到 +0xa8 的约束行表 4 字节指针槽.
 * 证据: ConstraintSim::needsProjection 走同一条 (+0x30 -> +0x3ec -> +0xa8) 取行表, 行号在 sim+0x28.
 * 行记录步长 0x20: +0x00..+0x08 线性冲量三分量, +0x10..+0x18 角冲量三分量. */
struct ConstraintRowTable32
{
  unsigned char _pad_0000[0xa8];
  unsigned int mRows;  // +0xa8 约束行表基址 (4 字节指针槽)
};

struct ConstraintImpulseRow32
{
  float mLinear[3];       // +0x00
  unsigned char _pad_000c[4];
  float mAngular[3];      // +0x10
  unsigned char _pad_001c[4];
};

static_assert(offsetof(ConstraintRowTable32, mRows) == 0xa8, "ConstraintRowTable32 +0xa8");
static_assert(offsetof(ConstraintImpulseRow32, mAngular) == 0x10, "ConstraintImpulseRow32 +0x10");
static_assert(sizeof(ConstraintImpulseRow32) == 0x20, "ConstraintImpulseRow32 行步长");

}  // namespace

physx::Sc::ConstraintCore::ConstraintCore()
{
}

// ---- ConstraintCore @ 0128d710 ----
// 反解体 param_1 为 undefined2*: +N 的打印偏移按字节 2N 解释.
// 头字段注记 mConnector(+0x1c)=ctor param_2, 与打印 +0xe 吻合, 证实 2 倍缩放.
physx::Sc::ConstraintCore::ConstraintCore(physx::PxConstraintConnector& connector, physx::PxConstraintShaderTable const& shader, unsigned int flags)
{
  unsigned char* const p = reinterpret_cast<unsigned char*>(this);
  unsigned char const* const s = reinterpret_cast<unsigned char const*>(&shader);
  *reinterpret_cast<unsigned short*>(p + 0x00) = 0x20u;
  *reinterpret_cast<unsigned int*>(p + 0x04) = 0u;
  *reinterpret_cast<unsigned int*>(p + 0x08) = 0u;
  *reinterpret_cast<unsigned int*>(p + 0x0c) = 0u;
  *reinterpret_cast<unsigned int*>(p + 0x10) = 0u;
  *reinterpret_cast<unsigned int*>(p + 0x14) = 0u;
  *reinterpret_cast<unsigned int*>(p + 0x18) = 0u;
  *reinterpret_cast<unsigned int*>(p + 0x20) = *reinterpret_cast<unsigned int const*>(s + 0x04);
  *reinterpret_cast<unsigned int*>(p + 0x24) = *reinterpret_cast<unsigned int const*>(s + 0x00);
  *reinterpret_cast<unsigned int*>(p + 0x28) = *reinterpret_cast<unsigned int const*>(s + 0x08);
  *reinterpret_cast<unsigned int*>(p + 0x2c) = flags;
  *reinterpret_cast<unsigned int*>(p + 0x30) = physx_fpu::fromFloat(FLT_MAX);
  *reinterpret_cast<unsigned int*>(p + 0x34) = physx_fpu::fromFloat(FLT_MAX);
  *reinterpret_cast<unsigned int*>(p + 0x38) = 0u;
  *reinterpret_cast<unsigned int*>(p + 0x3c) = 0u;
  physx_rt::ptrSlotSet(mConnector, &connector);
}

// ---- ~ConstraintCore @ 0x0128d778 ----
// 原库空体.
// ---- ~ConstraintCore @ 0128d778 ----
physx::Sc::ConstraintCore::~ConstraintCore()
{
  return;
}

// ---- breakApart @ 0x0128d8a8 ----
void physx::Sc::ConstraintCore::breakApart()
{
  mFlags = (unsigned short)(mFlags | 1u);
}

// ---- getBreakForce @ 0x0128d850 ----
void physx::Sc::ConstraintCore::getBreakForce(float& linear, float& angular)
{
  linear = mBreakForceLinear;
  angular = mBreakForceAngular;
}

/* ---- getForce @ 0x0128d7d4 ----
 * 原库: 约束模拟槽 (+0x3c) 为空时把两个出参共六个分量清零后返回; 否则
 *   场景 = sim+0x30, 行乘子 = 场景+0x43c (float 槽), 行表 = (场景+0x3ec)+0xa8,
 *   行号 = sim+0x28, 行记录步长 0x20 (线性冲量 +0x00.., 角冲量 +0x10..), 六个分量各乘一次行乘子.
 * 同族旁证: ConstraintSim::needsProjection 用同一条链与同一个行号读 0x20 字节行记录. */
void physx::Sc::ConstraintCore::getForce(physx::PxVec3& linear, physx::PxVec3& angular)
{
  physx::Sc::ConstraintSim* const sim =
      static_cast<physx::Sc::ConstraintSim*>(physx_rt::ptrSlotGet(mConstraintSim));
  if (sim == nullptr)
  {
    float* const linearOut = reinterpret_cast<float*>(&linear);
    float* const angularOut = reinterpret_cast<float*>(&angular);
    for (int i = 0; i < 3; ++i) {
      linearOut[i] = 0.0f;
      angularOut[i] = 0.0f;
    }
    return;
  }
  unsigned char const* const simBytes = reinterpret_cast<unsigned char const*>(sim);
  physx::Sc::Scene* const scene = static_cast<physx::Sc::Scene*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<uint32_t const*>(simBytes + 0x30)));
  ConstraintRowTable32 const* const rows =
      static_cast<ConstraintRowTable32 const*>(physx_rt::ptrSlotGet(scene->f03ec_ptr));
  const int rowIndex = *reinterpret_cast<int const*>(simBytes + 0x28);
  ConstraintImpulseRow32 const* const row =
      static_cast<ConstraintImpulseRow32 const*>(physx_rt::ptrSlotGet(rows->mRows)) + rowIndex;
  const float factor = physx_fpu::toFloat(scene->f043c_u32);
  float* const linearOut = reinterpret_cast<float*>(&linear);
  float* const angularOut = reinterpret_cast<float*>(&angular);
  for (int i = 0; i < 3; ++i) {
    linearOut[i] = row->mLinear[i] * factor;
    angularOut[i] = row->mAngular[i] * factor;
  }
}

int physx::Sc::ConstraintCore::getPxConstraint()
{
  return (int)0;
}

void physx::Sc::ConstraintCore::prepareForSetBodies()
{
}

void physx::Sc::ConstraintCore::setBodies(physx::Sc::RigidCore*, physx::Sc::RigidCore*)
{
}

void physx::Sc::ConstraintCore::setBreakForce(float, float)
{
}

void physx::Sc::ConstraintCore::setFlags(_cg_tmpl_physx_PxFlags_physx_PxConstraintFlag_Enum_unsigned_short)
{
}

// ---- setMinResponseThreshold @ 0x0128d864 ----
void physx::Sc::ConstraintCore::setMinResponseThreshold(float threshold)
{
  mMinResponseThreshold = threshold;
  if (mConstraintSim != 0)
  {
    *reinterpret_cast<float*>(static_cast<unsigned char*>(physx_rt::ptrSlotGet(mConstraintSim)) + 0x2c) = threshold;
  }
}

// ---- updateConstants @ 0x0128d818 ----
// 原库: mConstraintSim 空则直接返回 0, 否则通过 4 字节槽调用 ConstraintSim::setConstantsLL 并返回 1.
undefined4 physx::Sc::ConstraintCore::updateConstants(void* sim)
{
  if (mConstraintSim == 0)
  {
    return (undefined4)0;
  }
  static_cast<physx::Sc::ConstraintSim*>(physx_rt::ptrSlotGet(mConstraintSim))->setConstantsLL(sim);
  return (undefined4)1;
}
