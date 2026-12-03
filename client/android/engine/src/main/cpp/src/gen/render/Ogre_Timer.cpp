// class: Ogre::Timer
// 逐函数对照 temp/trials/decompile-all/out/Ogre__Timer.c
// 本批只落地 getSystemTick (0x00eadb0c): 它被 RandomGenerator::reset 依赖.
// 其余函数仍留生成器的空体, 待后续批次.
#include "gen/render/Ogre_Timer.h"

#include <sys/time.h>

// ---- Timer @ 00eadb74
Ogre::Timer::Timer()

{
  f0020_u32 = 0;
  reset();
}

// ---- ~Timer @ 00eadb08
Ogre::Timer::~Timer()

{
  // 原库空实现.
}

int Ogre::Timer::getMicroseconds()

{
  return (int)0;
}

void Ogre::Timer::getMicrosecondsCPU()

{
}

// ---- getMilliseconds @ 00eadb84
int Ogre::Timer::getMilliseconds()

{
  return getSystemTick();
}

void Ogre::Timer::getMillisecondsCPU()

{
}

// ---- getSystemTick @ 00eadb0c
// 原库: 首次调用先把一份基准 timeval 存进全局 (.bss 0x01bbdc4e 起两字: 秒/微秒),
// 然后 gettimeofday 取当前值, 返回 (秒差 * 1000) + (微秒差 / 1000000).
// 除数是池字 0x00eadb68 = 1000000 (不是 1000); 与 getMicroseconds 的 /1000 不同,
// 这里按原库逐字保留, 不改成"看起来更对"的写法.
// ---- getSystemTick_2 @ 0x00eadb0c
int Ogre::Timer::getSystemTick()

{
  static bool sBaseCaptured = false;
  static struct timeval sBase;

  if (!sBaseCaptured)
  {
    sBaseCaptured = true;
    ::gettimeofday(&sBase, 0);
  }
  struct timeval now;
  now.tv_sec = 0;
  now.tv_usec = 0;
  ::gettimeofday(&now, 0);
  int secDiff = static_cast<int>(now.tv_sec) - static_cast<int>(sBase.tv_sec);
  int usecDiff = (static_cast<int>(now.tv_usec) - static_cast<int>(sBase.tv_usec)) / 1000000;
  return secDiff * 1000 + usecDiff;
}

// ---- reset @ 00eadb70
void Ogre::Timer::reset()

{
  // 原库空实现.
}

// ---- setOption @ 00eadb6c
undefined4 Ogre::Timer::setOption(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, void const*)

{
  return 0;
}

static_assert(sizeof(Ogre::Ogre_Timer_layout32) == 36, "sizeof mismatch for Ogre::Timer");
static_assert(offsetof(Ogre::Ogre_Timer_layout32, f0020_u32) == 32, "offset mismatch");
