/* class: physx::Cm::RadixSortBuffered */
#include "gen/physics/physx_Cm_RadixSortBuffered.h"

#include "gen/physics/physx_Cm_RadixSort.h"

// 原库: 委派 RadixSort 构造并写入本类 vptr, 无额外可见字段写入.
// ---- RadixSortBuffered @ 0x0143fac0 ----
physx::Cm::RadixSortBuffered::RadixSortBuffered()
{
}

// ---- ~RadixSortBuffered @ 0x0143fb58
// 原库: 写本类 vptr(编译器生成), 先 reset 再委派 RadixSort 析构.
physx::Cm::RadixSortBuffered::~RadixSortBuffered()
{
  reset();
  reinterpret_cast<physx::Cm::RadixSort*>(this)->~RadixSort();
}

undefined4 physx::Cm::RadixSortBuffered::Resize(unsigned int)
{
  return (undefined4)0;
}

int physx::Cm::RadixSortBuffered::Sort(float const*, unsigned int)
{
  return (int)0;
}

int physx::Cm::RadixSortBuffered::Sort(unsigned int const*, unsigned int, physx::Cm::RadixHint)
{
  return (int)0;
}

void physx::Cm::RadixSortBuffered::reset()
{
}
