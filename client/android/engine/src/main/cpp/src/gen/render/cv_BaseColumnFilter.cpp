/* class: cv::BaseColumnFilter */
#include "gen/render/cv_BaseColumnFilter.h"

// ---- BaseColumnFilter @ 0x017d0680 ----
// 原库只写 vptr (编译器自动) 与 bf/cn 两个 -1 初值.
cv::BaseColumnFilter::BaseColumnFilter()
{
  f0004_u32 = 0xffffffffu;
  f0008_u32 = 0xffffffffu;
}

cv::BaseColumnFilter::~BaseColumnFilter()
{
}

// ---- reset @ 0x017c44f8
void cv::BaseColumnFilter::reset()
{
  return;
}

static_assert(sizeof(cv::cv_BaseColumnFilter_layout32) == 40, "sizeof mismatch for cv::BaseColumnFilter");
static_assert(offsetof(cv::cv_BaseColumnFilter_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::cv_BaseColumnFilter_layout32, f0008_u32) == 8, "offset mismatch");
