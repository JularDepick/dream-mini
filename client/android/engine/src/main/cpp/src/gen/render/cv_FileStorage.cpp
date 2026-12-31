/* class: cv::FileStorage */
#include "gen/render/cv_FileStorage.h"

// ---- FileStorage @ 0x017a4050 (44 字节)
cv::FileStorage::FileStorage()
{
  int32_t iVar1;
  iVar1 = 0x4183f0u;
  this->f0004_u32 = 0u;
  this->f0008_u32 = 0u;
  iVar1 = (*reinterpret_cast<uint32_t*>((uintptr_t)((iVar1 + 0x17a405cu))));
  this->f0010_u32 = 0u;
  this->f0014_u32 = 0u;
  (*reinterpret_cast<uint32_t*>(this)) = (iVar1 + 8u);
  iVar1 = 0x41263au;
  this->f0018_u32 = 0u;
  this->f001c_u32 = 0u;
  this->f000c_u32 = ((*reinterpret_cast<uint32_t*>((uintptr_t)((iVar1 + 0x17a406eu)))) + 0xcu);
  return;
}

// ---- ~FileStorage @ 0x017a8ab0 (136 字节)
cv::FileStorage::~FileStorage()
{
  int32_t iVar1;
  iVar1 = 0x4183f0u;
  this->f0004_u32 = 0u;
  this->f0008_u32 = 0u;
  iVar1 = (*reinterpret_cast<uint32_t*>((uintptr_t)((iVar1 + 0x17a405cu))));
  this->f0010_u32 = 0u;
  this->f0014_u32 = 0u;
  (*reinterpret_cast<uint32_t*>(this)) = (iVar1 + 8u);
  iVar1 = 0x41263au;
  this->f0018_u32 = 0u;
  this->f001c_u32 = 0u;
  this->f000c_u32 = ((*reinterpret_cast<uint32_t*>((uintptr_t)((iVar1 + 0x17a406eu)))) + 0xcu);
  return;
}

void cv::FileStorage::open(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

undefined1 cv::FileStorage::isOpened() const
{
  return (undefined1)0;
}

void cv::FileStorage::release()
{
}

void cv::FileStorage::getDefaultObjectName(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

// ---- releaseAndGetString @ 0x017a8dc0
int * cv::FileStorage::releaseAndGetString()
{
  return 0;
}

// ---- root @ 0x017a5470
int * cv::FileStorage::root(int)
{
  return 0;
}

void cv::FileStorage::writeObj(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, void const*)
{
}

void cv::FileStorage::writeRaw(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, unsigned char const*, unsigned int)
{
}

static_assert(sizeof(cv::cv_FileStorage_layout32) == 32, "sizeof mismatch for cv::FileStorage");
static_assert(offsetof(cv::cv_FileStorage_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::cv_FileStorage_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(cv::cv_FileStorage_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(cv::cv_FileStorage_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(cv::cv_FileStorage_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(cv::cv_FileStorage_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(cv::cv_FileStorage_layout32, f001c_u32) == 28, "offset mismatch");
