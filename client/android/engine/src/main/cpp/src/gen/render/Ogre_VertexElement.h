// class: Ogre::VertexElement
// 依据: temp/trials/decompile-all/out/Ogre__VertexElement.c
//   0x00e823dc getTypeSize / 0x00e823f4 getTypeCount 都是"入参当表下标"的纯查表,
//   手写调用点 (0x00e82408 起) 从 4 字节元素里取 (w >> 12) & 0xff 当类型,
//   说明每个 VertexElement 就是一个 4 字节打包位域, 类型字段在 12..19 位.
// 静态判据: 两具函数体都不读 this (r0 直接被当类型下标), 调用点也不传 this.
#ifndef CODEGEN_OGRE_VERTEXELEMENT_H
#define CODEGEN_OGRE_VERTEXELEMENT_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class VertexElement
{
public:
  VertexElement();
  // ---- non-virtual member functions (静态: 体不用 this, 调用点不传 this) ----
  static unsigned int getTypeCount(Ogre::VertexElementType type);  // 0x00e823f4
  static unsigned int getTypeSize(Ogre::VertexElementType type);   // 0x00e823dc
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  unsigned int mPacked;  // 原库 +0x00: 位12..19 = 类型, 其余位见 VertexFormat 调用点
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct Ogre_VertexElement_layout32
{
  unsigned int mPacked;  // +0x00
};
#pragma pack(pop)
}

#endif
