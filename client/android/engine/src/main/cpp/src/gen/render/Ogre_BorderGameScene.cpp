/* class: Ogre::BorderGameScene */
#include "gen/render/Ogre_BorderGameScene.h"

#include <cstring>
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/render/Ogre_Material.h"
#include "gen/render/Ogre_WorldPos.h"
#include "gen/render/Ogre_Vector3.h"

Ogre::BorderGameScene::BorderGameScene()

{
}

// ---- ~BorderGameScene @ 0x00e95470 ----
Ogre::BorderGameScene::~BorderGameScene()

{
  clear();
  reinterpret_cast<Ogre::Material*>(static_cast<uintptr_t>(f0048_u32))->release();
  reinterpret_cast<Ogre::Material*>(static_cast<uintptr_t>(f004c_u32))->release();
  if (f003c_ptr != 0) {
    ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(f003c_ptr)));
  }
}

// ---- getRTTI @ 0x00e94f28
Ogre::RuntimeClass const* Ogre::BorderGameScene::getRTTI() const

{

  return &Ogre::BorderGameScene::m_RTTI;
}






void Ogre::BorderGameScene::update(unsigned int)

{
}

void Ogre::BorderGameScene::onAttachObject(Ogre::MovableObject*)

{
}

void Ogre::BorderGameScene::onDetachObject(Ogre::MovableObject*)

{
}

// ---- onObjectPosChange @ 00e94f44
void Ogre::BorderGameScene::onObjectPosChange(Ogre::MovableObject*)

{
  return;
}

// ---- onRender @ 00e94f48
void Ogre::BorderGameScene::onRender(Ogre::SceneRenderer*)

{
  return;
}


// ---- getTerrainTile @ 00e94f34
undefined4 Ogre::BorderGameScene::getTerrainTile()

{
  return 0;
}


// ---- getRenderObjCount @ 00e94f38
int Ogre::BorderGameScene::getRenderObjCount()

{
  return (static_cast<int>(f0040_ptr) - static_cast<int>(f003c_ptr)) >> 2;
}

void Ogre::BorderGameScene::onCull(Ogre::Camera*, Ogre::RenderUsage)

{
}


// ---- pickObject @ 00e94f4c
undefined4 Ogre::BorderGameScene::pickObject(Ogre::IntersectType, Ogre::WorldRay const&, float*, unsigned int)

{
  return 0;
}

// ---- pickGround @ 00e94f50
undefined4 Ogre::BorderGameScene::pickGround(Ogre::WorldRay const&, float*)

{
  return 0;
}

undefined4 Ogre::BorderGameScene::pickGround(int, int, int*, Ogre::Vector3*, float*)
{
  return 0;
}

// ---- updateFocusArea @ 00e94f58
void Ogre::BorderGameScene::updateFocusArea(Ogre::WorldPos, float)

{
  // 原库空实现.
}



void Ogre::BorderGameScene::clear()

{
}

// ---- getBorderStrength @ 00e95418
float Ogre::BorderGameScene::getBorderStrength()

{
  float value;
  std::memcpy(&value, &f0060_u32, 4);
  return value;
}

// ---- newObject @ 00e952ec
Ogre::BaseObject* Ogre::BorderGameScene::newObject()

{
  return new Ogre::BorderGameScene();
}

void Ogre::BorderGameScene::setActiveBorderMaterial()

{
}

void Ogre::BorderGameScene::setActiveBorderMaterial1()

{
}

// ---- setBorderColor @ 00e95404
void Ogre::BorderGameScene::setBorderColor(Ogre::Vector3 color)

{
  unsigned int v[3];
  std::memcpy(v, &color, sizeof(v));
  f0050_u32 = v[0];
  f0054_u32 = v[1];
  f0058_u32 = v[2];
}

// ---- setBorderStrength @ 00e95414
void Ogre::BorderGameScene::setBorderStrength(float strength)

{
  std::memcpy(&f0060_u32, &strength, 4);
}

void Ogre::BorderGameScene::setNoBorder()

{
}

Ogre::RuntimeClass Ogre::BorderGameScene::m_RTTI("BorderGameScene", &Ogre::GameScene::m_RTTI, 100, &Ogre::BorderGameScene::newObject);

static_assert(sizeof(Ogre::Ogre_BorderGameScene_layout32) == 104, "sizeof mismatch for Ogre::BorderGameScene");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::BorderGameScene) == 112 : sizeof(Ogre::BorderGameScene) == 104,
              "BorderGameScene 原库 new 尺寸 104 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_BorderGameScene_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BorderGameScene_layout32, f0040_ptr) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BorderGameScene_layout32, f0044_ptr) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BorderGameScene_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BorderGameScene_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BorderGameScene_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BorderGameScene_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BorderGameScene_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BorderGameScene_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BorderGameScene_layout32, f0064_f32) == 100, "offset mismatch");
