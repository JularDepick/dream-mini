// class: physx::Cm::RefCountable
#include "gen/physics/physx_Cm_RefCountable.h"

physx::Cm::RefCountable::RefCountable()
{
}

// ---- ~RefCountable @ 0x011da28c
physx::Cm::RefCountable::~RefCountable()
{
  return;
}

// ---- onRefCountZero @ 0x011da290
// 引用计数归零的语义就是销毁自身: 原库在槽 1 (删除析构) 上转发, 这里写 delete this.
void physx::Cm::RefCountable::onRefCountZero()
{
  delete this;
}
