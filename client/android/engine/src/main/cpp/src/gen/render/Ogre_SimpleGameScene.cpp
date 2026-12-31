/* class: Ogre::SimpleGameScene */
#include "gen/render/Ogre_SimpleGameScene.h"
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/render/Ogre_WorldPos.h"

// ---- SimpleGameScene @ 00ecf7fc ----
// 原库只调基类 GameScene 构造(宿主隐式初始化完成)并回填本类虚表(宿主语言负责), 随后把
// 基类三个渲染对象 vector 槽 +0x3c/+0x40/+0x44 清 0.
Ogre::SimpleGameScene::SimpleGameScene()

{
  f003c_ptr = 0;
  f0040_ptr = 0;
  f0044_ptr = 0;
}

Ogre::SimpleGameScene::~SimpleGameScene()

{
}

// ---- getRTTI @ 0x00ecda40
Ogre::RuntimeClass const* Ogre::SimpleGameScene::getRTTI() const

{

  return &Ogre::SimpleGameScene::m_RTTI;
}






// ---- update @ 00ecda58
void Ogre::SimpleGameScene::update(unsigned int)

{
  return;
}

void Ogre::SimpleGameScene::onAttachObject(Ogre::MovableObject*)

{
}

void Ogre::SimpleGameScene::onDetachObject(Ogre::MovableObject*)

{
}

// ---- onObjectPosChange @ 00ecda5c
void Ogre::SimpleGameScene::onObjectPosChange(Ogre::MovableObject*)

{
  return;
}

// ---- onRender @ 00ecda60
void Ogre::SimpleGameScene::onRender(Ogre::SceneRenderer*)

{
  return;
}


// ---- getTerrainTile @ 00ecda54
undefined4 Ogre::SimpleGameScene::getTerrainTile()

{
  return 0;
}


// ---- getRenderObjCount @ 00ecda6c
int Ogre::SimpleGameScene::getRenderObjCount()

{
  return (static_cast<int>(f0040_ptr) - static_cast<int>(f003c_ptr)) >> 2;
}

void Ogre::SimpleGameScene::onCull(Ogre::Camera*, Ogre::RenderUsage)

{
}


undefined4 Ogre::SimpleGameScene::pickObject(Ogre::IntersectType, Ogre::WorldRay const&, float*, unsigned int)

{
  return (undefined4)0;
}

// ---- pickGround#0 @ 00ecda64
undefined4 Ogre::SimpleGameScene::pickGround(Ogre::WorldRay const&, float*)

{
  return 0;
}

undefined4 Ogre::SimpleGameScene::pickGround(int, int, int*, Ogre::Vector3*, float*)
{
  return 0;
}

// ---- updateFocusArea @ 00ecda4c
void Ogre::SimpleGameScene::updateFocusArea(Ogre::WorldPos, float)

{
  // 原库空实现.
}



// ---- newObject @ 00ecf820
Ogre::BaseObject* Ogre::SimpleGameScene::newObject()

{
  return new Ogre::SimpleGameScene();
}

Ogre::RuntimeClass Ogre::SimpleGameScene::m_RTTI("SimpleGameScene", &Ogre::GameScene::m_RTTI, 100, &Ogre::SimpleGameScene::newObject);

static_assert(sizeof(Ogre::Ogre_SimpleGameScene_layout32) == 72, "sizeof mismatch for Ogre::SimpleGameScene");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::SimpleGameScene) == 80 : sizeof(Ogre::SimpleGameScene) == 72,
              "SimpleGameScene 原库 new 尺寸 72 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_SimpleGameScene_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SimpleGameScene_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SimpleGameScene_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SimpleGameScene_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SimpleGameScene_layout32, f0040_ptr) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SimpleGameScene_layout32, f0044_ptr) == 68, "offset mismatch");
