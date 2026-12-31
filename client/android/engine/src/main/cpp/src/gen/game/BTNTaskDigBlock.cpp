/* class: BTNTaskDigBlock */
#include "gen/game/BTNTaskDigBlock.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/NavigationPath.h"
#include "gen/th_abi.h"
#include "common/stubs.h"

BTNTaskDigBlock::BTNTaskDigBlock()
{
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
}

BTNTaskDigBlock::~BTNTaskDigBlock()
{
}

// ---- GetType @ 0x00fc00fc
int BTNTaskDigBlock::GetType() const
{
  return (int)(uintptr_t)"BTNTaskDigBlock";
}

undefined4 BTNTaskDigBlock::SetParam(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, BTLuaData const&)
{
  return (undefined4)0;
}

void BTNTaskDigBlock::OnStart(BTNodeRunData const& p1)
{
  /* 基类 OnStart 之后, 目标 actor 与其导航路径都在时按本节点记录的目标点和速度求路;
     末尾把挖掘节拍计数重置为 [300, 400) 的随机值, 已挖格数清零. */
  BTNodeTask::OnStart(p1);
  uintptr_t const actor = rbGetPtrSlot(*thAt<0x6c, uint32_t>(this));
  if (actor != 0) {
    uintptr_t const nav = rbGetPtrSlot(*thAtU<0xbc, uint32_t>(actor));
    if (nav != 0) {
      reinterpret_cast<NavigationPath *>(nav)->tryMoveTo(
          (int)*thAt<0x48, uint32_t>(this), (int)*thAt<0x4c, uint32_t>(this),
          (int)*thAt<0x50, uint32_t>(this), rb_asf(*thAt<0x38, uint32_t>(this)), -1, -1, false);
    }
  }
  *thAt<0x64, uint32_t>(this) = (uint32_t)GenRandomInt(300, 400);
  *thAt<0x68, uint32_t>(this) = 0;
  return;
}

void BTNTaskDigBlock::OnEnd()
{
  BTNodeTask::OnEnd();
}

bool BTNTaskDigBlock::ActivateCondition(BTNodeRunData const&)
{
  return (bool)0;
}

bool BTNTaskDigBlock::RunBefore(BTNodeRunData const&)
{
  return (bool)0;
}

undefined4 BTNTaskDigBlock::RunActive(BTNodeRunData const&)
{
  return (undefined4)0;
}


// ---- canDigBlock @ 0x00fc06b0 ----
undefined4 BTNTaskDigBlock::canDigBlock(ClientActor*, WCoord&, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return 1;
}

unsigned int BTNTaskDigBlock::ms_paramkey_block_pos_key = 0;

unsigned int BTNTaskDigBlock::ms_paramkey_dig_dist = 0;

unsigned int BTNTaskDigBlock::ms_paramkey_dist = 0;

unsigned int BTNTaskDigBlock::ms_paramkey_speed = 0;

static_assert(sizeof(BTNTaskDigBlock_layout32) == 112, "sizeof mismatch for BTNTaskDigBlock");
static_assert(offsetof(BTNTaskDigBlock_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNTaskDigBlock_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(BTNTaskDigBlock_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BTNTaskDigBlock_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(BTNTaskDigBlock_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(BTNTaskDigBlock_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BTNTaskDigBlock_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(BTNTaskDigBlock_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(BTNTaskDigBlock_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(BTNTaskDigBlock_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(BTNTaskDigBlock_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(BTNTaskDigBlock_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(BTNTaskDigBlock_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(BTNTaskDigBlock_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(BTNTaskDigBlock_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(BTNTaskDigBlock_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(BTNTaskDigBlock_layout32, f006c_ptr) == 108, "offset mismatch");
static_assert(offsetof(BTNTaskDigBlock_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BTNTaskDigBlock_layout32, _pad_0020) == 32, "offset mismatch");
