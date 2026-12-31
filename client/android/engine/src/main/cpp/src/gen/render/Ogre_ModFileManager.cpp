/* class: Ogre::ModFileManager */
#include "gen/render/Ogre_ModFileManager.h"
extern "C" int stub_func_0x00a379d0(...);
extern "C" int stub_func_0x00a37a18(...);
extern "C" int stub_func_0x00a37b14(...);
#include "gen/render/render_ptr_slot.h"

// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号.

Ogre::ModFileManager::ModFileManager()
{
}

Ogre::ModFileManager::~ModFileManager()
{
}

void Ogre::ModFileManager::checkInitialMod(char const*)
{
}

int Ogre::ModFileManager::checkModExist(char const*)
{
  return (int)0;
}

undefined4 Ogre::ModFileManager::checkUserdefault(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

void Ogre::ModFileManager::compatibleOldUserdefault(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

void Ogre::ModFileManager::deleteFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

// ---- getAllModsPath @ 0x008467b0
void Ogre::ModFileManager::getAllModsPath()
{
  return;
}

// ---- getModPath @ 0x008453d0 ----
int Ogre::ModFileManager::getModPath(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const a1)
{
  return (int)(uintptr_t)((char *)this + 0x18);
}

// ---- getModSize @ 0x008454ac ----
void Ogre::ModFileManager::getModSize(char const*)
{
  // 原库: 读取全局 FileManager 指针后调用 getStdioDirSize, 再调用 func_0x00a379d0.
  void* dirSizeArg = reinterpret_cast<void*>(static_cast<uintptr_t>(f0018_u32));
  (void)dirSizeArg;
  stub_func_0x00a379d0();
}

undefined4 Ogre::ModFileManager::loadedModSize(char const*)
{
  return (undefined4)0;
}

// ---- mountMod @ 0x00846938 ----
void Ogre::ModFileManager::mountMod(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  // 原库: uVar1 = func_0x00846888(); func_0x00a37a18(this+0x18, uVar1).
  uintptr_t uVar1 = 0;
  stub_func_0x00a37a18(((uintptr_t)this) + 0x18, uVar1);
}

int Ogre::ModFileManager::readFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (int)0;
}

void Ogre::ModFileManager::readFileAsStream(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

void Ogre::ModFileManager::refreshAllModsPath(char const*)
{
}

// ---- scanFolder @ 0x0084549c
void Ogre::ModFileManager::scanFolder(char const* param_2, Ogre::DirVisitorScaner* param_3)
{
  this->scanFolder(Ogre::RenderSlot::Ptr<char const>(this, 0x18, this->f0018_u32), param_2, param_3);
}

void Ogre::ModFileManager::scanFolder(char const*, char const*, Ogre::DirVisitorScaner*)
{
}

void Ogre::ModFileManager::toloadMod(char const*)
{
}

undefined4 Ogre::ModFileManager::toloadModSize(char const*)
{
  return (undefined4)0;
}

// ---- unMountMod @ 0x008452b0 ----
void Ogre::ModFileManager::unMountMod()
{
  // 原库: func_0x00a37b14(this+0x18, 全局字符串指针, 0, 0, 0).
  uintptr_t globalPath = 0;
  stub_func_0x00a37b14(((uintptr_t)this) + 0x18, globalPath, 0, 0, 0);
}

static_assert(sizeof(Ogre::Ogre_ModFileManager_layout32) == 28, "sizeof mismatch for Ogre::ModFileManager");
static_assert(offsetof(Ogre::Ogre_ModFileManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModFileManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModFileManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModFileManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModFileManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModFileManager_layout32, f0018_u32) == 24, "offset mismatch");
