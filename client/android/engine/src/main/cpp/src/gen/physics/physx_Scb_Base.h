/* Scb::Base: 依据 physx__Scb__Base.c 与 Scb 各同步函数里的 this 访问点重写.
 * 布局 (指针字段一律 4 字节指针槽, 见 physx_ptr_slot.h):
 *   +0x00 Scb::Scene*  所属场景   (各 syncState / destroy / scheduleForUpdate 都取 [this])
 *   +0x04 PxU32       控制标志   bit0..23 脏标志, bit24..27 控制类型, bit28..29 控制状态,
 *                                bit29 兼作 "排队删除", bit28 兼作 "已排队更新"
 *   +0x08 U8*         待同步流   (懒取 Scene::getStream, 见各 syncState)
 * 尺寸 0x0c. 各 Scb 类的 Sc 核都在 +0x10 (见 Scb::Actor::Offsets::mCoreOffset). */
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
  void destroy();  // 0x012ec7c0 (尾调用 NpDestroy 0x012d5bd8)
  // ---- fields ----
  unsigned int mScene;      // +0x00 Scb::Scene* 的 4 字节指针槽
  unsigned int mCtrlFlags;  // +0x04
  unsigned int mStream;     // +0x08 流指针的 4 字节指针槽
};
}

}

#endif
