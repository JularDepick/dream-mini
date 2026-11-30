/* Scb::Aggregate: 依据 physx__Scb__Aggregate.c (3 个函数) 与 Scb::Scene::addAggregate /
 * processPendingRemove 的访问点重写. 32 位镜像:
 *   +0x00 继承 Scb::Base (场景 / 控制标志 / 流)
 *   +0x0c U32 未展开 (构造里经 Scene 的 createAggregate 传入)
 *   +0x10 U32 Sc 层聚合句柄 (Scene::addAggregate 里 store createAggregate 的返回值)
 *   +0x14 U32 本聚合占用的共享槽数 (addActor 按它扩 Scene+0x1310 的槽数组)
 *   +0x18 U8  selfCollide (createAggregate 的第三个实参)
 * 尺寸 0x1c. 聚合流 (类型 9, 0x10 字节) 见 physx_Scb_Scene.h 的 AggregateStream:
 *   +0x00 待加槽起始下标 (-1 未占用)  +0x04 待加个数
 *   +0x08 待删槽起始下标 (-1 未占用)  +0x0c 待删个数
 * 共享槽区: Scene+0x1310 的 Ps::Array<Base*>, 大小记在 Scene+0x1314.
 * addActor 的形参在 gen/types.h 里是真类 Scb::Actor (另一批次已把 namespace 占用改成类). */
#ifndef CODEGEN_PHYSX_SCB_AGGREGATE_H
#define CODEGEN_PHYSX_SCB_AGGREGATE_H
#include "gen/prelude.h"
#include "gen/types.h"

#include "gen/physics/physx_Scb_Base.h"

namespace physx {
namespace Scb {

class Actor;
class Scene;

class Aggregate : public Base
{
public:
  Aggregate();
  // ---- non-virtual member functions ----
  void addActor(physx::Scb::Actor&);  // 0x011e2648
  void removeActor(physx::Scb::Actor&, bool);  // 0x011e2814
  void syncState(physx::Scb::Scene&);  // 0x011e3bec
  // ---- fields ----
  unsigned int mUnk000c;        // +0x0c
  unsigned int mAggregate;      // +0x10
  unsigned int mNbShapes;       // +0x14
  unsigned char mSelfCollide;   // +0x18
  unsigned char mUnk0019[3];    // +0x19
};
}

}

#endif
