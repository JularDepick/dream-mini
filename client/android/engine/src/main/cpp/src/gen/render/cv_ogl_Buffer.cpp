/* class: cv::ogl::Buffer */
#include "gen/render/cv_ogl_Buffer.h"

cv::ogl::Buffer::Buffer()
{
}

cv::ogl::Buffer::Buffer(cv::_InputArray const&, _cg_ns_cv_ogl_Buffer_Target, bool)
{
}

void cv::ogl::Buffer::bind(_cg_ns_cv_ogl_Buffer_Target)
{
}

undefined4 cv::ogl::Buffer::bufId()
{
  return (undefined4)0;
}

undefined4 cv::ogl::Buffer::clone(_cg_ns_cv_ogl_Buffer_Target, bool)
{
  return (undefined4)0;
}

void cv::ogl::Buffer::copyFrom(cv::_InputArray const&, _cg_ns_cv_ogl_Buffer_Target, bool)
{
}

void cv::ogl::Buffer::copyTo(cv::_OutputArray const&, _cg_ns_cv_ogl_Buffer_Target, bool)
{
}

void cv::ogl::Buffer::create(int, int, int, _cg_ns_cv_ogl_Buffer_Target, bool)
{
}

// ---- mapDevice @ 0x016c8670
undefined4 * cv::ogl::Buffer::mapDevice()
{
  return 0;
}

// ---- mapHost @ 0x016c8630
undefined4 * cv::ogl::Buffer::mapHost(_cg_ns_cv_ogl_Buffer_Access)
{
  return 0;
}

// ---- release @ 0x016c8274
void cv::ogl::Buffer::release()
{
}

void cv::ogl::Buffer::setAutoRelease(bool)
{
}

void cv::ogl::Buffer::unbind(_cg_ns_cv_ogl_Buffer_Target)
{
}

void cv::ogl::Buffer::unmapDevice()
{
}

void cv::ogl::Buffer::unmapHost()
{
}

static_assert(sizeof(cv::ogl::cv_ogl_Buffer_layout32) == 32, "sizeof mismatch for cv::ogl::Buffer");
static_assert(offsetof(cv::ogl::cv_ogl_Buffer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Buffer_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Buffer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Buffer_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Buffer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Buffer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Buffer_layout32, f001c_u32) == 28, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(cv::ogl::cv_ogl_Buffer_layout32, f0000_u32) == 0, "offset mismatch");
