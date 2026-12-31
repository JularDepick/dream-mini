/* class: cv::RotatedRect */
#include "gen/render/cv_RotatedRect.h"

cv::RotatedRect::RotatedRect()
{
}

// ---- boundingRect @ 0x016a9a68
int * cv::RotatedRect::boundingRect()
{
  return 0;
}

void cv::RotatedRect::points(_cg_tmpl_cv_Point_float)
{
}

static_assert(sizeof(cv::cv_RotatedRect_layout32) == 20, "sizeof mismatch for cv::RotatedRect");
static_assert(offsetof(cv::cv_RotatedRect_layout32, f0004_f32) == 4, "offset mismatch");
static_assert(offsetof(cv::cv_RotatedRect_layout32, f0008_f32) == 8, "offset mismatch");
static_assert(offsetof(cv::cv_RotatedRect_layout32, f000c_f32) == 12, "offset mismatch");
static_assert(offsetof(cv::cv_RotatedRect_layout32, f0010_f32) == 16, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(cv::cv_RotatedRect_layout32, f0000_f32) == 0, "offset mismatch");
