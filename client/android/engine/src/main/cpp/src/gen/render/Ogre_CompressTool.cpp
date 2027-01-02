/* class: Ogre::CompressTool */
#include "gen/render/Ogre_CompressTool.h"
#include "ogre/utils/OgreFileManager.h"
#include "ogre/utils/OgreMiniZip.h"
#include <zlib.h>
#include <errno.h>
#include <sys/stat.h>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

namespace {

bool ensureDirTree(const std::string &path)
{
  if (path.empty()) {
    return false;
  }
  std::string cur;
  cur.reserve(path.size());
  for (size_t i = 0; i < path.size(); ++i) {
    const char c = path[i];
    cur.push_back(c);
    if (c == '/' && cur.size() > 1) {
      if (::mkdir(cur.c_str(), 0755) != 0 && errno != EEXIST) {
        return false;
      }
    }
  }
  if (::mkdir(cur.c_str(), 0755) != 0 && errno != EEXIST) {
    struct stat st;
    return ::stat(cur.c_str(), &st) == 0 && S_ISDIR(st.st_mode);
  }
  return true;
}

bool sanitizeZipEntry(const std::string &raw, std::string &out, bool &isDir)
{
  out.clear();
  isDir = (!raw.empty() && (raw[raw.size() - 1] == '/' || raw[raw.size() - 1] == '\\'));
  size_t i = 0;
  while (i < raw.size()) {
    char c = raw[i];
    if (c == '\\') {
      c = '/';
    }
    if (c == '/') {
      ++i;
      continue;
    }
    size_t j = i;
    while (j < raw.size() && raw[j] != '/' && raw[j] != '\\') {
      ++j;
    }
    std::string seg = raw.substr(i, j - i);
    if (seg == "..") {
      return false;
    }
    if (seg != "." && !seg.empty()) {
      if (!out.empty()) {
        out.push_back('/');
      }
      out.append(seg);
    }
    i = j;
  }
  return !out.empty() || isDir;
}

int32_t extractZipToDir(const char *src, const char *dst)
{
  if (src == 0 || dst == 0) {
    return -1;
  }
  std::string srcPath;
  std::string dstPath;
  if (const char *p = Ogre::FileManager::getSingleton().gamePath2StdioPath(src)) {
    srcPath = p;
  } else {
    srcPath = src;
  }
  if (const char *p = Ogre::FileManager::getSingleton().gamePath2StdioPath(dst)) {
    dstPath = p;
  } else {
    dstPath = dst;
  }
  if (!ensureDirTree(dstPath)) {
    return -1;
  }
  Ogre::zip::Archive *ar = Ogre::zip::Archive::open(srcPath.c_str());
  if (ar == 0) {
    return -1;
  }
  int32_t result = 0;
  if (ar->goToFirstFile() != 0) {
    ar->close();
    return -1;
  }
  for (;;) {
    char nameBuf[1024];
    Ogre::zip::FileInfo info;
    if (ar->currentFileInfo(nameBuf, sizeof(nameBuf), &info) != 0) {
      result = -1;
      break;
    }
    std::string rel;
    bool isDir = false;
    if (!sanitizeZipEntry(nameBuf, rel, isDir)) {
      result = -1;
      break;
    }
    if (rel.empty()) {
      if (ar->goToNextFile() != 0) {
        break;
      }
      continue;
    }
    const std::string full = dstPath + "/" + rel;
    if (isDir) {
      if (!ensureDirTree(full)) {
        result = -1;
        break;
      }
    } else {
      size_t slash = full.find_last_of('/');
      if (slash != std::string::npos && !ensureDirTree(full.substr(0, slash))) {
        result = -1;
        break;
      }
      if (info.uncompressedSize > 0x10000000u) {
        result = -1;
        break;
      }
      std::vector<unsigned char> buf(info.uncompressedSize);
      if (ar->openCurrentFile() != 0) {
        result = -1;
        break;
      }
      int32_t got = (info.uncompressedSize == 0)
                        ? 0
                        : ar->readCurrentFile(&buf[0], info.uncompressedSize);
      ar->closeCurrentFile();
      if (got != (int32_t)info.uncompressedSize) {
        result = -1;
        break;
      }
      if (info.uncompressedSize != 0) {
        uLong crc = ::crc32(0L, Z_NULL, 0);
        crc = ::crc32(crc, &buf[0], info.uncompressedSize);
        if ((uint32_t)crc != info.crc32) {
          result = -1;
          break;
        }
      }
      FILE *fp = std::fopen(full.c_str(), "wb");
      if (fp == 0) {
        result = -1;
        break;
      }
      if (info.uncompressedSize != 0 &&
          std::fwrite(&buf[0], 1, info.uncompressedSize, fp) != info.uncompressedSize) {
        std::fclose(fp);
        result = -1;
        break;
      }
      std::fclose(fp);
    }
    if (ar->goToNextFile() != 0) {
      break;
    }
  }
  ar->close();
  return result;
}

}

Ogre::CompressTool::CompressTool()
{
}

// ---- CompressTool @ 00e9dff8
Ogre::CompressTool::CompressTool(int type)

{
  f0000_u32 = static_cast<unsigned int>(type);
}

int Ogre::CompressTool::compress(void*, unsigned int&, void const*, unsigned int, int)

{
  return (int)0;
}

void Ogre::CompressTool::compressAsync(int, void*, unsigned int&, void const*, unsigned int, int, _cg_tmpl_std_tr1_function_void_int)

{
}

int Ogre::CompressTool::compressBound(unsigned int)

{
  return (int)0;
}

int Ogre::CompressTool::compressFilesToZip(char const*, char const*, int, char const*)

{
  return (int)0;
}

void Ogre::CompressTool::compressFilesToZipAsync(char const*, char const*, _cg_tmpl_std_tr1_function_void_int)

{
}

int Ogre::CompressTool::compressFolderDirToZipOnlyForDiagnose(char const*, char const*, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char, int, char const*, bool, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char)

{
  return (int)0;
}

// ---- compressFolderToZip @ 0x00e9ecb8
// 原库: compressFolderToZipPassWord(src,dst,type,ignore,0,0) —— 密码与末位标志都置零.
// ---- compressFolderToZip_2 @ 0x00e9ecb8
void Ogre::CompressTool::compressFolderToZip(char const* src, char const* dst, int type, char const* ignore)
{
  this->compressFolderToZipPassWord(src, dst, type, ignore, 0, 0);
}

void Ogre::CompressTool::compressFolderToZip(char const*, char const*, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char, int, char const*, int)

{
}

void Ogre::CompressTool::compressFolderToZipAsync(char const*, char const*, bool, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_tr1_function_void_int)

{
}

void Ogre::CompressTool::compressFolderToZipAsync(char const*, char const*, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char, int, char const*, _cg_tmpl_std_tr1_function_void_int)

{
}

int Ogre::CompressTool::compressFolderToZipInPkg(char const*, char const*, int, char const*)

{
  return (int)0;
}

int Ogre::CompressTool::compressFolderToZipInPkgWithIgnore(char const*, char const*, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char_const, int, char const*, int)

{
  return (int)0;
}

int Ogre::CompressTool::compressFolderToZipOnlyForDiagnose(char const*, char const*, int, char const*, bool, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char)

{
  return (int)0;
}

void Ogre::CompressTool::compressFolderToZipPassWord(char const*, char const*, int, char const*, char const*, int)

{
}

int Ogre::CompressTool::compressFolderToZipPassWord(char const*, char const*, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char, int, char const*, char const*, int)

{
  return (int)0;
}

uint Ogre::CompressTool::decompress(void*, unsigned int, void const*, unsigned int)

{
  return (uint)0;
}

void Ogre::CompressTool::decompressAsync(int, void*, unsigned int, void const*, unsigned int, _cg_tmpl_std_tr1_function_void_int)

{
}

undefined4 Ogre::CompressTool::getErrPath()

{
  return (undefined4)0;
}

undefined4 Ogre::CompressTool::testZipValid(char const*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)

{
  return (undefined4)0;
}

undefined4 Ogre::CompressTool::testZipValidInPkg(char const*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)

{
  return (undefined4)0;
}

// ---- uncompressZip @ 0x00e9fdc0
void Ogre::CompressTool::uncompressZip(char const* src, char const* dst, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char* list)
{
  this->uncompressZipPassWord(src, dst, list, 0);
}

void Ogre::CompressTool::uncompressZipAsync(char const*, char const*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_tr1_function_void_int)

{
}

int Ogre::CompressTool::uncompressZipInPkg(char const*, char const*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char*)

{
  return (int)0;
}

uint Ogre::CompressTool::uncompressZipPassWord(char const* src, char const* dst, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char* list, char const* password)
{
  (void)list;
  if (password != 0 && password[0] != '\0') {
    return 1;
  }
  return extractZipToDir(src, dst) == 0 ? 0 : 1;
}

unsigned int Ogre::CompressTool::errpath = 0;
