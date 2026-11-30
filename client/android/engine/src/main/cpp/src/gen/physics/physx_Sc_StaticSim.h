/* Sc::StaticSim: 依据 temp/trials/decompile-all/out/physx__Sc__StaticSim.c 重写
 * (完整析构 @ 0x0129cf24, 删除析构 @ 0x0129d534). 原库 ARM32:
 *   +0x2c Sc::ActorCore* 的 4 字节指针槽   (析构里 *(u32*)mCore = 0, 即 ActorCore::mSim 清 0)
 * 原库析构体只有三步: 换 vptr、把 mCore 首字清 0、链式调 RigidSim::~RigidSim().
 * 重建侧是 64 位 ABI, vptr 占 8 字节, 因此基类段垫到 0x24, 让 mCore 仍落在原库的 0x2c;
 * 基类链 (ActorSim / RigidSim) 本轮未展开, 链式基类析构由后续批次补 (见报告偏差).
 * 虚表 3 槽 (20 字节): vt[0..1] 析构, vt[2] postActorFlagChange. */
#ifndef CODEGEN_PHYSX_SC_STATICSIM_H
#define CODEGEN_PHYSX_SC_STATICSIM_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {
namespace Sc {

class StaticSim
{
public:
  StaticSim();
  // ---- virtual functions, in vtable slot order ----
  virtual ~StaticSim();  // vt[0..1]
  virtual void postActorFlagChange(unsigned int, unsigned int);  // vt[2]
  // ---- fields ----
  // 基类段: 原库 +0x08..+0x2b 属于 ActorSim/RigidSim, 本批未展开; 64 位 ABI 下 vptr 占 8 字节,
  // 故垫 0x24 使下面的 mCore 与原库一致地落在 +0x2c.
  unsigned char _unknown_0008[0x24];
  unsigned int mCore;  // +0x2c ActorCore 指针槽
};
}

}

#endif
