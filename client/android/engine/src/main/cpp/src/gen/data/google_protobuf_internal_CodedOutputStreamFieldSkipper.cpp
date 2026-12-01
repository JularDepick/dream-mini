// class: CodedOutputStreamFieldSkipper
// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__internal__CodedOutputStreamFieldSkipper.c 转写.
#include "gen/data/google_protobuf_internal_CodedOutputStreamFieldSkipper.h"
#include "gen/data/google_protobuf_internal_WireFormatLite.h"

// ---- CodedOutputStreamFieldSkipper @ 0x0166b2f4 (构造体只有 vptr + 成员写入)
google::protobuf::internal::CodedOutputStreamFieldSkipper::CodedOutputStreamFieldSkipper(
    google::protobuf::io::CodedOutputStream *unknown_fields_stream)
    : unknown_fields_stream_(unknown_fields_stream)
{
}

// ---- ~CodedOutputStreamFieldSkipper @ 0x0166b2fc
google::protobuf::internal::CodedOutputStreamFieldSkipper::~CodedOutputStreamFieldSkipper()
{
}

// ---- ~CodedOutputStreamFieldSkipper @ 0x0166b32c (删除析构 D0)
// ---- SkipUnknownEnum @ 0x0166b348
// 原库: 先写字段号 Varint32, 再写枚举值 Varint64.
void google::protobuf::internal::CodedOutputStreamFieldSkipper::SkipUnknownEnum(
    int field_number, int value)
{
  unknown_fields_stream_->WriteVarint32((unsigned int)field_number);
  unknown_fields_stream_->WriteVarint64((unsigned long long)(long long)value);
}

// ---- SkipField @ 0x0166b5c8
void google::protobuf::internal::CodedOutputStreamFieldSkipper::SkipField(
    google::protobuf::io::CodedInputStream *input, unsigned int tag)
{
  google::protobuf::internal::WireFormatLite::SkipField(input, tag, unknown_fields_stream_);
}

// ---- SkipMessage @ 0x0166b5d8
void google::protobuf::internal::CodedOutputStreamFieldSkipper::SkipMessage(
    google::protobuf::io::CodedInputStream *input)
{
  google::protobuf::internal::WireFormatLite::SkipMessage(input, unknown_fields_stream_);
}
