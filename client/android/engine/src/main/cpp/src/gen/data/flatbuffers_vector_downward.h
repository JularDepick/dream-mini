// 原库: flatbuffers::vector_downward (armv7 sizeof 16)
// 语义逐条对照 temp/trials/decompile-all/out/flatbuffers__vector_downward.c:
//   fill @ 0x00e1fa14, reallocate @ 0x00680ab4 (构造与 push 内联在调用点).
// 字段基线取自 struct-extract (0x00 u32 / 0x04 ptr / 0x08 ptr), 0x0c 的 allocator_
// 由 reallocate 里的 "*param_1[3] + 8 是 allocate 槽, +0xc 是 deallocate 槽" 定出来的.
#ifndef CODEGEN_FLATBUFFERS_VECTOR_DOWNWARD_H
#define CODEGEN_FLATBUFFERS_VECTOR_DOWNWARD_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_simple_allocator.h"

namespace flatbuffers {

class vector_downward
{
public:
  vector_downward(unsigned int initial_size, simple_allocator *allocator);
  ~vector_downward();

  // ---- fill @ 0x00e1fa14: 在缓冲区尾部腾出 len 字节并清 0 ----
  void fill(unsigned int len);
  // ---- reallocate @ 0x00680ab4: 按 1.5 倍 + 8 字节向上取整扩容, 搬已用内容 ----
  void reallocate(unsigned int len);

  // 原库 push/make_space 内联在调用点: 只腾位, 不写 0
  unsigned char *make_space(unsigned int len);

  // 已用字节数: 原库 (buf_ - cur_) + capacity_
  unsigned int size() const { return (unsigned int)(buf_ - cur_) + capacity_; }
  // 缓冲区首字节: 原库 GetBufferPointer 的内联式
  unsigned char *data() const { return cur_; }
  // 缓冲区里 offset 处的地址: 原库 offset 从缓冲区末尾算起 (data_at = buf_ + capacity_ - off)
  unsigned char *data_at(unsigned int off) const { return buf_ + capacity_ - off; }

  // ---- 原库字段 (32 位布局: 0x00 capacity_, 0x04 buf_, 0x08 cur_, 0x0c allocator_) ----
  // 64 位目标上指针槽变宽, 偏移以 layout32 为准.
  unsigned int capacity_;      // +0x00 已分配的字节数
  unsigned char *buf_;         // +0x04 分配块首址
  unsigned char *cur_;         // +0x08 当前写位置(向下生长)
  simple_allocator *allocator_;// +0x0c 分配器
};

}

#endif
