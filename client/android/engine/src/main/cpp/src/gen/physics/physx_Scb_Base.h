/* Scb::Base: 依据 temp/trials/decompile-all/out/physx__Scb__Base.c 与 Scb 各同步函数里
 * 的 this 访问点重写 (原库 ARM32). 布局 (指针字段一律 4 字节指针槽, 见 physx_ptr_slot.h):
 *   +0x00 Scb::Scene*  所属场景         (setActorFlags / destroy / 各 syncState 都取 [this])
 *   +0x04 PxU32       控制标志打包字    (bit0..23 脏标志, bit24..27 控制类型, bit28..29 控制状态)
 *   +0x08 U8*         待同步流指针      (懒取 Scene::getStream, 见 syncState)
 * 尺寸 0x0c: Scb::Actor 的 Sc 核紧跟在 +0x0c (Scb::Actor::setActorFlags 的 sOffsets 表给出 +0x10,
 * 而 Scb::Articulation::syncState 里核直接就是 this+0xc), 基类段不含核. */
#ifndef CODEGEN_PHYSX_SCB_BASE_H
#define CODEGEN_PHYSX_SCB_BASE_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {
namespace Scb {

class Scene;

class Base
{
public:
  Base();
  // ---- non-virtual member functions ----
  void destroy();  // 0x012ec7c0
  // ---- fields ----
  unsigned int mScene;      // +0x00 Scb::Scene* 的 4 字节指针槽
  unsigned int mCtrlFlags;  // +0x04
  unsigned int mStream;     // +0x08 流指针的 4 字节指针槽
};
}

}

#endif
