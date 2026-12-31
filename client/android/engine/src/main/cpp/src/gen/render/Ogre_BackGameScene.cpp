/* class: Ogre::BackGameScene */
#include "gen/render/Ogre_BackGameScene.h"
#include "gen/render/Ogre_Material.h"
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/render/Ogre_WorldPos.h"

Ogre::BackGameScene::BackGameScene()

{
}

// ---- ~BackGameScene @ 0x00e8d570 ----
Ogre::BackGameScene::~BackGameScene()

{
  clear();
  reinterpret_cast<Ogre::Material*>(static_cast<uintptr_t>(f0048_u32))->release();
  reinterpret_cast<Ogre::Material*>(static_cast<uintptr_t>(f004c_u32))->release();
  // f003c_ptr 是原库 +0x3c 的 GameScene 对象数组指针: 非空表示需释放.
  if (f003c_ptr != 0) {
    ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(f003c_ptr)));
  }
}

// ---- getRTTI @ 0x00e8d100
Ogre::RuntimeClass const* Ogre::BackGameScene::getRTTI() const

{

  return &Ogre::BackGameScene::m_RTTI;
}






// ---- update @ 00e8d11c
void Ogre::BackGameScene::update(unsigned int)

{
  return;
}

void Ogre::BackGameScene::onAttachObject(Ogre::MovableObject*)

{
}

void Ogre::BackGameScene::onDetachObject(Ogre::MovableObject*)

{
}

// ---- onObjectPosChange @ 00e8d120
void Ogre::BackGameScene::onObjectPosChange(Ogre::MovableObject*)

{
  return;
}

// ---- onRender @ 00e8d124
void Ogre::BackGameScene::onRender(Ogre::SceneRenderer*)

{
  return;
}


// ---- getTerrainTile @ 00e8d118
undefined4 Ogre::BackGameScene::getTerrainTile()

{
  return 0;
}


// ---- getRenderObjCount @ 00e8d10c
int Ogre::BackGameScene::getRenderObjCount()

{
  return (static_cast<int>(f0040_ptr) - static_cast<int>(f003c_ptr)) >> 2;
}

void Ogre::BackGameScene::onCull(Ogre::Camera*, Ogre::RenderUsage)

{
}


// ---- pickObject @ 00e8d128
undefined4 Ogre::BackGameScene::pickObject(Ogre::IntersectType, Ogre::WorldRay const&, float*, unsigned int)

{
  return 0;
}

// ---- pickGround @ 00e8d12c
undefined4 Ogre::BackGameScene::pickGround(Ogre::WorldRay const&, float*)

{
  return 0;
}

undefined4 Ogre::BackGameScene::pickGround(int, int, int*, Ogre::Vector3*, float*)
{
  return 0;
}

// ---- updateFocusArea @ 00e8d134
void Ogre::BackGameScene::updateFocusArea(Ogre::WorldPos, float)

{
  // 原库空实现.
}



void Ogre::BackGameScene::clear()

{
}

// ---- newObject @ 00e8d3e4
Ogre::BaseObject* Ogre::BackGameScene::newObject()

{
  return new Ogre::BackGameScene();
}

void Ogre::BackGameScene::setActiveBackMaterial0()

{
}

void Ogre::BackGameScene::setActiveBackMaterial1()

{
}

void Ogre::BackGameScene::setNoBack()

{
}

Ogre::RuntimeClass Ogre::BackGameScene::m_RTTI("BackGameScene", &Ogre::GameScene::m_RTTI, 100, &Ogre::BackGameScene::newObject);

static_assert(sizeof(Ogre::Ogre_BackGameScene_layout32) == 80, "sizeof mismatch for Ogre::BackGameScene");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::BackGameScene) == 88 : sizeof(Ogre::BackGameScene) == 80,
              "BackGameScene 原库 new 尺寸 80 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_BackGameScene_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BackGameScene_layout32, f0040_ptr) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BackGameScene_layout32, f0044_ptr) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BackGameScene_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BackGameScene_layout32, f004c_u32) == 76, "offset mismatch");
