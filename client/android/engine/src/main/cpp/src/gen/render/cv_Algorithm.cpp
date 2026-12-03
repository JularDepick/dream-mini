// class: cv::Algorithm 行为还原.
// 28 个 set* 的统一真路径 (0x0181a8c0..0x0181af20 反汇编逐条核对):
//   AlgorithmInfo* _info = info();      // 虚槽 vt[4], 0x0181xxxx 每处都是 ldr r3,[r0]; ldr r3,[r3,#0x10]; blx r3
//   _info->set(this, name, tag, &value, false);
// 题头里那处 pc 相对常量 (GOT 槽 0x01bbc5e8) 的值是 _ZTVN2cv9AlgorithmE (0x01bb5840),
// 与 vptr[4] 的 &Algorithm::info (0x017e1f18) 永不相等, 因此 == 分支的快路径是 GCC 投机去虚化留下的死代码,
// 快路径里的 movs r0,#0 也从没被用作 info 返回值. 重建侧只写真路径.
// String 形参的重载先把 name 的首字 (旧 COW ABI 即字符数据指针) 取出来再传, 等价于 name.c_str().
#include "gen/render/cv_Algorithm.h"

#include "gen/render/cv_AlgorithmInfo.h"

namespace {

// cv::Param::Type 的 tag 表, 与 0x0181e7bc (addParam_) 的 movs r3,#tag 和 0x01819270 (set) 的
// 分支一一对应: 0=int 1=bool 2=double 3=String 4=Mat 5=MatVector 6=Ptr<Algorithm>
// 7=float 8=uint 9=uint64 10=short 11=uchar. 本批 28 个 set* 只用到前 7 个.
enum ParamTag
{
  PARAM_INT = 0,
  PARAM_BOOLEAN = 1,
  PARAM_REAL = 2,
  PARAM_STRING = 3,
  PARAM_MAT = 4,
  PARAM_MAT_VECTOR = 5,
  PARAM_ALGORITHM = 6,
};

}  // namespace

cv::Algorithm::Algorithm()
{
}

cv::Algorithm::~Algorithm()
{
}

void cv::Algorithm::write(cv::FileStorage&) const
{
}

void cv::Algorithm::read(cv::FileNode const&)
{
}

// ---- info @ 017e1f18
// 原库体只有 4 字节: movs r0,#0; bx lr —— 基类 Algorithm 没有 AlgorithmInfo, 一律返回 0.
// 派生类的 info() 覆盖才给出真实指针, 本类的 set* 正是靠这个虚槽取 _info.
cv::AlgorithmInfo* cv::Algorithm::info() const
{
  return 0;
}

// ---- _create @ 0x018177d4
int * cv::Algorithm::_create(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return 0;
}

// ---- getAlgorithm @ 0x0181d684
undefined4 * cv::Algorithm::getAlgorithm(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return 0;
}

undefined1 cv::Algorithm::getBool(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (undefined1)0;
}

undefined8 cv::Algorithm::getDouble(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (undefined8)0;
}

undefined4 cv::Algorithm::getInt(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (undefined4)0;
}

void cv::Algorithm::getList(_cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

// ---- getMat @ 0x0181d6cc
undefined4 * cv::Algorithm::getMat(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return 0;
}

// ---- getMatVector @ 0x0181d79c
undefined4 * cv::Algorithm::getMatVector(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return 0;
}

void cv::Algorithm::getParams(_cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

// ---- getString @ 0x0181d744
int * cv::Algorithm::getString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return 0;
}

void cv::Algorithm::name()
{
}

undefined4 cv::Algorithm::paramHelp(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (undefined4)0;
}

void cv::Algorithm::paramType(char const*)
{
}

void cv::Algorithm::paramType(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

// ---- set @ 0181aa60 (char const*, int)
void cv::Algorithm::set(char const* name, int value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name, PARAM_INT, &value, false);
}

// ---- set @ 0181aa98 (char const*, double)
void cv::Algorithm::set(char const* name, double value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name, PARAM_REAL, &value, false);
}

// ---- set @ 0181aad4 (char const*, bool)
void cv::Algorithm::set(char const* name, bool value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name, PARAM_BOOLEAN, &value, false);
}

// ---- set @ 0181ab10 (char const*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
void cv::Algorithm::set(char const* name, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name, PARAM_STRING, &value, false);
}

// ---- set @ 0181ab48 (char const*, cv::Mat const&)
void cv::Algorithm::set(char const* name, cv::Mat const& value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name, PARAM_MAT, &value, false);
}

// ---- set @ 0181ab80 (char const*, _cg_tmpl_std_vector_cv_Mat_std_allocator_cv_Mat_const const&)
void cv::Algorithm::set(char const* name, _cg_tmpl_std_vector_cv_Mat_std_allocator_cv_Mat_const const& value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name, PARAM_MAT_VECTOR, &value, false);
}

// ---- set @ 0181abb8 (char const*, _cg_tmpl_cv_Ptr_cv_Algorithm_const const&)
void cv::Algorithm::set(char const* name, _cg_tmpl_cv_Ptr_cv_Algorithm_const const& value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name, PARAM_ALGORITHM, &value, false);
}

// ---- setInt @ 0181ad90 (char const*, int)
void cv::Algorithm::setInt(char const* name, int value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name, PARAM_INT, &value, false);
}

// ---- setDouble @ 0181adc8 (char const*, double)
void cv::Algorithm::setDouble(char const* name, double value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name, PARAM_REAL, &value, false);
}

// ---- setBool @ 0181ae04 (char const*, bool)
void cv::Algorithm::setBool(char const* name, bool value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name, PARAM_BOOLEAN, &value, false);
}

// ---- setString @ 0181ae40 (char const*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
void cv::Algorithm::setString(char const* name, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name, PARAM_STRING, &value, false);
}

// ---- setMat @ 0181ae78 (char const*, cv::Mat const&)
void cv::Algorithm::setMat(char const* name, cv::Mat const& value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name, PARAM_MAT, &value, false);
}

// ---- setMatVector @ 0181aeb0 (char const*, _cg_tmpl_std_vector_cv_Mat_std_allocator_cv_Mat_const const&)
void cv::Algorithm::setMatVector(char const* name, _cg_tmpl_std_vector_cv_Mat_std_allocator_cv_Mat_const const& value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name, PARAM_MAT_VECTOR, &value, false);
}

// ---- setAlgorithm @ 0181aee8 (char const*, _cg_tmpl_cv_Ptr_cv_Algorithm_const const&)
void cv::Algorithm::setAlgorithm(char const* name, _cg_tmpl_cv_Ptr_cv_Algorithm_const const& value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name, PARAM_ALGORITHM, &value, false);
}

// ---- set @ 0181a8c0 (String const&, int)
void cv::Algorithm::set(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, int value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name.c_str(), PARAM_INT, &value, false);
}

// ---- set @ 0181a8f8 (String const&, double)
void cv::Algorithm::set(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, double value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name.c_str(), PARAM_REAL, &value, false);
}

// ---- set @ 0181a934 (String const&, bool)
void cv::Algorithm::set(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, bool value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name.c_str(), PARAM_BOOLEAN, &value, false);
}

// ---- set @ 0181a970 (String const&, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
void cv::Algorithm::set(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name.c_str(), PARAM_STRING, &value, false);
}

// ---- set @ 0181a9ac (String const&, cv::Mat const&)
void cv::Algorithm::set(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, cv::Mat const& value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name.c_str(), PARAM_MAT, &value, false);
}

// ---- set @ 0181a9e8 (String const&, _cg_tmpl_std_vector_cv_Mat_std_allocator_cv_Mat_const const&)
void cv::Algorithm::set(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, _cg_tmpl_std_vector_cv_Mat_std_allocator_cv_Mat_const const& value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name.c_str(), PARAM_MAT_VECTOR, &value, false);
}

// ---- set @ 0181aa24 (String const&, _cg_tmpl_cv_Ptr_cv_Algorithm_const const&)
void cv::Algorithm::set(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, _cg_tmpl_cv_Ptr_cv_Algorithm_const const& value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name.c_str(), PARAM_ALGORITHM, &value, false);
}

// ---- setInt @ 0181abf0 (String const&, int)
void cv::Algorithm::setInt(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, int value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name.c_str(), PARAM_INT, &value, false);
}

// ---- setDouble @ 0181ac28 (String const&, double)
void cv::Algorithm::setDouble(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, double value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name.c_str(), PARAM_REAL, &value, false);
}

// ---- setBool @ 0181ac64 (String const&, bool)
void cv::Algorithm::setBool(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, bool value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name.c_str(), PARAM_BOOLEAN, &value, false);
}

// ---- setString @ 0181aca0 (String const&, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
void cv::Algorithm::setString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name.c_str(), PARAM_STRING, &value, false);
}

// ---- setMat @ 0181acdc (String const&, cv::Mat const&)
void cv::Algorithm::setMat(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, cv::Mat const& value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name.c_str(), PARAM_MAT, &value, false);
}

// ---- setMatVector @ 0181ad18 (String const&, _cg_tmpl_std_vector_cv_Mat_std_allocator_cv_Mat_const const&)
void cv::Algorithm::setMatVector(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, _cg_tmpl_std_vector_cv_Mat_std_allocator_cv_Mat_const const& value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name.c_str(), PARAM_MAT_VECTOR, &value, false);
}

// ---- setAlgorithm @ 0181ad54 (String const&, _cg_tmpl_cv_Ptr_cv_Algorithm_const const&)
void cv::Algorithm::setAlgorithm(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, _cg_tmpl_cv_Ptr_cv_Algorithm_const const& value)
{
  cv::AlgorithmInfo* _info = info();
  _info->set(this, name.c_str(), PARAM_ALGORITHM, &value, false);
}
static_assert(sizeof(cv::cv_Algorithm_layout32) == 136, "sizeof mismatch for cv::Algorithm");
static_assert(offsetof(cv::cv_Algorithm_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(cv::cv_Algorithm_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(cv::cv_Algorithm_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(cv::cv_Algorithm_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(cv::cv_Algorithm_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(cv::cv_Algorithm_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(cv::cv_Algorithm_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(cv::cv_Algorithm_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(cv::cv_Algorithm_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(cv::cv_Algorithm_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(cv::cv_Algorithm_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(cv::cv_Algorithm_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(cv::cv_Algorithm_layout32, f0034_u32) == 52, "offset mismatch");
