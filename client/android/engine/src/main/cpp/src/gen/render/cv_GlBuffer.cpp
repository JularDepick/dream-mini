/* class: cv::GlBuffer */
#include "gen/render/cv_GlBuffer.h"

cv::GlBuffer::GlBuffer()
{
}

cv::GlBuffer::GlBuffer(cv::_InputArray const&, _cg_ns_cv_GlBuffer_Usage)
{
}

void cv::GlBuffer::bind()
{
}

void cv::GlBuffer::copyFrom(cv::_InputArray const&)
{
}

void cv::GlBuffer::create(int, int, int, _cg_ns_cv_GlBuffer_Usage)
{
}

// ---- mapDevice @ 0x016ca16c
undefined4 * cv::GlBuffer::mapDevice()
{
  return 0;
}

// ---- mapHost @ 0x016c9ee8
undefined4 * cv::GlBuffer::mapHost()
{
  return 0;
}

// ---- release @ 0x016c9370
void cv::GlBuffer::release()
{
}

void cv::GlBuffer::unbind()
{
}

void cv::GlBuffer::unmapDevice()
{
}

void cv::GlBuffer::unmapHost()
{
}

static_assert(sizeof(cv::cv_GlBuffer_layout32) == 56, "sizeof mismatch for cv::GlBuffer");
static_assert(offsetof(cv::cv_GlBuffer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::cv_GlBuffer_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(cv::cv_GlBuffer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(cv::cv_GlBuffer_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(cv::cv_GlBuffer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(cv::cv_GlBuffer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(cv::cv_GlBuffer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(cv::cv_GlBuffer_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(cv::cv_GlBuffer_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(cv::cv_GlBuffer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(cv::cv_GlBuffer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(cv::cv_GlBuffer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(cv::cv_GlBuffer_layout32, f0034_u32) == 52, "offset mismatch");
