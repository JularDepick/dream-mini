/* class: google::protobuf::io::ConcatenatingInputStream */
#include "gen/data/google_protobuf_io_ConcatenatingInputStream.h"


google::protobuf::io::ConcatenatingInputStream::ConcatenatingInputStream(google::protobuf::io::ZeroCopyInputStream* const*, int)
{
}

google::protobuf::io::ConcatenatingInputStream::~ConcatenatingInputStream()
{
}

bool google::protobuf::io::ConcatenatingInputStream::Next(void const**, int*)
{
  return false;
}

void google::protobuf::io::ConcatenatingInputStream::BackUp(int)
{
}

bool google::protobuf::io::ConcatenatingInputStream::Skip(int)
{
  return false;
}

// 体仍未转写: 原库回两个流 ByteCount 之和, 依赖本类 0x04/0x08 两个流指针的具名.
long long google::protobuf::io::ConcatenatingInputStream::ByteCount() const
{
  return 0;
}

static_assert(sizeof(google::protobuf::io::google_protobuf_io_ConcatenatingInputStream_layout32) == 24, "sizeof mismatch for google::protobuf::io::ConcatenatingInputStream");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_ConcatenatingInputStream_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_ConcatenatingInputStream_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_ConcatenatingInputStream_layout32, f0010_u64) == 16, "offset mismatch");
