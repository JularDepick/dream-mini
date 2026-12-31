/* class: Ogre::GameScene */
#include "gen/render/Ogre_GameScene.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::GameScene::GameScene()
{
}

Ogre::GameScene::~GameScene()
{
}

// ---- getRTTI @ 0x00de4f5c
Ogre::RuntimeClass const* Ogre::GameScene::getRTTI() const
{

  return &Ogre::GameScene::m_RTTI;
}

void Ogre::GameScene::getShaderEnvData(Ogre::ShaderEnvData&, Ogre::RenderUsage)
{
}

void Ogre::GameScene::getEffectObjects(_cg_tmpl_std_vector_Ogre_RenderableEffectInfo_std_allocator_Ogre_RenderableEffectInfo)
{
}

// 未落地: onCull(Camera*, RenderUsage) —— 头文件声明 vt[17], 但反编译里唯一同名函数在
// 0x00ecda3c, 逐槽核对落在某虚表第 9 槽而非第 17 槽, 不能确认是这一个重载, 留空体待定.
void Ogre::GameScene::onCull(Ogre::Camera* a1, Ogre::RenderUsage a2)
{
}

void Ogre::GameScene::caculateShadowCamera(Ogre::Camera*, Ogre::Camera*)
{
}

// ---- getReflecteffect @ 0x00de4f68
// ---- getReflecteffect @ 0x00de4f68 ----
undefined4 Ogre::GameScene::getReflecteffect()
{
  return 0;
}

int Ogre::GameScene::getShadowLight()
{
  return (int)0;
}

void Ogre::GameScene::PreloadSound()
{
}

void Ogre::GameScene::caculateReflectCamera(Ogre::Camera*, Ogre::Plane&, Ogre::Camera*, Ogre::Plane&)
{
}

Ogre::RuntimeClass Ogre::GameScene::m_RTTI("GameScene", &Ogre::BaseObject::m_RTTI, 100, 0);

static_assert(sizeof(Ogre::Ogre_GameScene_layout32) == 72, "sizeof mismatch for Ogre::GameScene");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::GameScene) == 80 : sizeof(Ogre::GameScene) == 72,
              "GameScene 原库 new 尺寸 72 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_GameScene_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GameScene_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GameScene_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GameScene_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GameScene_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GameScene_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GameScene_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GameScene_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GameScene_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GameScene_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GameScene_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GameScene_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GameScene_layout32, f0038_u32) == 56, "offset mismatch");
