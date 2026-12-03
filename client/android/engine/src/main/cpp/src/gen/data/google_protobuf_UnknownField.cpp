// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__UnknownField.c 转写.
// class: google::protobuf::UnknownField
// 外部调用: 0x0187117c = std::string::~basic_string,
//           0x01871e10 = std::string 拷贝构造.
#include "gen/data/google_protobuf_UnknownField.h"
#include "gen/data/google_protobuf_UnknownFieldSet.h"
#include "gen/data/google_protobuf_io_CodedOutputStream.h"

google::protobuf::UnknownField::UnknownField()
    : number_(0), type_(0), value_()
{
}

// ---- Delete @ 0x016690a6 (24 字节)
// 原库体: type==3 时 delete string_; type==4 时 delete group_; 其余什么都不做.
// (两种 delete 前的判空是 delete 表达式自带的空指针保护)
// ---- Delete @ 0x016690a6
void google::protobuf::UnknownField::Delete()
{
  if (type_ == TYPE_LENGTH_DELIMITED)
  {
    delete value_.string_;
  }
  else if (type_ == TYPE_GROUP)
  {
    delete value_.group_;
  }
}

// ---- DeepCopy @ 0x016695c0 (56 字节)
// 原库体: type==3: p = new std::string(*value_.string_);
//         type==4: p = new UnknownFieldSet(); p->MergeFrom(*value_.group_);
//         然后 value_ 指向 p (深拷贝).
// ---- DeepCopy @ 0x016695c0
void google::protobuf::UnknownField::DeepCopy()
{
  if (type_ == TYPE_LENGTH_DELIMITED)
  {
    value_.string_ = new std::string(*value_.string_);
  }
  else if (type_ == TYPE_GROUP)
  {
    UnknownFieldSet *copy = new UnknownFieldSet();
    copy->MergeFrom(*value_.group_);
    value_.group_ = copy;
  }
}

// ---- SerializeLengthDelimitedNoTag @ 0x016691a6 (46 字节)
// 反汇编: 取 +0x08 的 string_, 先 WriteVarint32(长度) 再按 output 的 +0x11 别名字节
// 选 WriteRawMaybeAliased 的两条内联分支.
void google::protobuf::UnknownField::SerializeLengthDelimitedNoTag(
    google::protobuf::io::CodedOutputStream *output)
{
  std::string const &data = *value_.string_;
  output->WriteVarint32(static_cast<unsigned int>(data.size()));
  output->WriteRawMaybeAliased(data.data(), static_cast<int>(data.size()));
}

// ---- SerializeLengthDelimitedNoTagToArray @ 0x016691d4 (52 字节)
// 反汇编: 同一个 string_ 取长度; 长度 <= 0x7f 时内联成单字节写, 否则走
// WriteVarint32FallbackToArray; 最后 WriteRawToArray 写正文.
int google::protobuf::UnknownField::SerializeLengthDelimitedNoTagToArray(unsigned char *target)
{
  std::string const &data = *value_.string_;
  unsigned char *p = google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(
      static_cast<unsigned int>(data.size()), target);
  google::protobuf::io::CodedOutputStream::WriteRawToArray(data.data(),
                                                          static_cast<int>(data.size()), p);
}

static_assert(sizeof(google::protobuf::google_protobuf_UnknownField_layout32) == 16, "sizeof mismatch for google::protobuf::UnknownField");
static_assert(offsetof(google::protobuf::google_protobuf_UnknownField_layout32, f0000_number) == 0, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UnknownField_layout32, f0004_type) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_UnknownField_layout32, f0008_value) == 8, "offset mismatch");

// 两个 ABI 上布局相同 (联合含 uint64_t, 8 字节对齐), 所以不按 ABI 分叉.
static_assert(sizeof(google::protobuf::UnknownField) == 16, "sizeof 应为 16");
static_assert(offsetof(google::protobuf::UnknownField, number_) == 0, "number_ 偏移应为 0");
static_assert(offsetof(google::protobuf::UnknownField, type_) == 4, "type_ 偏移应为 4");
static_assert(offsetof(google::protobuf::UnknownField, value_) == 8, "value_ 偏移应为 8");
