// class: CopyingOstreamOutputStream
// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__io__OstreamOutputStream__CopyingOstreamOutputStream.c 转写.
#include "gen/data/google_protobuf_io_OstreamOutputStream_CopyingOstreamOutputStream.h"

// ---- CopyingOstreamOutputStream @ 0x0166d5f4
// 原库 4 条指令: 基类 vptr 写入 + output_ = 传入的 ostream 地址.
google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::CopyingOstreamOutputStream(
    std::ostream &output)
    : output_(&output)
{
}

// ---- ~CopyingOstreamOutputStream @ 0x0166d15c
google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::~CopyingOstreamOutputStream()
{
}

// ---- ~CopyingOstreamOutputStream @ 0x0166d178 (删除析构 D0)
// ---- Write @ 0x0166d236
// 原库: output_->write(buffer, size); 再取流状态 == 0 作返回值(good()).
bool google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::Write(
    void const *buffer, int size)
{
  output_->write((char const *)buffer, size);
  return output_->good();
}
