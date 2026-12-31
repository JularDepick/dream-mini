/* class: cv::_InputArray */
#include "gen/render/cv_InputArray.h"

cv::_InputArray::_InputArray()
{
}

cv::_InputArray::_InputArray(cv::Mat const&)
{
}

cv::_InputArray::_InputArray(double const&)
{
}

cv::_InputArray::_InputArray(cv::MatExpr const&)
{
}

cv::_InputArray::_InputArray(cv::GlTexture const&)
{
}

cv::_InputArray::_InputArray(cv::gpu::GpuMat const&)
{
}

void cv::_InputArray::getMat(int) const
{
}

void cv::_InputArray::getMatVector(_cg_tmpl_std_vector_cv_Mat_std_allocator_cv_Mat)
{
}

undefined4 cv::_InputArray::getGlBuffer() const
{
  return (undefined4)0;
}

undefined4 cv::_InputArray::getGlTexture() const
{
  return (undefined4)0;
}

undefined4 cv::_InputArray::getGpuMat() const
{
  return (undefined4)0;
}

uint cv::_InputArray::kind() const
{
  return (uint)0;
}

int * cv::_InputArray::size(int) const
{
  return 0;
}

int cv::_InputArray::total(int) const
{
  return (int)0;
}

uint cv::_InputArray::type(int) const
{
  return (uint)0;
}

// ---- depth @ 0x0169f294: 转发 vt[8] type, 取低 3 位
uint cv::_InputArray::depth(int i) const
{

  return this->type(i) & 7u;
}

// ---- channels @ 0x0169f2a4: 转发 vt[8] type, (type >> 3) & 0xff 后加 1
int cv::_InputArray::channels(int i) const
{

  return (int)(((this->type(i) >> 3) & 0xffu) + 1u);
}

bool cv::_InputArray::empty() const
{
  return (bool)0;
}

// ---- getOGlBuffer @ 0x016af0f0
undefined4 * cv::_InputArray::getOGlBuffer()
{
  return 0;
}

// ---- getOGlTexture2D @ 0x016af284
undefined4 * cv::_InputArray::getOGlTexture2D()
{
  return 0;
}

static_assert(sizeof(cv::cv_InputArray_layout32) == 32, "sizeof mismatch for cv::_InputArray");
static_assert(offsetof(cv::cv_InputArray_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::cv_InputArray_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(cv::cv_InputArray_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(cv::cv_InputArray_layout32, f0010_u32) == 16, "offset mismatch");
