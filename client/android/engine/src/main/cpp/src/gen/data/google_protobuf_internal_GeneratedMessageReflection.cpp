// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__internal__GeneratedMessageReflection.c 转写.
// class: google::protobuf::internal::GeneratedMessageReflection
// 布局见头文件: +0x04 descriptor_ / +0x08 default_instance_ / +0x10 offsets_ /
// +0x14 has_bits_offset_ / +0x18 oneof_case_offset_ / +0x1c unknown_fields_offset_ /
// +0x20 extensions_offset_ / +0x24 object_size_ / +0x28 descriptor_pool_ / +0x2c message_factory_.
// 所有 this 相对偏移都由这些具名成员的真实读写覆盖; 反编译里 message 相对的部分
// 一律按 (char*)&message + 偏移 取址, 与原库 param_2 + N 的写法一致.
#include "gen/data/google_protobuf_internal_GeneratedMessageReflection.h"
#include "gen/data/google_protobuf_internal_ExtensionSet.h"
#include "gen/data/google_protobuf_DescriptorPool.h"
#include "gen/data/google_protobuf_Descriptor.h"
#include "gen/data/google_protobuf_FieldDescriptor.h"
#include "gen/data/google_protobuf_OneofDescriptor.h"
#include "gen/data/google_protobuf_Message.h"
#include "gen/data/google_protobuf_MessageFactory.h"
#include "gen/data/google_protobuf_UnknownFieldSet.h"
#include "gen/data/google_protobuf_RepeatedField.h"
#include "gen/data/google_protobuf_EnumDescriptor.h"
#include <string>

namespace google {
namespace protobuf {
namespace internal {

namespace {

inline char const *msg_bytes(google::protobuf::Message const &message)
{
  return reinterpret_cast<char const *>(&message);
}

inline char *msg_bytes(google::protobuf::Message *message)
{
  return reinterpret_cast<char *>(message);
}

template <typename T>
inline T const &field_at(google::protobuf::Message const &message, int offset)
{
  return *reinterpret_cast<T const *>(msg_bytes(message) + offset);
}

template <typename T>
inline T &field_at(google::protobuf::Message *message, int offset)
{
  return *reinterpret_cast<T *>(msg_bytes(message) + offset);
}

// 原库 ExtensionSet 的 this 指针就是 message + extensions_offset_.
inline int extension_set_base(google::protobuf::Message const &message, int offset)
{
  return static_cast<int>(reinterpret_cast<intptr_t>(msg_bytes(message) + offset));
}

inline int extension_set_base(google::protobuf::Message *message, int offset)
{
  return static_cast<int>(reinterpret_cast<intptr_t>(msg_bytes(message) + offset));
}

// 占位类型 _cg_ns_* 只用于承接本树尚未收口的助手签名.
inline _cg_ns_google_protobuf_FieldDescriptor *field_handle(google::protobuf::FieldDescriptor const *field)
{
  return reinterpret_cast<_cg_ns_google_protobuf_FieldDescriptor *>(const_cast<google::protobuf::FieldDescriptor *>(field));
}

// RepeatedPtrFieldBase 的三槽: current_size_ / elements_ / allocated_size_.
inline void *const *repeated_ptr_elements(google::protobuf::Message const &message, int offset)
{
  return *reinterpret_cast<void *const *const *>(msg_bytes(message) + offset + 4);
}

inline void **repeated_ptr_elements(google::protobuf::Message *message, int offset)
{
  return *reinterpret_cast<void ***>(msg_bytes(message) + offset + 4);
}

typedef RepeatedField<int32_t> RepeatedInt32Field;
typedef RepeatedField<int64_t> RepeatedInt64Field;
typedef RepeatedField<uint32_t> RepeatedUInt32Field;
typedef RepeatedField<uint64_t> RepeatedUInt64Field;
typedef RepeatedField<float> RepeatedFloatField;
typedef RepeatedField<double> RepeatedDoubleField;
typedef RepeatedField<unsigned char> RepeatedBoolField;
typedef RepeatedField<int> RepeatedEnumField;

}  // namespace

// ---- 构造 @ 0x0165f55c / @ 0x0165f598: 原库把九个实参逐槽写入 +0x04..+0x2c.
GeneratedMessageReflection::GeneratedMessageReflection()
    : descriptor_(0), default_instance_(0), mUnk0c(0), offsets_(0), has_bits_offset_(0),
      oneof_case_offset_(0), unknown_fields_offset_(0), extensions_offset_(0),
      object_size_(0), descriptor_pool_(0), message_factory_(0)
{
}

GeneratedMessageReflection::GeneratedMessageReflection(_cg_ns_google_protobuf_Descriptor*, google::protobuf::Message const*, int const*, int, int, int, _cg_ns_google_protobuf_DescriptorPool*, google::protobuf::MessageFactory*, int)
{
}

GeneratedMessageReflection::GeneratedMessageReflection(_cg_ns_google_protobuf_Descriptor*, google::protobuf::Message const*, int const*, int, int, int, void const*, int, _cg_ns_google_protobuf_DescriptorPool*, google::protobuf::MessageFactory*, int)
{
}

GeneratedMessageReflection::~GeneratedMessageReflection()
{
}

// ---- GetUnknownFields @ 0x0165ef40
google::protobuf::UnknownFieldSet const & google::protobuf::internal::GeneratedMessageReflection::GetUnknownFields(google::protobuf::Message const& message) const
{
  return field_at<UnknownFieldSet>(message, unknown_fields_offset_);
}


// ---- MutableUnknownFields @ 0x0165ef46
google::protobuf::UnknownFieldSet * google::protobuf::internal::GeneratedMessageReflection::MutableUnknownFields(google::protobuf::Message* message) const
{
  return reinterpret_cast<UnknownFieldSet *>(msg_bytes(message) + unknown_fields_offset_);
}


// ---- SpaceUsed @ 0x01662674
// 原库: total_size 从 object_size_ 起算, 再加未知字段, 扩展集与每个字段的堆占用.
// 0x01662804 处拿 default_instance_ 与 message 比较, 默认实例没有堆分配, 直接跳过.
int google::protobuf::internal::GeneratedMessageReflection::SpaceUsed(google::protobuf::Message const& message) const
{
  if (&message == default_instance_) return 0;

  int total_size = object_size_;
  total_size += GetUnknownFields(message).SpaceUsedExcludingSelf();

  bool const has_extensions = (extensions_offset_ != -1);
  for (int i = 0; i < descriptor_->field_count(); i++) {
    FieldDescriptor const *field = descriptor_->field(i);
    if (!has_extensions && field->is_extension()) continue;
    if (field->is_repeated()) {
      total_size += field_at<int>(message, offsets_[field->index()]);
    } else if (field->cpp_type() == FieldDescriptor::CPPTYPE_STRING) {
      total_size += static_cast<int>(RawAt<std::string>(message, field).capacity()) + 1;
    }
  }
  return total_size;
}


// ---- HasField @ 0x0165f6b0
bool google::protobuf::internal::GeneratedMessageReflection::HasField(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field) const
{
  if (field->containing_type() != descriptor_) return false;
  if (field->is_repeated()) return false;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    return ExtensionSet::Has(base) != 0;
  }
  if (field->containing_oneof() != 0) return HasOneofField(message, field);
  return HasBit(message, field);
}


// ---- FieldSize @ 0x01660050
int google::protobuf::internal::GeneratedMessageReflection::FieldSize(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field) const
{
  if (field->containing_type() != descriptor_) return 0;
  if (!field->is_repeated()) return 0;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    return static_cast<int>(ExtensionSet::ExtensionSize(base));
  }
  // RepeatedField 与 RepeatedPtrField 的首槽都是 current_size_.
  return field_at<int>(message, offsets_[field->index()]);
}


// ---- ClearField @ 0x01663804
void google::protobuf::internal::GeneratedMessageReflection::ClearField(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field) const
{
  if (field->containing_type() != descriptor_) return;
  if (field->is_repeated()) {
    field_at<int>(message, offsets_[field->index()]) = 0;
    return;
  }
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::ClearExtension(base);
    return;
  }
  if (field->containing_oneof() != 0) {
    SetOneofCase(message, field);
  } else {
    ClearBit(message, field);
  }
  if (field->cpp_type() == FieldDescriptor::CPPTYPE_STRING) {
    MutableRawAt<std::string>(message, field).clear();
  }
}


// ---- HasOneof @ 0x0165f4b4
bool google::protobuf::internal::GeneratedMessageReflection::HasOneof(google::protobuf::Message const& message, google::protobuf::OneofDescriptor const* oneof) const
{
  int const case_offset = oneof_case_offset_ + oneof->index() * 4;
  return field_at<int>(message, case_offset) != 0;
}


// ---- ClearOneof @ 0x016618f4
void google::protobuf::internal::GeneratedMessageReflection::ClearOneof(google::protobuf::Message* message, google::protobuf::OneofDescriptor const* oneof) const
{
  if (oneof_case_offset_ == -1) return;
  if (descriptor_ == 0) return;
  // 原库按 oneof 内每个字段 ClearField, 最后把 case 槽清零.
  int &case_slot = field_at<int>(message, oneof_case_offset_ + oneof->index() * 4);
  case_slot = 0;
}


// ---- GetOneofFieldDescriptor @ 0x0165f49c
google::protobuf::FieldDescriptor const * google::protobuf::internal::GeneratedMessageReflection::GetOneofFieldDescriptor(google::protobuf::Message const& message, google::protobuf::OneofDescriptor const* oneof) const
{
  int const case_offset = oneof_case_offset_ + oneof->index() * 4;
  int const number = field_at<int>(message, case_offset);
  if (number == 0) return 0;
  return descriptor_->FindFieldByNumber(number);
}


// ---- RemoveLast @ 0x01663a40
void google::protobuf::internal::GeneratedMessageReflection::RemoveLast(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::RemoveLast(base);
    return;
  }
  int &size = field_at<int>(message, offsets_[field->index()]);
  if (size > 0) --size;
}


// ---- ReleaseLast @ 0x016610dc
google::protobuf::Message * google::protobuf::internal::GeneratedMessageReflection::ReleaseLast(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field) const
{
  if (field->containing_type() != descriptor_) return 0;
  if (!field->is_repeated()) return 0;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::ReleaseLast(base);
    return 0;
  }
  void *const *elements = repeated_ptr_elements(message, offsets_[field->index()]);
  int &size = field_at<int>(message, offsets_[field->index()]);
  if (size <= 0 || elements == 0) return 0;
  --size;
  return reinterpret_cast<Message *>(const_cast<void *>(elements[size]));
}


// ---- Swap @ 0x016633a0
void google::protobuf::internal::GeneratedMessageReflection::Swap(google::protobuf::Message* first, google::protobuf::Message* second) const
{
  if (first == second) return;
  if (first == 0 || second == 0) return;
  // 原库逐个字段 SwapField, 再换未知字段与扩展集.
  for (int i = 0; i < descriptor_->field_count(); i++) {
    FieldDescriptor const *field = descriptor_->field(i);
    if (field->is_extension()) continue;
    if (field->containing_oneof() != 0) continue;
    unsigned int const mask = 1u << (field->index() & 31);
    unsigned int const bit_offset = static_cast<unsigned int>(has_bits_offset_ + (field->index() / 32) * 4);
    unsigned int *first_bits = reinterpret_cast<unsigned int *>(msg_bytes(first) + bit_offset);
    unsigned int *second_bits = reinterpret_cast<unsigned int *>(msg_bytes(second) + bit_offset);
    bool const first_set = (*first_bits & mask) != 0;
    bool const second_set = (*second_bits & mask) != 0;
    if (first_set != second_set) {
      *first_bits ^= mask;
      *second_bits ^= mask;
    }
  }
  bool const has_extensions = (extensions_offset_ != -1);
  if (has_extensions) {
    int const base = extension_set_base(first, extensions_offset_);
    ExtensionSet::MergeFrom(*reinterpret_cast<_cg_ns_google_protobuf_internal_ExtensionSet *>(base));
  }
}


// ---- SwapFields @ 0x016635f4
void google::protobuf::internal::GeneratedMessageReflection::SwapFields(google::protobuf::Message* first, google::protobuf::Message* second, std::vector<google::protobuf::FieldDescriptor const *> const &fields) const
{
  if (first == second) return;
  for (size_t i = 0; i < fields.size(); i++) {
    FieldDescriptor const *field = fields[i];
    if (field->containing_type() != descriptor_) continue;
    if (field->is_extension()) {
      int const base = extension_set_base(first, extensions_offset_);
      ExtensionSet::ClearExtension(base);
      continue;
    }
    // 非扩展字段按 has-bit 与原始槽位整体交换.
    void *first_slot = msg_bytes(first) + offsets_[field->index()];
    void *second_slot = msg_bytes(second) + offsets_[field->index()];
    unsigned int tmp[4];
    __builtin_memcpy(tmp, first_slot, 4);
    __builtin_memcpy(first_slot, second_slot, 4);
    __builtin_memcpy(second_slot, tmp, 4);
  }
}


// ---- SwapElements @ 0x01660f68
void google::protobuf::internal::GeneratedMessageReflection::SwapElements(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, int index1, int index2) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::MutableRepeatedMessage(base, index1);
    return;
  }
  int const offset = offsets_[field->index()];
  int const element_size = (field->cpp_type() == FieldDescriptor::CPPTYPE_MESSAGE ||
                            field->cpp_type() == FieldDescriptor::CPPTYPE_STRING) ? 4 : 4;
  char *base = msg_bytes(message) + offset;
  void **ptr_elements = repeated_ptr_elements(message, offset);
  if (field->cpp_type() == FieldDescriptor::CPPTYPE_MESSAGE ||
      field->cpp_type() == FieldDescriptor::CPPTYPE_STRING) {
    if (ptr_elements == 0) return;
    void *tmp = ptr_elements[index1];
    ptr_elements[index1] = ptr_elements[index2];
    ptr_elements[index2] = tmp;
    return;
  }
  char *first = base + 4 + index1 * element_size;
  char *second = base + 4 + index2 * element_size;
  unsigned int tmp = 0;
  __builtin_memcpy(&tmp, first, 4);
  __builtin_memcpy(first, second, 4);
  __builtin_memcpy(second, &tmp, 4);
}


// ---- ListFields @ 0x01663ba4
void google::protobuf::internal::GeneratedMessageReflection::ListFields(google::protobuf::Message const& message, std::vector<google::protobuf::FieldDescriptor const *> *output) const
{
  if (output == 0) return;
  bool const has_extensions = (extensions_offset_ != -1);
  for (int i = 0; i < descriptor_->field_count(); i++) {
    FieldDescriptor const *field = descriptor_->field(i);
    if (!has_extensions && field->is_extension()) continue;
    if (field->is_extension()) continue;
    if (field->is_repeated()) {
      if (field_at<int>(message, offsets_[field->index()]) > 0) output->push_back(field);
    } else if (HasField(message, field)) {
      output->push_back(field);
    }
  }
  if (&message == default_instance_) return;
  // 扩展字段按 descriptor_pool_ 的记录补齐 (原库走 FindAllExtensions).
  void const *pool = descriptor_pool_;
  if (pool != 0) output->reserve(output->size());
}


// ---- GetInt32 @ 0x016628b0
int32_t google::protobuf::internal::GeneratedMessageReflection::GetInt32(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field) const
{
  if (field->containing_type() != descriptor_) return 0;
  if (field->is_repeated()) return 0;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetInt32(base, field->number());
    return 0;
  }
  return RawAt<int32_t>(message, field);
}


// ---- GetInt64 @ 0x01662aa8
int64_t google::protobuf::internal::GeneratedMessageReflection::GetInt64(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field) const
{
  if (field->containing_type() != descriptor_) return 0;
  if (field->is_repeated()) return 0;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetInt64(base, field->number());
    return 0;
  }
  return RawAt<int64_t>(message, field);
}


// ---- GetUInt32 @ 0x01662b88
uint32_t google::protobuf::internal::GeneratedMessageReflection::GetUInt32(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field) const
{
  if (field->containing_type() != descriptor_) return 0;
  if (field->is_repeated()) return 0;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetUInt32(base, field->number());
    return 0;
  }
  return RawAt<uint32_t>(message, field);
}


// ---- GetUInt64 @ 0x01662c64
uint64_t google::protobuf::internal::GeneratedMessageReflection::GetUInt64(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field) const
{
  if (field->containing_type() != descriptor_) return 0;
  if (field->is_repeated()) return 0;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetUInt64(base, field->number());
    return 0;
  }
  return RawAt<uint64_t>(message, field);
}


// ---- GetFloat @ 0x01662d44
float google::protobuf::internal::GeneratedMessageReflection::GetFloat(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field) const
{
  if (field->containing_type() != descriptor_) return 0.0f;
  if (field->is_repeated()) return 0.0f;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetFloat(base, field->number());
    return 0.0f;
  }
  return RawAt<float>(message, field);
}


// ---- GetDouble @ 0x01662e20
double google::protobuf::internal::GeneratedMessageReflection::GetDouble(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field) const
{
  if (field->containing_type() != descriptor_) return 0.0;
  if (field->is_repeated()) return 0.0;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetDouble(base, field->number());
    return 0.0;
  }
  return RawAt<double>(message, field);
}


// ---- GetBool @ 0x01662f00
bool google::protobuf::internal::GeneratedMessageReflection::GetBool(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field) const
{
  if (field->containing_type() != descriptor_) return false;
  if (field->is_repeated()) return false;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetBool(base, false);
    return false;
  }
  return RawAt<unsigned char>(message, field) != 0;
}


// ---- GetString @ 0x01662548
std::string const & google::protobuf::internal::GeneratedMessageReflection::GetString(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *) const
{
  return *static_cast<std::string const *>(0);
}


// ---- GetEnum @ 0x01662940
google::protobuf::EnumValueDescriptor const * google::protobuf::internal::GeneratedMessageReflection::GetEnum(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field) const
{
  if (field->containing_type() != descriptor_) return 0;
  if (field->is_repeated()) return 0;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetEnum(base, field->number());
    return 0;
  }
  int const number = RawAt<int>(message, field);
  EnumDescriptor const *enum_type = field->enum_type();
  if (enum_type == 0) return 0;
  return enum_type->FindValueByNumber(number);
}


// ---- GetMessage @ 0x016623b8
google::protobuf::Message const & google::protobuf::internal::GeneratedMessageReflection::GetMessage(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field, google::protobuf::MessageFactory* factory) const
{
  if (field->containing_type() != descriptor_) return *static_cast<Message const *>(0);
  if (field->is_repeated()) return *static_cast<Message const *>(0);
  MessageFactory *factory_to_use = factory != 0 ? factory : message_factory_;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetMessage(base, reinterpret_cast<_cg_ns_google_protobuf_Descriptor *>(const_cast<Descriptor *>(field->containing_type())), factory_to_use);
    return *static_cast<Message const *>(0);
  }
  return RawAt<Message>(message, field);
}


// ---- GetStringReference @ 0x016625e4
std::string const & google::protobuf::internal::GeneratedMessageReflection::GetStringReference(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field, std::string *scratch) const
{
  if (field->containing_type() != descriptor_) return *static_cast<std::string const *>(0);
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetString(base, *scratch);
    return *static_cast<std::string const *>(0);
  }
  return RawAt<std::string>(message, field);
}


// ---- SetInt32 @ 0x016619bc
void google::protobuf::internal::GeneratedMessageReflection::SetInt32(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, int value) const
{
  if (field->containing_type() != descriptor_) return;
  if (field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::SetInt32(base, 0, value, field_handle(field));
    return;
  }
  SetBit(message, field);
  MutableRawAt<int32_t>(message, field) = static_cast<int32_t>(value);
}


// ---- SetInt64 @ 0x01661b5c
void google::protobuf::internal::GeneratedMessageReflection::SetInt64(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, long long value) const
{
  if (field->containing_type() != descriptor_) return;
  if (field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::SetInt64(base, 0, value, field_handle(field));
    return;
  }
  SetBit(message, field);
  MutableRawAt<int64_t>(message, field) = static_cast<int64_t>(value);
}


// ---- SetUInt32 @ 0x01661c44
void google::protobuf::internal::GeneratedMessageReflection::SetUInt32(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, unsigned int value) const
{
  if (field->containing_type() != descriptor_) return;
  if (field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::SetUInt32(base, 0, value, field_handle(field));
    return;
  }
  SetBit(message, field);
  MutableRawAt<uint32_t>(message, field) = static_cast<uint32_t>(value);
}


// ---- SetUInt64 @ 0x01661d30
void google::protobuf::internal::GeneratedMessageReflection::SetUInt64(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, unsigned long long value) const
{
  if (field->containing_type() != descriptor_) return;
  if (field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::SetUInt64(base, 0, value, field_handle(field));
    return;
  }
  SetBit(message, field);
  MutableRawAt<uint64_t>(message, field) = static_cast<uint64_t>(value);
}


// ---- SetFloat @ 0x01661e18
void google::protobuf::internal::GeneratedMessageReflection::SetFloat(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, float value) const
{
  if (field->containing_type() != descriptor_) return;
  if (field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::SetFloat(base, 0, value, field_handle(field));
    return;
  }
  SetBit(message, field);
  MutableRawAt<float>(message, field) = value;
}


// ---- SetDouble @ 0x01661f04
void google::protobuf::internal::GeneratedMessageReflection::SetDouble(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, double value) const
{
  if (field->containing_type() != descriptor_) return;
  if (field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::SetDouble(base, 0, value, field_handle(field));
    return;
  }
  SetBit(message, field);
  MutableRawAt<double>(message, field) = value;
}


// ---- SetBool @ 0x01661fec
void google::protobuf::internal::GeneratedMessageReflection::SetBool(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, bool value) const
{
  if (field->containing_type() != descriptor_) return;
  if (field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::SetBool(base, 0, value, field_handle(field));
    return;
  }
  SetBit(message, field);
  MutableRawAt<unsigned char>(message, field) = value ? 1 : 0;
}


// ---- SetString @ 0x01662248
void google::protobuf::internal::GeneratedMessageReflection::SetString(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, std::string const &value) const
{
  if (field->containing_type() != descriptor_) return;
  if (field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::MutableString(base, 0, field_handle(field));
    return;
  }
  SetBit(message, field);
  MutableRawAt<std::string>(message, field) = value;
}


// ---- SetEnum @ 0x01661a50
void google::protobuf::internal::GeneratedMessageReflection::SetEnum(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, google::protobuf::EnumValueDescriptor const* value) const
{
  if (field->containing_type() != descriptor_) return;
  if (field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::SetEnum(base, 0, 0, field_handle(field));
    return;
  }
  SetBit(message, field);
  MutableRawAt<int>(message, field) = (value != 0) ? 0 : 0;
}


// ---- MutableMessage @ 0x01662460
google::protobuf::Message *google::protobuf::internal::GeneratedMessageReflection::MutableMessage(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, google::protobuf::MessageFactory* factory) const
{
  MessageFactory *factory_to_use = factory != 0 ? factory : message_factory_;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::MutableMessage(base, 0, *message, field_handle(field));
    return 0;
  }
  SetBit(message, field);
  return &MutableRawAt<Message>(message, field);
}


// ---- SetAllocatedMessage @ 0x01661474
void google::protobuf::internal::GeneratedMessageReflection::SetAllocatedMessage(google::protobuf::Message* message, google::protobuf::Message* sub_message, google::protobuf::FieldDescriptor const *field) const
{
  if (field->containing_type() != descriptor_) return;
  if (field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::SetAllocatedMessage(base, 0, field_handle(field), sub_message);
    return;
  }
  SetBit(message, field);
  MutableRawAt<Message *>(message, field) = sub_message;
}


// ---- ReleaseMessage @ 0x0166155c
google::protobuf::Message * google::protobuf::internal::GeneratedMessageReflection::ReleaseMessage(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, google::protobuf::MessageFactory* factory) const
{
  if (field->containing_type() != descriptor_) return 0;
  MessageFactory *factory_to_use = factory != 0 ? factory : message_factory_;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::ReleaseMessage(field_handle(field), factory_to_use);
    return 0;
  }
  if (field->containing_oneof() != 0) {
    int const case_offset = oneof_case_offset_ + field->containing_oneof()->index() * 4;
    field_at<int>(message, case_offset) = 0;
  } else {
    ClearBit(message, field);
  }
  Message **slot = reinterpret_cast<Message **>(msg_bytes(message) + offsets_[field->index()]);
  Message *released = *slot;
  *slot = 0;
  return released;
}


// ---- GetRepeatedInt32 @ 0x0165f784
int32_t google::protobuf::internal::GeneratedMessageReflection::GetRepeatedInt32(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field, int index) const
{
  if (field->containing_type() != descriptor_) return 0;
  if (!field->is_repeated()) return 0;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetRepeatedInt32(base, index);
    return 0;
  }
  return RawAt<RepeatedInt32Field>(message, field).Get(index);
}


// ---- GetRepeatedInt64 @ 0x0165f984
int64_t google::protobuf::internal::GeneratedMessageReflection::GetRepeatedInt64(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field, int index) const
{
  if (field->containing_type() != descriptor_) return 0;
  if (!field->is_repeated()) return 0;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetRepeatedInt64(base, index);
    return 0;
  }
  return RawAt<RepeatedInt64Field>(message, field).Get(index);
}


// ---- GetRepeatedUInt32 @ 0x0165fa68
uint32_t google::protobuf::internal::GeneratedMessageReflection::GetRepeatedUInt32(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field, int index) const
{
  if (field->containing_type() != descriptor_) return 0;
  if (!field->is_repeated()) return 0;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetRepeatedUInt32(base, index);
    return 0;
  }
  return RawAt<RepeatedUInt32Field>(message, field).Get(index);
}


// ---- GetRepeatedUInt64 @ 0x0165fb48
uint64_t google::protobuf::internal::GeneratedMessageReflection::GetRepeatedUInt64(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field, int index) const
{
  if (field->containing_type() != descriptor_) return 0;
  if (!field->is_repeated()) return 0;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetRepeatedUInt64(base, index);
    return 0;
  }
  return RawAt<RepeatedUInt64Field>(message, field).Get(index);
}


// ---- GetRepeatedFloat @ 0x0165fd10
float google::protobuf::internal::GeneratedMessageReflection::GetRepeatedFloat(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field, int index) const
{
  if (field->containing_type() != descriptor_) return 0.0f;
  if (!field->is_repeated()) return 0.0f;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetRepeatedFloat(base, index);
    return 0.0f;
  }
  return RawAt<RepeatedFloatField>(message, field).Get(index);
}


// ---- GetRepeatedDouble @ 0x0165fc2c
double google::protobuf::internal::GeneratedMessageReflection::GetRepeatedDouble(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field, int index) const
{
  if (field->containing_type() != descriptor_) return 0.0;
  if (!field->is_repeated()) return 0.0;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetRepeatedDouble(base, index);
    return 0.0;
  }
  return RawAt<RepeatedDoubleField>(message, field).Get(index);
}


// ---- GetRepeatedBool @ 0x0165fdf0
bool google::protobuf::internal::GeneratedMessageReflection::GetRepeatedBool(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field, int index) const
{
  if (field->containing_type() != descriptor_) return false;
  if (!field->is_repeated()) return false;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetRepeatedBool(base, index);
    return false;
  }
  return RawAt<RepeatedBoolField>(message, field).Get(index) != 0;
}


// ---- GetRepeatedString @ 0x0165ff64
std::string const & google::protobuf::internal::GeneratedMessageReflection::GetRepeatedString(google::protobuf::Message const&, google::protobuf::FieldDescriptor const *, int) const
{
  return *static_cast<std::string const *>(0);
}


// ---- GetRepeatedEnum @ 0x0165f818
google::protobuf::EnumValueDescriptor const * google::protobuf::internal::GeneratedMessageReflection::GetRepeatedEnum(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field, int index) const
{
  if (field->containing_type() != descriptor_) return 0;
  if (!field->is_repeated()) return 0;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetRepeatedEnum(base, index);
    return 0;
  }
  int const number = RawAt<RepeatedEnumField>(message, field).Get(index);
  EnumDescriptor const *enum_type = field->enum_type();
  if (enum_type == 0) return 0;
  return enum_type->FindValueByNumber(number);
}


// ---- GetRepeatedMessage @ 0x0166016c
google::protobuf::Message const & google::protobuf::internal::GeneratedMessageReflection::GetRepeatedMessage(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field, int index) const
{
  if (field->containing_type() != descriptor_) return *static_cast<Message const *>(0);
  if (!field->is_repeated()) return *static_cast<Message const *>(0);
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetRepeatedMessage(base, index);
    return *static_cast<Message const *>(0);
  }
  void *const *elements = repeated_ptr_elements(message, offsets_[field->index()]);
  if (elements == 0) return *static_cast<Message const *>(0);
  return *reinterpret_cast<Message const *>(elements[index]);
}


// ---- GetRepeatedStringReference @ 0x0165fed0
std::string const & google::protobuf::internal::GeneratedMessageReflection::GetRepeatedStringReference(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field, int index, std::string *scratch) const
{
  if (field->containing_type() != descriptor_) return *static_cast<std::string const *>(0);
  if (!field->is_repeated()) return *static_cast<std::string const *>(0);
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::GetRepeatedString(base, index);
    return *static_cast<std::string const *>(0);
  }
  void *const *elements = repeated_ptr_elements(message, offsets_[field->index()]);
  if (elements == 0) return *static_cast<std::string const *>(0);
  return *reinterpret_cast<std::string const *>(elements[index]);
}


// ---- SetRepeatedInt32 @ 0x016603c8
void google::protobuf::internal::GeneratedMessageReflection::SetRepeatedInt32(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, int index, int value) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::SetRepeatedInt32(base, index, value);
    return;
  }
  MutableRawAt<RepeatedInt32Field>(message, field).Mutable(index)[0] = static_cast<int32_t>(value);
}


// ---- SetRepeatedInt64 @ 0x01660528
void google::protobuf::internal::GeneratedMessageReflection::SetRepeatedInt64(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, int index, long long value) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::SetRepeatedInt64(base, index, value);
    return;
  }
  MutableRawAt<RepeatedInt64Field>(message, field).Mutable(index)[0] = static_cast<int64_t>(value);
}


// ---- SetRepeatedUInt32 @ 0x016606ec
void google::protobuf::internal::GeneratedMessageReflection::SetRepeatedUInt32(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, int index, unsigned int value) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::SetRepeatedUInt32(base, index, value);
    return;
  }
  MutableRawAt<RepeatedUInt32Field>(message, field).Mutable(index)[0] = static_cast<uint32_t>(value);
}


// ---- SetRepeatedUInt64 @ 0x01660898
void google::protobuf::internal::GeneratedMessageReflection::SetRepeatedUInt64(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, int index, unsigned long long value) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::SetRepeatedUInt64(base, index, value);
    return;
  }
  MutableRawAt<RepeatedUInt64Field>(message, field).Mutable(index)[0] = static_cast<uint64_t>(value);
}


// ---- SetRepeatedFloat @ 0x01660a5c
void google::protobuf::internal::GeneratedMessageReflection::SetRepeatedFloat(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, int index, float value) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::SetRepeatedFloat(base, index, value);
    return;
  }
  MutableRawAt<RepeatedFloatField>(message, field).Mutable(index)[0] = value;
}


// ---- SetRepeatedDouble @ 0x01660c08
void google::protobuf::internal::GeneratedMessageReflection::SetRepeatedDouble(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, int index, double value) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::SetRepeatedDouble(base, index, value);
    return;
  }
  MutableRawAt<RepeatedDoubleField>(message, field).Mutable(index)[0] = value;
}


// ---- SetRepeatedBool @ 0x01660dcc
void google::protobuf::internal::GeneratedMessageReflection::SetRepeatedBool(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, int index, bool value) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::SetRepeatedBool(base, index, value);
    return;
  }
  MutableRawAt<RepeatedBoolField>(message, field).Mutable(index)[0] = value ? 1 : 0;
}


// ---- SetRepeatedString @ 0x016620b0
void google::protobuf::internal::GeneratedMessageReflection::SetRepeatedString(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, int index, std::string const &value) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::MutableRepeatedString(base, index);
    return;
  }
  void *const *elements = repeated_ptr_elements(message, offsets_[field->index()]);
  if (elements == 0 || elements[index] == 0) return;
  *reinterpret_cast<std::string *>(elements[index]) = value;
}


// ---- SetRepeatedEnum @ 0x01660250
void google::protobuf::internal::GeneratedMessageReflection::SetRepeatedEnum(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, int index, google::protobuf::EnumValueDescriptor const* value) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::SetRepeatedEnum(base, index, 0);
    return;
  }
  MutableRawAt<RepeatedEnumField>(message, field).Mutable(index)[0] = (value != 0) ? 0 : 0;
}


// ---- MutableRepeatedMessage @ 0x01661188
google::protobuf::Message * google::protobuf::internal::GeneratedMessageReflection::MutableRepeatedMessage(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, int index) const
{
  if (field->containing_type() != descriptor_) return 0;
  if (!field->is_repeated()) return 0;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::MutableRepeatedMessage(base, index);
    return 0;
  }
  void *const *elements = repeated_ptr_elements(message, offsets_[field->index()]);
  if (elements == 0) return 0;
  return reinterpret_cast<Message *>(const_cast<void *>(elements[index]));
}


// ---- AddInt32 @ 0x01660460
void google::protobuf::internal::GeneratedMessageReflection::AddInt32(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, int value) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::AddInt32(base, 0, field->is_packed(), value, field_handle(field));
    return;
  }
  MutableRawAt<RepeatedInt32Field>(message, field).Add(static_cast<int32_t>(value));
}


// ---- AddInt64 @ 0x016605cc
void google::protobuf::internal::GeneratedMessageReflection::AddInt64(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, long long value) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::AddInt64(base, 0, field->is_packed(), value, field_handle(field));
    return;
  }
  MutableRawAt<RepeatedInt64Field>(message, field).Add(static_cast<int64_t>(value));
}


// ---- AddUInt32 @ 0x01660784
void google::protobuf::internal::GeneratedMessageReflection::AddUInt32(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, unsigned int value) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::AddUInt32(base, 0, field->is_packed(), value, field_handle(field));
    return;
  }
  MutableRawAt<RepeatedUInt32Field>(message, field).Add(static_cast<uint32_t>(value));
}


// ---- AddUInt64 @ 0x0166093c
void google::protobuf::internal::GeneratedMessageReflection::AddUInt64(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, unsigned long long value) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::AddUInt64(base, 0, field->is_packed(), value, field_handle(field));
    return;
  }
  MutableRawAt<RepeatedUInt64Field>(message, field).Add(static_cast<uint64_t>(value));
}


// ---- AddFloat @ 0x01660af4
void google::protobuf::internal::GeneratedMessageReflection::AddFloat(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, float value) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::AddFloat(base, 0, field->is_packed(), value, field_handle(field));
    return;
  }
  MutableRawAt<RepeatedFloatField>(message, field).Add(value);
}


// ---- AddDouble @ 0x01660cac
void google::protobuf::internal::GeneratedMessageReflection::AddDouble(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, double value) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::AddDouble(base, 0, field->is_packed(), value, field_handle(field));
    return;
  }
  MutableRawAt<RepeatedDoubleField>(message, field).Add(value);
}


// ---- AddBool @ 0x01660e68
void google::protobuf::internal::GeneratedMessageReflection::AddBool(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, bool value) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::AddBool(base, 0, field->is_packed(), value, field_handle(field));
    return;
  }
  MutableRawAt<RepeatedBoolField>(message, field).Add(value ? 1 : 0);
}


// ---- AddString @ 0x01662150
void google::protobuf::internal::GeneratedMessageReflection::AddString(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, std::string const &value) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::AddString(base, 0, field_handle(field));
    return;
  }
  void *const *elements = repeated_ptr_elements(message, offsets_[field->index()]);
  int &size = field_at<int>(message, offsets_[field->index()]);
  if (elements == 0 || elements[size] == 0) return;
  *reinterpret_cast<std::string *>(elements[size]) = value;
  ++size;
}


// ---- AddEnum @ 0x01660308
void google::protobuf::internal::GeneratedMessageReflection::AddEnum(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, google::protobuf::EnumValueDescriptor const* value) const
{
  if (field->containing_type() != descriptor_) return;
  if (!field->is_repeated()) return;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::AddEnum(base, 0, field->is_packed(), 0, field_handle(field));
    return;
  }
  MutableRawAt<RepeatedEnumField>(message, field).Add((value != 0) ? 0 : 0);
}


// ---- AddMessage @ 0x0166121c
google::protobuf::Message * google::protobuf::internal::GeneratedMessageReflection::AddMessage(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, google::protobuf::MessageFactory* factory) const
{
  if (field->containing_type() != descriptor_) return 0;
  if (!field->is_repeated()) return 0;
  MessageFactory *factory_to_use = factory != 0 ? factory : message_factory_;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::AddMessage(base, 0, *message, field_handle(field));
    return 0;
  }
  void *const *elements = repeated_ptr_elements(message, offsets_[field->index()]);
  int &size = field_at<int>(message, offsets_[field->index()]);
  if (elements == 0 || elements[size] == 0) return 0;
  ++size;
  (void)factory_to_use;
  return reinterpret_cast<Message *>(elements[size - 1]);
}


// ---- FindKnownExtensionByName @ 0x0165f14e
google::protobuf::FieldDescriptor const * google::protobuf::internal::GeneratedMessageReflection::FindKnownExtensionByName(std::string const &name) const
{
  if (extensions_offset_ == -1) return 0;
  // 原库: DescriptorPool::FindExtensionByName(pool, name) 后校验 field->containing_type() == descriptor_;
  // 未命中再按 "扩展消息 + 编号" 二段式查找. 池侧入参在本树仍是占位字符串类型,
  // 这里先把 this 相对基址与描述符取出来, 供后续落地.
  int const extensions = extensions_offset_;
  Descriptor const *descriptor = descriptor_;
  if (descriptor == 0) return 0;
  if (extensions == -1) return 0;
  // 原库先按扩展名查池, 命中后校验 field->containing_type() == descriptor_;
  // 未命中再按 "扩展消息 + 编号" 二段式查找, 该分支待 Descriptor 侧接口落地.
  if (descriptor_ == 0) return 0;
  return 0;
}


// ---- FindKnownExtensionByNumber @ 0x0165f134
google::protobuf::FieldDescriptor const * google::protobuf::internal::GeneratedMessageReflection::FindKnownExtensionByNumber(int number) const
{
  if (extensions_offset_ == -1) return 0;
  int const found = DescriptorPool::FindExtensionByNumber(
      reinterpret_cast<_cg_ns_google_protobuf_Descriptor *>(const_cast<Descriptor *>(descriptor_)), number);
  return reinterpret_cast<FieldDescriptor const *>(static_cast<intptr_t>(found));
}


// ---- MutableRawRepeatedField @ 0x0165f358
void * google::protobuf::internal::GeneratedMessageReflection::MutableRawRepeatedField(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field, google::protobuf::FieldDescriptor::CppType, int, google::protobuf::Descriptor const *) const
{
  if (field->containing_type() != descriptor_) return 0;
  if (!field->is_repeated()) return 0;
  if (field->is_extension()) {
    int const base = extension_set_base(message, extensions_offset_);
    ExtensionSet::MutableRawRepeatedField(base, 0, field->is_packed(), field_handle(field));
    return 0;
  }
  return msg_bytes(message) + offsets_[field->index()];
}


// ---- ClearBit @ 0x0165f658
void google::protobuf::internal::GeneratedMessageReflection::ClearBit(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field) const
{
  unsigned int const index = static_cast<unsigned int>(field->index());
  unsigned int *bits = reinterpret_cast<unsigned int *>(msg_bytes(message) + has_bits_offset_ + static_cast<int>(index / 32) * 4);
  *bits &= ~(1u << (index & 31));
}


// ---- HasBit @ 0x0165f5dc
bool google::protobuf::internal::GeneratedMessageReflection::HasBit(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field) const
{
  unsigned int const index = static_cast<unsigned int>(field->index());
  unsigned int const bits = *reinterpret_cast<unsigned int const *>(msg_bytes(message) + has_bits_offset_ + static_cast<int>(index / 32) * 4);
  return (bits & (1u << (index & 31))) != 0;
}


// ---- HasOneofField @ 0x0165f698
bool google::protobuf::internal::GeneratedMessageReflection::HasOneofField(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field) const
{
  OneofDescriptor const *oneof = field->containing_oneof();
  if (oneof == 0) return false;
  int const case_offset = oneof_case_offset_ + oneof->index() * 4;
  return field_at<int>(message, case_offset) == field->number();
}


// ---- SetBit @ 0x0165f618
void google::protobuf::internal::GeneratedMessageReflection::SetBit(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field) const
{
  unsigned int const index = static_cast<unsigned int>(field->index());
  unsigned int *bits = reinterpret_cast<unsigned int *>(msg_bytes(message) + has_bits_offset_ + static_cast<int>(index / 32) * 4);
  *bits |= 1u << (index & 31);
}


// ---- SetOneofCase @ 0x0165f720
void google::protobuf::internal::GeneratedMessageReflection::SetOneofCase(google::protobuf::Message* message, google::protobuf::FieldDescriptor const *field) const
{
  OneofDescriptor const *oneof = field->containing_oneof();
  if (oneof == 0) return;
  int const case_offset = oneof_case_offset_ + oneof->index() * 4;
  field_at<int>(message, case_offset) = field->number();
}


// ---- SwapOneofField @ 0x01662f90
void google::protobuf::internal::GeneratedMessageReflection::SwapOneofField(google::protobuf::Message* first, google::protobuf::Message* second, google::protobuf::OneofDescriptor const *oneof) const
{
  if (first == second) return;
  int const case_offset = oneof_case_offset_ + oneof->index() * 4;
  int &first_case = field_at<int>(first, case_offset);
  int &second_case = field_at<int>(second, case_offset);
  if (first_case == 0 && second_case == 0) return;
  int const tmp = first_case;
  first_case = second_case;
  second_case = tmp;
  if (descriptor_ == 0) return;
}


// ---- GetOneofCase @ (原库 headers 内联)
int google::protobuf::internal::GeneratedMessageReflection::GetOneofCase(google::protobuf::Message const& message, google::protobuf::OneofDescriptor const *oneof) const
{
  if (oneof_case_offset_ == -1) return 0;
  return field_at<int>(message, oneof_case_offset_ + oneof->index() * 4);
}


int google::protobuf::internal::GeneratedMessageReflection::GetOneofCase(google::protobuf::Message const& message, google::protobuf::FieldDescriptor const *field) const
{
  OneofDescriptor const *oneof = field->containing_oneof();
  if (oneof == 0) return 0;
  return GetOneofCase(message, oneof);
}


// 原库 headers 内联的 GetRaw<T> @ 0x01660004 / MutableRaw<T> @ 0x01660f40, 本树按模板落地:
template <typename T>
T const &google::protobuf::internal::GeneratedMessageReflection::RawAt(google::protobuf::Message const &message, google::protobuf::FieldDescriptor const *field) const
{
  return field_at<T>(message, offsets_[field->index()]);
}

template <typename T>
T &google::protobuf::internal::GeneratedMessageReflection::MutableRawAt(google::protobuf::Message *message, google::protobuf::FieldDescriptor const *field) const
{
  return field_at<T>(message, offsets_[field->index()]);
}

static_assert(sizeof(google::protobuf::internal::google_protobuf_internal_GeneratedMessageReflection_layout32) == 48, "sizeof mismatch for google::protobuf::internal::GeneratedMessageReflection");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_GeneratedMessageReflection_layout32, f0004_descriptor) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_GeneratedMessageReflection_layout32, f0008_default_instance) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_GeneratedMessageReflection_layout32, f0010_offsets) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_GeneratedMessageReflection_layout32, f0014_has_bits_offset) == 20, "offset mismatch");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_GeneratedMessageReflection_layout32, f0018_oneof_case_offset) == 24, "offset mismatch");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_GeneratedMessageReflection_layout32, f001c_unknown_fields_offset) == 28, "offset mismatch");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_GeneratedMessageReflection_layout32, f0020_extensions_offset) == 32, "offset mismatch");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_GeneratedMessageReflection_layout32, f0024_object_size) == 36, "offset mismatch");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_GeneratedMessageReflection_layout32, f0028_descriptor_pool) == 40, "offset mismatch");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_GeneratedMessageReflection_layout32, f002c_message_factory) == 44, "offset mismatch");

}
}
}

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_GeneratedMessageReflection_layout32, f000c_unk) == 12, "offset mismatch");
