// 逐函数对照 temp/trials/decompile-all/out/Guid.c 转写.
// 字段语义: 三个 u32 就是 std::vector<unsigned char> 的 begin/end/cap,
// 依据是 operator== 用 (end-begin) 取长度后 memcmp 首地址.
#include "gen/data/Guid.h"
#include <cstring>

// ---- Guid @ 0x00e52a1c
// 原库 new(0x10) 后逐字节搬 16 个字节, 尾部写成 vector 三连.
Guid::Guid(unsigned char const* p) : mBytes(p, p + 16)
{
}

// ---- Guid @ 0x00e52cac
// new(0x10) + memset(0, 0x10).
Guid::Guid() : mBytes(16, 0)
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
}

// ---- Guid @ 0x00e52df0
Guid::Guid(std::vector<unsigned char> const& v) : mBytes(v)
{
}

// ---- Guid @ 0x00e52e14
Guid::Guid(Guid const& other) : mBytes(other.mBytes)
{
}

// ---- operator= @ 0x00e52e38
// 原库 34 字节: 直接转调 vector 的拷贝赋值.
Guid& Guid::operator=(Guid const& other)
{
  mBytes = other.mBytes;
  return *this;
}

// ---- operator== @ 0x00e52cf0
// 先比 (end-begin), 长度相同再 memcmp 首地址.
bool Guid::operator==(Guid const& other) const
{
  size_t const n = mBytes.size();
  if (n != other.mBytes.size()) return false;
  if (n == 0) return true;
  return std::memcmp(&mBytes[0], &other.mBytes[0], n) == 0;
}

// ---- operator!= @ 0x00e52d14
// 原库就是 operator== 的结果异或 1.
bool Guid::operator!=(Guid const& other) const
{
  return !(*this == other);
}

static_assert(sizeof(Guid_layout32) == 12, "sizeof mismatch for Guid");
static_assert(offsetof(Guid_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(Guid_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Guid_layout32, f0008_u32) == 8, "offset mismatch");
