/* class: cv::MatOp */
#include "gen/render/cv_MatOp.h"

cv::MatOp::MatOp()
{
}

cv::MatOp::~MatOp()
{
}

// ---- elementWise @ 0x01694f14
// ---- elementWise @ 0x01694f14 ----
undefined4 cv::MatOp::elementWise(cv::MatExpr const& a1) const
{
  return 0;
}

void cv::MatOp::roi(cv::MatExpr const&, cv::Range const&, cv::Range const&, cv::MatExpr&) const
{
}

void cv::MatOp::diag(cv::MatExpr const&, int, cv::MatExpr&) const
{
}

void cv::MatOp::augAssignAdd(cv::MatExpr const&, cv::Mat&) const
{
}

void cv::MatOp::augAssignSubtract(cv::MatExpr const&, cv::Mat&) const
{
}

void cv::MatOp::augAssignMultiply(cv::MatExpr const&, cv::Mat&) const
{
}

void cv::MatOp::augAssignDivide(cv::MatExpr const&, cv::Mat&) const
{
}

void cv::MatOp::augAssignAnd(cv::MatExpr const&, cv::Mat&) const
{
}

void cv::MatOp::augAssignOr(cv::MatExpr const&, cv::Mat&) const
{
}

void cv::MatOp::augAssignXor(cv::MatExpr const&, cv::Mat&) const
{
}

void cv::MatOp::add(cv::MatExpr const&, cv::MatExpr const&, cv::MatExpr&) const
{
}

void cv::MatOp::add(cv::MatExpr const&, _cg_tmpl_cv_Scalar_double_const, cv::MatExpr&)
{
}

void cv::MatOp::subtract(cv::MatExpr const&, cv::MatExpr const&, cv::MatExpr&) const
{
}

void cv::MatOp::subtract(_cg_tmpl_cv_Scalar_double_const, cv::MatExpr const&, cv::MatExpr&)
{
}

void cv::MatOp::multiply(cv::MatExpr const&, cv::MatExpr const&, cv::MatExpr&, double) const
{
}

void cv::MatOp::multiply(cv::MatExpr const&, double, cv::MatExpr&) const
{
}

void cv::MatOp::divide(cv::MatExpr const&, cv::MatExpr const&, cv::MatExpr&, double) const
{
}

void cv::MatOp::divide(double, cv::MatExpr const&, cv::MatExpr&) const
{
}

void cv::MatOp::abs(cv::MatExpr const&, cv::MatExpr&) const
{
}

void cv::MatOp::transpose(cv::MatExpr const&, cv::MatExpr&) const
{
}

void cv::MatOp::matmul(cv::MatExpr const&, cv::MatExpr const&, cv::MatExpr&) const
{
}

void cv::MatOp::invert(cv::MatExpr const&, int, cv::MatExpr&) const
{
}

void cv::MatOp::size(cv::MatExpr const&) const
{
}

uint cv::MatOp::type(cv::MatExpr const&) const
{
  return (uint)0;
}

static_assert(sizeof(cv::cv_MatOp_layout32) == 8, "sizeof mismatch for cv::MatOp");
static_assert(offsetof(cv::cv_MatOp_layout32, f0004_u32) == 4, "offset mismatch");
