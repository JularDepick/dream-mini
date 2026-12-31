/* class: Ogre::CompressTool */
#include "gen/render/Ogre_CompressTool.h"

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
// 原库: uncompressZipPassWord(src,dst,list,0) —— 末位密码置零.
// ---- uncompressZip_2 @ 0x00e9fdc0
void Ogre::CompressTool::uncompressZip(char const* src, char const* dst, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char list)
{
  this->uncompressZipPassWord(src, dst, list, 0);
}

void Ogre::CompressTool::uncompressZipAsync(char const*, char const*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_tr1_function_void_int)

{
}

int Ogre::CompressTool::uncompressZipInPkg(char const*, char const*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)

{
  return (int)0;
}

uint Ogre::CompressTool::uncompressZipPassWord(char const*, char const*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, char const*)

{
  return (uint)0;
}

unsigned int Ogre::CompressTool::errpath = 0;
