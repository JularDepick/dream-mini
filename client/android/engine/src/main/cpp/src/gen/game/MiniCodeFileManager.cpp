/* class: MiniCodeFileManager */
#include "gen/game/MiniCodeFileManager.h"
#include "gen/render/Ogre_DirVisitorDelete.h"
#include "src/ogre/utils/OgreDirVisitor.h"

#include <cstdio>
#include <string>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0100d94c(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00642430(...);
extern "C" int func_0x007ad5a0(...);
extern "C" int func_0x00e956dc(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x0187157c(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam0100dbd0 = 0;
static uintptr_t iRam0100dbd4 = 0;
static uintptr_t iRam0100dbd8 = 0;

namespace {

class CopyTreeVisitor : public Ogre::DirVisitor
{
public:
  CopyTreeVisitor(MiniCodeFileManager *manager, const char *src, const char *dst)
      : manager_(manager), src_(normalizeRoot(src)), dst_(dst != 0 ? dst : "")
  {
  }

  void handleDirBegin(const char *path) override
  {
    Ogre::DirVisitor::makeDir(mapPath(path).c_str());
  }

  void handleFile(const char *path) override
  {
    if (manager_ != 0) {
      std::string target = mapPath(path);
      manager_->copyFile(path, target.c_str());
    }
  }

private:
  static std::string normalizeRoot(const char *path)
  {
    std::string root(path != 0 ? path : "");
    while (root.size() > 1 && root[root.size() - 1] == '/') {
      root.erase(root.size() - 1);
    }
    return root;
  }

  std::string mapPath(const char *path) const
  {
    if (path == 0) {
      return dst_;
    }

    std::string current(path);
    if (current.compare(0, src_.size(), src_) == 0) {
      return dst_ + current.substr(src_.size());
    }
    return dst_;
  }

  MiniCodeFileManager *manager_;
  std::string src_;
  std::string dst_;
};

}  // namespace

MiniCodeFileManager::MiniCodeFileManager()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
}

int MiniCodeFileManager::DirVisitorForMTime(char const*)
{
  return (int)0;
}

int MiniCodeFileManager::DirVisitorForTextFile(char const*, char const*)
{
  return (int)0;
}

void MiniCodeFileManager::copyDirectory(char const *src, char const *dst)
{
  if (isEmptyString(src) || isEmptyString(dst)) {
    return;
  }

  CopyTreeVisitor visitor(this, src, dst);
  visitor.scanTreeRecursive(src);
}

int MiniCodeFileManager::copyFile(char const *src, char const *dst)
{
  if (isEmptyString(src) || isEmptyString(dst)) {
    return -1;
  }

  std::string content;
  if (readFromFile(src, content) < 0) {
    return -1;
  }
  return writeToFile(dst, content.data(), static_cast<int>(content.size()));
}

// ---- createDirectory @ 0x0100d2c8 ----
void MiniCodeFileManager::createDirectory(char const *path)
{
  /* 空路径直接忽略, 否则交给目录访问器建目录 (返回值原库未使用). */
  if (!isEmptyString(path)) {
    Ogre::DirVisitor::makeDir(path);
  }
}

// ---- deleteFile @ 0x0100d4bc ----
void MiniCodeFileManager::deleteFile(char const *path)
{
  /* 空路径直接忽略, 否则交给目录访问器删除文件. */
  if (!isEmptyString(path)) {
    Ogre::DirVisitor::deleteFile(path);
  }
}

undefined4 MiniCodeFileManager::getInstance()
{
  return (undefined4)0;
}

// ---- isEmptyString @ 0100d2b4 ----
bool MiniCodeFileManager::isEmptyString(char const *arg1)
{
  // 空指针与首字节为 0 都算空串.
  if (arg1 == 0) {
    return true;
  }
  return (*arg1 == '\0');
}

int MiniCodeFileManager::isExist(char const *path)
{
  if (isEmptyString(path)) {
    return 0;
  }
  return Ogre::DirVisitor::isExist(path) ? 1 : 0;
}

int MiniCodeFileManager::readFromFile(
    char const *path,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char &out)
{
  out.clear();
  if (isEmptyString(path)) {
    return -1;
  }

  FILE *file = std::fopen(path, "rb");
  if (file == 0) {
    return -1;
  }

  if (std::fseek(file, 0, SEEK_END) != 0) {
    std::fclose(file);
    return -1;
  }

  long size = std::ftell(file);
  if (size < 0 || std::fseek(file, 0, SEEK_SET) != 0) {
    std::fclose(file);
    return -1;
  }

  out.resize(static_cast<size_t>(size));
  size_t readSize = 0;
  if (size > 0) {
    readSize = std::fread(&out[0], 1, static_cast<size_t>(size), file);
  }
  int closeResult = std::fclose(file);

  if (readSize != static_cast<size_t>(size) || closeResult != 0) {
    out.clear();
    return -1;
  }
  return 0;
}

void MiniCodeFileManager::removeDirectory(char const *path)
{
  if (!isEmptyString(path)) {
    Ogre::DirVisitorDelete visitor;
    visitor.scanTreeRecursive(path);
  }
}

void MiniCodeFileManager::removeDirectorySpec(char const* arg0, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char& arg1, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char& arg2)
{
  auto_0100d94c((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2));
}

int MiniCodeFileManager::writeToFile(char const *path, char const *data, int size)
{
  if (isEmptyString(path) || data == 0 || size <= 0) {
    return 0;
  }

  FILE *file = std::fopen(path, "wb");
  if (file == 0) {
    return -1;
  }

  size_t writeSize = std::fwrite(data, 1, static_cast<size_t>(size), file);
  int closeResult = std::fclose(file);
  if (writeSize != static_cast<size_t>(size) || closeResult != 0) {
    return -1;
  }
  return 0;
}

unsigned int MiniCodeFileManager::ins_ = 0;

static_assert(sizeof(MiniCodeFileManager_layout32) == 24, "sizeof mismatch for MiniCodeFileManager");
static_assert(offsetof(MiniCodeFileManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MiniCodeFileManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MiniCodeFileManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MiniCodeFileManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(MiniCodeFileManager_layout32, f0014_u32) == 20, "offset mismatch");


/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_0100d94c(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_74 [4];
  int *piStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int aiStack_50 [4];
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  piStack_70 = (int *)0x0;
  piStack_6c = (int *)0x0;
  uStack_68 = 0;
  func_0x007ad5a0(&piStack_70,param_4);
  piStack_60 = (int *)0x0;
  uStack_5c = 0;
  piStack_64 = (int *)0x0;
  func_0x007ad5a0(&piStack_64,param_3);
  iVar3 = *(int *)(iRam0100dbd0 + 0x100d992);
  iVar4 = *(int *)(iRam0100dbd4 + 0x100d996);
  iStack_54 = iVar3 + 0xc;
  iStack_58 = iVar4 + 8;
  piStack_40 = (int *)0x0;
  piStack_3c = (int *)0x0;
  uStack_38 = 0;
  piStack_34 = (int *)0x0;
  piStack_30 = (int *)0x0;
  uStack_2c = 0;
  aiStack_50[0] = iStack_54;
  func_0x007ad5a0(&piStack_40,&piStack_70);
  func_0x007ad5a0(&piStack_34,&piStack_64);
  uVar1 = func_0x00642430(param_2);
  func_0x0187157c(aiStack_50,param_2,uVar1);
  aiStack_50[1] = 0;
  aiStack_50[2] = 0;
  aiStack_50[3] = 0;
  func_0x00e956dc(&iStack_58,param_2);
  piVar6 = piStack_30;
  iStack_58 = iVar4 + 8;
  if (piStack_34 != piStack_30) {
    piVar5 = piStack_34;
    do {
      while( true ) {
        iVar4 = *piVar5 + -0xc;
        if ((iVar4 == iVar3) || (iVar2 = func_0x018858cc(*piVar5 + -4,0xffffffff), 0 < iVar2))
        break;
        piVar5 = piVar5 + 1;
        func_0x01871148(iVar4,auStack_74);
        if (piVar6 == piVar5) goto code_r0x0100da22;
      }
      piVar5 = piVar5 + 1;
    } while (piVar6 != piVar5);
code_r0x0100da22:
    piVar6 = piStack_34;
  }
  if (piVar6 != (int *)0x0) {
    func_0x018414b4(piVar6);
  }
  piVar6 = piStack_3c;
  if (piStack_40 != piStack_3c) {
    piVar5 = piStack_40;
    do {
      while( true ) {
        iVar4 = *piVar5 + -0xc;
        if ((iVar4 == iVar3) || (iVar2 = func_0x018858cc(*piVar5 + -4,0xffffffff), 0 < iVar2))
        break;
        piVar5 = piVar5 + 1;
        func_0x01871148(iVar4,auStack_74);
        if (piVar6 == piVar5) goto code_r0x0100da6e;
      }
      piVar5 = piVar5 + 1;
    } while (piVar6 != piVar5);
code_r0x0100da6e:
    piVar6 = piStack_40;
  }
  if (piVar6 != (int *)0x0) {
    func_0x018414b4(piVar6);
  }
  iStack_58 = *(int *)(iRam0100dbd8 + 0x100da84) + 8;
  iVar4 = aiStack_50[0] + -0xc;
  if ((iVar4 != iVar3) && (iVar2 = func_0x018858cc(aiStack_50[0] + -4,0xffffffff), iVar2 < 1)) {
    func_0x01871148(iVar4,auStack_74);
  }
  iVar4 = iStack_54 + -0xc;
  if ((iVar4 != iVar3) && (iVar2 = func_0x018858cc(iStack_54 + -4,0xffffffff), iVar2 < 1)) {
    func_0x01871148(iVar4,auStack_74);
  }
  piVar6 = piStack_60;
  piVar5 = piStack_64;
  if (piStack_60 != piStack_64) {
    do {
      while( true ) {
        iVar4 = *piVar5 + -0xc;
        if ((iVar4 == iVar3) || (iVar2 = func_0x018858cc(*piVar5 + -4,0xffffffff), 0 < iVar2))
        break;
        piVar5 = piVar5 + 1;
        func_0x01871148(iVar4,&iStack_58);
        if (piVar6 == piVar5) goto code_r0x0100dad6;
      }
      piVar5 = piVar5 + 1;
    } while (piVar6 != piVar5);
code_r0x0100dad6:
    piVar6 = piStack_64;
  }
  if (piVar6 != (int *)0x0) {
    func_0x018414b4(piVar6);
  }
  piVar6 = piStack_6c;
  piVar5 = piStack_70;
  if (piStack_70 != piStack_6c) {
    do {
      while( true ) {
        iVar4 = *piVar5 + -0xc;
        if ((iVar4 == iVar3) || (iVar2 = func_0x018858cc(*piVar5 + -4,0xffffffff), 0 < iVar2))
        break;
        piVar5 = piVar5 + 1;
        func_0x01871148(iVar4,&iStack_58);
        if (piVar6 == piVar5) goto code_r0x0100db20;
      }
      piVar5 = piVar5 + 1;
    } while (piVar6 != piVar5);
code_r0x0100db20:
    piVar6 = piStack_70;
  }
  if (piVar6 != (int *)0x0) {
    func_0x018414b4(piVar6);
  }
  return;
}



