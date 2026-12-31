/* class: BTNodeRandom */
#include "gen/game/BTNodeRandom.h"
#include "gen/game/_rebuild32.h"
#include <cstring>
#include <vector>

// ---- BTNodeRandom @ 00fbee0c
BTNodeRandom::BTNodeRandom()
{
  /* BTNodeLogic::BTNodeLogic() 由 C++ 构造链隐式调用. */
  f0048_u32 = 100;
  f004c_u32 = 0;
  rbSetPtrSlot(f0050_ptr, 0);
  rbSetPtrSlot(f0054_ptr, 0);
  f0058_u32 = 0;
}

// ---- ~BTNodeRandom @ 00fbedd0
BTNodeRandom::~BTNodeRandom()
{
  if (f0050_ptr != 0)
  {
    delete (void *)rbGetPtrSlot(f0050_ptr);
  }
  /* BTNodeLogic::~BTNodeLogic() 由 C++ 析构链隐式调用. */
}

// ---- GetType @ 0x00fbedb8
int BTNodeRandom::GetType() const
{
  return (int)(uintptr_t)"BTNodeRandom";
}

undefined4 BTNodeRandom::SetParam(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, BTLuaData const&)
{
  return (undefined4)0;
}

// ---- OnStart @ 00fbf128
void BTNodeRandom::OnStart(BTNodeRunData const& pData)
{
  UpdateTotalWeight();
  BTNodeLogic::OnStart(pData);
  int iVar1 = RandomIdxByWeight();
  if (iVar1 >= 0)
  {
    SetChild(iVar1);
  }
}

// ---- OnEnd @ 00fbf14c
void BTNodeRandom::OnEnd()
{
  BTNodeLogic::OnEnd();
}

undefined4 BTNodeRandom::AddChild(BTNodeBase*)
{
  return (undefined4)0;
}

undefined4 BTNodeRandom::RemoveChild(BTNodeBase*)
{
  return (undefined4)0;
}

uint BTNodeRandom::RunActiveChild(BTNodeRunData const& p1)
{
  /* 原库: r0=[this+0x40]; vt=[r0]; ldr vt[8]; blx. */
  uintptr_t const obj = (uintptr_t)*thAt<0x40, uint32_t>(this);
  uintptr_t const vt = *(uintptr_t*)obj;
  return ((uint (*)(uintptr_t, BTNodeRunData const&))(*(uintptr_t*)(vt + thVSlot<0x20>())))(obj, p1);
}

void BTNodeRandom::AddWeight(unsigned int uIndex, int iWeight)
{
  /* 原库把 +0x50 的权重向量扩到至少 uIndex + 1 项: 项数不足时用 fill_insert 追加 iWeight,
     刚好等于时直接返回, 超过时把尾指针收到 uIndex + 1 处. */
  const uint32_t count =
      static_cast<uint32_t>((static_cast<int32_t>(f0054_ptr) - static_cast<int32_t>(f0050_ptr)) >> 2);
  if (uIndex < count) {
    return;
  }
  const unsigned int need = uIndex + 1;
  if (need > count) {
    std::vector<int> *weights =
        reinterpret_cast<std::vector<int> *>(reinterpret_cast<char *>(this) + 0x50);
    weights->insert(weights->end(), need - count, iWeight);
  } else if (need < count) {
    f0054_ptr = static_cast<uint32_t>(f0050_ptr + need * 4);
  }
  return;
}

// ---- CalcTotalWeight @ 00fbee68
int BTNodeRandom::CalcTotalWeight()
{
  /* 权重数组首尾槽 f0050_ptr / f0054_ptr 存 32 位令牌, 元素为整数权重. */
  const int32_t *piVar4 = (const int32_t *)rbGetPtrSlot(f0050_ptr);
  const int32_t *piVar6 = (const int32_t *)rbGetPtrSlot(f0054_ptr);
  uint32_t uVar2 = (uint32_t)(piVar6 - piVar4);
  uint32_t uVar5 = (uint32_t)(((int32_t)f0038_u32 - (int32_t)f0034_u32) >> 2);
  if (uVar2 < uVar5)
  {
    uVar5 = uVar2;
  }
  int iVar1 = 0;
  if (piVar4 == piVar6)
  {
    return iVar1;
  }
  for (; uVar5 != 0; uVar5 = uVar5 - 1)
  {
    iVar1 = iVar1 + *piVar4;
    piVar4 = piVar4 + 1;
    if (piVar6 == piVar4)
    {
      return iVar1;
    }
  }
  return iVar1;
}

int BTNodeRandom::RandomIdxByWeight()
{
  return (int)0;
}

void BTNodeRandom::RemoveWeight(unsigned int a1)
{
  /* 原库把 +0x50 起的权重向量第 a1 项去掉: 后续元素前移, 尾指针减 4. */
  const uintptr_t begin = f0050_ptr;
  uintptr_t end = f0054_ptr;
  if (a1 < ((end - begin) >> 2)) {
    const uintptr_t dst = begin + static_cast<uintptr_t>(a1) * 4;
    uintptr_t src = dst + 4;
    if (end != src) {
      if (((end - src) >> 2) != 0) {
        std::memmove(reinterpret_cast<void *>(dst), reinterpret_cast<void *>(src), end - src);
        src = f0054_ptr;
      } else {
        src = end;
      }
    }
    f0054_ptr = static_cast<uint32_t>(src - 4);
  }
  return;
}

// ---- SetWeight @ 00fbef2c
void BTNodeRandom::SetWeight(unsigned int uIndex, int iWeight)
{
  uint32_t uCount = (uint32_t)(((int32_t)f0054_ptr - (int32_t)f0050_ptr) >> 2);
  if (uIndex < uCount)
  {
    int32_t *pWeights = (int32_t *)rbGetPtrSlot(f0050_ptr);
    pWeights[uIndex] = iWeight;
  }
  else
  {
    AddWeight(uIndex, iWeight);
  }
}

// ---- UpdateTotalWeight @ 00fbee98
void BTNodeRandom::UpdateTotalWeight()
{
  if (f004c_u32 == 0)
  {
    f004c_u32 = (uint32_t)CalcTotalWeight();
  }
}

unsigned int BTNodeRandom::ms_paramkey_defWeight = 0;

unsigned int BTNodeRandom::ms_paramkey_weight = 0;

static_assert(sizeof(BTNodeRandom_layout32) == 92, "sizeof mismatch for BTNodeRandom");
static_assert(offsetof(BTNodeRandom_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNodeRandom_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BTNodeRandom_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(BTNodeRandom_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(BTNodeRandom_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(BTNodeRandom_layout32, f0050_ptr) == 80, "offset mismatch");
static_assert(offsetof(BTNodeRandom_layout32, f0054_ptr) == 84, "offset mismatch");
static_assert(offsetof(BTNodeRandom_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(BTNodeRandom_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BTNodeRandom_layout32, _pad_003c) == 60, "offset mismatch");
