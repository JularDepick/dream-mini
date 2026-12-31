/* class: cv::KDTree */
#include "gen/render/cv_KDTree.h"
#include "gen/th_abi.h"

// ---- KDTree @ 0x01758070 (68 字节)
cv::KDTree::KDTree()
{
  uint32_t uVar1;
  this->f0000_u32 = 0u;
  this->f0004_u32 = 0u;
  this->f0008_u32 = 0u;
  this->f0040_u32 = 0u;
  this->f003c_u32 = 0u;
  this->f0018_u32 = 0u;
  this->f0014_u32 = 0u;
  this->f0010_u32 = 0u;
  this->f002c_u32 = 0u;
  this->f0028_u32 = 0u;
  this->f0024_u32 = 0u;
  this->f001c_u32 = 0u;
  this->f0020_u32 = 0u;
  this->f0030_u32 = 0u;
  this->f0044_u32 = 0u;
  this->f0048_u32 = 0u;
  this->f004c_u32 = 0u;
  this->f0050_u32 = 0xffffffffu;
  this->f0034_u32 = (uint32_t)(uintptr_t)reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(this) + 0x5);
  this->f0038_u32 = (uint32_t)(uintptr_t)reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(this) + 0xf);
  uVar1 = 0x42ff0000u;
  this->f0054_u32 = 4u;
  this->f000c_u32 = uVar1;
  return;
}

// ---- KDTree @ 0x0176325c (120 字节)
cv::KDTree::KDTree(cv::_InputArray const&, bool)
{
  uint32_t uVar1;
  this->f0000_u32 = 0u;
  this->f0004_u32 = 0u;
  this->f0008_u32 = 0u;
  this->f0040_u32 = 0u;
  this->f003c_u32 = 0u;
  this->f0018_u32 = 0u;
  this->f0014_u32 = 0u;
  this->f0010_u32 = 0u;
  this->f002c_u32 = 0u;
  this->f0028_u32 = 0u;
  this->f0024_u32 = 0u;
  this->f001c_u32 = 0u;
  this->f0020_u32 = 0u;
  this->f0030_u32 = 0u;
  this->f0044_u32 = 0u;
  this->f0048_u32 = 0u;
  this->f004c_u32 = 0u;
  this->f0050_u32 = 0xffffffffu;
  this->f0034_u32 = (uint32_t)(uintptr_t)reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(this) + 0x5);
  this->f0038_u32 = (uint32_t)(uintptr_t)reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(this) + 0xf);
  uVar1 = 0x42ff0000u;
  this->f0054_u32 = 4u;
  this->f000c_u32 = uVar1;
  return;
}

// ---- KDTree @ 0x017631c8 (120 字节)
cv::KDTree::KDTree(cv::_InputArray const&, cv::_InputArray const&, bool)
{
  uint32_t uVar1;
  this->f0000_u32 = 0u;
  this->f0004_u32 = 0u;
  this->f0008_u32 = 0u;
  this->f0040_u32 = 0u;
  this->f003c_u32 = 0u;
  this->f0018_u32 = 0u;
  this->f0014_u32 = 0u;
  this->f0010_u32 = 0u;
  this->f002c_u32 = 0u;
  this->f0028_u32 = 0u;
  this->f0024_u32 = 0u;
  this->f001c_u32 = 0u;
  this->f0020_u32 = 0u;
  this->f0030_u32 = 0u;
  this->f0044_u32 = 0u;
  this->f0048_u32 = 0u;
  this->f004c_u32 = 0u;
  this->f0050_u32 = 0xffffffffu;
  this->f0034_u32 = (uint32_t)(uintptr_t)reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(this) + 0x5);
  this->f0038_u32 = (uint32_t)(uintptr_t)reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(this) + 0xf);
  uVar1 = 0x42ff0000u;
  this->f0054_u32 = 4u;
  this->f000c_u32 = uVar1;
  return;
}

void cv::KDTree::build(cv::_InputArray const&, bool)
{
}

void cv::KDTree::build(cv::_InputArray const&, cv::_InputArray const&, bool)
{
}

undefined4 cv::KDTree::dims()
{
  return (undefined4)0;
}

int cv::KDTree::findNearest(cv::_InputArray const&, int, int, cv::_OutputArray const&, cv::_OutputArray const&, cv::_OutputArray const&, cv::_OutputArray const&)
{
  return (int)0;
}

void cv::KDTree::findOrthoRange(cv::_InputArray const&, cv::_InputArray const&, cv::_OutputArray const&, cv::_OutputArray const&, cv::_OutputArray const&)
{
}

int cv::KDTree::getPoint(int, int*)
{
  return (int)0;
}

void cv::KDTree::getPoints(cv::_InputArray const&, cv::_OutputArray const&, cv::_OutputArray const&)
{
}

static_assert(sizeof(cv::cv_KDTree_layout32) == 88, "sizeof mismatch for cv::KDTree");
static_assert(offsetof(cv::cv_KDTree_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(cv::cv_KDTree_layout32, f0054_u32) == 84, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(cv::cv_KDTree_layout32, f0000_u32) == 0, "offset mismatch");
