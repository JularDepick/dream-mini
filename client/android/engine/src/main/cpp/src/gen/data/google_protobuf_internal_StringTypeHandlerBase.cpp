// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__internal__StringTypeHandlerBase.c 转写.
// class: google::protobuf::internal::StringTypeHandlerBase
#include "gen/data/google_protobuf_internal_StringTypeHandlerBase.h"

// ---- New @ 0x016657d0 (24 字节)
// 原库体: piVar1 = operator new(4); *piVar1 = <std::string 的地址表> + 0xc; 返回 piVar1.
// 即 new std::string() (构造内联, 只留下 vptr 落盘这一步).
std::string *google::protobuf::internal::StringTypeHandlerBase::New()
{
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  return new std::string();
}

// ---- Delete @ 0x016657e8 (18 字节)
// 原库体: 若 param_1 != 0 则 std::string::~basic_string(param_1) 后 operator delete(param_1), 即 delete param_1.
void google::protobuf::internal::StringTypeHandlerBase::Delete(std::string *value)
{
  if (value != 0)
  {
    delete value;
  }
}
