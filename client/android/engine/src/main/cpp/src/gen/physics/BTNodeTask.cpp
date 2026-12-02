// class: BTNodeTask
#include "gen/physics/BTNodeTask.h"

// ---- BTNodeTask @ 0x00fbf78c
// 原库先委派基类构造, 再写本类 vptr (偏移 0x0 属虚表区, 由编译器生成, 不显式写).
BTNodeTask::BTNodeTask() : BTNodeBase()
{
}

// ---- ~BTNodeTask @ 0x00fbf7a8
BTNodeTask::~BTNodeTask()
{
}

// ---- OnStart @ 0x00fbf7d8
void BTNodeTask::OnStart(BTNodeRunData const& param_1)
{
  BTNodeBase::OnStart(param_1);
}

// ---- OnEnd @ 0x00fbf7e0
void BTNodeTask::OnEnd()
{
  BTNodeBase::OnEnd();
}
