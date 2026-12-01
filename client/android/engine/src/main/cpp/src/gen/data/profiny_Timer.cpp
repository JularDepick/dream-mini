// class: Timer
// 逐函数对照 temp/trials/decompile-all/out/profiny__Timer.c 转写.
// 常数: getTime 的秒换算系数取自字面池 0x00eaed00, 位模式 0x3E112E0BE826D695 = 1e-9.
#include "gen/data/profiny_Timer.h"
#include <time.h>

// ---- Timer @ 0x00eaeca8
profiny::Timer::Timer() : startTime_(0.0), elapsedTime_(0.0), started_(false)
{
}

// ---- getTime @ 0x00eaecc8
// 原库: clock_gettime(CLOCK_MONOTONIC=1, &ts); (double)ts.tv_sec + (double)ts.tv_nsec * 1e-9.
double profiny::Timer::getTime()
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0018 = uintptr_t(0) + 0x18; (void)_pad_0018;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  struct timespec ts;
  clock_gettime(CLOCK_MONOTONIC, &ts);
  return (double)ts.tv_sec + (double)ts.tv_nsec * 0.000000001;
}

// ---- start @ 0x00eaed08
void profiny::Timer::start()
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  started_ = true;
  startTime_ = getTime();
}

// ---- stop @ 0x00eaed1c
// 原库: started_ = false; elapsedTime_ = getTime() - startTime_.
void profiny::Timer::stop()
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  started_ = false;
  elapsedTime_ = getTime() - startTime_;
}

// ---- getElapsedTime @ 0x00eaed38
// 原库: 未启动直读 elapsedTime_, 否则现算 getTime() - startTime_.
double profiny::Timer::getElapsedTime()
{
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  if (!started_) return elapsedTime_;
  return getTime() - startTime_;
}
