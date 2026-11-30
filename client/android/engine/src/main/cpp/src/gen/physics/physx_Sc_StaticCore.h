/* Sc::StaticCore: 依据 temp/trials/decompile-all/out/physx__Sc__StaticCore.c 重写
 * (getSim @ 0x012c0478, setActor2World @ 0x012c0480). 原库 ARM32, 4 字节指针槽:
 *   +0x00 Sc::ActorSim*  mSim          (getSim 就是 return *(this); 供 setActor2World 取仿真体)
 *   +0x04 基类其余段 (本批未展开)
 *   +0x10 PxTransform    mBody2World   (setActor2World 里从入参逐字拷 7 个字)
 * 尺寸 0x2c. setActor2World 拷贝位姿后若 mSim 非空, 尾调用
 * RigidSim::notifyShapesOfTransformChange() @ 0x0129c4a0 (原库反编译把那支内联展开成一整段
 * 形状/交互遍历, 汇编里其实是 pop 后 b 到 0x0129c4a0). */
#ifndef CODEGEN_PHYSX_SC_STATICCORE_H
#define CODEGEN_PHYSX_SC_STATICCORE_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {
namespace Sc {

class StaticCore
{
public:
  // PxTransform 的 32 位镜像 (gen/types.h 里只有前置声明)
  struct Transform32
  {
    float qx;  // +0x00
    float qy;  // +0x04
    float qz;  // +0x08
    float qw;  // +0x0c
    float px;  // +0x10
    float py;  // +0x14
    float pz;  // +0x18
  };

  StaticCore();
  // ---- non-virtual member functions ----
  void* getSim() const;                              // 0x012c0478 原库返回 Sc::ActorSim*
  void setActor2World(physx::PxTransform const&);     // 0x012c0480
  // ---- fields ----
  unsigned int mSim;               // +0x00 ActorSim 指针槽
  unsigned char _unknown_0004[0x0c];
  Transform32 mBody2World;         // +0x10
};
}

}

#endif
