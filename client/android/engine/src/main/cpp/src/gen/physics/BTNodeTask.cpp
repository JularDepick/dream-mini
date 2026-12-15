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

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(BTNodeTask_layout32, f0000_vfptr) == 0, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(BTNodeTask_layout32) == 4, "sizeof mismatch");
