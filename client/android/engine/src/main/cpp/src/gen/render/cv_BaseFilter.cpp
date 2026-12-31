/* class: cv::BaseFilter */
#include "gen/render/cv_BaseFilter.h"

// ---- BaseFilter @ 0x017d1d78 ----
// 原库只写 vptr (编译器自动) 与四个 -1 初值: 形参 -1 表示"由 set 侧补齐".
cv::BaseFilter::BaseFilter()
{
  f0004_u32 = 0xffffffffu;
  f0008_u32 = 0xffffffffu;
  f000c_u32 = 0xffffffffu;
  f0010_u32 = 0xffffffffu;
}

cv::BaseFilter::~BaseFilter()
{
}

// ---- reset @ 0x017c44fc
void cv::BaseFilter::reset()
{
  return;
}

static_assert(sizeof(cv::cv_BaseFilter_layout32) == 20, "sizeof mismatch for cv::BaseFilter");
static_assert(offsetof(cv::cv_BaseFilter_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::cv_BaseFilter_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(cv::cv_BaseFilter_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(cv::cv_BaseFilter_layout32, f0010_u32) == 16, "offset mismatch");
