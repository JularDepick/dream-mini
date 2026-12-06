// 4 字节指针槽 (Ogre 主链反编译重建专用, 转发全库唯一侧表).
// 原库是 32 位 EABI, 对象里的指针字段在 32 位布局上固定 4 字节. 宿主机指针 8 字节时直接写槽会压掉
// 相邻字段并把后续字段整体后移, 因此槽内只放 32 位令牌, 真指针进侧表; 槽值能按 32 位原样承载时
// (含 0 与原库 32 位地址) 直接入槽, 与原库逐字节一致, 32 位目标上本表恒为空, 槽内就是指针本身.
//
// 存储与口径统一在 gen/ptr_slot_core.h: 令牌是侧表下标 + 1, 表按需占用、可归还复用, 与槽地址无关,
// 因此槽随对象整块拷贝时令牌仍然有效. 早期本文件自带一张独立表, 与 game/gp8_rt 与
// gen/physics/physx_ptr_slot 的表互不相通 (同一槽跨层读写会解不出, 见 temp/r88slots/REPORT.md 第三节);
// 统一后三张表是同一张, 任何写点与读点组合都解得出同一个真指针.
//
// 与 Ogre::RenderSlot (gen/render/render_ptr_slot.h + .cpp) 的分工不变:
//   RenderSlot 按 (对象地址, 字段偏移) 登记, 表项固定 256 条且满表淘汰最久未用项, 服务少数一次性登记点;
//   本命名空间的槽内自带令牌, 解引用不依赖槽自身地址, 也不存在淘汰后解出截断指针的问题.
// 侧表非线程安全, 只允许在设置/读取该槽所属对象的线程上使用.
#ifndef CODEGEN_RENDER_OGRE_PTR_SLOT_H
#define CODEGEN_RENDER_OGRE_PTR_SLOT_H

#include <stdint.h>

#include "gen/ptr_slot_core.h"

namespace ogre_rt {

static_assert(sizeof(unsigned int) == 4, "4 字节指针槽要求 unsigned int 为 32 位");

// 写槽: 0 与 32 位可承载的指针直接入槽; 只有 64 位真指针才登记侧表.
inline void ptrSlotSet(unsigned int& slot, void* p)
{
  ptrslot::set(slot, reinterpret_cast<uintptr_t>(p));
}

// 读槽: 令牌解侧表, 其余按 32 位原样当指针.
inline void* ptrSlotGet(unsigned int const& slot)
{
  return reinterpret_cast<void*>(ptrslot::get(static_cast<uint32_t>(slot)));
}

// 归还槽: 令牌下标回到自由链, 槽清零. 对非令牌槽(32 位原样指针)只清零.
// 重复归还同一下标是无操作, 不会把同一项两次压进自由链.
inline void ptrSlotRelease(unsigned int& slot)
{
  ptrslot::release(slot);
}

}  // namespace ogre_rt

#endif
