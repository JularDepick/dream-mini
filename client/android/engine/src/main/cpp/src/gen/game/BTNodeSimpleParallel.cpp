/* class: BTNodeSimpleParallel */
#include "gen/game/BTNodeSimpleParallel.h"
#include "gen/game/_rebuild32.h"
#include "gen/th_abi.h"

// ---- BTNodeSimpleParallel @ 00fbf3f8
BTNodeSimpleParallel::BTNodeSimpleParallel()
{
  /* BTNodeLogic::BTNodeLogic() 由 C++ 构造链隐式调用. */
  rbSetPtrSlot(f0048_ptr, 0);
  f004c_u8 = 0;
}

// ---- ~BTNodeSimpleParallel @ 00fbf3c8
BTNodeSimpleParallel::~BTNodeSimpleParallel()
{
  /* BTNodeLogic::~BTNodeLogic() 由 C++ 析构链隐式调用; 原生体仅写虚表槽 (+0x00), 按规则跳过. */
}

// ---- GetType @ 0x00fbf354
int BTNodeSimpleParallel::GetType() const
{
  return (int)(uintptr_t)"BTNodeSimpleParallel";
}

undefined4 BTNodeSimpleParallel::SetParam(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, BTLuaData const&)
{
  return (undefined4)0;
}

// ---- Reset @ 00fbf484
void BTNodeSimpleParallel::Reset()
{
  uintptr_t pChild = rbGetPtrSlot(f0048_ptr);
  if (pChild != 0)
  {
    (**(void (**)(uintptr_t))(*(uintptr_t *)pChild + thVSlot<0x24>()))(pChild);
  }
  BTNodeLogic::Reset();
}

// ---- OnStart @ 0x00fbf49c ----
void BTNodeSimpleParallel::OnStart(BTNodeRunData const& arg1)
{
  BTNodeLogic::OnStart(arg1);
  (*thAt<0x40, uint32_t>(this)) = BTNodeLogic::GetFirstChild();
  (*thAt<0x48, uint32_t>(this)) = BTNodeLogic::GetSecondChild();
  return;
}

// ---- OnEnd @ 0x00fbf4b8 ----
void BTNodeSimpleParallel::OnEnd()
{
  rbSetPtrSlot(f0040_ptr, 0);
  rbSetPtrSlot(f0048_ptr, 0);
  BTNodeLogic::OnEnd();
}

undefined4 BTNodeSimpleParallel::RunActive(BTNodeRunData const&)
{
  return (undefined4)0;
}

// ---- MaxChildren @ 00fbf364
undefined4 BTNodeSimpleParallel::MaxChildren()
{
  return 2;
}

// ---- RunActiveChild @ 00fbf360
uint BTNodeSimpleParallel::RunActiveChild(BTNodeRunData const& arg1)
{
  return 2;
}

unsigned int BTNodeSimpleParallel::ms_paramkey_loop = 0;

static_assert(sizeof(BTNodeSimpleParallel_layout32) == 80, "sizeof mismatch for BTNodeSimpleParallel");
static_assert(offsetof(BTNodeSimpleParallel_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNodeSimpleParallel_layout32, f0013_u8) == 19, "offset mismatch");
static_assert(offsetof(BTNodeSimpleParallel_layout32, f0040_ptr) == 64, "offset mismatch");
static_assert(offsetof(BTNodeSimpleParallel_layout32, f0048_ptr) == 72, "offset mismatch");
static_assert(offsetof(BTNodeSimpleParallel_layout32, f004c_u8) == 76, "offset mismatch");
static_assert(offsetof(BTNodeSimpleParallel_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BTNodeSimpleParallel_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(BTNodeSimpleParallel_layout32, _pad_0044) == 68, "offset mismatch");
static_assert(offsetof(BTNodeSimpleParallel_layout32, _pad_004d) == 77, "offset mismatch");
