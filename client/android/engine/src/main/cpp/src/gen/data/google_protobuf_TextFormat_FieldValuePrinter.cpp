/* class: google::protobuf::TextFormat::FieldValuePrinter */
#include "gen/data/google_protobuf_TextFormat_FieldValuePrinter.h"

// 原镜像 0x01bbc1b8 处的 vtable 槽: 转写侧按本项目惯例持有零初值副本.
static int32_t iRam01bbc1b8 = 0;


// ---- FieldValuePrinter @ 0x01666270 (16 字节)
// 原库: 只把 vptr 挂到本类虚表.
google::protobuf::TextFormat::FieldValuePrinter::FieldValuePrinter()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)iRam01bbc1b8 + 8U;
}

// ---- ~FieldValuePrinter @ 0x0166580c (16 字节)
// 原库: 只把 vptr 指回本类虚表, 无成员需要释放.
google::protobuf::TextFormat::FieldValuePrinter::~FieldValuePrinter()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)iRam01bbc1b8 + 8U;
}

void google::protobuf::TextFormat::FieldValuePrinter::PrintBool(bool) const
{
}

void google::protobuf::TextFormat::FieldValuePrinter::PrintInt32(int) const
{
}

void google::protobuf::TextFormat::FieldValuePrinter::PrintUInt32(unsigned int) const
{
}

undefined4 google::protobuf::TextFormat::FieldValuePrinter::PrintInt64(long long) const
{
  return (undefined4)0;
}

undefined4 google::protobuf::TextFormat::FieldValuePrinter::PrintUInt64(unsigned long long) const
{
  return (undefined4)0;
}

void google::protobuf::TextFormat::FieldValuePrinter::PrintFloat(float) const
{
}

undefined4 google::protobuf::TextFormat::FieldValuePrinter::PrintDouble(double) const
{
  return (undefined4)0;
}

void google::protobuf::TextFormat::FieldValuePrinter::PrintString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

void google::protobuf::TextFormat::FieldValuePrinter::PrintBytes(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

void google::protobuf::TextFormat::FieldValuePrinter::PrintEnum(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

undefined4 google::protobuf::TextFormat::FieldValuePrinter::PrintFieldName(google::protobuf::Message const&, google::protobuf::Reflection const*, _cg_ns_google_protobuf_FieldDescriptor*)
{
  return (undefined4)0;
}

void google::protobuf::TextFormat::FieldValuePrinter::PrintMessageStart(google::protobuf::Message const&, int, int, bool) const
{
}

void google::protobuf::TextFormat::FieldValuePrinter::PrintMessageEnd(google::protobuf::Message const&, int, int, bool) const
{
}
