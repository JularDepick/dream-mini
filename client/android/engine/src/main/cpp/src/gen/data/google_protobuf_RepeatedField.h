// 原库 google/protobuf/repeated_field.h 的 RepeatedField<Element> 类体.
// class: google::protobuf::RepeatedField<Element>
// RTTI chain: google::protobuf::RepeatedField<Element>
// vtable: none (非多态) —— 原库符号表里本类没有任何 _ZTV/_ZTI/_ZTS 条目, 12 条成员符号
//   里也没有虚函数位 (逐条见 .cpp 的 // ---- 标注).
//
// 与 RepeatedPtrField 是两个独立类型, 不是派生也不是包装. 判据是两边的字段表不同:
//   * RepeatedPtrFieldBase (data-9 已落地) 是四个字段 elements_(void**) / current_size_ /
//     allocated_size_ / total_size_, sizeof 16;
//   * 本类只有三个字段, 没有 allocated_size_ (Add @0x01642140 里只有 +4 与 +8 比较一次,
//     落槽后只把 +4 加一), sizeof 12.
//   两者元素语义也不同: 本类元素按值内联存储 (Add 落槽是 cur*sizeof(Element) 的按值写),
//   后者存的是元素指针.
//
// 32 位布局 (sizeof 12):
//   0x00 elements_      Element*  元素数组基址
//   0x04 current_size_  int       当前元素个数
//   0x08 total_size_    int       数组容量
// 依据 (逐条可在 temp/trials/ghidra/native_image_full.bin 上复核):
//   * Add<int> @0x01642140: 比较 [r0+4] 与 [r0+8] 判满, [r0+0] 当数组基址按 cur*4 落槽,
//     之后只把 [r0+4] 加一;
//   * Reserve<int> @0x00730acc: [r0+8] 判容量, [r0+0] 当旧基址, 按 [r0+4]*4 memcpy 后
//     delete[] 旧基址 (拷贝调 0x0064237c, 该 PLT 桩的 GOT 槽 0x01bbc878 就是 memcpy,
//     与 RepeatedPtrFieldBase 用的 0x0188742c 静态副本是同一个函数); Reserve<float> @0x0070def0 同形 (同样 <<2), Reserve<double>
//     @0x0165abb0 与 Reserve<long long> @0x0165a4aa 改用 <<3, Reserve<bool> @0x0165b918
//     拷贝字节数直接取 [r0+4] (sizeof(bool) == 1);
//   * Swap @0x016507fc: 交换的就是这三个字 (12 字节, 三次 ldr/str 对);
//   * ~RepeatedField @0x0165067c: 只判 [r0+0] 非空后 delete[] (18 字节), 三个字段都不重置;
//   * MergeFrom<int> @0x0091d0f4: 源 [r1+4] 判空后调 Reserve([r0+4]+[r1+4]), 再从
//     [r0+0]/[r1+0] 取基址, 按 [r1+4]*4 memcpy 到 elements_+cur*4.
//
// 模板体的位置与原库一致 (原库就在 repeated_field.h 里由各 TU 隐式实例化);
// .cpp 只对"原库符号表里真实存在的那些实例"做显式实例化, 见 google_protobuf_RepeatedField.cpp.
//
// 关于 TypeHandler: 本类没有嵌套 TypeHandler, 这一点与 RepeatedPtrField<Element> 不同.
//   RepeatedPtrFieldBase 的成员模板实参在原库修饰名里写着 RepeatedPtrFieldIN...EE11TypeHandlerE,
//   所以那边必须保留 RepeatedPtrField<Element>::TypeHandler 这个嵌套类 (写成 typedef 会得到
//   不同修饰名, 见 data-9 报告). 本类的模板实参是元素类型本身 (RepeatedFieldIiE / IfE / IjE /
//   IyE ...), 而嵌套 TypeHandler 只服务于 RepeatedPtrField 侧, 落在
//   google_protobuf_internal_RepeatedPtrFieldBase.h 里, 这里不重复声明 (重复会撞名).
#ifndef CODEGEN_GOOGLE_PROTOBUF_REPEATEDFIELD_H
#define CODEGEN_GOOGLE_PROTOBUF_REPEATEDFIELD_H
#include <string.h>

#include <algorithm>

#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/google_protobuf_internal_LogFinisher.h"
#include "gen/data/google_protobuf_internal_LogMessage.h"

namespace google {
namespace protobuf {

// Reserve 的容量下限. 依据: Reserve<int> @0x00730acc 里 "cap = max(cap*2, new_size)" 之后
// 紧跟 "cmp cap, #5 / movs cap, #4" 这一对, 即 max(4, max(cap*2, new_size)).
const int kMinRepeatedFieldAllocationSize = 4;

template <typename Element>
class RepeatedField
{
public:
  // ---- 构造/析构 ----
  // 构造无独立符号: 原库把它内联成 "三个字清零" (例如 MessageLite 的构造函数里四处),
  // 这里写成初始化列表, 语义相同.
  RepeatedField() : elements_(0), current_size_(0), total_size_(0) {}
  ~RepeatedField();  // 0x0165067c (int 实例)

  // ---- non-virtual member functions ----
  // 有独立符号的四个 (外加析构): 地址与字节数见 .cpp 的 // ---- 标注.
  void Reserve(int new_size);
  void MergeFrom(RepeatedField<Element> const &other);
  void Swap(RepeatedField<Element> *other);
  void Add(Element const &value);

  // 下面几个原库全是头内内联 (没有独立符号), 形态由调用点内联体反推, 见各条注释.
  // 本类只装标量, 清空与截断不需要逐元素调析构.
  void RemoveLast() { --current_size_; }
  void Clear() { current_size_ = 0; }
  Element *Mutable(int index) { return elements_ + index; }
  Element const &Get(int index) const { return elements_[index]; }
  Element *mutable_data() { return elements_; }
  Element const *data() const { return elements_; }
  int size() const { return current_size_; }
  bool empty() const { return current_size_ == 0; }
  // Capacity 是 ReadRepeatedPrimitive 内联体需要的那个量: 原库在
  // ReadRepeatedPrimitive<int,(FieldType)5> @0x01651e9c 里直接取 [values+8] 减 [values+4]
  // 当"还空着的槽数", 即 total_size_ - current_size_.
  int Capacity() const { return total_size_; }

  // ---- fields ----
  // 原库为 private (加上 repeated_field.h 内的友元); 树内按字段具名直接访问, 与
  // data-9 的 RepeatedPtrFieldBase 保持同一种写法.
  Element *elements_;  // +0x00 元素数组基址
  int current_size_;  // +0x04 当前元素个数
  int total_size_;  // +0x08 数组容量
};

// ---- 析构 @ 0x0165067c (int 实例, 18 字节)
// 原库体: 只判 elements_ 非空后 delete[], 三个字段都不重置.
template <typename Element>
RepeatedField<Element>::~RepeatedField()
{
  if (elements_ != 0)
  {
    delete[] elements_;
  }
}

// ---- Reserve @ 0x00730acc (int, 88 字节) / 0x0070def0 (float) / 0x0165abb0 (double) /
//      0x0165a4aa (long long) / 0x0091e708 (unsigned int) / 0x0091f430 (unsigned long long) /
//      0x0165b918 (bool, 54 字节)
// 原库体: 容量够直接返回; 否则 total_size_ = max(4, max(total_size_*2, new_size)),
//         用 new Element[total_size_] 申请, 旧数组非空则按 current_size_*sizeof(Element)
//         memcpy 过去后 delete[].
//         (bool 那份的拷贝字节数就是 current_size_, 其余按元素宽移位; 分配前的
//          "cap > 0x7F000000/sizeof(Element) 时取 (size_t)-1" 是编译器为 new Element[n]
//          的乘法溢出生成的护栏, 与实现无关.)
template <typename Element>
void RepeatedField<Element>::Reserve(int new_size)
{
  if (total_size_ >= new_size)
  {
    return;
  }
  Element *old_elements = elements_;
  total_size_ = std::max(std::max(new_size, kMinRepeatedFieldAllocationSize), total_size_ * 2);
  elements_ = new Element[total_size_];
  if (old_elements != 0)
  {
    memcpy(elements_, old_elements, current_size_ * sizeof(Element));
    delete[] old_elements;
  }
}

// ---- MergeFrom @ 0x0091d0f4 (int 实例, 128 字节)
// 原库体: &other == this 时打 CHECK failed: (&other) != (this): (repeated_field.h:729,
//         字面量池 0x0091d168 -> 0x19b25ec 与 0x0091d16c = 729), 之后照常往下走;
//         源非空时 Reserve(cur + other.cur), 再从 elements_+cur*4 起 memcpy other.cur*4 字节.
template <typename Element>
void RepeatedField<Element>::MergeFrom(RepeatedField<Element> const &other)
{
  if (&other == this)
  {
    // 原库这里是 GOOGLE_CHECK_NE(&other, this), 走 LogMessage/LogFinisher 同一条路
    // (反编译体: 0x0163ffdc 构造 / 0x0163fe02 operator<< / 0x01640168 LogFinisher::operator= /
    //  0x0163fff4 析构), 与 data-9 的 RepeatedPtrFieldBase::MergeFrom 写法一致.
    google::protobuf::internal::LogMessage msg(static_cast<google::protobuf::LogLevel>(3),
                                               "./src/google/protobuf/repeated_field.h", 729);
    msg << "CHECK failed: (&other) != (this): ";
    google::protobuf::internal::LogFinisher() = msg;
  }
  if (other.current_size_ != 0)
  {
    Reserve(current_size_ + other.current_size_);
    memcpy(elements_ + current_size_, other.elements_, other.current_size_ * sizeof(Element));
    current_size_ += other.current_size_;
  }
}

// ---- Swap @ 0x016507fc (int 实例, 32 字节)
// 原库体: this == other 直接返回; 否则三个字段整体对调 (先把三个都读进寄存器再写回).
template <typename Element>
void RepeatedField<Element>::Swap(RepeatedField<Element> *other)
{
  if (this == other)
  {
    return;
  }
  std::swap(elements_, other->elements_);
  std::swap(current_size_, other->current_size_);
  std::swap(total_size_, other->total_size_);
}

// ---- Add @ 0x01642140 (int 实例, 90 字节)
// 原库体: cur == tot 时先把 Reserve 的容量式子内联着算一遍 (cap = max(4, max(cur*2, cur+1)),
//         new Element[cap], 按 cur*sizeof(Element) memcpy, delete[] 旧数组), 然后
//         elements_[current_size_++] = value. 其余实例 (uint32/uint64/float) 在原库被内联掉.
template <typename Element>
void RepeatedField<Element>::Add(Element const &value)
{
  if (current_size_ == total_size_)
  {
    Reserve(total_size_ + 1);
  }
  elements_[current_size_++] = value;
}

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// pack(1) so that the compiler does not insert padding of its own: the recovered
// offsets are the ground truth, not the host ABI. 指针槽 (0x00) 在侧表里只留 32 位原始字.
#pragma pack(push, 1)
struct google_protobuf_RepeatedField_layout32
{
  unsigned int f0000_elements;
  int f0004_current_size;
  int f0008_total_size;
};
#pragma pack(pop)

}

}

#endif
