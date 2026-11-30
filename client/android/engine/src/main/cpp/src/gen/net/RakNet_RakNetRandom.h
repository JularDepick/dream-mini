// 手工补全 (批次 net-10) -- RakNet::RakNetRandom 完整布局
// gen/types.h 只有前向声明 (class RakNetRandom;), 这里给出完整定义.
//
// 布局证据 (原库 0x01024838..0x010248e4 的 this 相对访问点, Thumb 反汇编直读):
//   ctor     0x01024838: str -1,[this,#0x9c8]              -> +0x9c8 left = -1
//   SeedMT   0x0102484c: seedMT(seed, this, this+0x9c4, this+0x9c8)
//                        seedMT 内部从 this+0 起按 624 个字写 state (循环上界 this+0x9c0),
//                        并把 0 写到第 4 个实参指向处 (+0x9c8) -> state @0x000, 624 字
//   ReloadMT 0x01024878: reloadMT(this, this+0x9c4, this+0x9c8)
//                        内部 *left = 623 -> +0x9c8;  *next = this+4 -> +0x9c4
//   RandomMT 0x01024890: --*(this+0x9c8); *(this+0x9c4) 取指后自增
//   FillBufferMT 0x010248c0: fillBufferMT(buf, bytes, this, this+0x9c4, this+0x9c8)
// => state[624] @0x000 (0x9c0 字节), +0x9c0 无访问点, next @0x9c4, left @0x9c8,
//    sizeof == 0x9cc (32 位目标; arm64 上指针变宽, 不参与偏移断言).
// 原库 +0x9c4 是 4 字节指针槽 (指向 state[] 内部), 这里用真实指针成员表达:
// armv7 下仍是 4 字节槽, 与镜像一致; 该槽只被本类读写, 不跨模块传递.
#ifndef CODEGEN_RAKNET_RAKNETRANDOM_H
#define CODEGEN_RAKNET_RAKNETRANDOM_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace RakNet {

class RakNetRandom
{
public:
  RakNetRandom();
  ~RakNetRandom();
  // ---- non-virtual member functions ----
  void FillBufferMT(void*, unsigned int);  // 0x010248c0
  float FrandomMT();  // 0x010248a8
  unsigned int RandomMT();  // 0x01024890
  unsigned int ReloadMT();  // 0x01024878
  void SeedMT(unsigned int);  // 0x0102484c
  // ---- fields ----
  unsigned int m_state[624];  // +0x000 MT19937 状态数组
  unsigned int f09c0_u32;  // +0x9c0 无反编译访问点
  unsigned int *m_next;  // +0x9c4 指向 m_state 内部的下一个待取值
  int m_left;  // +0x9c8 剩余可取值个数, -1 表示需重载
};

#if UINTPTR_MAX == 0xFFFFFFFFu
static_assert(offsetof(RakNet::RakNetRandom, m_state) == 0x000, "RakNetRandom::m_state 偏移");
static_assert(offsetof(RakNet::RakNetRandom, f09c0_u32) == 0x9c0, "RakNetRandom::f09c0_u32 偏移");
static_assert(offsetof(RakNet::RakNetRandom, m_next) == 0x9c4, "RakNetRandom::m_next 偏移");
static_assert(offsetof(RakNet::RakNetRandom, m_left) == 0x9c8, "RakNetRandom::m_left 偏移");
static_assert(sizeof(RakNet::RakNetRandom) == 0x9cc, "RakNetRandom sizeof");
#endif
}

#endif
