/* class: cv::ogl::Texture2D */
#include "gen/render/cv_ogl_Texture2D.h"

cv::ogl::Texture2D::Texture2D()
{
}

cv::ogl::Texture2D::Texture2D(cv::_InputArray const&, bool)
{
}

void cv::ogl::Texture2D::bind()
{
}

void cv::ogl::Texture2D::copyFrom(cv::_InputArray const&, bool)
{
}

void cv::ogl::Texture2D::copyTo(cv::_OutputArray const&, int, bool)
{
}

void cv::ogl::Texture2D::create(int, int, _cg_ns_cv_ogl_Texture2D_Format, bool)
{
}

// ---- release @ 0x016c8288
void cv::ogl::Texture2D::release()
{
}

void cv::ogl::Texture2D::setAutoRelease(bool)
{
}

undefined4 cv::ogl::Texture2D::texId()
{
  return (undefined4)0;
}

static_assert(sizeof(cv::ogl::cv_ogl_Texture2D_layout32) == 20, "sizeof mismatch for cv::ogl::Texture2D");
static_assert(offsetof(cv::ogl::cv_ogl_Texture2D_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Texture2D_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Texture2D_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Texture2D_layout32, f0010_u32) == 16, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(cv::ogl::cv_ogl_Texture2D_layout32, f0000_u32) == 0, "offset mismatch");
