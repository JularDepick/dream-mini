// 原库 google/protobuf/repeated_field.h 的 RepeatedPtrFieldBase: 按 68 个实例化的修饰名
// 还原成成员模板, 每个实例的地址见 .cpp 里的 // ---- 标注.
// class: google::protobuf::internal::RepeatedPtrFieldBase
// RTTI chain: google::protobuf::internal::RepeatedPtrFieldBase
// vtable: none (not polymorphic)
#ifndef CODEGEN_GOOGLE_PROTOBUF_INTERNAL_REPEATEDPTRFIELDBASE_H
#define CODEGEN_GOOGLE_PROTOBUF_INTERNAL_REPEATEDPTRFIELDBASE_H
#include <string>

#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/google_protobuf_internal_StringTypeHandlerBase.h"

namespace google {
namespace protobuf {

namespace internal {

// 消息类的通用处理器. 依据: AddAllocated<RepeatedPtrField<MessageLite>::TypeHandler>
// @0x0165c11e 的反编译体里调到的是 GenericTypeHandler<MessageLite>::Delete, 说明
// RepeatedPtrField<T>::TypeHandler 继承它而不是另写一份.
template <typename Element>
class GenericTypeHandler
{
public:
  typedef Element Type;
  static Type *New() { return new Type; }
  static void Delete(Type *value) { delete value; }
  static void Merge(Element const &from, Type *to) { to->MergeFrom(from); }
  static void Clear(Type *value) { value->Clear(); }
};

}  // namespace internal

// 元素到类型处理器的桥. 修饰名里写的就是 RepeatedPtrField<...>::TypeHandler
// (例: _ZN6google8protobuf8internal20RepeatedPtrFieldBase9MergeFromINS0_16RepeatedPtrFieldIN4game6common24PB_ActorOneBoneModelDataEE11TypeHandlerEEEvRKS2_),
// 所以必须保留这层嵌套, 换成 typedef 会得到不同的修饰名.
template <typename Element>
class RepeatedPtrField
{
public:
  class TypeHandler : public internal::GenericTypeHandler<Element>
  {
  };
};

// 串特化: New/Delete 复用已还原的 StringTypeHandlerBase @0x016657d0 / @0x016657e8.
template <>
class RepeatedPtrField<std::string>
{
public:
  class TypeHandler : public internal::StringTypeHandlerBase
  {
  public:
    typedef std::string Type;
    static void Merge(std::string const &from, std::string *to);
    static void Clear(std::string *value);
  };
};

namespace internal {

// 布局 (32 位目标): 0x00 elements_ / 0x04 current_size_ / 0x08 allocated_size_ /
// 0x0c total_size_, sizeof == 16. 依据:
//   * Reserve @0x01665760: 比较 [0xc] 判容量, [0] 当元素数组基址, 按 [8] 拷贝后 delete[];
//   * Swap @0x016657a6 (40 字节): 交换的正是这四个字;
//   * Destroy @0x01654d6a: 遍历 [8] 个元素逐个 delete, 再 delete[] [0];
//   * Clear @0x016522c2: 遍历 [4] 个元素调 vt[4] 后把 [4] 置 0.
// struct-extract: size 16, 字段 4/8/12 高置信度.
class RepeatedPtrFieldBase
{
public:
  RepeatedPtrFieldBase();
  // ---- non-virtual member functions ----
  template <typename TypeHandler> typename TypeHandler::Type *Add();
  template <typename TypeHandler> void AddAllocated(typename TypeHandler::Type *value);
  template <typename TypeHandler> void Clear();
  template <typename TypeHandler> void Destroy();
  template <typename TypeHandler> void MergeFrom(RepeatedPtrFieldBase const &other);
  void Reserve(int new_size);  // 0x01665760
  void Swap(RepeatedPtrFieldBase *other);  // 0x016657a6
  // ---- fields ----
  void **elements_;  // +0x00 元素指针数组基址
  int current_size_;  // +0x04 当前元素个数
  int allocated_size_;  // +0x08 已分配元素个数
  int total_size_;  // +0x0c 数组容量
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// pack(1) so that the compiler does not insert padding of its own: the
// recovered offsets are the ground truth, not the host ABI.
// 指针槽 (0x00) 在侧表里只留 32 位原始字.
#pragma pack(push, 1)
struct google_protobuf_internal_RepeatedPtrFieldBase_layout32
{
  unsigned int f0000_elements;
  int f0004_current_size;
  int f0008_allocated_size;
  int f000c_total_size;
};
#pragma pack(pop)
}

}

}

#endif
