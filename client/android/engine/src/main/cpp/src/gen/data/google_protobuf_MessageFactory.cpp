/* class: google::protobuf::MessageFactory */
#include "gen/data/google_protobuf_MessageFactory.h"

// 原镜像 0x01bbc1a8 处的 vtable 槽: 转写侧按本项目惯例持有零初值副本.
static int32_t iRam01bbc1a8 = 0;


google::protobuf::MessageFactory::MessageFactory()
{
}

// ---- ~MessageFactory @ 0x01663cdc (16 字节)
// 原库: 只把 vptr 指回 MessageFactory 的虚表.
google::protobuf::MessageFactory::~MessageFactory()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)iRam01bbc1a8 + 8U;
}

void google::protobuf::MessageFactory::InternalRegisterGeneratedFile(char const*, _cg_tmpl_void_std_basic_string_char_std_char_traits_char_std_allocator_char_const const&)
{
}

void google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(_cg_ns_google_protobuf_Descriptor*, google::protobuf::Message const*)
{
}

undefined4 google::protobuf::MessageFactory::generated_factory()
{
  return (undefined4)0;
}
