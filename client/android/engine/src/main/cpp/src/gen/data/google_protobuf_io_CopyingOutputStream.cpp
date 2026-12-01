// class: CopyingOutputStream
// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__io__CopyingOutputStream.c 转写.
#include "gen/data/google_protobuf_io_CopyingOutputStream.h"

// ---- ~CopyingOutputStream @ 0x0166d914
google::protobuf::io::CopyingOutputStream::~CopyingOutputStream()
{
}

// ---- ~CopyingOutputStream @ 0x0166d974 (删除析构 D0)
static_assert(sizeof(google::protobuf::io::google_protobuf_io_CopyingOutputStream_layout32) == 4, "sizeof mismatch for CopyingOutputStream");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingOutputStream_layout32, f0000_vfptr) == 0, "offset mismatch");

#if defined(__SIZEOF_POINTER__) && __SIZEOF_POINTER__ == 4
static_assert(sizeof(google::protobuf::io::CopyingOutputStream) == 4, "SIZE32_IO_COPYINGOUTPUTSTREAM: 32 位 sizeof 应为 4");
#endif

// ---- CopyingOutputStream 构造 (原库内联空体, 链接需要定义)
google::protobuf::io::CopyingOutputStream::CopyingOutputStream() {}
