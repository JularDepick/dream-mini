/* class: cv::_OutputArray */
#include "gen/render/cv_OutputArray.h"

cv::_OutputArray::_OutputArray()
{
}

cv::_OutputArray::_OutputArray(cv::Mat&)
{
}

cv::_OutputArray::_OutputArray(_cg_tmpl_std_vector_cv_Mat_std_allocator_cv_Mat)
{
}

cv::_OutputArray::_OutputArray(cv::gpu::GpuMat&)
{
}

cv::_OutputArray::_OutputArray(_cg_ns_cv_ogl_Buffer&)
{
}

cv::_OutputArray::_OutputArray(_cg_ns_cv_ogl_Texture2D&)
{
}

cv::_OutputArray::_OutputArray(_cg_tmpl_std_vector_cv_Mat_std_allocator_cv_Mat_const)
{
}













uint cv::_OutputArray::fixedSize() const
{
  return (uint)0;
}

// ---- fixedType @ 0x0169f2bc
uint cv::_OutputArray::fixedType() const const
{
  return this->f0004_u32 >> 0x1f;
}

// ---- needed @ 0x016a5f84: 虚 kind() 非 0 (原库把 kind 内联分支与虚分派统一成一次虚调用)
bool cv::_OutputArray::needed() const
{

  return this->kind() != 0;
}

int cv::_OutputArray::getMatRef(int) const
{
  return (int)0;
}

void cv::_OutputArray::create(_cg_tmpl_cv_Size_int, int, int, bool, int)
{
}

void cv::_OutputArray::create(int, int, int, int, bool, int) const
{
}

void cv::_OutputArray::create(int, int const*, int, int, bool, int) const
{
}

void cv::_OutputArray::release() const
{
}

void cv::_OutputArray::clear() const
{
}

int cv::_OutputArray::getGpuMatRef()
{
  return (int)0;
}

int cv::_OutputArray::getOGlBufferRef()
{
  return (int)0;
}

int cv::_OutputArray::getOGlTexture2DRef()
{
  return (int)0;
}

static_assert(sizeof(cv::cv_OutputArray_layout32) == 64, "sizeof mismatch for cv::_OutputArray");
static_assert(offsetof(cv::cv_OutputArray_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::cv_OutputArray_layout32, f0008_u32) == 8, "offset mismatch");
