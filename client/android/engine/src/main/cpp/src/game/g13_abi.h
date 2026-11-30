// GAMEPLAY-13 外部辅助符号: 软浮点/位操作内建与跨模块函数 (原库跨模块面)
// 原镜像里这些符号是 __aeabi_* 软浮点/位操作辅助与跨模块全局函数; 本工程无对应实现,
// 统一走侧表桩 (返回 0, 与既有 g*_stubs 约定一致), 只保证编译与调用面.
#ifndef ENGINE_GAME_G13_ABI_H
#define ENGINE_GAME_G13_ABI_H

#include "prelude.h"

// 原库 32 位拼接宏在 64 位下把指针截成 32 位: 改用 uintptr_t 重载, 保留拼接语义.
#undef CONCAT44
#undef CONCAT22
template <class A, class B> inline uint64_t CONCAT44(A hi, B lo) {
  return ((uint64_t)(uint32_t)(uintptr_t)hi << 32) | (uint64_t)(uint32_t)(uintptr_t)lo;
}
template <class A, class B> inline uint32_t CONCAT22(A hi, B lo) {
  return ((uint32_t)(uint16_t)(uintptr_t)hi << 16) | (uint32_t)(uint16_t)(uintptr_t)lo;
}


extern "C" uintptr_t __aeabi_d2lz(uintptr_t = 0, ...);
extern "C" uintptr_t __aeabi_d2uiz(uintptr_t = 0, ...);
extern "C" uintptr_t __aeabi_dcmpeq(uintptr_t = 0, ...);
extern "C" uintptr_t __aeabi_dcmpge(uintptr_t = 0, ...);
extern "C" uintptr_t __clzsi2(uintptr_t = 0, ...);
extern "C" uintptr_t gFunc_GetHomeGardenWorldIDByUin(uintptr_t = 0, ...);

// 原库寄存器别名槽 (Ghidra 以 register0x000000NN 命名)

#endif
