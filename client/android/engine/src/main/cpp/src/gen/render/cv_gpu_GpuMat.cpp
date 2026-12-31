/* class: cv::gpu::GpuMat */
#include "gen/render/cv_gpu_GpuMat.h"

cv::gpu::GpuMat::GpuMat()
{
}

cv::gpu::GpuMat::GpuMat(cv::gpu::GpuMat const&)
{
}

cv::gpu::GpuMat::GpuMat(cv::Mat const&)
{
}

cv::gpu::GpuMat::GpuMat(cv::gpu::GpuMat const&, _cg_tmpl_cv_Rect_int)
{
}

cv::gpu::GpuMat::GpuMat(cv::gpu::GpuMat const&, cv::Range, cv::Range)
{
}

// ---- adjustROI @ 0x01765a58
uint * cv::gpu::GpuMat::adjustROI(int, int, int, int)
{
  return 0;
}

void cv::gpu::GpuMat::convertTo(cv::gpu::GpuMat&, int, double, double)
{
}

void cv::gpu::GpuMat::copyTo(cv::gpu::GpuMat&, cv::gpu::GpuMat const&)
{
}

void cv::gpu::GpuMat::create(int, int, int)
{
}

void cv::gpu::GpuMat::download(cv::Mat&)
{
}

void cv::gpu::GpuMat::locateROI(_cg_tmpl_cv_Size_int, _cg_tmpl_cv_Point_int)
{
}

void cv::gpu::GpuMat::release()
{
}

// ---- reshape @ 0x01767c50
uint * cv::gpu::GpuMat::reshape(int, int)
{
  return 0;
}

undefined4 cv::gpu::GpuMat::setTo(_cg_tmpl_cv_Scalar_double, cv::gpu::GpuMat const&)
{
  return (undefined4)0;
}

// ---- swap @ 0x0176595c
void cv::gpu::GpuMat::swap(cv::gpu::GpuMat& rhs)
{
  // 原库交换 +0x00..+0x1f 共 8 个字 (自身字段宽 4 字节, 该类无 vptr).
  unsigned int* mine = reinterpret_cast<unsigned int*>(this);
  unsigned int* other = reinterpret_cast<unsigned int*>(&rhs);
  for (int i = 0; i < 8; i++) {
    const unsigned int tmp = mine[i];
    mine[i] = other[i];
    other[i] = tmp;
  }
}

void cv::gpu::GpuMat::upload(cv::Mat const&)
{
}

static_assert(sizeof(cv::gpu::cv_gpu_GpuMat_layout32) == 32, "sizeof mismatch for cv::gpu::GpuMat");
static_assert(offsetof(cv::gpu::cv_gpu_GpuMat_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::gpu::cv_gpu_GpuMat_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(cv::gpu::cv_gpu_GpuMat_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(cv::gpu::cv_gpu_GpuMat_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(cv::gpu::cv_gpu_GpuMat_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(cv::gpu::cv_gpu_GpuMat_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(cv::gpu::cv_gpu_GpuMat_layout32, f001c_u32) == 28, "offset mismatch");
