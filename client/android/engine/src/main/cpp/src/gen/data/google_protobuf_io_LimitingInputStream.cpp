/* class: google::protobuf::io::LimitingInputStream */
#include "gen/data/google_protobuf_io_LimitingInputStream.h"


google::protobuf::io::LimitingInputStream::~LimitingInputStream()
{
}

bool google::protobuf::io::LimitingInputStream::Next(void const**, int*)
{
  return false;
}

void google::protobuf::io::LimitingInputStream::BackUp(int)
{
}

bool google::protobuf::io::LimitingInputStream::Skip(int)
{
  return false;
}

// 体仍未转写: 原库回 limit_ 与内层流 ByteCount 的组合, 依赖本类尚未具名的槽.
long long google::protobuf::io::LimitingInputStream::ByteCount() const
{
  return 0;
}

static_assert(sizeof(google::protobuf::io::google_protobuf_io_LimitingInputStream_layout32) == 16, "sizeof mismatch for google::protobuf::io::LimitingInputStream");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_LimitingInputStream_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_LimitingInputStream_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_LimitingInputStream_layout32, f000c_u32) == 12, "offset mismatch");
