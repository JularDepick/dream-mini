// class: RakNetRandom
// 手工补全 (批次 net-10) -- RakNet::RakNetRandom
// 类外还有 5 个文件静态 MT19937 基元 (原库 0x0102456c / 0x010245b0 / 0x010246f8 /
// 0x01024758 / 0x010247f8), 无符号名, 本文件内以 static 函数复刻.
#include "gen/net/RakNet_RakNetRandom.h"
#include "gen/net/netrt.h"
#include <stdio.h>
#include <string.h>

namespace {

// 常量全部来自反编译的字面量池 (temp/trials/ghidra/native_image_full.bin):
//   0x010246b4 = 0x634 = 4*397 (M)   0x010246b8 = 0x26f = 623 (N-1)
//   0x010246c0 = 0x9908b0df (MATRIX_A)
//   0x010246cc = 0x9d2c5680 / 0x010246d0 = 0xefc60000 (tempering mask B/C)
//   0x0102458c = 0x10dcd = 69069 (seedMT 乘数)
const unsigned int kMTStateSize = 624;
const unsigned int kMTM = 397;
const unsigned int kMTMatrixA = 0x9908b0dfu;
const unsigned int kMTUpperMask = 0x80000000u;
const unsigned int kMTLowerMask = 0x7fffffffu;
const unsigned int kMTGlobalSeed = 0x1105u;

// 原库 reloadMT 的补种分支 (0x010246aa..0x010246b0) 种的不是对象状态, 而是进程级
// 全局 MT 块: 0x01024590 这个包装先把三个实参写成全局地址再转调 seedMT --
//   state @0x20E7588 (.bss), next @0x20E7F4C (.bss), left @0x1BE97B0 (镜像里是 -1).
// 该全局块在 net 目录里没有别的读写点, 但为了与镜像行为一致 (补种后对象状态保持
// 不变, 继续按原状态扭转), 这里照样建一份.
unsigned int g_mtGlobalState[624];
unsigned int *g_mtGlobalNext;
int g_mtGlobalLeft = -1;

inline unsigned int mtMixBits(unsigned int u, unsigned int v)
{
  return (u & kMTUpperMask) | (v & kMTLowerMask);
}

inline unsigned int mtLoBit(unsigned int u)
{
  return u & 1u;
}

// 0x0102456c: seedMT(seed, state, next, left) -- next 只有声明没有使用点
void seedMT(unsigned int seed, unsigned int *state, unsigned int **next, int *left)
{
  unsigned int x = seed | 1u;
  unsigned int *s = state;
  *left = 0;
  *s++ = x;
  for (int j = (int)kMTStateSize; --j;)
  {
    x *= 69069u;
    *s++ = x;
  }
  (void)next;
}

// 0x010245b0: reloadMT(state, next, left) -> 下一批状态并返回第一个取值
unsigned int reloadMT(unsigned int *state, unsigned int **next, int *left)
{
  unsigned int *p0 = state;
  unsigned int *p2 = state + 2;
  unsigned int *pM = state + kMTM;
  unsigned int s0;
  unsigned int s1;
  int j;

  // *left < -1 时补种进程级全局块 (不是对象自身状态, 见 kMTGlobalSeed 处注释).
  // 正常路径下该分支不可达: ctor 置 -1, seedMT 置 0, reloadMT 置 623.
  if (*left < -1)
  {
    seedMT(kMTGlobalSeed, g_mtGlobalState, &g_mtGlobalNext, &g_mtGlobalLeft);
  }

  for (s0 = state[0], s1 = state[1], j = (int)(kMTStateSize - kMTM + 1); --j; s0 = s1, s1 = *p2++)
  {
    *p0++ = *pM++ ^ (mtMixBits(s0, s1) >> 1) ^ (mtLoBit(s1) ? kMTMatrixA : 0u);
  }
  for (pM = state, j = (int)kMTM; --j; s0 = s1, s1 = *p2++)
  {
    *p0++ = *pM++ ^ (mtMixBits(s0, s1) >> 1) ^ (mtLoBit(s1) ? kMTMatrixA : 0u);
  }
  *next = state + 1;
  *left = (int)(kMTStateSize - 1);

  s1 = state[0];
  *p0 = *pM ^ (mtMixBits(s0, s1) >> 1) ^ (mtLoBit(s1) ? kMTMatrixA : 0u);
  s1 ^= (s1 >> 11);
  s1 ^= (s1 << 7) & 0x9d2c5680u;
  s1 ^= (s1 << 15) & 0xefc60000u;
  return s1 ^ (s1 >> 18);
}

// 0x010246f8: randomMT(state, next, left)
unsigned int randomMT(unsigned int *state, unsigned int **next, int *left)
{
  unsigned int y;

  if (--(*left) < 0)
  {
    return reloadMT(state, next, left);
  }
  y = *(*next)++;
  y ^= (y >> 11);
  y ^= (y << 7) & 0x9d2c5680u;
  y ^= (y << 15) & 0xefc60000u;
  return y ^ (y >> 18);
}

// 0x010247f8: frandomMT(state, next, left) -- 无符号取值 * 2^-32 再转 float
// (0x01024802 的双精度常量高字 0x3df00000 即 2^-32)
float frandomMT(unsigned int *state, unsigned int **next, int *left)
{
  double d = (double)randomMT(state, next, left) * 2.3283064365386962890625e-10;
  return (float)d;
}

// 0x01024758: fillBufferMT(out, bytes, state, next, left)
void fillBufferMT(void *outBuffer, unsigned int bytes, unsigned int *state,
                  unsigned int **next, int *left)
{
  unsigned int i = 0;
  char *out = (char *)outBuffer;

  while (i + sizeof(unsigned int) <= bytes)
  {
    unsigned int v = randomMT(state, next, left);
    memcpy(out + i, &v, sizeof(v));
    i += sizeof(unsigned int);
  }
  if (i < bytes)
  {
    unsigned int v = randomMT(state, next, left);
    memcpy(out + i, &v, bytes - i);
  }
}

} // namespace

// ---- RakNetRandom @ 01024838
RakNet::RakNetRandom::RakNetRandom()
{
  // 0x01024838: movs r2,#1; rsbs r2,r2,#0; str r2,[r0,#0x9c8] -> m_left = -1
  // state[] 与 m_next 不在 ctor 里初始化 (与镜像一致: 首次取值前必须 SeedMT).
  m_left = -1;
}

// ---- ~RakNetRandom @ 01024848
// 0x01024848: bx lr. 源码空体由编译器生成等价的析构序列.
RakNet::RakNetRandom::~RakNetRandom()
{
}

// ---- FillBufferMT @ 010248c0
void RakNet::RakNetRandom::FillBufferMT(void *p1, unsigned int n2)
{
  fillBufferMT(p1, n2, m_state, &m_next, &m_left);
}

// ---- FrandomMT @ 010248a8
float RakNet::RakNetRandom::FrandomMT()
{
  return frandomMT(m_state, &m_next, &m_left);
}

// ---- RandomMT @ 01024890
unsigned int RakNet::RakNetRandom::RandomMT()
{
  return randomMT(m_state, &m_next, &m_left);
}

// ---- ReloadMT @ 01024878
unsigned int RakNet::RakNetRandom::ReloadMT()
{
  return reloadMT(m_state, &m_next, &m_left);
}

// ---- SeedMT @ 0102484c
void RakNet::RakNetRandom::SeedMT(unsigned int n1)
{
  // 0x0102484c: 先 printf(空格式串) 的调试残留 (字面量 0x00B8B9B8 是空串,
  // 无输出), 再 seedMT(seed, this, this+0x9c4, this+0x9c8). 照原样保留这次调用.
  ::printf("");
  seedMT(n1, m_state, &m_next, &m_left);
}
