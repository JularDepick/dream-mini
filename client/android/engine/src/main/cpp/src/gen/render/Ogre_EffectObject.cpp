// class: Ogre::EffectObject
// 依据: temp/trials/decompile-all/out/Ogre__EffectObject.c
//       与反汇编 0x00ec0f6c(getRTTI) / 0x00ec0f78(attachToScene).
#include "gen/render/Ogre_EffectObject.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::EffectObject::EffectObject()
{
}

Ogre::EffectObject::~EffectObject()
{
}

// ---- getRTTI @ 00ec0f6c ----
// 原库: ldr r0,[pc,#4] / add r0,pc / ldr r0,[r0] —— 即返回 m_RTTI 的地址(静态成员).
Ogre::RuntimeClass const* Ogre::EffectObject::getRTTI() const
{
  return &Ogre::EffectObject::m_RTTI;
}

// ---- attachToScene @ 00ec0f78 ----
// 原库汇编: movs r2,#0 / bl 0x00e97988(Ogre::MovableObject::attachToScene(GameScene*, bool)).
// 基类虚函数, 本类只把 bool 置 0 直接转调基类(不附加任何状态).
void Ogre::EffectObject::attachToScene(Ogre::GameScene* scene, bool)
{
  Ogre::MovableObject::attachToScene(scene, false);
}

Ogre::RuntimeClass Ogre::EffectObject::m_RTTI("EffectObject", &Ogre::MovableObject::m_RTTI, 100, 0);
