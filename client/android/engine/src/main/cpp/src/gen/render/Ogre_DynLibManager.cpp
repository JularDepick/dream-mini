/* class: Ogre::DynLibManager */
#include "gen/render/Ogre_DynLibManager.h"

Ogre::DynLibManager::DynLibManager()
{
}

Ogre::DynLibManager::~DynLibManager()
{
}

Ogre::DynLibManager* Ogre::DynLibManager::ms_Singleton = 0;

// ---- getSingleton @ 0x00ea13bc
// 原库 10 字节体: 池字 0x00d1875e + add pc -> GOT 槽 0x01bb9b20 -> 0x020ca038, 再取槽内容 —— 即
// 返回单例指针本身; 槽由 Singleton 基类构造写入, 析构清 0.
// ---- getSingleton_2 @ 0x00ea13bc
Ogre::DynLibManager* Ogre::DynLibManager::getSingleton()
{
  return Ogre::DynLibManager::ms_Singleton;
}

// ---- getSingletonPtr @ 0x00ea13ac
// 同上: 池字 0x00d1876e + add pc 落到同一个 GOT 槽 0x01bb9b20, 两函数体逐字节等价.
// ---- getSingletonPtr_2 @ 0x00ea13ac
Ogre::DynLibManager* Ogre::DynLibManager::getSingletonPtr()
{
  return Ogre::DynLibManager::ms_Singleton;
}

undefined4 Ogre::DynLibManager::load(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (undefined4)0;
}

void Ogre::DynLibManager::unload(Ogre::DynLib*)
{
}

static_assert(sizeof(Ogre::Ogre_DynLibManager_layout32) == 28, "sizeof mismatch for Ogre::DynLibManager");
static_assert(offsetof(Ogre::Ogre_DynLibManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynLibManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynLibManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynLibManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynLibManager_layout32, f0018_u32) == 24, "offset mismatch");
