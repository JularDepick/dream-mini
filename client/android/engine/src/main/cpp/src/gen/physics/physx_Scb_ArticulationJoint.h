/* Scb::ArticulationJoint: 依据 temp/trials/decompile-all/out/physx__Scb__ArticulationJoint.c
 * (唯一函数 syncState @ 0x011e4220, 汇编 968 字节) 重写. 原库 ARM32, 指针字段 4 字节槽:
 *   +0x00 Scb::Scene*  所属场景
 *   +0x04 PxU32        控制标志打包字 (bit0..23 脏标志, bit24..27 控制类型)
 *   +0x08 U8*          待同步流 (懒取; syncState 末尾清 0)
 *   +0x0c Sc::ArticulationJointCore 仿真核 (原库内嵌, 汇编里核就是 this+0xc; 所有 setter 都拿它当 this)
 * 尺寸 0x0c + 0x180 = 0x18c (核尺寸取结构提取的占位下界). */
#ifndef CODEGEN_PHYSX_SCB_ARTICULATIONJOINT_H
#define CODEGEN_PHYSX_SCB_ARTICULATIONJOINT_H
#include "gen/prelude.h"
#include "gen/types.h"

#include "gen/physics/physx_Sc_ArticulationJointCore.h"

namespace physx {
namespace Scb {

class ArticulationJoint
{
public:
  ArticulationJoint();
  // ---- non-virtual member functions ----
  void syncState();  // 0x011e4220
  // ---- fields ----
  unsigned int mScene;      // +0x00 Scb::Scene* 的 4 字节指针槽
  unsigned int mCtrlFlags;  // +0x04
  unsigned int mStream;     // +0x08 流指针的 4 字节指针槽
  physx::Sc::ArticulationJointCore mCore;  // +0x0c
};
}

}

#endif
