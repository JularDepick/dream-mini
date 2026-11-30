#ifndef ENGINE_GAME_TIMELIMIT_H
#define ENGINE_GAME_TIMELIMIT_H
#include <stdint.h>

#include "prelude.h"

/* 原库 RTTI: 无 (非多态, 无虚表), 对象体 0xc:
 * 0x0 字节"已超时"标志 (只写 0/1), 0x4 起点 tick, 0x8 超时阈值 (毫秒).
 * 语义由 hasExceedTime 的 subs/cmp/sbcs 反推: 首次询问时取一次系统 tick, 与起点之差
 * 按无符号与阈值比, 命中后置位不再重算. */
class TimeLimit
{
public:
  TimeLimit();                      /* 原库无此符号 */
  TimeLimit(unsigned int n1);       // 0x009c7c58  _ZN9TimeLimitC1Ej (C1/C2 同体)

  // ---- 非虚成员函数 ----
  char hasExceedTime();             // 0x009c7c6c  _ZN9TimeLimit13hasExceedTimeEv

  uint8_t m_bExceeded;    // 0x0 原始字节, 只取 0/1
  uint32_t m_dwStartTick; // 0x4 Ogre::Timer::getSystemTick 的返回值
  uint32_t m_dwExceedMs;  // 0x8 阈值
};
static_assert(sizeof(TimeLimit) == 0xc, "TimeLimit 原库对象体 0xc 字节");

#pragma pack(push, 1)
struct TimeLimit_layout32
{
  unsigned char f0000_exceeded;
  unsigned char _pad_0001[3];
  uint32_t f0004_startTick;
  uint32_t f0008_exceedMs;
};
#pragma pack(pop)
static_assert(sizeof(TimeLimit_layout32) == 0xc, "TimeLimit 原库对象体 0xc 字节");

#endif
