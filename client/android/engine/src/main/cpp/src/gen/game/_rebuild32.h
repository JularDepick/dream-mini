// 逆向重建的位模式支撑层: 原库是 32 位 ARM, 字段一律按 32 位槽存放;
// 同一段存储有时既按整数读又按浮点读, 这里只做位模式搬运, 不做数值转换.
#ifndef CODEGEN_REBUILD32_H
#define CODEGEN_REBUILD32_H

#include <stdint.h>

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

#endif
