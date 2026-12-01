// class: FieldSkipper
// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__internal__FieldSkipper.c 转写.
// 默认跳过器: 把跳过动作转给 WireFormatLite 的静态跳读实现(无 UnknownFieldSet 收集端).
#include "gen/data/google_protobuf_internal_FieldSkipper.h"
#include "gen/data/google_protobuf_internal_WireFormatLite.h"

// ---- SkipField @ 0x0166b45c
// 原库: WireFormatLite::SkipField(input, tag, 0) -- 第三参(收集端)恒为 0.
void google::protobuf::internal::FieldSkipper::SkipField(
    google::protobuf::io::CodedInputStream* input, unsigned int tag)
{
  google::protobuf::internal::WireFormatLite::SkipField(input, tag, 0);
}

// ---- SkipMessage @ 0x0166b468
void google::protobuf::internal::FieldSkipper::SkipMessage(
    google::protobuf::io::CodedInputStream* input)
{
  google::protobuf::internal::WireFormatLite::SkipMessage(input, 0);
}

// ---- SkipUnknownEnum @ 0x0166b30c
// 原库体 2 字节: 未知枚举默认什么都不做.
void google::protobuf::internal::FieldSkipper::SkipUnknownEnum(int, int)
{
}

// ---- ~FieldSkipper @ 0x0166b2ec
google::protobuf::internal::FieldSkipper::~FieldSkipper()
{
}

// ---- ~FieldSkipper @ 0x0166b310 (删除析构 D0)

// ---- FieldSkipper 构造 (原库内联空体, 链接需要定义)
google::protobuf::internal::FieldSkipper::FieldSkipper() {}
