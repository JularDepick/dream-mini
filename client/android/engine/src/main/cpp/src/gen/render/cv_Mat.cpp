/* class: cv::Mat */
#include "gen/render/cv_Mat.h"

cv::Mat::Mat()
{
}

cv::Mat::Mat(cv::Mat const&)
{
}

cv::Mat::Mat(cv::gpu::GpuMat const&)
{
}

cv::Mat::Mat(CvMat const*, bool)
{
}

cv::Mat::Mat(cv::Mat const&, _cg_tmpl_cv_Rect_int_const)
{
}

cv::Mat::Mat(cv::Mat const&, cv::Range const*)
{
}

cv::Mat::Mat(CvMatND const*, bool)
{
}

cv::Mat::Mat(_cg_ph_IplImage const*, bool)
{
}

cv::Mat::Mat(cv::Mat const&, cv::Range const&, cv::Range const&)
{
}

cv::Mat::Mat(int, int const*, int, void*, unsigned int const*)
{
}

// ---- adjustROI @ 0x016ae630
uint * cv::Mat::adjustROI(int, int, int, int)
{
  return 0;
}

undefined4 cv::Mat::checkVector(int, int, bool)
{
  return (undefined4)0;
}

void cv::Mat::convertTo(cv::_OutputArray const&, int, double, double)
{
}

void cv::Mat::copySize(cv::Mat const&)
{
}

void cv::Mat::copyTo(cv::_OutputArray const&)
{
}

void cv::Mat::copyTo(cv::_OutputArray const&, cv::_InputArray const&)
{
}

void cv::Mat::create(int, int const*, int)
{
}

// ---- cross @ 0x016c10b8
undefined4 * cv::Mat::cross(cv::_InputArray const&)
{
  return 0;
}

void cv::Mat::deallocate()
{
}

// ---- diag @ 0x016b846c
uint * cv::Mat::diag(int)
{
  return 0;
}

undefined8 cv::Mat::dot(cv::_InputArray const&)
{
  return (undefined8)0;
}

undefined4 * cv::Mat::eye(_cg_tmpl_cv_Size_int, int)
{
  return 0;
}

// ---- inv @ 0x0169e108
undefined4 * cv::Mat::inv(int)
{
  return 0;
}

void cv::Mat::locateROI(_cg_tmpl_cv_Size_int, _cg_tmpl_cv_Point_int)
{
}

void cv::Mat::mul(cv::_InputArray const&, double)
{
}

undefined4 * cv::Mat::ones(_cg_tmpl_cv_Size_int, int)
{
  return 0;
}

void cv::Mat::pop_back(unsigned int)
{
}

void cv::Mat::push_back(cv::Mat const&)
{
}

void cv::Mat::push_back_(void const*)
{
}

// ---- release @ 0x01694068 (66 字节)
void cv::Mat::release()
{
  int32_t iVar1;
  int32_t iVar2;
  if (((this->f0014_u32 != 0u)) && ((iVar1 = ((uint32_t)__sync_fetch_and_add(&this->f0014_u32, (uint32_t)(0xffffffffu))), (iVar1 == 1u)))) {
    this->deallocate();
  }
  iVar1 = 0u;
  this->f0020_u32 = 0u;
  this->f001c_u32 = 0u;
  this->f0018_u32 = 0u;
  this->f0010_u32 = 0u;
  if (0u < this->f0004_u32) {
    do {
      iVar2 = (iVar1 * 4u);
      iVar1 = (iVar1 + 1u);
      (*reinterpret_cast<uint32_t*>((uintptr_t)((iVar2 + this->f0028_ptr)))) = 0u;
    } while (iVar1 < this->f0004_u32);
  }
  this->f0014_u32 = 0u;
  return;
}

void cv::Mat::reserve(unsigned int)
{
}

void cv::Mat::reshape(int, int, int const*)
{
}

void cv::Mat::resize(unsigned int)
{
}

void cv::Mat::setTo(cv::_InputArray const&, cv::_InputArray const&)
{
}

void cv::Mat::t()
{
}

undefined4 * cv::Mat::zeros(_cg_tmpl_cv_Size_int, int)
{
  return 0;
}

static_assert(sizeof(cv::cv_Mat_layout32) == 224, "sizeof mismatch for cv::Mat");
static_assert(offsetof(cv::cv_Mat_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(cv::cv_Mat_layout32, f00dc_u32) == 220, "offset mismatch");
