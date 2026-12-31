/* class: ChunkRandGen */
#include "gen/game/ChunkRandGen.h"

// ---- ChunkRandGen @ 0x009d364c
ChunkRandGen::ChunkRandGen()
{
  uint16_t *p = (uint16_t *)(void *)this;
  p[0] = 0x330e;
  p[1] = 0xabcd;
  p[2] = 0x1234;
  return;
}

// ---- ChunkRandGen @ 009d3774 ----
ChunkRandGen::ChunkRandGen(long long arg1)
{
  /* 原库构造体只把整体 64 位种子交给 setSeed64. */
  setSeed64(arg1);
}

/* ---- _dorand48 @ 0x009d3668 ----
   原库 68B: 48 位 LCG 逐肢推进. a = 0x5DEECE66D 拆成 16 位肢
   (a0 = 0xE66D / a1 = 0xDEEC / a2 = 5), c = 0xB; 状态槽 this+0/2/4 = x[0]/x[1]/x[2],
   三肢按 32 位截断推进 (muls 为 32 位低字, 与 __aeabi_lmul 不同).
   字面池取证: 0x009d36a4 = 0xDEEC, 0x009d36a8 = 0xE66D. */
void ChunkRandGen::_dorand48()
{
  uint16_t *const x = (uint16_t *)(void *)this;
  uint32_t const x0 = x[0];
  uint32_t const x1 = x[1];
  uint32_t const x2 = x[2];
  uint32_t const acc0 = x0 * 0xE66Du + 0xBu;
  uint32_t const acc1 = x0 * 0xDEECu + x1 * 0xE66Du + (acc0 >> 16);
  x[0] = (uint16_t)acc0;
  x[1] = (uint16_t)acc1;
  x[2] = (uint16_t)((acc1 >> 16) + x2 * 0xE66Du + x1 * 0xDEECu + x0 * 5u);
}

undefined4 ChunkRandGen::getDouble()
{
  return (undefined4)0;
}

/* ---- getFloat @ 0x009d36ac ----
   原库 66B: _dorand48 后取 (x[2] * 2^-16 + x[1] * 2^-32) 再截成 float
   (原库经 ldexp 软浮点链 __floatunsisf/__extendsfdf2/__adddf3/__truncdfsf2,
   先加 x[1] 项再加 x[2] 项, 加法顺序保持). */
float ChunkRandGen::getFloat()
{
  _dorand48();
  uint16_t const *const x = (uint16_t const *)(const void *)this;
  double const lo = (double)x[1] * 2.3283064365386963e-10; /* 2^-32 */
  double const hi = (double)x[2] * 1.52587890625e-05;      /* 2^-16 */
  return (float)(lo + hi);
}

/* ---- getSeed @ 0x009d3780 ----
   原库 14B: 返回 (x[1] << 16) | x[0], 只占 r0 一个返回槽 (原库返回形态为 32 位,
   头文件 ulonglong 属契约偏差, 这里零扩展补高位以保持调用点语义). */
ulonglong ChunkRandGen::getSeed()
{
  uint16_t const *const x = (uint16_t const *)(const void *)this;
  return (ulonglong)(((uint32_t)x[1] << 16) | (uint32_t)x[0]);
}

int * ChunkRandGen::randOffset(WCoord const&, int, int, int)
{
  return 0;
}

// ---- setSeed @ 0x009d3758 ----
void ChunkRandGen::setSeed(unsigned int a1)
{
  uint16_t *p = (uint16_t *)(void *)this;
  p[1] = (uint16_t)a1;
  p[0] = 0x330e;
  p[2] = (uint16_t)((uint32_t)a1 >> 0x10);
}

// ---- setSeed64 @ 0x009d3768 ----
void ChunkRandGen::setSeed64(long long a1)
{
  uint16_t *p = (uint16_t *)(void *)this;
  p[0] = (uint16_t)a1;
  p[1] = (uint16_t)((uint64_t)a1 >> 0x10);
  p[2] = (uint16_t)((uint64_t)a1 >> 0x20);
}

static_assert(sizeof(ChunkRandGen_layout32) == 20, "sizeof mismatch for ChunkRandGen");
static_assert(offsetof(ChunkRandGen_layout32, f0002_u16) == 2, "offset mismatch");
static_assert(offsetof(ChunkRandGen_layout32, f0004_u16) == 4, "offset mismatch");
static_assert(offsetof(ChunkRandGen_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(ChunkRandGen_layout32, _pad_0006) == 6, "offset mismatch");
