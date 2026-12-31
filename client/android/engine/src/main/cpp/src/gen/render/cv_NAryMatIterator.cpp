/* class: cv::NAryMatIterator */
#include "gen/render/cv_NAryMatIterator.h"

// ---- NAryMatIterator @ 0x016a8d8c ----
cv::NAryMatIterator::NAryMatIterator()
{
  this->f0000_u32 = 0u;
  this->f0004_u32 = 0u;
  this->f0008_u32 = 0u;
  this->f000c_u32 = 0u;
  this->f0010_u32 = 0u;
  this->f0014_u32 = 0u;
  this->f0018_u32 = 0u;
  this->f001c_u32 = 0u;
  return;
}

// ---- NAryMatIterator @ 0x016a8d8c ----
cv::NAryMatIterator::NAryMatIterator(cv::Mat const**, cv::Mat*, int)
{
  this->f0000_u32 = 0u;
  this->f0004_u32 = 0u;
  this->f0008_u32 = 0u;
  this->f000c_u32 = 0u;
  this->f0010_u32 = 0u;
  this->f0014_u32 = 0u;
  this->f0018_u32 = 0u;
  this->f001c_u32 = 0u;
  return;
}

// ---- NAryMatIterator @ 0x016a8d8c ----
cv::NAryMatIterator::NAryMatIterator(cv::Mat const**, unsigned char**, int)
{
  this->f0000_u32 = 0u;
  this->f0004_u32 = 0u;
  this->f0008_u32 = 0u;
  this->f000c_u32 = 0u;
  this->f0010_u32 = 0u;
  this->f0014_u32 = 0u;
  this->f0018_u32 = 0u;
  this->f001c_u32 = 0u;
  return;
}

void cv::NAryMatIterator::init(cv::Mat const**, cv::Mat*, unsigned char**, int)
{
}

static_assert(sizeof(cv::cv_NAryMatIterator_layout32) == 32, "sizeof mismatch for cv::NAryMatIterator");
static_assert(offsetof(cv::cv_NAryMatIterator_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::cv_NAryMatIterator_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(cv::cv_NAryMatIterator_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(cv::cv_NAryMatIterator_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(cv::cv_NAryMatIterator_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(cv::cv_NAryMatIterator_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(cv::cv_NAryMatIterator_layout32, f001c_u32) == 28, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(cv::cv_NAryMatIterator_layout32, f0000_u32) == 0, "offset mismatch");
