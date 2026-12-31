/* class: cv::FilterEngine */
#include "gen/render/cv_FilterEngine.h"

cv::FilterEngine::FilterEngine()
{
}

cv::FilterEngine::~FilterEngine()
{
}

int cv::FilterEngine::start(cv::Mat const&, _cg_tmpl_cv_Rect_int_const, bool, int)
{
  return (int)0;
}

int cv::FilterEngine::proceed(unsigned char const*, int, int, unsigned char*, int)
{
  return (int)0;
}

void cv::FilterEngine::apply(cv::Mat const&, cv::Mat&, _cg_tmpl_cv_Rect_int_const, _cg_tmpl_cv_Point_int, bool)
{
}

void cv::FilterEngine::init(_cg_tmpl_cv_Ptr_cv_BaseFilter_const, _cg_tmpl_cv_Ptr_cv_BaseRowFilter_const, _cg_tmpl_cv_Ptr_cv_BaseColumnFilter_const, int, int, int, int, int, _cg_tmpl_cv_Scalar_double_const)
{
}

// ---- remainingInputRows @ 0x017d2498
// 原库: (源行尾 - 源行首) - 已消费行数.
int cv::FilterEngine::remainingInputRows()
{
  return static_cast<int>(f0098_u32 - f0090_u32) - static_cast<int>(f009c_u32);
}

// ---- remainingOutputRows @ 0x017d24ac
int cv::FilterEngine::remainingOutputRows()
{
  return (int)(f0038_u32 - f00a0_u32);
}

static_assert(sizeof(cv::cv_FilterEngine_layout32) == 200, "sizeof mismatch for cv::FilterEngine");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f004c_ptr) == 76, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f00b0_ptr) == 176, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f00b8_ptr) == 184, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f00c0_ptr) == 192, "offset mismatch");
static_assert(offsetof(cv::cv_FilterEngine_layout32, f00c4_u32) == 196, "offset mismatch");

undefined4 cv::FilterEngine::start(_cg_tmpl_cv_Size_int, _cg_tmpl_cv_Rect_int, int)
{
  return (undefined4)0;
}
