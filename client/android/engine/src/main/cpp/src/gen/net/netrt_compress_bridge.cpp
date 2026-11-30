// NEW 文件: 压缩链路桥接实现 (自包含, 不调用骨架 BitStream 方法).
// 逐条对照 temp/trials/decompile-all/out/RakNet__BitStream.c 的函数体.
// 字段一律经由具名成员访问: f0000_u32=numberOfBitsUsed, f0004_u32=numberOfBitsAllocated,
// f0008_u32=readOffset, f000c_ptr=data, f0011_u8x256=stackData 内联缓冲.
// 32 位槽 vs 64 位原生指针的口径见 netrt_compress_bridge.h 头注释.
#include "gen/net/netrt_compress_bridge.h"
#include <stdlib.h>
#include <string.h>

namespace netrt {
namespace compress {

// ---- AddBitsAndReallocate @ 010114e0
// need = n + bitsUsed; 仅当 (alloc-1)>>3 < (need-1)>>3 才扩容; need<0x100001 翻倍, 否则 +0x100000.
// data 等于内联缓冲首址 (32 位镜像里是 this+0x11, 64 位下由具名成员给出实际偏移) 时走
// "内联转堆" 分支: malloc 后整段搬移; 其余情况一律 realloc, 与原库一致不判空.
void AddBitsAndReallocate(RakNet::BitStream *bs, unsigned int n)
{
  uint32_t need = n + bs->f0000_u32;
  if (need == 0) return;
  uint32_t alloc = bs->f0004_u32;
  if ((alloc - 1u) >> 3 < (need - 1u) >> 3) {
    uint32_t grown = (need < 0x100001u) ? need * 2u : need + 0x100000u;
    unsigned char *old = bs->f000c_ptr;
    uint32_t bytes = (grown + 7u) >> 3;
    if (old == bs->f0011_u8x256) {
      if (0x100u < bytes) {
        // 原库这里经 rakMalloc_Ex 钩子 (镜像 0x01bba71c, 行 0x2cf=719), 默认实现即 malloc.
        unsigned char *fresh = (unsigned char *)rakMalloc_Ex(bytes, "BitStream.cpp", 0x2cf);
        bs->f000c_ptr = fresh;
        ::memcpy(fresh, old, (alloc + 7u) >> 3);
      }
    } else {
      // 堆缓冲走 rakRealloc_Ex (行 0x2d8=728), 与原库同一处钩子.
      bs->f000c_ptr = (unsigned char *)rakRealloc_Ex(old, bytes, "BitStream.cpp", 0x2d8);
    }
  }
  if (bs->f0004_u32 < need) bs->f0004_u32 = need;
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
  AddBitsAndReallocate(bs, n);
  uint32_t bitsUsed = bs->f0000_u32;
  unsigned int bitOffset = bitsUsed & 7u;
  unsigned char *data = bs->f000c_ptr;
  if (((n | bitsUsed) & 7u) == 0) {
    ::memcpy(data + (bitsUsed >> 3), src, n >> 3);
    bs->f0000_u32 = bitsUsed + n;
    return;
  }
  if (n == 0) return;
  // 反编译体是 do-while: 剩余位数减到 0 时立即退出, 不再多处理一个字节;
  // (旧稿的 for 死循环在 n 为 8 的倍数且未对齐时会越界读 src 并多写一个字节, 已修.)
  unsigned int remainder = n;
  unsigned int shiftIn = (unsigned int)(-(int)n);
  do {
    shiftIn += 8;
    unsigned int byteValue = (unsigned int)src[0];
    if ((remainder < 8) && doWrite) byteValue = (byteValue << (shiftIn & 0xffu)) & 0xffu;
    if (bitOffset == 0) {
      data[bitsUsed >> 3] = (unsigned char)byteValue;
    } else {
      data[bitsUsed >> 3] = (unsigned char)((byteValue >> bitOffset) | data[bitsUsed >> 3]);
      if (remainder <= 8 - bitOffset) { bs->f0000_u32 = bitsUsed + remainder; return; }
      data[(bitsUsed >> 3) + 1] = (unsigned char)(byteValue << ((8 - bitOffset) & 0xffu));
    }
    if (remainder < 8) { bs->f0000_u32 = bitsUsed + remainder; return; }
    remainder -= 8;
    bitsUsed += 8;
    bs->f0000_u32 = bitsUsed;
    src++;
  } while (remainder != 0);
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
// 逐位读取: 整字节边界走 memcpy 快路; 跨界时按 MSB 优先拼位, doRead 控制末尾
// 是否右移对齐到高位. 返回 0 表示位数不足, 1 表示成功.
int ReadBits(RakNet::BitStream *bs, unsigned char *dst, unsigned int n, bool doRead)
{
  uint32_t bitsUsed = bs->f0000_u32;
  uint32_t readOffset = bs->f0008_u32;
  if (n == 0 || (n + readOffset > bitsUsed)) return 0;
  unsigned int bitOffset = readOffset & 7u;
  unsigned char *data = bs->f000c_ptr;
  if (((n | readOffset) & 7u) == 0) {
    ::memcpy(dst, data + (readOffset >> 3), n >> 3);
    bs->f0008_u32 = readOffset + n;
    return 1;
  }
  ::memset(dst, 0, (n + 7) >> 3);
  unsigned int remaining = n;
  unsigned int curOffset = readOffset;
  for (;;) {
    unsigned int byteValue = (unsigned int)data[curOffset >> 3] << bitOffset;
    *dst = (unsigned char)(*dst | byteValue);
    if (bitOffset != 0) {
      if (remaining <= 8 - bitOffset) break;
      *dst = (unsigned char)(*dst | ((unsigned int)data[(curOffset >> 3) + 1] >> (8 - bitOffset)));
    }
    if (remaining < 8) break;
    remaining -= 8;
    dst++;
    curOffset += 8;
    bs->f0008_u32 = curOffset;
    if (remaining == 0) return 1;
  }
  if (doRead) *dst = (unsigned char)((unsigned int)*dst >> (-(int)(remaining - 8) & 0xffu));
  bs->f0008_u32 = curOffset + 8 + (remaining - 8);
  return 1;
}

// ---- ReadCompressed @ 01011408
// 与 WriteCompressed 对称的解压读取: 连续 1 位标记把对应字节置满哨兵
// (doRead=0 时 0xff), 首字节高半 nibble 决定读 8 位还是 4 位加高半 nibble 0xf0.
int ReadCompressed(RakNet::BitStream *bs, unsigned char *dst, unsigned int n, bool doRead)
{
  int i = (int)((n >> 3) - 1);
  unsigned char highHalf = doRead ? (unsigned char)0 : (unsigned char)0xf0;
  unsigned char fullSentinel = doRead ? (unsigned char)0 : (unsigned char)0xff;
  if (i != 0) {
    uint32_t ro = bs->f0008_u32;
    if (bs->f0000_u32 < ro + 1) return 0;
    unsigned char bit = (unsigned char)((0x80u >> (ro & 7u)) & bs->f000c_ptr[ro >> 3]);
    bs->f0008_u32 = ro + 1;
    for (;;) {
      if (bit == 0) return ReadBits(bs, dst, (unsigned int)(i + 1) * 8, true);
      dst[i] = fullSentinel;
      i--;
      if (i == 0) break;
      ro = bs->f0008_u32;
      if (bs->f0000_u32 < ro + 1) return 0;
      bit = (unsigned char)((0x80u >> (ro & 7u)) & bs->f000c_ptr[ro >> 3]);
      bs->f0008_u32 = ro + 1;
    }
  }
  uint32_t ro = bs->f0008_u32;
  if (ro + 1 <= bs->f0000_u32) {
    unsigned char bit = (unsigned char)((0x80u >> (ro & 7u)) & bs->f000c_ptr[ro >> 3]);
    bs->f0008_u32 = ro + 1;
    if (bit == 0) return ReadBits(bs, dst, 8, true);
    int ok = ReadBits(bs, dst, 4, true);
    if (ok != 0) { *dst = (unsigned char)(highHalf | *dst); return ok; }
  }
  return 0;
}

} // namespace compress
} // namespace netrt
