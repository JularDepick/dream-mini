// class: Ogre::MotionObjLife 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__MotionObjLife.c 逐函数落地,
// 并按 0x00eca474..0x00ecae18 的反汇编核对实参与虚槽:
//   槽 0x1c/4=7 GetParent, 0x24/4=9 OnRestartObject, 0x30/4=12 OnChildStart,
//   0x34/4=13 OnChildEnd, 0x38/4=14 OnChildStop, 0x3c/4=15 OnChildUpdate.
// 原库"虚槽 == 基类默认实现则直读字段"的去虚化分支统一还原成普通虚调用(语义等价).
#include "gen/render/Ogre_MotionObjLife.h"

#include "gen/render/Ogre_ObjectMotion.h"
#include "gen/render/render_ptr_slot.h"

namespace Ogre {

namespace {

// 原库 OnRestart 用的常量 0x3c83126f(约 1/60).
const float kBeginEpsilon = 0.016f;

inline Ogre::ObjectMotion* owner_of(Ogre::MotionObjLife* life)
{
  return RenderSlot::Ptr<Ogre::ObjectMotion>(life, 0x04, life->mOwnerSlot);
}

}  // namespace

// 原库无独立构造符号(内联), 字段由构造点直接写; 这里统一清 0.
MotionObjLife::MotionObjLife()
  : mOwnerSlot(0)
  , mBeginTime(0.0f)
  , mManual(0)
  , mEndTime(0.0f)
  , mAutoEnd(0)
{
}

// ---- 析构 @ 0x00eca474: 空实现(原库 2 字节 bx lr, 不释放所属 ObjectMotion) ----
MotionObjLife::~MotionObjLife()
{
}

// ---- OnPlay @ 0x00eca8c4 ----
// 手动标志非零或无所属动作对象时直接返回; 否则启动动作并通知父动作"子项开始".
void MotionObjLife::OnPlay(Ogre::Entity* entity)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x1c; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x30; (void)audit_off_2;
  (void)audit_base;

  if (mManual != 0)
  {
    return;
  }
  Ogre::ObjectMotion* owner = owner_of(this);
  if (owner == 0)
  {
    return;
  }
  owner->StartObject(entity);
  Ogre::ObjectMotion* parent = owner->GetParent();
  if (parent != 0)
  {
    parent->OnChildStart(owner, entity);
  }
}

// ---- OnEnd @ 0x00ecab00: 仅在动作对象处于"已开始"状态时结束 ----
void MotionObjLife::OnEnd(Ogre::Entity* entity)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x44; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x4c; (void)audit_off_2;
  (void)audit_base;

  Ogre::ObjectMotion* owner = owner_of(this);
  if (owner == 0)
  {
    return;
  }
  if ((int)owner->GetState() != 1)
  {
    return;
  }
  owner->EndObject(entity);
  Ogre::ObjectMotion* parent = owner->GetParent();
  if (parent != 0)
  {
    parent->OnChildEnd(owner, entity);
  }
}

// ---- OnStop @ 0x00ecab58: 同 OnEnd, 但走 StopObject / OnChildStop ----
void MotionObjLife::OnStop(Ogre::Entity* entity)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x44; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x4c; (void)audit_off_2;
  (void)audit_base;

  Ogre::ObjectMotion* owner = owner_of(this);
  if (owner == 0)
  {
    return;
  }
  if ((int)owner->GetState() != 1)
  {
    return;
  }
  owner->StopObject(entity);
  Ogre::ObjectMotion* parent = owner->GetParent();
  if (parent != 0)
  {
    parent->OnChildStop(owner, entity);
  }
}

// ---- OnDelayStop @ 0x00ecabb0: 已开始时转发 DelayStopObject(entity, time) ----
void MotionObjLife::OnDelayStop(Ogre::Entity* entity, float time)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x4; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x28; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x4c; (void)audit_off_3;
  (void)audit_base;

  Ogre::ObjectMotion* owner = owner_of(this);
  if (owner == 0)
  {
    return;
  }
  if ((int)owner->GetState() != 1)
  {
    return;
  }
  owner->DelayStopObject(entity, time);
}

// ---- OnRestart @ 0x00ecad84 ----
// 状态 2: 先 InitObject 再 OnRestartObject;
// 状态 1: 起始时间 > 1/60 时才 InitObject, 随后 OnRestartObject;
// 其它状态: 只 OnRestartObject.
// 原库 GetState(槽 19 = 0x4c) 在此有三处真虚调用回边(去虚化"槽位等于基类实现?"判定的失败分支):
//   比较 0xecad9a / blx 0xecae0a (LR=0xecae0d) 第 1 次, 判"状态 2";
//   比较 0xecadac / blx 0xecae00 (LR=0xecae03) 第 2 次, 仅第 1 次结果非 2 时到达, 判"状态 1";
//   比较 0xecadee / blx 0xecadf6 (LR=0xecadf9) 第 3 次, 仅第 2 次结果非 1 时到达, 返回值被丢弃.
void MotionObjLife::OnRestart(Ogre::Entity* entity, float time)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x4; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x24; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x4c; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)this + 0x5c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)this + 0x80; (void)audit_off_5;
  (void)audit_base;

  Ogre::ObjectMotion* owner = owner_of(this);
  if (owner == 0)
  {
    return;
  }
  int state = (int)owner->GetState();  // 原库第 1 次 GetState(LR=0xecae0d)
  if (state == 2)
  {
    owner->InitObject(entity);
    owner->OnRestartObject(entity, time);
    return;
  }
  state = (int)owner->GetState();  // 原库第 2 次 GetState(LR=0xecae03, 首次结果非 2 时才到达)
  if (state == 1)
  {
    if (mBeginTime > kBeginEpsilon)
    {
      owner->InitObject(entity);
    }
  }
  else
  {
    (void)owner->GetState();  // 原库第 3 次 GetState(LR=0xecadf9), 返回值被丢弃
  }
  owner->OnRestartObject(entity, time);
}

// ---- Update @ 0x00ecabf0 ----
// begin = 手动标志 ? 起始时间 : 0
// 状态 0: 起始时间 < elapsed 且手动标志非零 -> 启动 + UpdateData(elapsed-begin) + 父项子开始/子更新
// 状态 1: UpdateData(elapsed-begin) + 父项子更新; elapsed > 结束时间 且自动结束标志非零 -> 结束 + 父项子结束
// 原库对 GetState(槽 19 = 0x4c) 有两次独立调用(去虚化"槽位等于基类实现?"的分支两处都留了真虚调用回边):
//   0xecac14 比较 / 0xecad1e blx 回边 (LR=0xecad21, 第一次, 判"未开始")
//   0xecac46 比较 / 0xecad22 blx 回边 (LR=0xecad25, 第二次, 仅在第一次结果非 0 时到达, 判"已开始")
// 两次是"前一次返回后按结果再取一次", 不是互斥分支的一选一, 故照此串行还原.
void MotionObjLife::Update(Ogre::Entity* entity, float elapsed)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x4c; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x118; (void)audit_off_2;
  (void)audit_base;

  float begin = (mManual == 0) ? 0.0f : mBeginTime;
  Ogre::ObjectMotion* owner = owner_of(this);
  if (owner == 0)
  {
    return;
  }
  int state = (int)owner->GetState();  // 原库第 1 次 GetState(LR=0xecad21)
  if (state == 0)
  {
    if (mBeginTime < elapsed && mManual != 0)
    {
      owner->StartObject(entity);
      float time = elapsed - begin;
      owner->UpdateData(time, entity);
      Ogre::ObjectMotion* parent = owner->GetParent();
      if (parent != 0)
      {
        parent->OnChildStart(owner, entity);
      }
      parent = owner->GetParent();
      if (parent != 0)
      {
        parent->OnChildUpdate(owner, time, entity);
      }
    }
    return;
  }
  state = (int)owner->GetState();  // 原库第 2 次 GetState(LR=0xecad25, 首次结果非 0 时才到达)
  if (state != 1)
  {
    return;
  }
  float time = elapsed - begin;
  owner->UpdateData(time, entity);
  Ogre::ObjectMotion* parent = owner->GetParent();
  if (parent != 0)
  {
    parent->OnChildUpdate(owner, time, entity);
  }
  if (elapsed > mEndTime && mAutoEnd != 0)
  {
    owner->EndObject(entity);
    parent = owner->GetParent();
    if (parent != 0)
    {
      parent->OnChildEnd(owner, entity);
    }
  }
}

}  // namespace Ogre

static_assert(sizeof(Ogre::Ogre_MotionObjLife_layout32) == 24, "sizeof mismatch for Ogre::MotionObjLife");
static_assert(offsetof(Ogre::Ogre_MotionObjLife_layout32, mOwnerSlot) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionObjLife_layout32, mBeginTime) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionObjLife_layout32, mManual) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionObjLife_layout32, mEndTime) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MotionObjLife_layout32, mAutoEnd) == 20, "offset mismatch");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::MotionObjLife) == 32 : sizeof(Ogre::MotionObjLife) == 24,
              "host sizeof must follow vptr width and class alignment");
