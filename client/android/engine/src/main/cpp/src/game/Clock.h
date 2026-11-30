#ifndef ENGINE_GAME_CLOCK_H
#define ENGINE_GAME_CLOCK_H
#include "prelude.h"
#include "cm_rt.h"

/* 原库 RTTI: 无 (非多态, 无虚表), 对象体 0x10:
 *   0x00 int32  累计刻数 (getTimeCycles 的原库返回值)
 *   0x04 float  时间倍率, 构造时置 1.0f (位型 0x3f800000)
 *   0x08 uint8  暂停标志
 *   0x09 uint8  单步待消费标志 (singleStep 置 1, 下一次 update 消费)
 *   0x0c int32  最近一帧按倍率折算出的增量
 * 无指针、无虚表, 32 位与 64 位布局一致, 按原库 32 位偏移取字段.
 * 原库只有 Clock(int) 一个构造 (C1/C2 同体), gen 骨架里多出的默认构造在此不保留. */
class Clock
{
public:
  Clock(int n1);   // 0x009913ec  _ZN5ClockC1Ei

  /* ---- 访问器 ---- */
  undefined4 getTimeCycles() const;   // 0x00991400  _ZNK5Clock13getTimeCyclesEv
  undefined4 getTimeScale() const;    // 0x00991450  _ZNK5Clock12getTimeScaleEv
  undefined1 isPaused() const;        // 0x00991448  _ZNK5Clock8isPausedEv

  void setPaused(bool b1);            // 0x00991444  _ZN5Clock9setPausedEb
  void setTimeScale(float f1);        // 0x0099144c  _ZN5Clock12setTimeScaleEf

  /* ---- 计时 ---- */
  undefined4 calcDeltaSeconds(Clock const &p1);   // 0x00991404  _ZN5Clock16calcDeltaSecondsERKS_
  void update(int n1);                            // 0x0099140c  _ZN5Clock6updateEi
  void singleStep();                              // 0x00991454  _ZN5Clock10singleStepEv

  /* ---- 字段访问器 (原库 32 位偏移) ---- */
  int32_t &m_nCycles() const;       // 0x00
  float &m_fScale() const;          // 0x04
  uint8_t &m_bPaused() const;       // 0x08
  uint8_t &m_bSingleStep() const;   // 0x09
  int32_t &m_nDelta() const;        // 0x0c
};

/* 原库对象体 0x10 字节. */
#pragma pack(push, 1)
struct Clock_layout32
{
  int32_t f0000_cycles;
  float f0004_scale;
  uint8_t f0008_paused;
  uint8_t f0009_singleStep;
  uint8_t _pad_000a[2];
  int32_t f000c_delta;
};
#pragma pack(pop)
#endif
