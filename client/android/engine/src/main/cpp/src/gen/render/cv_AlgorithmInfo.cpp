// class: cv::AlgorithmInfo 行为还原.
// 对照 0x0181e7bc..0x0181ebf0 的反汇编落地: 12 个类型化 addParam 都是 44 字节的
// 尾跳转发体(只换 movs r3,#tag), addParam_ 才是真正建 Param 并登记参数的那个。
// tag 表: 0=int 1=bool 2=double 3=string 4=Mat 5=MatVector 6=Ptr 7=float
//         8=uint 9=ull 10=short 11=uchar
#include "gen/render/cv_AlgorithmInfo.h"

#include "gen/render/cv_Param.h"

namespace {

// 原型外调用占位: sorted_vector<std::string, cv::Param>::add (0x0181e3f0, 972 字节)
// 还没有归属方落地, 按 net 侧 __unres 口径只保留实参与控制流骨架, 不新增未定义符号。
template <class... A>
inline uintptr_t unresolved_call(A const &...)
{
  return 0;
}

}  // namespace

cv::AlgorithmInfo::AlgorithmInfo()
{
}

cv::AlgorithmInfo::AlgorithmInfo(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, void *)
{
}

cv::AlgorithmInfo::~AlgorithmInfo()
{
}

// ---- addParam_ @ 0181e7bc
void cv::AlgorithmInfo::addParam_(cv::Algorithm& algo, char const* name, int type, void* value, bool readOnly,
                                  cv::Algorithm::Getter getter, cv::Algorithm::Setter setter,
                                  _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const help)
{
  // 原库 algorithm.cpp:1146 的 CV_Assert(type <= Param::UCHAR); 失败路径要构造
  // cv::Exception(-215, 表达式串, 函数串, 文件串, 1146) 再调 cv::error, 重建侧两者都还没有
  // 定义, 这里保留守卫条件本身, 不抛异常(合法入参 tag 0..11 的行为与原库一致)。
  if (type > 11)
    return;

  // 0x018175c0 cv::Param(int type, bool readonly, int offset, Getter, Setter, String const&)
  // offset 以 algo 基址为原点, 正是建库时写进 Param 的字段偏移。
  cv::Param param(type, readOnly,
                  (int)(reinterpret_cast<uintptr_t>(value) - reinterpret_cast<uintptr_t>(&algo)),
                  getter, setter, help);
  // 0x018722e4 basic_string(char const*, allocator const&)
  std::string key(name);
  // +0x00 存的是容器指针本身, 原库直接拿它当 sorted_vector::add 的 this.
  // volatile 只为保留这次 +0x00 读取: 容器侧的实现不在本批,调用点暂时是空壳,不加 volatile 会连带这次读取一起被删。
  uintptr_t container = *reinterpret_cast<unsigned int volatile *>(&params.slot);
  // 编译降级: container->add(key, param);  0x0181e3f0 sorted_vector<std::string, cv::Param>::add 未落地
  unresolved_call(container, key, param);
}

// ---- addParam @ 0181e9d0 (int)
void cv::AlgorithmInfo::addParam(cv::Algorithm& algo, char const* name, int& value, bool readOnly,
                                 int (cv::Algorithm::*getter)(), void (cv::Algorithm::*setter)(int),
                                 _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const help)
{
  addParam_(algo, name, 0, &value, readOnly, (cv::Algorithm::Getter)getter, (cv::Algorithm::Setter)setter, help);
}

// ---- addParam @ 0181e9fc (short)
void cv::AlgorithmInfo::addParam(cv::Algorithm& algo, char const* name, short& value, bool readOnly,
                                 int (cv::Algorithm::*getter)(), void (cv::Algorithm::*setter)(int),
                                 _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const help)
{
  addParam_(algo, name, 10, &value, readOnly, (cv::Algorithm::Getter)getter, (cv::Algorithm::Setter)setter, help);
}

// ---- addParam @ 0181ea28 (bool)
void cv::AlgorithmInfo::addParam(cv::Algorithm& algo, char const* name, bool& value, bool readOnly,
                                 int (cv::Algorithm::*getter)(), void (cv::Algorithm::*setter)(int),
                                 _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const help)
{
  addParam_(algo, name, 1, &value, readOnly, (cv::Algorithm::Getter)getter, (cv::Algorithm::Setter)setter, help);
}

// ---- addParam @ 0181ea54 (double)
void cv::AlgorithmInfo::addParam(cv::Algorithm& algo, char const* name, double& value, bool readOnly,
                                 double (cv::Algorithm::*getter)(), void (cv::Algorithm::*setter)(double),
                                 _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const help)
{
  addParam_(algo, name, 2, &value, readOnly, (cv::Algorithm::Getter)getter, (cv::Algorithm::Setter)setter, help);
}

// ---- addParam @ 0181ea80 (string)
void cv::AlgorithmInfo::addParam(cv::Algorithm& algo, char const* name,
                                 _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& value, bool readOnly,
                                 _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char (cv::Algorithm::*getter)(),
                                 void (cv::Algorithm::*setter)(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const),
                                 _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const help)
{
  addParam_(algo, name, 3, &value, readOnly, (cv::Algorithm::Getter)getter, (cv::Algorithm::Setter)setter, help);
}

// ---- addParam @ 0181eaac (Mat)
void cv::AlgorithmInfo::addParam(cv::Algorithm& algo, char const* name, cv::Mat& value, bool readOnly,
                                 cv::Mat (cv::Algorithm::*getter)(), void (cv::Algorithm::*setter)(cv::Mat const&),
                                 _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const help)
{
  addParam_(algo, name, 4, &value, readOnly, (cv::Algorithm::Getter)getter, (cv::Algorithm::Setter)setter, help);
}

// ---- addParam @ 0181ead8 (MatVector)
void cv::AlgorithmInfo::addParam(cv::Algorithm& algo, char const* name,
                                 _cg_tmpl_std_vector_cv_Mat_std_allocator_cv_Mat& value, bool readOnly,
                                 _cg_tmpl_std_vector_cv_Mat_std_allocator_cv_Mat (cv::Algorithm::*getter)(),
                                 void (cv::Algorithm::*setter)(_cg_tmpl_std_vector_cv_Mat_std_allocator_cv_Mat const&),
                                 _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const help)
{
  addParam_(algo, name, 5, &value, readOnly, (cv::Algorithm::Getter)getter, (cv::Algorithm::Setter)setter, help);
}

// ---- addParam @ 0181eb04 (Ptr<Algorithm>)
void cv::AlgorithmInfo::addParam(cv::Algorithm& algo, char const* name,
                                 _cg_tmpl_cv_Ptr_cv_Algorithm value, bool readOnly,
                                 _cg_tmpl_cv_Ptr_cv_Algorithm (cv::Algorithm::*getter)(),
                                 void (cv::Algorithm::*setter)(_cg_tmpl_cv_Ptr_cv_Algorithm_const),
                                 _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const help)
{
  addParam_(algo, name, 6, &value, readOnly, (cv::Algorithm::Getter)getter, (cv::Algorithm::Setter)setter, help);
}

// ---- addParam @ 0181eb30 (float)
void cv::AlgorithmInfo::addParam(cv::Algorithm& algo, char const* name, float& value, bool readOnly,
                                 float (cv::Algorithm::*getter)(), void (cv::Algorithm::*setter)(float),
                                 _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const help)
{
  addParam_(algo, name, 7, &value, readOnly, (cv::Algorithm::Getter)getter, (cv::Algorithm::Setter)setter, help);
}

// ---- addParam @ 0181eb5c (unsigned int)
void cv::AlgorithmInfo::addParam(cv::Algorithm& algo, char const* name, unsigned int& value, bool readOnly,
                                 unsigned int (cv::Algorithm::*getter)(), void (cv::Algorithm::*setter)(unsigned int),
                                 _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const help)
{
  addParam_(algo, name, 8, &value, readOnly, (cv::Algorithm::Getter)getter, (cv::Algorithm::Setter)setter, help);
}

// ---- addParam @ 0181eb88 (unsigned long long)
void cv::AlgorithmInfo::addParam(cv::Algorithm& algo, char const* name, unsigned long long& value, bool readOnly,
                                 unsigned long long (cv::Algorithm::*getter)(), void (cv::Algorithm::*setter)(unsigned long long),
                                 _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const help)
{
  addParam_(algo, name, 9, &value, readOnly, (cv::Algorithm::Getter)getter, (cv::Algorithm::Setter)setter, help);
}

// ---- addParam @ 0181ebb4 (unsigned char)
void cv::AlgorithmInfo::addParam(cv::Algorithm& algo, char const* name, unsigned char& value, bool readOnly,
                                 unsigned char (cv::Algorithm::*getter)(), void (cv::Algorithm::*setter)(unsigned char),
                                 _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const help)
{
  addParam_(algo, name, 11, &value, readOnly, (cv::Algorithm::Getter)getter, (cv::Algorithm::Setter)setter, help);
}

void cv::AlgorithmInfo::get(cv::Algorithm const*, char const*, int, void*)
{
}

void cv::AlgorithmInfo::getParams(_cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

undefined4 cv::AlgorithmInfo::name()
{
  return (undefined4)0;
}

undefined4 cv::AlgorithmInfo::paramHelp(char const*)
{
  return (undefined4)0;
}

void cv::AlgorithmInfo::paramType(char const*)
{
}

void cv::AlgorithmInfo::read(cv::Algorithm*, cv::FileNode const&)
{
}

// 受控桩: 0x01819270 原库 5,708 字节, 依赖 30 余个未解析的 0x0188xxxx 内部函数,
// 本批不落地(不算完成), 待 AlgorithmInfo::set 反编译完成后再补。
void cv::AlgorithmInfo::set(cv::Algorithm*, char const*, int, void const*, bool) const
{
}

void cv::AlgorithmInfo::write(cv::Algorithm const*, cv::FileStorage&)
{
}

// 32 位目标布局: params 只占一个 4 字节指针槽, 原库 ctor/dtor 按这个口径分配与回收.
static_assert(sizeof(cv::AlgorithmInfoParamsSlot) == 4, "AlgorithmInfo::params slot must stay 4 bytes");
static_assert(sizeof(void *) == 8 || sizeof(void *) == 4, "unsupported pointer width");
