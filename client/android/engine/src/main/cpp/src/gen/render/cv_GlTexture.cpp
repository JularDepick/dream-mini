/* class: cv::GlTexture */
#include "gen/render/cv_GlTexture.h"

cv::GlTexture::GlTexture()
{
}

cv::GlTexture::GlTexture(cv::_InputArray const&, bool)
{
}

void cv::GlTexture::bind()
{
}

void cv::GlTexture::copyFrom(cv::_InputArray const&, bool)
{
}

void cv::GlTexture::create(int, int, int)
{
}

// ---- release @ 0x016c9384
void cv::GlTexture::release()
{
}

void cv::GlTexture::unbind()
{
}

static_assert(sizeof(cv::cv_GlTexture_layout32) == 20, "sizeof mismatch for cv::GlTexture");
static_assert(offsetof(cv::cv_GlTexture_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::cv_GlTexture_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(cv::cv_GlTexture_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(cv::cv_GlTexture_layout32, f0010_u32) == 16, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(cv::cv_GlTexture_layout32, f0000_u32) == 0, "offset mismatch");
