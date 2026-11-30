// class: physx::Cm::Task
#include "gen/physics/physx_Cm_Task.h"

physx::Cm::Task::Task()
{
}

physx::Cm::Task::~Task()
{
}

// ---- run @ 0x011c5bac
// 原库直接转发到本类虚槽 runInternal, 用虚调用写法保持槽位语义.
void physx::Cm::Task::run()
{
  this->runInternal();
}

void physx::Cm::Task::addReference()
{
}

void physx::Cm::Task::removeReference()
{
}

undefined4 physx::Cm::Task::getReference()
{
  return (undefined4)0;
}

void physx::Cm::Task::release()
{
}
