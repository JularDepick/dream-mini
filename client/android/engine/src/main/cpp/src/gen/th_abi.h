// 原库 32 位镜像偏移 -> 宿主对象内同一成员的地址.
// 原库对象从 +0x00 起是 4 字节虚表指针; 宿主 aarch64 上虚表指针占 sizeof(void *) 字节,
// 因此原库的 32 位逻辑偏移进入宿主对象要整体后移 (sizeof(void *) - 4) 字节.
// armv7 上该补偿量为 0, 同一份代码在两个变体上都成立.
// 用法: (*(uint32_t *)((char *)this + 0x168)) = 0;  ->  (*thAt<0x168, uint32_t>(this)) = 0;
// 只适用于该类多态 (头文件 // vtable: N slots, N > 0); 非多态类无 vptr, 裸偏移本来就是对的.
#ifndef CODEGEN_TH_ABI_H
#define CODEGEN_TH_ABI_H

#include <cstddef>
#include <cstdint>

// 宿主虚表槽宽相对原库 4 字节的差: armv7 = 0, arm64 = 4
constexpr std::size_t thSlotBias = sizeof(void *) - 4;

// 逻辑偏移 -> 宿主偏移. LOG 必须落在原库 4 字节虚表槽之后.
template <unsigned int LOG>
constexpr std::size_t thOffset()
{
  static_assert(LOG >= 4, "逻辑偏移 0x00..0x03 属于原库虚表槽, 不能用偏移补偿访问");
  static_assert(LOG <= 0x100000u, "逻辑偏移超出对象地址空间");
  return thSlotBias + LOG;
}

// 原库虚表 32 位字节偏移 -> 宿主虚表字节偏移. 虚表槽宽随指针宽度变化, 按槽序 (LOG / 4) 换算;
// armv7 上恒等. 用法: *(uintptr_t *)(*(uintptr_t *)pObj + 0x24)
//                         -> *(uintptr_t *)(*(uintptr_t *)pObj + thVSlot<0x24>())
template <unsigned int LOG>
constexpr std::size_t thVSlot()
{
  static_assert(LOG % 4u == 0, "原库虚表偏移必须是 4 的倍数 (原库槽宽 4 字节)");
  static_assert(LOG <= 0x100000u, "虚表偏移超出地址空间");
  return (LOG / 4u) * sizeof(void *);
}

// 非多态类没有 vptr, 原库逻辑偏移即宿主偏移, 不做虚表槽补偿.
template <unsigned int LOG, typename T = void>
inline T *thAtRaw(void *pObj)
{
  return reinterpret_cast<T *>(static_cast<char *>(pObj) + LOG);
}

template <unsigned int LOG, typename T = void>
inline T const *thAtRaw(void const *pObj)
{
  return reinterpret_cast<T const *>(static_cast<char const *>(pObj) + LOG);
}

// 取宿主对象内第 LOG 个逻辑偏移上的成员地址.
template <unsigned int LOG, typename T = void>
inline T *thAt(void *pObj)
{
  return reinterpret_cast<T *>(static_cast<char *>(pObj) + thOffset<LOG>());
}

template <unsigned int LOG, typename T = void>
inline T const *thAt(void const *pObj)
{
  return reinterpret_cast<T const *>(static_cast<char const *>(pObj) + thOffset<LOG>());
}

// 同一 ABI 类的另一个对象 (uintptr_t 基址) 上的同一逻辑偏移.
template <unsigned int LOG, typename T = void>
inline T *thAtU(std::uintptr_t uBase)
{
  return reinterpret_cast<T *>(uBase + thOffset<LOG>());
}

// 按原库 32 位尺寸分配的字节数 -> 宿主分配尺寸: 补偿后对象尾部多出 thSlotBias 字节.
inline std::size_t thSize(std::size_t nLogicalSize)
{
  return nLogicalSize + thSlotBias;
}

#endif