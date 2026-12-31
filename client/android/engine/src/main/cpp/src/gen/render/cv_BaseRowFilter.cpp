/* class: cv::BaseRowFilter */
#include "gen/render/cv_BaseRowFilter.h"

// ---- BaseRowFilter @ 0x017cfa80 ----
// 原库只写 vptr (编译器自动) 与 bf/cn 两个 -1 初值.
cv::BaseRowFilter::BaseRowFilter()
{
  f0004_u32 = 0xffffffffu;
  f0008_u32 = 0xffffffffu;
}

cv::BaseRowFilter::~BaseRowFilter()
{
}

static_assert(sizeof(cv::cv_BaseRowFilter_layout32) == 12, "sizeof mismatch for cv::BaseRowFilter");
static_assert(offsetof(cv::cv_BaseRowFilter_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::cv_BaseRowFilter_layout32, f0008_u32) == 8, "offset mismatch");
