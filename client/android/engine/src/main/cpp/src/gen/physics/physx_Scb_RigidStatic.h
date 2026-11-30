/* Scb::RigidStatic: 原库类型在 NpDestroy 里与刚体分开处理 (释放到 NpRigidStatic 池, 且
 * Scb::Base 位于 NpRigidStatic+0x30, 与 NpRigidDynamic/NpArticulationLink 同址).
 * 它没有自己的数据成员: 静态刚体与刚体共用 RigidObject 段与 RigidCore 核, 区别只在
 * 控制类型 (5) 与流的长度 (0x80 而非 0x110).
 * 依据: Scb::Scene::addActor(RigidStatic&) / removeActor(RigidStatic&) 与
 * addRigidNoSim<false, RigidStatic> 的形参类型, 以及 processRemoves<RigidStatic,false,true>. */
#ifndef CODEGEN_PHYSX_SCB_RIGIDSTATIC_H
#define CODEGEN_PHYSX_SCB_RIGIDSTATIC_H
#include "gen/prelude.h"
#include "gen/types.h"

#include "gen/physics/physx_Scb_RigidObject.h"

namespace physx {
namespace Scb {

class RigidStatic : public RigidObject
{
public:
  RigidStatic();
};
}

}

#endif
