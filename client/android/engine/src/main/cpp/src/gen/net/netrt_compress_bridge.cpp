// NEW 文件: 压缩链路桥接实现.
// 逐条对照 temp/trials/decompile-all/out/RakNet__BitStream.c 的函数体.
// AddBitsAndReallocate / WriteBits / ReadBits / ReadCompressed 的真实实现已落在
// RakNet::BitStream 对应成员函数内 (镜像里本来就是成员函数体), 本桥只做转发,
// 避免同一份逻辑存在两处实现.
// 字段一律经由具名成员访问: f0000_u32=numberOfBitsUsed, f0004_u32=numberOfBitsAllocated,
// f0008_u32=readOffset, f000c_ptr=data, f0011_u8x256=stackData 内联缓冲.
// 32 位槽 vs 64 位原生指针的口径见 netrt_compress_bridge.h 头注释.
#include "gen/net/netrt_compress_bridge.h"
#include <stdlib.h>
#include <string.h>

namespace netrt {
namespace compress {

// ---- AddBitsAndReallocate @ 010114e0
// 真实实现已落在 RakNet::BitStream::AddBitsAndReallocate (本桥只做转发, 保持单一实现).
void AddBitsAndReallocate(RakNet::BitStream *bs, unsigned int n)
{
  bs->AddBitsAndReallocate(n);
}

// ---- Write0 @ 010116f8
void Write0(RakNet::BitStream *bs)
{
  AddBitsAndReallocate(bs, 1);
  uint32_t used = bs->f0000_u32;
  if ((used & 7u) == 0) bs->f000c_ptr[used >> 3] = 0;
  bs->f0000_u32 = used + 1;
}

// ---- Write1 @ 01011718
void Write1(RakNet::BitStream *bs)
{
  AddBitsAndReallocate(bs, 1);
  uint32_t low3 = bs->f0000_u32 & 7u;
  uint32_t byte = bs->f0000_u32 >> 3;
  if (low3 == 0) bs->f000c_ptr[byte] = 0x80;
  else bs->f000c_ptr[byte] = (unsigned char)((0x80u >> low3) | bs->f000c_ptr[byte]);
  bs->f0000_u32 = bs->f0000_u32 + 1;
}

// ---- IsNetworkOrderInternal @ 01011cf4
// 原库是静态局部量的守卫初始化: 首次进入构造末态并返回 false, 之后恒返回 false,
// 行为等价于恒 false.
bool IsNetworkOrderInternal(RakNet::BitStream *bs)
{
  (void)bs;
  return false;
}

// ---- ReverseBytes @ 01011d50
// 从 src 末字节开始逐字节前拷到 dst; 原库把 src 以 int 承载, 这里以 void* 等价表达.
void ReverseBytes(const void *src, unsigned char *dst, unsigned int n)
{
  const unsigned char *p = (const unsigned char *)src;
  if (n == 0) return;
  for (unsigned int i = n; i > 0; i--) *dst++ = p[i - 1];
}

// ---- WriteBits @ 01011750
// 逐位写入: 整字节边界走 memcpy 快路; 跨界时按 MSB 优先装位, 末尾不足一字节时
// 左移到高位 (doWrite 控制是否清零剩余低位).
void WriteBits(RakNet::BitStream *bs, const unsigned char *src, unsigned int n, bool doWrite)
{
  bs->WriteBits(src, n, doWrite);
}

// ---- WriteCompressed @ 01011814
// 字节串压缩写入: 从最高字节向下扫描, 与"压缩哨兵" (doWrite=0 写入 0x00 时哨兵是
// 0xffffffff, 即 (param_4^1)*-0x1000000>>0x18) 相等的字节只写一个 1 位标记;
// 全哨兵后剩首字节, 高半 nibble 与哨兵同侧时只写低 4 位, 否则写满 8 位.
void WriteCompressed(RakNet::BitStream *bs, const unsigned char *src, unsigned int n, bool doWrite)
{
  int i = (int)((n >> 3) - 1);
  unsigned int sentinel = doWrite ? 0u : 0xffffffffu;
  if (i != 0) {
    unsigned char b = src[i];
    for (;;) {
      if ((unsigned int)b != sentinel) {
        Write0(bs);
        WriteBits(bs, src, (unsigned int)(i + 1) * 8, true);
        return;
      }
      i--;
      Write1(bs);
      if (i == 0) break;
      b = src[i];
    }
  }
  unsigned int highNibble = (unsigned int)src[0] & 0xf0u;
  if ((!doWrite && highNibble == 0xf0u) || (doWrite && highNibble == 0)) {
    Write1(bs);
    WriteBits(bs, src, 4, true);
    return;
  }
  Write0(bs);
  WriteBits(bs, src, 8, true);
}

// ---- ReadBits @ 0101130c
// 真实实现已落在 RakNet::BitStream::ReadBits (本桥只做转发).
int ReadBits(RakNet::BitStream *bs, unsigned char *dst, unsigned int n, bool doRead)
{
  return (int)bs->ReadBits(dst, n, doRead);
}

// ---- ReadCompressed @ 01011408
// 真实实现已落在 RakNet::BitStream::ReadCompressed (本桥只做转发).
int ReadCompressed(RakNet::BitStream *bs, unsigned char *dst, unsigned int n, bool doRead)
{
  return (int)bs->ReadCompressed(dst, n, doRead);
}

} // namespace compress
} // namespace netrt
