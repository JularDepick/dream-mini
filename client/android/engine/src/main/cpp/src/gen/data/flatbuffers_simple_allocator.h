// 原库: flatbuffers::simple_allocator (armv7 sizeof 4: 只有 vptr)
// 语义逐条对照 temp/trials/decompile-all/out/flatbuffers__simple_allocator.c.
// 原库 4 个函数: allocate @ 0x0068021c, deallocate @ 0x00680228, 两个析构 @ 0x0072df70/0x0072df74.
// 该类的 vtable 就是 4 槽: [0..1] 析构, [2] allocate, [3] deallocate.
#ifndef CODEGEN_FLATBUFFERS_SIMPLE_ALLOCATOR_H
#define CODEGEN_FLATBUFFERS_SIMPLE_ALLOCATOR_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace flatbuffers {

class simple_allocator
{
public:
  simple_allocator();
  virtual ~simple_allocator();
  // ---- allocate @ 0x0068021c: 原库直接 malloc, 返回新块首址 ----
  virtual unsigned char *allocate(unsigned int n);
  // ---- deallocate @ 0x00680228: 指针非空才 free ----
  virtual void deallocate(unsigned char *p);
};

}

#endif
