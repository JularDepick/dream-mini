/* class: cv::GlFont */
#include "gen/render/cv_GlFont.h"

cv::GlFont::GlFont()
{
}

void cv::GlFont::draw(char const*, int)
{
}

// ---- get @ 0x016cb76c
undefined4 * cv::GlFont::get(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, int, _cg_ns_cv_GlFont_Weight, _cg_ns_cv_GlFont_Style)
{
  return 0;
}

static_assert(sizeof(cv::cv_GlFont_layout32) == 20, "sizeof mismatch for cv::GlFont");
static_assert(offsetof(cv::cv_GlFont_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::cv_GlFont_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(cv::cv_GlFont_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(cv::cv_GlFont_layout32, f0010_u32) == 16, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(cv::cv_GlFont_layout32, f0000_u32) == 0, "offset mismatch");
