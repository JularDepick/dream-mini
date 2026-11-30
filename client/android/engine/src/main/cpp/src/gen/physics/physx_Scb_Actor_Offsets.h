/* Scb::Actor::Offsets: 依据 temp/trials/decompile-all/out/physx__Scb__Actor__Offsets.c
 * (构造 @ 0x011e2628) 与 sOffsets 符号尺寸 (0x02129828, 52 字节) 重写.
 * 原库构造只写 6 个槽 (0x00/0x04/0x08 与 0x18/0x1c/0x20) 各 0x10, 其余保持 0;
 * setActorFlags 的取核写法是 *(u32*)(&sOffsets + 0x0c + 控制类型*4), 即
 *   core = (char*)this + sOffsets.mCoreOffset[控制类型];
 * 所以本结构是 "3 个前导槽 + 10 项按控制类型索引的核偏移表":
 *   +0x00 mPad0  +0x04 mPad1  +0x08 mPad2      (构造置 0x10)
 *   +0x0c mCoreOffset[0..9]                     (构造置 [3]=[4]=[5]=0x10, 其余 0)
 * 尺寸 0x34, 与原库 52 字节一致.
 * 成员关系: 原库是 Actor 的嵌套类 (mangled _ZN5physx3Scb5Actor7OffsetsC1Ev), 故按类外
 * 定义 Actor::Offsets 写; Actor 本体声明在 physx_Scb_Actor.h. */
#ifndef CODEGEN_PHYSX_SCB_ACTOR_OFFSETS_H
#define CODEGEN_PHYSX_SCB_ACTOR_OFFSETS_H
#include "gen/prelude.h"
#include "gen/types.h"

#include "gen/physics/physx_Scb_Actor.h"

namespace physx {
namespace Scb {

class Actor::Offsets
{
public:
  Offsets();
  unsigned int mPad0;             // +0x00
  unsigned int mPad1;             // +0x04
  unsigned int mPad2;             // +0x08
  unsigned int mCoreOffset[10];   // +0x0c
};
}
}

#endif
