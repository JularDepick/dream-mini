#ifndef ENGINE_GAME_GP8_RT_H
#define ENGINE_GAME_GP8_RT_H

// GAMEPLAY-8 helper header for the reconstructed high-reference game classes.
// Target objects are 32-bit ARM layouts. Keep pointer slots 4 bytes wide and
// store real 64-bit pointers in a side table keyed by the slot address.
#include <stdint.h>
#include <string.h>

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

// 4-byte pointer slot side table. On arm64 a real pointer needs 8 bytes; writing
// one directly into a 32-bit-layout slot would clobber the adjacent field. Keep
// the slot value as an opaque 32-bit token and resolve the full pointer here.
constexpr uint32_t GP8_PTR_SIDE_CAP = 8192;
extern uint32_t g_gp8PtrSlotKeys[GP8_PTR_SIDE_CAP];
extern uintptr_t g_gp8PtrSlotVals[GP8_PTR_SIDE_CAP];
extern uint32_t g_gp8PtrSideCount;

inline void gpSetPtrSlot(uint32_t &slot, uintptr_t p)
{
  uint32_t key = (uint32_t)((uintptr_t)&slot);
  for (uint32_t i = 0; i < g_gp8PtrSideCount; ++i) {
    if (g_gp8PtrSlotKeys[i] == key) {
      g_gp8PtrSlotVals[i] = p;
      slot = key;
      return;
    }
  }
  if (g_gp8PtrSideCount < GP8_PTR_SIDE_CAP) {
    uint32_t i = g_gp8PtrSideCount++;
    g_gp8PtrSlotKeys[i] = key;
    g_gp8PtrSlotVals[i] = p;
    slot = key;
  }
}

inline uintptr_t gpGetPtrSlot(const uint32_t &slot)
{
  uint32_t key = slot;
  for (uint32_t i = 0; i < g_gp8PtrSideCount; ++i) {
    if (g_gp8PtrSlotKeys[i] == key) return g_gp8PtrSlotVals[i];
  }
  return (uintptr_t)key;
}

#endif
