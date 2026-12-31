/* class: BTNodeLoop */
#include "gen/game/BTNodeLoop.h"
#include "gen/game/_rebuild32.h"

// ---- BTNodeLoop @ 00fbf5e0
BTNodeLoop::BTNodeLoop()
{
  /* BTNodeSingle::BTNodeSingle() 由 C++ 构造链隐式调用. */
  f0038_u32 = 0xffffffffu;
  f003c_u32 = 0xffffffffu;
}

// ---- ~BTNodeLoop @ 00fbf5b0
BTNodeLoop::~BTNodeLoop()
{
  /* BTNodeSingle::~BTNodeSingle() 由 C++ 析构链隐式调用. */
}

// ---- GetType @ 0x00fbf5a4
int BTNodeLoop::GetType() const
{
  return (int)(uintptr_t)"BTNodeLoop";
}

undefined4 BTNodeLoop::SetParam(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, BTLuaData const&)
{
  return (undefined4)0;
}

// ---- OnStart @ 00fbf698
void BTNodeLoop::OnStart(BTNodeRunData const& pData)
{
  BTNodeBase::OnStart(pData);
  f003c_u32 = f0038_u32;
}

// ---- OnEnd @ 00fbf6a8
void BTNodeLoop::OnEnd()
{
  f003c_u32 = 0;
  BTNodeBase::OnEnd();
}

undefined4 BTNodeLoop::RunActive(BTNodeRunData const&)
{
  return (undefined4)0;
}

unsigned int BTNodeLoop::ms_paramkey_loop = 0;

static_assert(sizeof(BTNodeLoop_layout32) == 64, "sizeof mismatch for BTNodeLoop");
static_assert(offsetof(BTNodeLoop_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNodeLoop_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(BTNodeLoop_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(BTNodeLoop_layout32, _pad_0004) == 4, "offset mismatch");
