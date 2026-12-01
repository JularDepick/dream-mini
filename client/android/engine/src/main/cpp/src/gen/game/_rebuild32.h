// 逆向重建的位模式支撑层: 原库是 32 位 ARM, 字段一律按 32 位槽存放;
// 同一段存储有时既按整数读又按浮点读, 这里只做位模式搬运, 不做数值转换.
#ifndef CODEGEN_REBUILD32_H
#define CODEGEN_REBUILD32_H

#include <stdint.h>
#include <string.h>

inline float rb_asf(uint32_t bits)
{
  float f;
  __builtin_memcpy(&f, &bits, sizeof f);
  return f;
}

inline uint32_t rb_fb(float f)
{
  uint32_t b;
  __builtin_memcpy(&b, &f, sizeof b);
  return b;
}

inline double rb_asd(uint64_t bits)
{
  double d;
  __builtin_memcpy(&d, &bits, sizeof d);
  return d;
}

inline uint64_t rb_db(double d)
{
  uint64_t b;
  __builtin_memcpy(&b, &d, sizeof b);
  return b;
}

// 4 字节指针槽 -> 64 位真实指针的统一侧表.
// 原库 ARM32 的指针槽只有 4 字节, arm64 上直接写 8 字节真指针会压掉相邻字段.
// 按 game/gp8_rt.h 既有口径: 槽内只留不透明 32 位令牌, 真指针进侧表.
// 令牌取槽地址的低 32 位, 真指针按令牌登记; 槽里只留令牌, 故槽值拷进局部变量
// 仍能按令牌查回. 未登记的令牌保持零扩展还原, 兼容原库镜像地址 idiom 与
// 差分用例直接灌槽值的路径 (侧表优先, 未命中退化为零扩展).
// 内联变量让本支撑层保持头文件形态, 不新增 .cpp / 不触碰 CMakeLists.
constexpr uint32_t RB_PTR_SIDE_CAP = 16384;
inline uint32_t g_rbPtrSlotKeys[RB_PTR_SIDE_CAP] = {};
inline uintptr_t g_rbPtrSlotVals[RB_PTR_SIDE_CAP] = {};
inline uint32_t g_rbPtrSideCount = 0;

inline uint32_t rbPtrSlotKey(const uint32_t &slot)
{
  return (uint32_t)(uintptr_t)&slot;
}

inline void rbSetPtrSlotRaw(uint32_t &slot, uintptr_t ptr)
{
  uint32_t key = rbPtrSlotKey(slot);
  for (uint32_t i = 0; i < g_rbPtrSideCount; ++i) {
    if (g_rbPtrSlotKeys[i] == key) {
      g_rbPtrSlotVals[i] = ptr;
      slot = key;
      return;
    }
  }
  if (g_rbPtrSideCount < RB_PTR_SIDE_CAP) {
    uint32_t i = g_rbPtrSideCount++;
    g_rbPtrSlotKeys[i] = key;
    g_rbPtrSlotVals[i] = ptr;
    slot = key;
    return;
  }
  slot = (uint32_t)ptr;
}

inline uint32_t rbSetPtrSlot(uint32_t &slot, uintptr_t ptr)
{
  rbSetPtrSlotRaw(slot, ptr);
  return slot;
}

inline uintptr_t rbGetPtrSlot(const uint32_t &slot)
{
  // 按槽里存的令牌值查表, 不看槽地址: 反编译常把槽值拷进 int32_t 局部变量
  // (如 iVar1 = f003c_ptr) 再解引用, 地址口径会丢键; 令牌口径与 gp8_rt.h 一致.
  uint32_t token = (uint32_t)slot;
  for (uint32_t i = 0; i < g_rbPtrSideCount; ++i) {
    if (g_rbPtrSlotKeys[i] == token) return g_rbPtrSlotVals[i];
  }
  return (uintptr_t)token;
}

template <typename T> inline T *rbPtrCast(uint32_t &slot)
{
  return reinterpret_cast<T *>(rbGetPtrSlot(slot));
}

template <typename T> inline T *rbPtrCast(const uint32_t &slot)
{
  return reinterpret_cast<T *>(rbGetPtrSlot(slot));
}

#endif
