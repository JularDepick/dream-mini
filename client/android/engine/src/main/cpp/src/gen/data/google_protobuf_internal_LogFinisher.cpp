// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__internal__LogFinisher.c 转写.
// class: google::protobuf::internal::LogFinisher
#include "gen/data/google_protobuf_internal_LogFinisher.h"

// ---- operator= @ 0x01640168 (10 字节)
// 原库体: LogMessage::Finish(param_2) 然后直接返回 (this 未被使用, 也不写返回值) => 返回 void.
void google::protobuf::internal::LogFinisher::operator=(LogMessage &other)
{
  other.Finish();
}
