// class: CopyingIstreamInputStream
// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__io__IstreamInputStream__CopyingIstreamInputStream.c 转写.
#include "gen/data/google_protobuf_io_IstreamInputStream_CopyingIstreamInputStream.h"

// ---- CopyingIstreamInputStream @ 0x0166d5b4
google::protobuf::io::IstreamInputStream::CopyingIstreamInputStream::CopyingIstreamInputStream(
    std::istream &input)
    : input_(&input)
{
}

// ---- ~CopyingIstreamInputStream @ 0x0166d040
google::protobuf::io::IstreamInputStream::CopyingIstreamInputStream::~CopyingIstreamInputStream()
{
}

// ---- ~CopyingIstreamInputStream @ 0x0166d05c (删除析构 D0)
// ---- Read @ 0x0166d208
// 原库: input_->read(buffer, size); n = gcount();
// 若 n == 0 且状态带 fail/bad(位 0x5), 再看 eofbit: eof 未置回 -1, 置了回 0.
int google::protobuf::io::IstreamInputStream::CopyingIstreamInputStream::Read(
    void *buffer, int size)
{
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  input_->read((char *)buffer, size);
  int result = (int)input_->gcount();
  if (result == 0 && input_->fail() && !input_->eof()) return -1;
  return result;
}
