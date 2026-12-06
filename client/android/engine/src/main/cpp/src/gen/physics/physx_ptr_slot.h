/* 4 字节指针槽 (physics 反编译重建专用, 转发全库唯一侧表).
 * 原库是 32 位 EABI, 对象里的指针字段在 32 位布局上固定 4 字节. 直接用 8 字节真指针会压掉相邻字段,
 * 因此槽内放 32 位令牌, 真指针进侧表; 令牌能按 32 位承载时 (含 0 与原库 32 位地址) 直接入槽,
 * 与原库逐字节一致; 只有 64 位真指针才登记侧表.
 *
 * 存储与口径统一在 gen/ptr_slot_core.h: 本命名空间只是转发, 不再自带"槽地址做键"的固定 8192 表.
 * 早期实现按槽地址低位做键, 与 game/gp8_rt 与 gen/render/ogre_rt 的表互不相通, 同一槽跨层读写会解不出
 * (见 temp/r88slots/REPORT.md 第三节); 统一后三张表是同一张, 任何写点与读点组合都解得出同一个真指针.
 * 非线程安全, 只允许在持有该对象的线程上使用, 与既有约定一致. */
#ifndef CODEGEN_PHYSX_PTR_SLOT_H
#define CODEGEN_PHYSX_PTR_SLOT_H

#include <stdint.h>

#include "gen/ptr_slot_core.h"

namespace physx_rt {

// 兼容名: 侧表容量已由核心表决定 (gen/ptr_slot_core.h 的 kCap).
constexpr uint32_t kPtrSlotCap = ptrslot::kCap;

inline void ptrSlotSet(uint32_t& slot, void* p)
{
  ptrslot::set(slot, reinterpret_cast<uintptr_t>(p));
}

inline void* ptrSlotGet(const uint32_t& slot)
{
  return reinterpret_cast<void*>(ptrslot::get(slot));
}

}  // namespace physx_rt

#endif
