#ifndef ENGINE_GAME_GP8_RT_H
#define ENGINE_GAME_GP8_RT_H

// GAMEPLAY-8 helper header for the reconstructed high-reference game classes.
// Target objects are 32-bit ARM layouts. Keep pointer slots 4 bytes wide.
#include <stdint.h>
#include <string.h>

#include "gen/ptr_slot_core.h"
#include "prelude.h"
#include "cm_rt.h"

template <uint32_t OFF, typename T>
inline T &gpFld(void *p) { return *reinterpret_cast<T *>((char *)p + OFF); }
template <uint32_t OFF, typename T>
inline T &gpFld(uintptr_t p) { return *reinterpret_cast<T *>((char *)p + OFF); }

inline uint32_t gpLdU32(uintptr_t base, uintptr_t off) { return *reinterpret_cast<uint32_t *>((char *)base + off); }
inline uint8_t gpLdU8(uintptr_t base, uintptr_t off) { return *reinterpret_cast<uint8_t *>((char *)base + off); }
inline void gpStU32(uintptr_t base, uintptr_t off, uint32_t v) { *reinterpret_cast<uint32_t *>((char *)base + off) = v; }
inline void gpStU8(uintptr_t base, uintptr_t off, uint8_t v) { *reinterpret_cast<uint8_t *>((char *)base + off) = v; }

// 4 字节指针槽: 转发全库唯一侧表 (gen/ptr_slot_core.h).
// 32 位目标上槽内就是指针本身, 表恒空, 与原库逐字节等价; 64 位宿主上只有 4 GiB 以上的真指针才进表,
// 槽内改写为令牌. 早期实现按"槽地址截断成 32 位"做键, 与 physx_rt / ogre_rt 互相解不出, 已废弃.
inline void gpSetPtrSlot(uint32_t &slot, uintptr_t p)
{
  ptrslot::set(slot, p);
}

inline uintptr_t gpGetPtrSlot(const uint32_t &slot)
{
  return ptrslot::get(slot);
}

#endif
