/* class: Ogre::BoxMesh */
#include "gen/render/Ogre_BoxMesh.h"

Ogre::BoxMesh::BoxMesh()
{
}

Ogre::BoxMesh::BoxMesh(Ogre::BoxMesh const&)
{
}

// ---- ~BoxMesh @ 0x00d21084 ----
Ogre::BoxMesh::~BoxMesh()
{
  if (f0018_u32 != 0) {
    ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(f0018_u32)));
  }
  if (f000c_u32 != 0) {
    ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(f000c_u32)));
  }
  if (f0000_u32 != 0) {
    ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(f0000_u32)));
  }
}

void Ogre::BoxMesh::append(Ogre::BoxMesh const&)
{
}

static_assert(sizeof(Ogre::Ogre_BoxMesh_layout32) == 36, "sizeof mismatch for Ogre::BoxMesh");
static_assert(offsetof(Ogre::Ogre_BoxMesh_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoxMesh_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoxMesh_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoxMesh_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoxMesh_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoxMesh_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoxMesh_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoxMesh_layout32, f0020_u32) == 32, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_BoxMesh_layout32, f0000_u32) == 0, "offset mismatch");
