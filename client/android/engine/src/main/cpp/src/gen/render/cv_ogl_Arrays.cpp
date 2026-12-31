/* class: cv::ogl::Arrays */
#include "gen/render/cv_ogl_Arrays.h"
#include "gen/render/cv_ogl_Buffer.h"
#include "gen/th_abi.h"

#include <new>

// ---- Arrays @ 0x016c8498 ----
// 只做两件事: +0x00 的字清零(自动释放标志), 再在 +0x04/+0x18/+0x2c/+0x40 四处
// 各原地构造一个 cv::ogl::Buffer (步长 0x14 = sizeof(Buffer), 四个数组: 顶点/法线/纹理坐标/颜色).
// 原库对四个子对象各发一次 Buffer 默认构造.
cv::ogl::Arrays::Arrays()
{
  unsigned char* base = reinterpret_cast<unsigned char*>(this);
  *reinterpret_cast<unsigned int*>(base) = 0u;
  new (base + 0x04) cv::ogl::Buffer();
  new (base + 0x18) cv::ogl::Buffer();
  new (base + 0x2c) cv::ogl::Buffer();
  new (base + 0x40) cv::ogl::Buffer();
}

void cv::ogl::Arrays::bind()
{
}

// ---- release @ 0x016c82d0 (28 字节)
void cv::ogl::Arrays::release()
{
  this->resetVertexArray();
  this->resetColorArray();
  this->resetNormalArray();
  this->resetTexCoordArray();
  return;
}

// ---- resetColorArray @ 0x016c82ac
void cv::ogl::Arrays::resetColorArray()
{
  (reinterpret_cast<cv::ogl::Buffer*>(reinterpret_cast<char*>(this) + 0x18))->release();
}

// ---- resetNormalArray @ 0x016c82b8
void cv::ogl::Arrays::resetNormalArray()
{
  (reinterpret_cast<cv::ogl::Buffer*>(reinterpret_cast<char*>(this) + 0x2c))->release();
}

// ---- resetTexCoordArray @ 0x016c82c4
void cv::ogl::Arrays::resetTexCoordArray()
{
  (reinterpret_cast<cv::ogl::Buffer*>(reinterpret_cast<char*>(this) + 0x40))->release();
}

// ---- resetVertexArray @ 0x016c829c ----
// 原库: 对 +0x4 的 Buffer 槽调 release, 再把 +0x0 的字清 0. Arrays 非多态, 用裸偏移.
void cv::ogl::Arrays::resetVertexArray()
{
  reinterpret_cast<cv::ogl::Buffer*>(reinterpret_cast<unsigned char*>(this) + 4)->release();
  *reinterpret_cast<unsigned int*>(this) = 0u;
}

// ---- setAutoRelease @ 0x016c85d0
void cv::ogl::Arrays::setAutoRelease(bool param_2)
{
  (reinterpret_cast<cv::ogl::Buffer*>(reinterpret_cast<char*>(this) + 0x4))->setAutoRelease(param_2);
  (reinterpret_cast<cv::ogl::Buffer*>(reinterpret_cast<char*>(this) + 0x18))->setAutoRelease(param_2);
  (reinterpret_cast<cv::ogl::Buffer*>(reinterpret_cast<char*>(this) + 0x2c))->setAutoRelease(param_2);
  (reinterpret_cast<cv::ogl::Buffer*>(reinterpret_cast<char*>(this) + 0x40))->setAutoRelease(param_2);
}

void cv::ogl::Arrays::setColorArray(cv::_InputArray const&)
{
}

void cv::ogl::Arrays::setNormalArray(cv::_InputArray const&)
{
}

void cv::ogl::Arrays::setTexCoordArray(cv::_InputArray const&)
{
}

void cv::ogl::Arrays::setVertexArray(cv::_InputArray const&)
{
}

static_assert(sizeof(cv::ogl::cv_ogl_Arrays_layout32) == 84, "sizeof mismatch for cv::ogl::Arrays");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(cv::ogl::cv_ogl_Arrays_layout32, f0050_u32) == 80, "offset mismatch");
