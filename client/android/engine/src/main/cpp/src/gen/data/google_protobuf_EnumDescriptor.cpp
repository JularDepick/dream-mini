/* class: google::protobuf::EnumDescriptor */
#include "gen/data/google_protobuf_EnumDescriptor.h"

// 兄弟类里尚未具名的槽按 this 相对偏移直接取 (与 google_protobuf_Descriptor.cpp 同一写法).
template <typename T>
static inline T enumd_nf(void const *base, uintptr_t off)
{
  return *reinterpret_cast<T const *>(static_cast<char const *>(base) + off);
}

google::protobuf::EnumDescriptor::EnumDescriptor()
{
}

undefined8 google::protobuf::EnumDescriptor::CopyTo(google::protobuf::EnumDescriptorProto*)
{
  return (undefined8)0;
}

int * google::protobuf::EnumDescriptor::DebugString()
{
  return 0;
}

void google::protobuf::EnumDescriptor::FindValueByName(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

// 原库体: 遍历 values_ 取 number_ == number 的第一个 (修饰名 _ZNK6google8protobuf14EnumDescriptor
// 17FindValueByNumberEi, 回传 EnumValueDescriptor const*). 本类的 values_/value_count_ 字段
// 尚未具名 (struct-extract 骨架), 体留空档返回 0.
google::protobuf::EnumValueDescriptor const *google::protobuf::EnumDescriptor::FindValueByNumber(int) const
{
  return 0;
}

undefined8 google::protobuf::EnumDescriptor::GetLocationPath(_cg_tmpl_std_vector_int_std_allocator_int*)
{
  return (undefined8)0;
}

void google::protobuf::EnumDescriptor::GetSourceLocation(google::protobuf::SourceLocation*)
{
}

int google::protobuf::EnumDescriptor::index() const
{
  // 原库体 (0x01640c7c, 12 行): 先取 values_ 数组基址, 再按 sizeof(EnumValueDescriptor) = 0x20 归一.
  // 顶层枚举的基址在 FileDescriptor 的 +0x30 槽, 成员枚举的基址在 Descriptor 的 +0x34 槽,
  // 两处二级 ldr 的偏移由反汇编 ldr [this+8] / ldr [this+0xc] 之后的 ldr [rN,#0x30|0x34] 定.
  char *base;
  if (f000c_ptr == 0)
  {
    base = (char *)enumd_nf<uintptr_t>((void const *)(uintptr_t)f0008_ptr, 0x30);
  }
  else
  {
    base = (char *)enumd_nf<uintptr_t>((void const *)(uintptr_t)f000c_ptr, 0x34);
  }
  // 指针差先转 char*: a64 上 int 型指针相减会被拒 (cast from pointer to smaller type).
  return (int)(((char *)this - base) >> 5);
}

static_assert(sizeof(google::protobuf::google_protobuf_EnumDescriptor_layout32) == 32, "sizeof mismatch for google::protobuf::EnumDescriptor");
static_assert(offsetof(google::protobuf::google_protobuf_EnumDescriptor_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumDescriptor_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumDescriptor_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumDescriptor_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_EnumDescriptor_layout32, f001c_u32) == 28, "offset mismatch");
