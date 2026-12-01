/* Sc::Physics: 两个函数按汇编重写.
 * 构造 @ 0x0129c16c: 入参 PxTolerancesScale 的两个字逐字拷到 +0x00/+0x04, mInstance = this,
 *                    再调 PxvInit(PxvOffsetTable const&) @ 0x012ec7fc.
 * 析构 @ 0x0129c1a4: PxvTerm() @ 0x012ec82c, 然后 mInstance = 0.
 * 全局的寻址方式 (原库) 是 PIC 的 GOT 两跳, 语义就是"写 physx::Sc::Physics::mInstance",
 * 重建侧直接用静态成员, 不做指针算术. */
#include "gen/physics/physx_Sc_Physics.h"

#include "gen/game/physx.h"

physx::Sc::Physics* physx::Sc::Physics::mInstance = 0;
float physx::Sc::Physics::sWakeCounterOnCreation = 0.0f;

physx::Sc::Physics::Physics()
{
  mTolerancesScale.length = 0.0f;
  mTolerancesScale.speed = 0.0f;
}

// ---- Physics @ 0x0129c16c
physx::Sc::Physics::Physics(physx::PxTolerancesScale const& scale, physx::PxvOffsetTable const& offsetTable)
{
  const Scale32& src = reinterpret_cast<Scale32 const&>(scale);
  mTolerancesScale.length = src.length;
  mTolerancesScale.speed = src.speed;
  mInstance = this;
  physx::PxvInit(offsetTable);
}

// ---- ~Physics @ 0x0129c1a4
physx::Sc::Physics::~Physics()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  physx::PxvTerm();
  mInstance = 0;
}
