/* Scb::Actor: 依据 temp/trials/decompile-all/out/physx__Scb__Actor.c (唯一成员函数
 * setActorFlags @ 0x012c9d08, 汇编 176 字节) 重写. 原库是真 class: mangled
 * _ZN5physx3Scb5Actor13setActorFlagsENS_7PxFlagsINS_11PxActorFlag4EnumEhEE 只有一个形参,
 * 即成员函数. 本轮把 gen/types.h 里被代码生成占成 namespace 的同名实体还原为真 class
 * (types.h 的 namespace physx::Scb 内 class Actor;), 于是这里可以写真正的成员函数,
 * 不需要显式 this 形参; _cg_ns_physx_Scb_Actor 同步改成该类的别名 (types.h).
 * 布局: 继承 Scb::Base (见 physx_Scb_Base.h), 基类段即对象前 0x0c 字节:
 *   +0x00 场景  +0x04 控制标志  +0x08 流
 * Sc 侧核的位置由静态表 Actor::sOffsets (0x02129828) 按控制类型索引 (+0x10),
 * 不写死偏移; 核不属于 Actor 的声明字段, 用基址 + 表内偏移取.
 * 控制状态 (mCtrlFlags >> 30):
 *   3                        -> 走流 (异步) 路径
 *   2 且 Scene+0x12b1 == 0    -> 走核 (同步) 路径
 *   其它                     -> 走核 (同步) 路径 */
#ifndef CODEGEN_PHYSX_SCB_ACTOR_H
#define CODEGEN_PHYSX_SCB_ACTOR_H
#include "gen/prelude.h"
#include "gen/types.h"

#include "gen/physics/physx_Sc_ActorCore.h"
#include "gen/physics/physx_Scb_Base.h"

namespace physx {
namespace Scb {

class Actor : public Base
{
public:
  // PxFlags<PxActorFlag::Enum, unsigned char> 在 gen/types.h 里是占位类;
  // 本函数只读它的首字节 (原库 ldrb), 故按占位类取引用.
  typedef _cg_tmpl_physx_PxFlags_physx_PxActorFlag_Enum_unsigned_char PxActorFlags;

  // 原库的嵌套类 (mangled _ZN5physx3Scb5Actor7OffsetsC1Ev), 类外定义见
  // physx_Scb_Actor_Offsets.h.
  class Offsets;
  // 原库的静态成员 0x02129828, 定义见 physx_Scb_Actor_Offsets.cpp.
  static Offsets const sOffsets;

  // ---- non-virtual member functions ----
  void setActorFlags(PxActorFlags const& flags);  // 0x012c9d08
  // 原库把取核内联进 setActorFlags: this + sOffsets.mCoreOffset[控制类型]; 这里提成具名成员
  // (原库无独立符号, 属内联体).
  physx::Sc::ActorCore* getActorCore();
};
}
}

#endif
