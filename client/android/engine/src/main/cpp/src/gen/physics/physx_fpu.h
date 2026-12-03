/* physics 反编译重建共用的浮点域辅助.
 * 原库是 armv7 软浮点: Ghidra 把 float 四则与取整一律打印成 __aeabi_* 调用,
 * 实参/返回值在反编译体里落成 32 位整数槽. 这里按 IEEE754 单精度逐位复现同一运算,
 * 只做位与浮点的往返, 不改变任何数值行为 (与 AEABI 助手逐位等价). */
#ifndef CODEGEN_PHYSX_FPU_H
#define CODEGEN_PHYSX_FPU_H

#include <math.h>
#include <string.h>
#include <stdint.h>

namespace physx_fpu {

inline float toFloat(uint32_t u)
{
  float f;
  memcpy(&f, &u, 4);
  return f;
}

inline uint32_t fromFloat(float f)
{
  uint32_t u;
  memcpy(&u, &f, 4);
  return u;
}

inline uint32_t fadd(uint32_t a, uint32_t b) { return fromFloat(toFloat(a) + toFloat(b)); }
inline uint32_t fsub(uint32_t a, uint32_t b) { return fromFloat(toFloat(a) - toFloat(b)); }
inline uint32_t fmul(uint32_t a, uint32_t b) { return fromFloat(toFloat(a) * toFloat(b)); }
inline uint32_t fdiv(uint32_t a, uint32_t b) { return fromFloat(toFloat(a) / toFloat(b)); }
inline uint32_t fneg(uint32_t a) { return fromFloat(-toFloat(a)); }
inline uint32_t fabs_(uint32_t a) { return fromFloat(fabsf(toFloat(a))); }
inline uint32_t i2f(int32_t a) { return fromFloat((float)a); }
inline uint32_t ui2f(uint32_t a) { return fromFloat((float)a); }
inline int32_t f2iz(uint32_t a) { return (int32_t)toFloat(a); }
inline uint32_t f2uiz(uint32_t a) { return (uint32_t)toFloat(a); }
inline uint32_t fsqrt(uint32_t a) { return fromFloat(sqrtf(toFloat(a))); }
inline uint32_t fsin(uint32_t a) { return fromFloat(sinf(toFloat(a))); }
inline uint32_t fcos(uint32_t a) { return fromFloat(cosf(toFloat(a))); }
inline uint32_t ftan(uint32_t a) { return fromFloat(tanf(toFloat(a))); }
inline uint32_t ffabs(uint32_t a) { return fromFloat(fabsf(toFloat(a))); }
inline uint32_t ffloor(uint32_t a) { return fromFloat(floorf(toFloat(a))); }
inline uint32_t fceil(uint32_t a) { return fromFloat(ceilf(toFloat(a))); }

inline bool flt(uint32_t a, uint32_t b) { return toFloat(a) < toFloat(b); }
inline bool fgt(uint32_t a, uint32_t b) { return toFloat(a) > toFloat(b); }
inline bool fle(uint32_t a, uint32_t b) { return toFloat(a) <= toFloat(b); }
inline bool fge(uint32_t a, uint32_t b) { return toFloat(a) >= toFloat(b); }
inline bool feq(uint32_t a, uint32_t b) { return toFloat(a) == toFloat(b); }
inline bool fne(uint32_t a, uint32_t b) { return toFloat(a) != toFloat(b); }

}  // namespace physx_fpu

#endif
