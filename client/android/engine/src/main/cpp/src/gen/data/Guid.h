// 语义等价于 Guid: 一段 16 字节标识(原库用 std::vector<unsigned char> 承载).
// 逐函数对照 temp/trials/decompile-all/out/Guid.c 转写.
// class: Guid
// RTTI chain: Guid
// vtable: none (not polymorphic)
#ifndef CODEGEN_GUID_H
#define CODEGEN_GUID_H
#include "gen/prelude.h"
#include "gen/types.h"
#include <vector>

class Guid
{
public:
  Guid();
  Guid(unsigned char const*);
  Guid(std::vector<unsigned char> const&);
  Guid(Guid const&);
  // ---- non-virtual member functions ----
  Guid& operator=(Guid const&);  // 0x00e52e38
  bool operator==(Guid const&) const;  // 0x00e52cf0
  bool operator!=(Guid const&) const;  // 0x00e52d14
  // ---- fields (offset / type), from struct-extract + 反汇编确认 ----
  std::vector<unsigned char> mBytes;  // +0x0000 16 字节标识(begin/end/cap 三连)
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// pack(1) so that the compiler does not insert padding of its own: the
// recovered offsets are the ground truth, not the host ABI.
#pragma pack(push, 1)
struct Guid_layout32
{
  unsigned int f0000_u32;
  unsigned int f0004_u32;
  unsigned int f0008_u32;
};
#pragma pack(pop)
#endif
