/* class: RandomPermutation */
// 三槽就是原库 vector<int> 的 begin/end/cap, 按原库 32 位逻辑布局存放.
#include "gen/data/RandomPermutation.h"
#include "gen/game/ChunkRandGen.h"

namespace {

// 原库 vector<int>::push_back 的扩容路径: 容量翻倍后搬旧值, 再写末端.
void rpVecPush(uint32_t *pSlot, uint32_t uValue)
{
  uint32_t *pBegin = (uint32_t *)(uintptr_t)pSlot[0];
  uint32_t *pEnd = (uint32_t *)(uintptr_t)pSlot[1];
  uint32_t *pCap = (uint32_t *)(uintptr_t)pSlot[2];
  if (pEnd == pCap)
  {
    size_t const nOld = (size_t)(pEnd - pBegin);
    size_t const nNew = (nOld != 0) ? (nOld * 2) : 1;
    uint32_t *pNew = new uint32_t[nNew];
    for (size_t i = 0; i < nOld; ++i)
    {
      pNew[i] = pBegin[i];
    }
    delete[] pBegin;
    pBegin = pNew;
    pEnd = pNew + nOld;
    pCap = pNew + nNew;
    pSlot[0] = (uint32_t)(uintptr_t)pBegin;
    pSlot[1] = (uint32_t)(uintptr_t)pEnd;
    pSlot[2] = (uint32_t)(uintptr_t)pCap;
  }
  *pEnd = uValue;
  pSlot[1] = (uint32_t)(uintptr_t)(pEnd + 1);
}

}  // namespace

RandomPermutation::RandomPermutation() : RandomPermutation(0)
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
}

// ---- RandomPermutation @ 0x007267d8 (96 字节)
// 原库: 三槽清零后把 0..count-1 逐个 push_back.
RandomPermutation::RandomPermutation(int count)
{
  f0000_u32 = 0;
  f0004_u32 = 0;
  f0008_u32 = 0;
  for (int i = 0; i < count; ++i)
  {
    rpVecPush(&f0000_u32, (uint32_t)i);
  }
}

// ---- popNumber @ 0x00721ea4 (68 字节)
// 原库: 空表返 -1; 否则推进一次 48 位随机数, 用其低 32 位对元素个数取余选中一个,
// 取走后把末元素搬进该槽并把末指针前移一格.
undefined4 RandomPermutation::popNumber(ChunkRandGen &rand)
{
  uint32_t *pBegin = (uint32_t *)(uintptr_t)f0000_u32;
  uint32_t *pEnd = (uint32_t *)(uintptr_t)f0004_u32;
  if (pBegin == pEnd)
  {
    return 0xffffffffu;
  }
  rand._dorand48();
  uint32_t const uRand = ((uint32_t)rand.f0004_u16 << 16) | (uint32_t)rand.f0002_u16;
  uint32_t const nCount = (uint32_t)(pEnd - pBegin);
  uint32_t *pSlot = pBegin + (uRand % nCount);
  undefined4 const uRet = *pSlot;
  *pSlot = *(pEnd - 1);
  f0004_u32 = (uint32_t)(uintptr_t)(pEnd - 1);
  return uRet;
}

static_assert(sizeof(RandomPermutation_layout32) == 12, "sizeof mismatch for RandomPermutation");
static_assert(offsetof(RandomPermutation_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(RandomPermutation_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(RandomPermutation_layout32, f0008_u32) == 8, "offset mismatch");
