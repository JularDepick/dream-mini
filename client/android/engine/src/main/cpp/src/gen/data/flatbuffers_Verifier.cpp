// class: Verifier
// 原库: flatbuffers::Verifier
// 逐函数对照 temp/trials/decompile-all/out/flatbuffers__Verifier.c 转写.
#include "gen/data/flatbuffers_Verifier.h"

namespace flatbuffers {

// ---- Verifier @ (内联展开在原库各调用点, 无独立符号)
Verifier::Verifier()
    : buf_(0), buf_end_(0), depth_(0), max_depth_(0), num_tables_(0), max_tables_(0)
{
}

// ---- Verifier @ (内联展开在原库各调用点, 无独立符号)
Verifier::Verifier(const unsigned char *buf, size_t len, uoffset_t max_depth,
                   uoffset_t max_tables)
    : buf_(buf), buf_end_(buf + len), depth_(0), max_depth_(max_depth),
      num_tables_(0), max_tables_(max_tables)
{
}

// ---- Verify(const T*) @ 0073c3b0 的公共部分: 连续 len 字节的范围判定
bool Verifier::Verify(const void *p, size_t len) const
{
  if (p == 0) return true;
  const uintptr_t addr = (uintptr_t)p;
  if (addr < (uintptr_t)buf_) return false;
  if (size() < len) return false;
  return addr <= (uintptr_t)(buf_end_ - len);
}

// ---- Verify(String const*) @ 0073c3b0
// 原库先读长度字段, 再要求 (长度 + 4) 字节在内, 最后要求结尾字节为 0.
bool Verifier::VerifyString(const void *p) const
{
  if (p == 0) return true;
  const unsigned char *s = (const unsigned char *)p;
  const uintptr_t addr = (uintptr_t)s;
  if (addr < (uintptr_t)buf_) return false;
  if (size() < sizeof(uoffset_t)) return false;
  if (addr > (uintptr_t)(buf_end_ - sizeof(uoffset_t))) return false;
  const uoffset_t n = ReadScalar<uoffset_t>(s);
  if (n > (uoffset_t)VectorElemLimit<unsigned char>::value) return false;
  const size_t total = (size_t)n + sizeof(uoffset_t);
  if (size() < total) return false;
  if (addr > (uintptr_t)(buf_end_ - total)) return false;
  const unsigned char *tail = s + total;
  if ((uintptr_t)tail < (uintptr_t)buf_) return false;
  if (empty()) return false;
  if ((uintptr_t)tail > (uintptr_t)(buf_end_ - 1)) return false;
  return *tail == 0;
}

// ---- VerifyVectorOfStrings @ 0072e494
bool Verifier::VerifyVectorOfStrings(const void *vec) const
{
  if (vec == 0) return true;
  const unsigned char *p = (const unsigned char *)vec;
  const uoffset_t n = ReadScalar<uoffset_t>(p);
  for (uoffset_t i = 0; i < n; ++i)
  {
    const unsigned char *elem = p + sizeof(uoffset_t) + (size_t)i * sizeof(uoffset_t);
    const unsigned char *str = elem + ReadScalar<uoffset_t>(elem);
    if (str != 0 && !VerifyString(str)) return false;
  }
  return true;
}

}
