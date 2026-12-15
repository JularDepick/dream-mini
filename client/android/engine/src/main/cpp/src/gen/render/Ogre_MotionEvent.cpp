// class: Ogre::MotionEvent (仅 Reset 本批落地; TriggerMe 见函数体注释).
// 对照 temp/trials/decompile-all/out/Ogre__MotionEvent.c (0x00ecc460 TriggerMe / 0x00ecc564 Reset).
#include "gen/render/Ogre_MotionEvent.h"

#include "gen/render/Ogre_Entity.h"
#include "gen/render/render_ptr_slot.h"
#include "ogre/core/OgreFixedString.h"

Ogre::MotionEvent::MotionEvent()
{
}

// ---- Reset @ 0x00ecc564: 触发标志清 0 ----
void Ogre::MotionEvent::Reset()
{
  f0010_u8 = 0;
}

namespace {

// 回调实参: 逐字来自 0x00ecc460 的栈布局([r4+0x00] 实体, [r4+0x04] FixedString 槽,
// [r4+0x08]/[r4+0x0c] 恒 0), 原库 16 字节; 重建侧 FixedString 是指针宽, 故 sizeof 更大.
struct MotionEventHandlerAdvise
{
  Ogre::Entity* entity;
  Ogre::FixedString eventName;
  unsigned int reserved08;
  unsigned int reserved0c;
};

// Ogre::Entity 的事件表节点值 std::vector<Ogre::MotionEventHandler*>: 首尾两字.
struct MotionEventHandlerVector
{
  unsigned int begin;
  unsigned int end;
};

}  // namespace

// ---- TriggerMe @ 0x00ecc460: 按事件名查实体事件表, 逐个回调 EventHandler ----
// 原库 0x00/0x04 是事件名容器(std::vector<FixedString>)的首尾指针槽, 元素是 4 字节
// FixedString(gnustl COW 单指针); 命中后对 vector<MotionEventHandler*> 逐个走虚槽 0 回调,
// 末尾把 0x10 的触发标志置 1.
// 口径说明: Entity::getEventHandler 现声明返回 int(32 位), arm64 上会截断指针, 该类由
// Entity 批次改为裸指针返回后此处需同步改型(届时编译器会直接报错).
// ---- TriggerMe_2 @ 0x00ecc460
void Ogre::MotionEvent::TriggerMe(Ogre::Entity* entity)
{
  unsigned int* cur = Ogre::RenderSlot::Ptr<unsigned int>(this, 0x0, f0000_u32);
  unsigned int* end = Ogre::RenderSlot::Ptr<unsigned int>(this, 0x4, f0004_u32);
  while (cur != end) {
    char* eventName = reinterpret_cast<char*>(static_cast<uintptr_t>(*cur));
    Ogre::FixedString name;
    if (eventName != 0) {
      name = Ogre::FixedString(static_cast<const char*>(eventName));
    }
    const MotionEventHandlerVector* handlers = reinterpret_cast<const MotionEventHandlerVector*>(
        static_cast<uintptr_t>(static_cast<unsigned int>(entity->getEventHandler(name))));
    if (handlers != 0) {
      unsigned int* hit = reinterpret_cast<unsigned int*>(static_cast<uintptr_t>(handlers->begin));
      unsigned int* hend = reinterpret_cast<unsigned int*>(static_cast<uintptr_t>(handlers->end));
      while (hit != hend) {
        void* handler = reinterpret_cast<void*>(static_cast<uintptr_t>(*hit));
        MotionEventHandlerAdvise advise;
        advise.entity = entity;
        advise.eventName = Ogre::FixedString();
        advise.reserved08 = 0;
        advise.reserved0c = 0;
        // 原库此处是 FixedString::operator=(FixedString const&)(0x00ea71e4)
        advise.eventName = name;
        advise.reserved08 = 0;
        advise.reserved0c = 0;
        void** vtable = *reinterpret_cast<void***>(handler);
        typedef void (*MotionEventCallback)(void*, MotionEventHandlerAdvise*);
        reinterpret_cast<MotionEventCallback>(vtable[0])(handler, &advise);
        Ogre::FixedString::release(const_cast<char*>(advise.eventName.c_str()));
        hit++;
      }
    }
    cur++;
  }
  f0010_u8 = 1;
}

static_assert(sizeof(Ogre::Ogre_MotionEvent_layout32) == 20, "sizeof mismatch for Ogre::MotionEvent");
static_assert(offsetof(Ogre::Ogre_MotionEvent_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionEvent_layout32, f0010_u8) == 16, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_MotionEvent_layout32, f0000_u32) == 0, "offset mismatch");
