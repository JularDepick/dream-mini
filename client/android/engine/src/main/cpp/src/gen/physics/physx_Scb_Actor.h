/* Scb::Actor: 依据 temp/trials/decompile-all/out/physx__Scb__Actor.c (唯一函数
 * setActorFlags @ 0x012c9d08, 汇编 176 字节) 重写.
 * 该对象在 gen/types.h 里被代码生成占成命名空间 physx::Scb::Actor (只看得到自由函数视角,
 * 见 types.h 的 "namespace physx::Scb::Actor { class Offsets; }"), 因此本轮不可能声明同名类;
 * 沿用命名空间 + 显式 this 的写法, 对象本体此刻只用到 Scb::Base 段:
 *   +0x00 场景  +0x04 控制标志  +0x08 流   (= Scb::Base, 见 physx_Scb_Base.h)
 * Sc 侧核的位置由静态表 physx::Scb::Actor::sOffsets (0x02129828) 按控制类型索引 (+0x10),
 * 不写死偏移.
 * 控制状态 (mCtrlFlags >> 30):
 *   3                        -> 走流 (异步) 路径
 *   2 且 Scene+0x12b1 == 0    -> 走核 (同步) 路径
 *   其它                     -> 走核 (同步) 路径
 * 偏差: 原库是成员函数, 这里多一个显式 this 形参, mangled 名因此比原库长
 *       (原库 _ZN5physx3Scb5Actor13setActorFlagsENS_7PxFlagsINS_11PxActorFlag4EnumEhEE);
 *       ABI 完全一致 (this 本来就是第一个入参). 若要恢复原名需改 gen/types.h, 禁止, 故在此标注. */
#ifndef CODEGEN_PHYSX_SCB_ACTOR_H
#define CODEGEN_PHYSX_SCB_ACTOR_H
#include "gen/prelude.h"
#include "gen/types.h"

#include "gen/physics/physx_Sc_ArticulationCore.h"
#include "gen/physics/physx_Scb_Base.h"

namespace physx {
namespace Scb {
namespace Actor {

// PxFlags<PxActorFlag::Enum, unsigned char> 在 gen/types.h 里是 64 字节占位类;
// 本函数只读它的首字节 (原库 ldrb), 故按占位类取引用.
typedef _cg_tmpl_physx_PxFlags_physx_PxActorFlag_Enum_unsigned_char PxActorFlags;

// ---- non-virtual member functions ----
void setActorFlags(Scb::Base* self, PxActorFlags const& flags);  // 0x012c9d08
// 原库把取核内联进 setActorFlags: self + sOffsets.mCoreOffset[控制类型]; 这里提成具名助手
// (原库无独立符号, 属内联体).
physx::Sc::ActorCore* getActorCore(Scb::Base* self);
}
}

}

#endif
