/* class: cv::FileNodeIterator */
#include "gen/render/cv_FileNodeIterator.h"

// ---- FileNodeIterator @ 0x017a40f0 (12 字节)
cv::FileNodeIterator::FileNodeIterator()
{
  this->f0000_u32 = 0u;
  this->f0004_ptr = 0u;
  this->f0014_u32 = 0u;
  this->f0028_u32 = 0u;
  return;
}

// ---- FileNodeIterator @ 0x017a40fc (36 字节)
cv::FileNodeIterator::FileNodeIterator(cv::FileNodeIterator const&)
{
  this->f0000_u32 = 0u;
  this->f0004_ptr = 0u;
  this->f0014_u32 = 0u;
  this->f0028_u32 = 0u;
  return;
}

// ---- FileNodeIterator @ 0x017a423c (122 字节)
cv::FileNodeIterator::FileNodeIterator(CvFileStorage const*, CvFileNode const*, unsigned int)
{
  this->f0000_u32 = 0u;
  this->f0004_ptr = 0u;
  this->f0014_u32 = 0u;
  this->f0028_u32 = 0u;
  return;
}

// ---- readRaw @ 0x017afe7c
int * cv::FileNodeIterator::readRaw(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, unsigned char*, unsigned int)
{
  return 0;
}

static_assert(sizeof(cv::cv_FileNodeIterator_layout32) == 44, "sizeof mismatch for cv::FileNodeIterator");
static_assert(offsetof(cv::cv_FileNodeIterator_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(cv::cv_FileNodeIterator_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(cv::cv_FileNodeIterator_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(cv::cv_FileNodeIterator_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(cv::cv_FileNodeIterator_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(cv::cv_FileNodeIterator_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(cv::cv_FileNodeIterator_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(cv::cv_FileNodeIterator_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(cv::cv_FileNodeIterator_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(cv::cv_FileNodeIterator_layout32, f0028_u32) == 40, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(cv::cv_FileNodeIterator_layout32, f0000_u32) == 0, "offset mismatch");
