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
// ---- getTime @ 0x00eaecc8
double profiny::Timer::getTime()
{
  struct timespec ts;
  clock_gettime(CLOCK_MONOTONIC, &ts);
  return (double)ts.tv_sec + (double)ts.tv_nsec * 0.000000001;
}

// ---- start @ 0x00eaed08
void profiny::Timer::start()
{
  started_ = true;
  startTime_ = getTime();
}

// ---- stop @ 0x00eaed1c
// 原库: started_ = false; elapsedTime_ = getTime() - startTime_.
// ---- stop @ 0x00eaed1c
void profiny::Timer::stop()
{
  started_ = false;
  elapsedTime_ = getTime() - startTime_;
}

// ---- getElapsedTime @ 0x00eaed38
// 原库: 未启动直读 elapsedTime_, 否则现算 getTime() - startTime_.
// ---- getElapsedTime @ 0x00eaed38
double profiny::Timer::getElapsedTime()
{
  if (!started_) return elapsedTime_;
  return getTime() - startTime_;
}
