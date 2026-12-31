/* class: NewModFileManager */
#include "gen/game/NewModFileManager.h"
#include "gen/net/netrt_string_cow.h"
#include "src/ogre/utils/OgreFileManager.h"
#include <cstdio>

extern "C" {
void *ReadWholeFile(char const *path, int *sizeOut);
int WriteWholeFile(char const *path, void const *data, int size, bool flush);
}

NewModFileManager::NewModFileManager()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
}

NewModFileManager::~NewModFileManager()
{
}

// ---- copyPkgFile @ 00844d7c ----
void NewModFileManager::copyPkgFile(char const *a1, char const *a2, bool a3)
{
  /* 标志为假直接转交 FileManager::copyPkgFile; 为真则读出整文件, 加密后写回并释放加密缓冲. */
  if (!a3) {
    Ogre::FileManager::getSingleton().copyPkgFile(a1, a2);
    return;
  }
  int size = 0;
  void *const raw = ReadWholeFile(a1, &size);
  if (raw == 0) {
    return;
  }
  unsigned int encSize = 0;
  char *const enc = reinterpret_cast<char *>(static_cast<uintptr_t>(
      encrypt(reinterpret_cast<char *>(raw), &encSize)));
  WriteWholeFile(a2, enc, static_cast<int>(encSize), true);
  ::operator delete(enc);
  return;
}

undefined4 NewModFileManager::decrypt(char*, unsigned int, unsigned int*)
{
  return (undefined4)0;
}

// ---- deleteFile @ 00844b44 ----
void NewModFileManager::deleteFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const a1)
{
  /* 当前模组路径为空时跳过; 否则拼成 当前路径/入参 后交给 FileManager 判存并删除. */
  char const *const curPath = reinterpret_cast<char const *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t const *>(this)));
  uint32_t const curLen = *reinterpret_cast<uint32_t const *>(curPath - 0xc);
  if (curLen == 0) {
    return;
  }
  char buf[0x404];
  std::sprintf(buf, "%s/%s", curPath, a1.c_str());
  Ogre::FileManager &fm = Ogre::FileManager::getSingleton();
  if (fm.isStdioFileExist(buf)) {
    fm.deleteStdioFile(buf);
  }
  return;
}

int NewModFileManager::encrypt(char*, unsigned int*)
{
  return (int)0;
}

int NewModFileManager::getAllModsPath(char const*)
{
  return (int)0;
}

undefined4 NewModFileManager::readFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, bool)
{
  return (undefined4)0;
}

int NewModFileManager::readFileByPath(char const*, bool)
{
  return (int)0;
}

// ---- setCurrModPath @ 00844b3c ----
void NewModFileManager::setCurrModPath(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const a1)
{
  netrt::cow::assign_slot(reinterpret_cast<netrt::cow::Slot *>(this),
                          reinterpret_cast<netrt::cow::Slot const *>(&a1));
}

static_assert(sizeof(NewModFileManager_layout32) == 28, "sizeof mismatch for NewModFileManager");
static_assert(offsetof(NewModFileManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(NewModFileManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(NewModFileManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(NewModFileManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(NewModFileManager_layout32, f0018_u32) == 24, "offset mismatch");
