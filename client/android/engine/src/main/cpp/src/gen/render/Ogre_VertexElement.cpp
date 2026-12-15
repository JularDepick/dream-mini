// class: Ogre::VertexElement
// 逐函数对照 temp/trials/decompile-all/out/Ogre__VertexElement.c
// (0x00e823dc getTypeSize / 0x00e823f4 getTypeCount).
#include "gen/render/Ogre_VertexElement.h"

namespace Ogre {

// 原库 0x01ae6fd0 起的 10 项常量表 (与 0x00e823dc 的 ldr/add pc 相对寻址对上):
//   4, 8, 12, 16, 4, 2, 4, 6, 8, 4
static const unsigned int kTypeSize[10] = { 4u, 8u, 12u, 16u, 4u, 2u, 4u, 6u, 8u, 4u };
// 原库 0x01ae700c 起的 10 项常量表: 1, 2, 3, 4, 1, 1, 2, 3, 4, 4
static const unsigned int kTypeCount[10] = { 1u, 2u, 3u, 4u, 1u, 1u, 2u, 3u, 4u, 4u };

// ---- getTypeSize @ 00e823dc
// 原库: t = 0; if (type <= 9) t = kTypeSize[type]; return t;
// ---- getTypeSize_2 @ 0x00e823dc
unsigned int VertexElement::getTypeSize(Ogre::VertexElementType type)
{
  unsigned int t = static_cast<unsigned int>(type);
  if (t < 10u)
    return kTypeSize[t];
  return 0u;
}

// ---- getTypeCount @ 00e823f4
unsigned int VertexElement::getTypeCount(Ogre::VertexElementType type)
{
  unsigned int t = static_cast<unsigned int>(type);
  if (t < 10u)
    return kTypeCount[t];
  return 0u;
}

// ---- 生成器补齐的默认构造 (原库无对应体; 元素本身是纯数据位域)
VertexElement::VertexElement()
{
  mPacked = 0u;
}

static_assert(sizeof(Ogre::Ogre_VertexElement_layout32) == 4, "sizeof mismatch for Ogre::VertexElement");
static_assert(sizeof(Ogre::VertexElement) == 4, "rebuilt VertexElement must stay a 4-byte bitfield word");

}

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::Ogre_VertexElement_layout32, mPacked) == 0, "offset mismatch");
