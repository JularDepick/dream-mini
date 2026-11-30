#include <string.h>
#include "prelude.h"
#include "cm_rt.h"
#include "Clock.h"

static_assert(sizeof(Clock_layout32) == 0x10, "Clock 对象体需覆盖原库 0x10 字节");
static_assert(offsetof(Clock_layout32, f0004_scale) == 0x4, "时间倍率槽偏移");
static_assert(offsetof(Clock_layout32, f000c_delta) == 0xc, "增量槽偏移");

/* ---- 字段访问器 ---- */
int32_t &Clock::m_nCycles() const { return *reinterpret_cast<int32_t *>((char *)const_cast<Clock *>(this) + 0x0); }
float &Clock::m_fScale() const { return *reinterpret_cast<float *>((char *)const_cast<Clock *>(this) + 0x4); }
uint8_t &Clock::m_bPaused() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<Clock *>(this) + 0x8); }
uint8_t &Clock::m_bSingleStep() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<Clock *>(this) + 0x9); }
int32_t &Clock::m_nDelta() const { return *reinterpret_cast<int32_t *>((char *)const_cast<Clock *>(this) + 0xc); }

// ---- Clock @ 009913ec  (_ZN5ClockC1Ei)
Clock::Clock(int n1)
{
  /* 原库按 4 条 str 落初值: 倍率 1.0f, 累计刻数取实参, 暂停/单步两字节清零, 增量为 0. */
  m_fScale() = 1.0f;
  m_nCycles() = n1;
  m_bPaused() = 0;
  m_bSingleStep() = 0;
  m_nDelta() = 0;
}

// ---- getTimeCycles @ 00991400  (_ZNK5Clock13getTimeCyclesEv)
undefined4 Clock::getTimeCycles() const { return (undefined4)m_nCycles(); }

// ---- getTimeScale @ 00991450  (_ZNK5Clock12getTimeScaleEv)
undefined4 Clock::getTimeScale() const
{
  /* 原库按 32 位整型返回倍率的位型 (ldr r0,[r0,#4]). */
  undefined4 u;
  memcpy(&u, &m_fScale(), sizeof(u));
  return u;
}

// ---- isPaused @ 00991448  (_ZNK5Clock8isPausedEv)
undefined1 Clock::isPaused() const { return (undefined1)m_bPaused(); }

// ---- setPaused @ 00991444  (_ZN5Clock9setPausedEb)
void Clock::setPaused(bool b1)
{
  /* 原库就是一句字节直存 (strb r1,[r0,#8]): 形参按 bool 归一化会丢掉高位字节, 取原字节. */
  m_bPaused() = *reinterpret_cast<uint8_t const *>(&b1);
}

// ---- setTimeScale @ 0099144c  (_ZN5Clock12setTimeScaleEf)
void Clock::setTimeScale(float f1)
{
  /* 原库整字直存 (str r1,[r0,#4]), 不做浮点归一. */
  memcpy(&m_fScale(), &f1, sizeof(f1));
}

// ---- calcDeltaSeconds @ 00991404  (_ZN5Clock16calcDeltaSecondsERKS_)
undefined4 Clock::calcDeltaSeconds(Clock const &p1)
{
  (void)p1;
  /* 原库该落点是 ld r0,[pc,#0] + bx lr: 返回常量 -1.0f 的位型 0xbf800000, 不看形参. */
  return 0xbf800000u;
}

// ---- update @ 0099140c  (_ZN5Clock6updateEi)
void Clock::update(int n1)
{
  if (m_bPaused() == 0) {
    /* 未暂停: 增量 = (int)((float)实参 * 倍率), 折算走 __aeabi_f2iz (向零截断),
     * 再把它累加进刻数. */
    float f = (float)n1;
    f = f * m_fScale();
    int32_t delta = (int32_t)f;
    m_nDelta() = delta;
    m_nCycles() += delta;
    return;
  }
  if (m_bSingleStep() == 0) {
    /* 暂停且没有待消费的单步: 只把增量清零. */
    m_nDelta() = 0;
    return;
  }
  /* 暂停但有一份待消费的单步: 消费掉, 本帧不推进. */
  m_bSingleStep() = 0;
}

// ---- singleStep @ 00991454  (_ZN5Clock10singleStepEv)
void Clock::singleStep()
{
  if (m_bPaused() == 0)
    return;
  /* 原库乘的是常量 33.0f (位型 0x42040000): 暂停时单步一次推进 33 个单位. */
  float f = m_fScale() * 33.0f;
  int32_t delta = (int32_t)f;
  m_nDelta() = delta;
  m_nCycles() += delta;
  m_bSingleStep() = 1;
}
