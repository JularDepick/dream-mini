// class: UnknownFieldSetFieldSkipper
// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__internal__UnknownFieldSetFieldSkipper.c 转写.
#include "gen/data/google_protobuf_internal_UnknownFieldSetFieldSkipper.h"
#include "gen/data/google_protobuf_internal_WireFormat.h"

// ---- UnknownFieldSetFieldSkipper @ 0x0166978c (构造体只有 vptr + 成员写入, 无独立符号体)
// 原库形态: FieldSkipper 基类 vptr 写入 + unknown_fields_ = 传入指针.
google::protobuf::internal::UnknownFieldSetFieldSkipper::UnknownFieldSetFieldSkipper(
    google::protobuf::UnknownFieldSet *unknown_fields)
    : unknown_fields_(unknown_fields)
{
}

// ---- ~UnknownFieldSetFieldSkipper @ 0x01669794
google::protobuf::internal::UnknownFieldSetFieldSkipper::~UnknownFieldSetFieldSkipper()
{
}

// ---- ~UnknownFieldSetFieldSkipper @ 0x016697a4 (删除析构 D0)
// ---- SkipUnknownEnum @ 0x016697c0
// 原库: unknown_fields_->AddVarint(field_number, value) -- value 按 64 位分两槽传.
void google::protobuf::internal::UnknownFieldSetFieldSkipper::SkipUnknownEnum(
    int field_number, int value)
{
  unknown_fields_->AddVarint(field_number, (unsigned long long)(long long)value);
}

// ---- SkipMessage @ 0x01669876
void google::protobuf::internal::UnknownFieldSetFieldSkipper::SkipMessage(
    google::protobuf::io::CodedInputStream *input)
{
  google::protobuf::internal::WireFormat::SkipMessage(input, unknown_fields_);
}

// ---- SkipField @ 0x0166996e
void google::protobuf::internal::UnknownFieldSetFieldSkipper::SkipField(
    google::protobuf::io::CodedInputStream *input, unsigned int tag)
{
  google::protobuf::internal::WireFormat::SkipField(input, tag, unknown_fields_);
}
