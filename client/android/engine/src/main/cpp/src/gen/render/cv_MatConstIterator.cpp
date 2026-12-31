/* class: cv::MatConstIterator */
#include "gen/render/cv_MatConstIterator.h"

cv::MatConstIterator::MatConstIterator()
{
}

int cv::MatConstIterator::lpos()
{
  return (int)0;
}

// ---- pos @ 0x016a8f1c
undefined4 * cv::MatConstIterator::pos()
{
  return 0;
}

void cv::MatConstIterator::seek(int const*, bool)
{
}

static_assert(sizeof(cv::cv_MatConstIterator_layout32) == 20, "sizeof mismatch for cv::MatConstIterator");
static_assert(offsetof(cv::cv_MatConstIterator_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::cv_MatConstIterator_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(cv::cv_MatConstIterator_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(cv::cv_MatConstIterator_layout32, f0010_u32) == 16, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(cv::cv_MatConstIterator_layout32, f0000_u32) == 0, "offset mismatch");
