// 原库 profiny/timer.h 的 Timer: 单调时钟秒表.
// 布局 (32 位目标): 0x00 startTime_ / 0x08 elapsedTime_ / 0x10 started_, sizeof == 24 (double 8 字节对齐).
// 依据: 构造体依次写 [0x00]=0.0 [0x08]=0.0 byte[0x10]=0; start 把 byte[0x10] 置 1 后写 [0x00];
//       stop 把 byte[0x10] 清 0 后写 [0x08]; getElapsedTime 未启动时直读 [0x08].
// class: profiny::Timer
// RTTI chain: profiny::Timer
// vtable: none (not polymorphic)
#ifndef CODEGEN_PROFINY_TIMER_H
#define CODEGEN_PROFINY_TIMER_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace profiny {

class Timer
{
public:
  Timer();
  // ---- non-virtual member functions ----
  static double getTime();  // 0x00eaecc8 (体不用 this, 调用点不传 this)
  void start();  // 0x00eaed08
  void stop();  // 0x00eaed1c
  double getElapsedTime();  // 0x00eaed38
  // ---- fields (offset / type), 反编译体锁定 ----
  double startTime_;    // +0x00
  double elapsedTime_;  // +0x08
  bool started_;        // +0x10
};
}

#endif
