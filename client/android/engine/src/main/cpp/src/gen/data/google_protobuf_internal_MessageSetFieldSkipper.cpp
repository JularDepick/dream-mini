// class: MessageSetFieldSkipper
// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__internal__MessageSetFieldSkipper.c 转写.
// MessageSet 的 field 5 是 (类型号, 长度, 正文) 的特殊三段式, 单独一个虚槽处理.
#include "gen/data/google_protobuf_internal_MessageSetFieldSkipper.h"
#include "gen/data/google_protobuf_io_CodedInputStream.h"

// ---- ~MessageSetFieldSkipper @ 0x0165d66c
google::protobuf::internal::MessageSetFieldSkipper::~MessageSetFieldSkipper()
{
}

// ---- ~MessageSetFieldSkipper @ 0x0165d698 (删除析构 D0)
// ---- SkipMessageSetField @ 0x0165d788
// 原库: 读长度 varint; 无收集端时 Skip(length), 否则 AddLengthDelimited(field_number)
// 后 ReadString 把正文灌进去.
void google::protobuf::internal::MessageSetFieldSkipper::SkipMessageSetField(
    google::protobuf::io::CodedInputStream *input, int field_number)
{
  unsigned int length = 0;
  if (!input->ReadVarint32(&length)) return;
  if (unknown_fields_ == 0)
  {
    input->Skip((int)length);
  }
  else
  {
    std::string *string_field = unknown_fields_->AddLengthDelimited(field_number);
    input->ReadString(string_field, (int)length);
  }
}
