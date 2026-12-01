// class: Ogre::SphereBound
// RTTI chain: Ogre::SphereBound
// vtable: none (not polymorphic)
#ifndef CODEGEN_OGRE_SPHEREBOUND_H
#define CODEGEN_OGRE_SPHEREBOUND_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class SphereBound
{
public:
  // ---- fields ----
  // 原库 0x00e5387c 把内部临时 BoxBound 的 min/max 折成中心与半径, 写点即
  // [this+0x00..0x08]=中心, [this+0x0c]=半径; 没有 vptr, 偏移 0 即 center[0].
  float center[3];  // +0x00 / 0x04 / 0x08
  float radius;     // +0x0c
  // ---- non-virtual member functions ----
  // 0x00e53892 处 bl 0x00e5378c 之前没有搬 r1/r2/r3, 说明三个实参原样下传.
  void setVertexBuffer(float const*, unsigned int, unsigned int);  // 0x00e5387c
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// 原库只写到 +0x0c 为止, 没有任何分配点能直接量到 sizeof; 取"四 float 自然对齐"的
// 最小一致值 0x10, 并在 .cpp 里钉住偏移.
struct Ogre_SphereBound_layout32
{
  float f0000_f32;
  float f0004_f32;
  float f0008_f32;
  float f000c_f32;
};
}

#endif
