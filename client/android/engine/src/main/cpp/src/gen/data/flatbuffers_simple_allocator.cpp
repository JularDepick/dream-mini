// class: simple_allocator
// 逐函数对照 temp/trials/decompile-all/out/flatbuffers__simple_allocator.c 转写.
#include "gen/data/flatbuffers_simple_allocator.h"

#include <stdlib.h>

namespace flatbuffers {

// ---- simple_allocator @ (原库无独立符号, 构造只写 vptr)
simple_allocator::simple_allocator()
{
}

// ---- ~simple_allocator @ 0x0072df70
// ---- ~simple_allocator @ 0x0072df70 (原库空体)
simple_allocator::~simple_allocator()
{
  // 原库体: 空.
}

// ---- allocate @ 0x0068021c
// 原库: func_0x00a37d78(param_2) -> malloc(n). 返回块首址, 由 vector_downward 当缓冲区基址.
unsigned char *simple_allocator::allocate(unsigned int n)
{
  return (unsigned char *)malloc((size_t)n);
}

// ---- deallocate @ 0x00680228
// 原库: if (param_2 != 0) func_0x00a37d84(param_2);
void simple_allocator::deallocate(unsigned char *p)
{
  if (p != 0) free(p);
}

}
