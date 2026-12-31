/* class: BTNodeWait */
#include "gen/game/BTNodeWait.h"
#include "gen/game/_rebuild32.h"

// ---- BTNodeWait @ 0x00fbfa90 ----
BTNodeWait::BTNodeWait()
{
  /* BTNodeTask::BTNodeTask() 由 C++ 构造链隐式调用; 原生体仅写虚表槽 (+0x00), 按规则跳过. */
  rbSetPtrSlot(f0034_u32, 0);
  f0038_f32 = 0;
}

// ---- ~BTNodeWait @ 0x00fbfa60 ----
BTNodeWait::~BTNodeWait()
{
  /* BTNodeTask::~BTNodeTask() 由 C++ 析构链隐式调用; 原生体仅写虚表槽 (+0x00), 按规则跳过. */
}

// ---- GetType @ 0x00fbfa54
int BTNodeWait::GetType() const
{
  return (int)(uintptr_t)"BTNodeWait";
}

undefined4 BTNodeWait::SetParam(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, BTLuaData const&)
{
  return (undefined4)0;
}

// ---- OnStart @ 0x00fbfb58 ----
void BTNodeWait::OnStart(BTNodeRunData const& arg1)
{
  BTNodeTask::OnStart(arg1);
  f0038_f32 = rb_asf(f0034_u32);
}

// ---- OnEnd @ 0x00fbfb68 ----
void BTNodeWait::OnEnd()
{
  f0038_f32 = 0;
  BTNodeTask::OnEnd();
}

undefined4 BTNodeWait::RunActive(BTNodeRunData const&)
{
  return (undefined4)0;
}

bool BTNodeWait::IsOver()
{
  return (bool)0;
}

void BTNodeWait::UpdateTime(float a1)
{
  /* 原库把 +0x38 的等待剩余时间减去本帧时长. */
  f0038_f32 = f0038_f32 - a1;
  return;
}

unsigned int BTNodeWait::ms_paramkey_wait = 0;

static_assert(sizeof(BTNodeWait_layout32) == 60, "sizeof mismatch for BTNodeWait");
static_assert(offsetof(BTNodeWait_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNodeWait_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BTNodeWait_layout32, f0038_f32) == 56, "offset mismatch");
static_assert(offsetof(BTNodeWait_layout32, _pad_0004) == 4, "offset mismatch");
