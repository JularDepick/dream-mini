// class: Ogre::BoxSphereBound
// RTTI chain: Ogre::BoxSphereBound
// vtable: none (not polymorphic)
#ifndef CODEGEN_OGRE_BOXSPHEREBOUND_H
#define CODEGEN_OGRE_BOXSPHEREBOUND_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class BoxSphereBound
{
public:
  // ---- fields ----
  // 0x00e53954 先把 center 变换写到 [r0+0x00..0x08], 再把半长清成 0 写
  // [r0+0x0c..0x14], 末尾把 radius*maxScale 写 [r0+0x18]; 偏移 0 即 center[0].
  float center[3];      // +0x00 / 0x04 / 0x08
  float halfExtent[3];  // +0x0c / 0x10 / 0x14
  float radius;         // +0x18
  // ---- non-virtual member functions ----
  // r0=返回缓冲, r1=this(源), r2=矩阵, 与 BoxBound 的两个变换同形, 故按值返回.
  Ogre::BoxSphereBound transformBy(Ogre::Matrix4 const&) const;  // 0x00e53954
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// 原库写点在 +0x00..+0x18 共七 float, 自然对齐即 0x1c; 同样没有分配点可直量 sizeof,
// 取最小一致值 0x1c, 并在 .cpp 里钉住 halfExtent / radius 的偏移.
struct Ogre_BoxSphereBound_layout32
{
  float f0000_f32;
  float f0004_f32;
  float f0008_f32;
  float f000c_f32;
  float f0010_f32;
  float f0014_f32;
  float f0018_f32;
};
}

#endif
