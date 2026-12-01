// 原库 lodepng 的 C++ 包装 State: 只在 LodePNGState 之上补构造/析构/拷贝.
// 骨架的 _opaque[0x100] 是占位, 原库对象就是一个 LodePNGState (无额外成员).
// class: lodepng::State
// RTTI chain: lodepng::State -> LodePNGState
// vtable: 2 slots (16 bytes)
#ifndef CODEGEN_LODEPNG_STATE_H
#define CODEGEN_LODEPNG_STATE_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/game/LodePNGState.h"

namespace lodepng {

class State : public LodePNGState
{
public:
  State();
  State(lodepng::State const&);
  // ---- virtual functions, in vtable slot order ----
  virtual ~State();  // vt[0..1]
};
}

#endif
