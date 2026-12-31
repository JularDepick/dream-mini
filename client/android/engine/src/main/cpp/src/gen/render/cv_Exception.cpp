/* class: cv::Exception */
#include "gen/render/cv_Exception.h"

cv::Exception::Exception()
{
}

cv::Exception::~Exception()
{
}

// ---- what @ 0x016e20d8
undefined4 cv::Exception::what() const const
{
  return this->f0004_u32;
}

void cv::Exception::formatMessage()
{
}

static_assert(sizeof(cv::cv_Exception_layout32) == 28, "sizeof mismatch for cv::Exception");
static_assert(offsetof(cv::cv_Exception_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::cv_Exception_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(cv::cv_Exception_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(cv::cv_Exception_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(cv::cv_Exception_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(cv::cv_Exception_layout32, f0018_u32) == 24, "offset mismatch");
