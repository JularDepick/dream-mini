/* class: BaseItemMesh */
#include "gen/game/BaseItemMesh.h"
#include "gen/render/Ogre_ColourValue.h"

BaseItemMesh::BaseItemMesh()
{
  *(uint8_t *)((char *)this + 0x138) = 0;
}

BaseItemMesh::~BaseItemMesh()
{
}


// ---- setOverlay @ 0x00784404 ----
void BaseItemMesh::setOverlay(int arg1)
{
  return;
  return;
}


// ---- playMotion @ 0x00784408 ----
void BaseItemMesh::playMotion(char const* arg1, bool arg2, int arg3, float arg4)
{
  return;
  return;
}


// ---- playAnim @ 0x00784410 ----
void BaseItemMesh::playAnim(int arg1)
{
  return;
  return;
}


// ---- stopAnim @ 0x00784414 ----
void BaseItemMesh::stopAnim(int arg1)
{
  return;
  return;
}


// ---- hasAnimPlaying @ 0x00784418 ----
undefined4 BaseItemMesh::hasAnimPlaying(int)
{
  return 0;
}


// ---- switchModel @ 0x0078441c ----
void BaseItemMesh::switchModel(int arg1, int arg2)
{
  return;
  return;
}


// ---- setInstanceAmbient @ 0x00784420 ----
void BaseItemMesh::setInstanceAmbient(Ogre::ColourValue arg1)
{
  return;
  return;
}


// ---- setInstanceData @ 0x0078442c ----
void BaseItemMesh::setInstanceData(Ogre::Vector4 const& arg1)
{
  return;
  return;
}


// ---- updateTick @ 0x00784430 ----
void BaseItemMesh::updateTick()
{
  return;
  return;
}

// ---- setMeshModel @ 00784434
void BaseItemMesh::setMeshModel(bool arg1)
{
  f0138_u8 = arg1;
  return;
}


// ---- stopMotion @ 0x0078440c ----
void BaseItemMesh::stopMotion(int arg1)
{
  return;
  return;
}

void BaseItemMesh_subvt1::printMemStat(_cg_ph_sFILE* a1)
{
  reinterpret_cast<Ogre::RenderableObject *>(reinterpret_cast<char *>(this) + (-224))->Ogre::RenderableObject::printMemStat(a1);
}

void BaseItemMesh_subvt1::_vt1()
{
  return;
}

void BaseItemMesh_subvt1::_vt2()
{
}

void BaseItemMesh_subvt1::_vt3()
{
  return;
}

void BaseItemMesh_subvt1::_vt4()
{
  return;
}

static_assert(sizeof(BaseItemMesh_layout32) == 316, "sizeof mismatch for BaseItemMesh");
static_assert(sizeof(void*) == 8 ? sizeof(BaseItemMesh) == 320 : sizeof(BaseItemMesh) == 316,
              "sizeof mismatch for BaseItemMesh (a64/v7)");
static_assert(offsetof(BaseItemMesh_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BaseItemMesh_layout32, f0138_u8) == 312, "offset mismatch");
static_assert(offsetof(BaseItemMesh_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BaseItemMesh_layout32, _pad_0139) == 313, "offset mismatch");
