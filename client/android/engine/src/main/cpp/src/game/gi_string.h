// 原库字符串成员是 4 字节 COW 引用 (gnu-libstdc++ 旧 ABI)。
// _Rep 12 字节头: +0 长度 / +4 容量 / +8 引用计数; _M_p = _Rep + 12。
// 重建版没有旧 ABI 的 std::string, 这些槽按 4 字节令牌保存:
//   0 表示空串 (原库指向全局空 _Rep; 重建版内部不共享空串);
//   其余是 _M_p, 由本文件分配, 由 release 释放。
// 与 std::string 的互转只在成员函数边界发生, 类内不出现现代 std::string 成员,
// 这样 32 位目标的字段偏移与原库逐字节一致 (布局以 32 位镜像为准, 与既有
// DefManager 的 COW 串处理同一口径; arm64 下指针槽仍是 4 字节, 属工程既定偏差)。
#ifndef ENGINE_GAME_GI_STRING_H
#define ENGINE_GAME_GI_STRING_H

#include <stdint.h>
#include <string.h>

#include <new>
#include <string>

namespace gis {

enum { kHeader = 12 };

inline uint32_t readW(uint32_t uAddr)
{
  uint32_t uVal = 0;
  ::memcpy(&uVal, reinterpret_cast<void const *>(static_cast<uintptr_t>(uAddr)), sizeof(uVal));
  return uVal;
}

inline void writeW(uint32_t uAddr, uint32_t uVal)
{
  ::memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(uAddr)), &uVal, sizeof(uVal));
}

inline uint32_t length(uint32_t uStr)
{
  return uStr == 0 ? 0 : readW(uStr - kHeader);
}

inline char const *data(uint32_t uStr)
{
  return uStr == 0 ? "" : reinterpret_cast<char const *>(static_cast<uintptr_t>(uStr));
}

inline std::string toStd(uint32_t uStr)
{
  if (uStr == 0) {
    return std::string();
  }
  return std::string(data(uStr), static_cast<size_t>(length(uStr)));
}

// 由 std::string 造一个 _Rep: 长度 / 容量 / 引用计数 = 1, 尾部补 '\0'。
inline uint32_t fromStd(std::string const &str)
{
  size_t const nLen = str.size();
  uint32_t const uLen = static_cast<uint32_t>(nLen);

  if (uLen == 0) {
    return 0;
  }
  void *const pvRep = ::operator new(static_cast<size_t>(kHeader) + nLen + 1);
  uint32_t const uRep = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pvRep));
  writeW(uRep + 0, uLen);
  writeW(uRep + 4, uLen);
  writeW(uRep + 8, 1);
  ::memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(uRep + kHeader)), str.data(), nLen);
  *reinterpret_cast<char *>(static_cast<uintptr_t>(uRep + kHeader + uLen)) = '\0';
  return uRep + static_cast<uint32_t>(kHeader);
}

// 引用计数减一, 旧值不大于 0 才释放整块 _Rep (与原库 _M_dispose 同序)。
inline void release(uint32_t uStr)
{
  if (uStr == 0) {
    return;
  }
  uint32_t const uRep = uStr - static_cast<uint32_t>(kHeader);
  int32_t const nOld = static_cast<int32_t>(readW(uRep + 8));
  writeW(uRep + 8, static_cast<uint32_t>(nOld - 1));
  if (nOld <= 0) {
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(uRep)));
  }
}

// 成员槽按 std::string 赋值: 先造新串, 再释放旧串, 最后落槽。
inline void assign(uint32_t &uSlot, std::string const &str)
{
  uint32_t const uNew = fromStd(str);
  release(uSlot);
  uSlot = uNew;
}

}  // namespace gis

#endif
