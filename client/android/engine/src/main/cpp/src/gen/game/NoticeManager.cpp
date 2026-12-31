/* class: NoticeManager */
#include "gen/game/NoticeManager.h"
#include "gen/gnustl_abi.h"
#include "ogre/core/OgreRoot.h"
#include "ogre/core/OgreXML.h"

NoticeManager::NoticeManager()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
}

NoticeManager::~NoticeManager()
{
}

undefined4 NoticeManager::getCaptainCode()
{
  return (undefined4)0;
}

undefined4 NoticeManager::getCode()
{
  return (undefined4)0;
}

undefined4 NoticeManager::getGameBrief()
{
  return (undefined4)0;
}

undefined4 NoticeManager::getGameContent()
{
  return (undefined4)0;
}

int NoticeManager::getInstance()
{
  // 具名 GOT 对象 NoticeManager::s_pInstance: 空则构造后写回, 非空直接返回.
  if (s_pInstance == 0) {
    NoticeManager *p = new NoticeManager();
    s_pInstance = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(p));
    return static_cast<int>(reinterpret_cast<uintptr_t>(p));
  }
  return static_cast<int>(s_pInstance);
}

// ---- getInterval @ 00b01b44
undefined4 NoticeManager::getInterval()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x14));
}

// ---- getShowCount @ 00b01b4c
undefined4 NoticeManager::getShowCount()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x10));
}

// ---- getType @ 00b01968
undefined4 NoticeManager::getType()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x8));
}

// ---- setCaptainCode @ 00b01ae8 ----
void NoticeManager::setCaptainCode(int a1)
{
  /* 原库取 Ogre::Root 单例, 在其 +0x00 的 mConfigData 上 getRootNode(), 依次取
     "GameData" 与 "Notice" 两个子节点, 命中则把 "captaincode" 属性写为实参并
     调 Root::saveFile(). mConfigData 是 Root 首成员, 与对象同址, 原库直接以
     Root* 作 XMLData 的 this. */
  Ogre::XMLNode const node = reinterpret_cast<Ogre::XMLData*>(Ogre::Root::getSingleton())->getRootNode();
  Ogre::XMLNode data = node.getChild("GameData");
  if (data.isNull()) {
    return;
  }
  Ogre::XMLNode notice = data.getChild("Notice");
  if (notice.isNull()) {
    return;
  }
  notice.setAttribInt("captaincode", a1);
  Ogre::Root::getSingleton()->saveFile();
}

// ---- setCode @ 00b01a08 ----
void NoticeManager::setCode(int a1)
{
  /* 与 setCaptainCode 同形, 属性名为 "code". */
  Ogre::XMLNode const node = reinterpret_cast<Ogre::XMLData*>(Ogre::Root::getSingleton())->getRootNode();
  Ogre::XMLNode data = node.getChild("GameData");
  if (data.isNull()) {
    return;
  }
  Ogre::XMLNode notice = data.getChild("Notice");
  if (notice.isNull()) {
    return;
  }
  notice.setAttribInt("code", a1);
  Ogre::Root::getSingleton()->saveFile();
}

void NoticeManager::setGameBrief(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char o1)
{
  // 原库 0xb0195c: adds r0,#4 后转 COW 字符串拷贝赋值, 串槽在 +0x04.
  gnustl_abi::assign_share(*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 4),
                           *reinterpret_cast<uint32_t const *>(&o1));
}

void NoticeManager::setGameContent(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char o1)
{
  // 原库 0xb01944: 串槽在 +0x00, 直接转 COW 字符串拷贝赋值.
  gnustl_abi::assign_share(*reinterpret_cast<uint32_t *>(this),
                           *reinterpret_cast<uint32_t const *>(&o1));
}

// ---- setInterval @ 00b01b48
void NoticeManager::setInterval(int arg1)
{
  f0014_u32 = arg1;
  return;
}

// ---- setShowCount @ 00b01b50
void NoticeManager::setShowCount(int arg1)
{
  f0010_u32 = arg1;
  return;
}

// ---- setType @ 00b0196c
void NoticeManager::setType(int arg1)
{
  f0008_u32 = arg1;
  return;
}

unsigned int NoticeManager::s_pInstance = 0;

static_assert(sizeof(NoticeManager_layout32) == 24, "sizeof mismatch for NoticeManager");
static_assert(offsetof(NoticeManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(NoticeManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(NoticeManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(NoticeManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(NoticeManager_layout32, f0014_u32) == 20, "offset mismatch");
