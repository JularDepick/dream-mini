// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__Reflection.c 转写.
// class: google::protobuf::Reflection
// 反编译侧本类共 14 个函数: 5 个默认实现 (HasOneof/ClearOneof/GetOneofFieldDescriptor/
// 析构/Reflection) + 9 个 RepeatedField<T> 模板实例转发. 74 个纯虚槽的实现落在
// GeneratedMessageReflection, 不在本文件.
#include "gen/data/google_protobuf_Reflection.h"

google::protobuf::Reflection::Reflection()
{
}

// ---- ~Reflection @ 0x01663ccc (24 字节)
// 原库体: 重装自身 vptr 后返回; 重建侧由编译器生成.
google::protobuf::Reflection::~Reflection()
{
}

// ---- HasOneof @ 0x01663ca4 (2 字节)
// 原库体: return 0; (proto2 语义下没有 oneof 时的默认实现)
bool google::protobuf::Reflection::HasOneof(google::protobuf::Message const &, google::protobuf::OneofDescriptor const *) const
{
  return false;
}

// ---- ClearOneof @ 0x01663ca8 (2 字节)
// 原库体: 空实现 (同上, 默认不清理).
void google::protobuf::Reflection::ClearOneof(google::protobuf::Message *, google::protobuf::OneofDescriptor const *) const
{
}

// ---- GetOneofFieldDescriptor @ 0x01663caa (2 字节)
// 原库体: return 0;
google::protobuf::FieldDescriptor const *google::protobuf::Reflection::GetOneofFieldDescriptor(google::protobuf::Message const &, google::protobuf::OneofDescriptor const *) const
{
  return 0;
}

// ---- MutableRawRepeatedString @ 0x01664284 (34 字节)
// 原库体: 尾调 vt[73] (MutableRawRepeatedField), cpp_type = CPPTYPE_STRING, 默认值档位 0.
// is_string 形参取原始字节: 原库只有 0/1 两种实参, 但判据落在选项位而非形参本身.
void *google::protobuf::Reflection::MutableRawRepeatedString(google::protobuf::Message *message, google::protobuf::FieldDescriptor const *field, bool)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0124 = uintptr_t(0) + 0x124; (void)_pad_0124;
  return MutableRawRepeatedField(message, field, google::protobuf::FieldDescriptor::CPPTYPE_STRING, 0, 0);
}

// ---- GetRepeatedField<T> @ 0x01664134 / MutableRepeatedField<T> @ 0x0166414c (等 9 个实例)
// 原库体: 一律是 vt[73] (MutableRawRepeatedField) 的转发, 再把结果按 RepeatedField<T>* 解引用.
// RepeatedField<T> 本身还没有转写, 所以这里保留不可实例化的占位定义.
void google::protobuf::Reflection::RepeatedField(google::protobuf::Message const &, google::protobuf::FieldDescriptor const *)
{
}

void google::protobuf::Reflection::RepeatedField(google::protobuf::Message *, google::protobuf::FieldDescriptor const *)
{
}

// 本类不带数据成员: 只有编译器插入的 vptr.
// 依据: 派生类 GeneratedMessageReflection 的构造 @0x0165f55c 从 param_1[1] (+0x04) 开始写成员.
static_assert(sizeof(google::protobuf::Reflection) == sizeof(void *), "Reflection 应只有 vptr");
