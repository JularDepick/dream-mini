/* class: physx::shdfnd::Time */
#include "gen/physics/physx_shdfnd_Time.h"

physx::shdfnd::Time::Time()
{
}

int physx::shdfnd::Time::getBootCounterFrequency()
{
  return (int)0;
}

void physx::shdfnd::Time::getCounterFrequency()
{
  unsigned int* const self = reinterpret_cast<unsigned int*>(this);
  self[0] = 1u;
  self[1] = 0u;
  self[2] = 10u;
  self[3] = 0u;
}

int physx::shdfnd::Time::getCurrentCounterValue()
{
  return (int)0;
}

void physx::shdfnd::Time::getElapsedSeconds()
{
}

// ---- getLastTime @ 0x01633b94
// 原库直接返回对象首 8 字节 (上次采样时刻).
undefined8 physx::shdfnd::Time::getLastTime()
{
  return *reinterpret_cast<undefined8 const*>((char*)this + 0x00);
}

void physx::shdfnd::Time::peekElapsedSeconds()
{
}
