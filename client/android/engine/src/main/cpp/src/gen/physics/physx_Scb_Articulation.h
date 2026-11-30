/* Scb::Articulation: 依据 temp/trials/decompile-all/out/physx__Scb__Articulation.c
 * (唯一函数 syncState @ 0x011e40f0, 汇编 304 字节) 重写. 原库 ARM32, 指针字段 4 字节槽:
 *   +0x00 Scb::Scene*      所属场景       (getStream / 同步入口)
 *   +0x04 PxU32            控制标志打包字 (bit0..23 脏标志, bit24..27 控制类型, bit28..29 控制状态)
 *   +0x08 U8*              待同步流       (懒取, syncState 末尾清 0)
 *   +0x0c Sc::ArticulationCore  仿真核 (原库内嵌; 汇编里核地址就是 this+0xc,
 *                                     setWakeCounter/isSleeping/wakeUp/putToSleep/setGlobalPose
 *                                     都拿这个地址当 this, 且核内 +0x20/+0x2c/+0x30 与本类的
 *                                     0x2c/0x38/0x3c 访问点重合, 故不是"核指针"而是嵌入成员)
 * 尺寸 0x0c + 0x70 = 0x7c. */
#ifndef CODEGEN_PHYSX_SCB_ARTICULATION_H
#define CODEGEN_PHYSX_SCB_ARTICULATION_H
#include "gen/prelude.h"
#include "gen/types.h"

#include "gen/physics/physx_Sc_ArticulationCore.h"

namespace physx {
namespace Scb {

class Articulation
{
public:
  Articulation();
  // ---- non-virtual member functions ----
  void syncState();  // 0x011e40f0
  // ---- fields ----
  unsigned int mScene;      // +0x00 Scb::Scene* 的 4 字节指针槽
  unsigned int mCtrlFlags;  // +0x04
  unsigned int mStream;     // +0x08 流指针的 4 字节指针槽
  physx::Sc::ArticulationCore mCore;  // +0x0c
};
}

}

#endif
