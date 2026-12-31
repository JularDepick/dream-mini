/* class: RakNet::BitStream */
#include "gen/net/RakNet_BitStream.h"
#include "gen/net/RakNet_RakString.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_compress_bridge.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

// ARM EABI float helpers used by decompiled call sites (C linkage).
extern "C" float __aeabi_ui2f(uint32_t u);

static intptr_t iRam010111d8 = 0;
static intptr_t iRam010111dc = 0;
static intptr_t iRam01011238 = 0;
static intptr_t iRam0101123c = 0;

// ---- BitStream @ 0101115c
RakNet::BitStream::BitStream()
{
  this->f0000_u32 = (uint32_t)(0);
  this->f0008_u32 = 0;
  this->setDataPtr((uintptr_t)((uintptr_t)this->f0011_u8x256));
  this->f0004_u32 = 0x800;
  this->f0010_u8 = 1;
  return;
}

// ---- BitStream @ 01011194
RakNet::BitStream::BitStream(unsigned int n1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uint32_t uVar1 = 0;
  this->f0000_u32 = (uint32_t)(0);
  this->f0008_u32 = 0;
  if (n1 < 0x101) {
  this->setDataPtr((uintptr_t)((uintptr_t)this->f0011_u8x256));
  this->f0004_u32 = 0x800;
  }
  else {
  // 未还原: uVar1 = (*(code *)**(undefined4 **)((uintptr_t)iRam010111d8)) (param_2,(uintptr_t)iRam010111dc,0x5a, (code *)**(undefined4 **)((uintptr_t)iRam010111d8),param_4);
  this->setDataPtr((uintptr_t)(uVar1));
  this->f0004_u32 = n1 << 3;
  }
  this->f0010_u8 = 1;
  return;
}

// ---- BitStream @ 010111e0
RakNet::BitStream::BitStream(unsigned char* p1, unsigned int n2, bool b3)
{
  uintptr_t iVar1 = 0;
  this->f0000_u32 = (uint32_t)(n2 << 3);
  this->f0008_u32 = 0;
  this->f0010_u8 = (unsigned char)b3;
  this->f0004_u32 = n2 << 3;
  if (b3 == 0) {
  this->setDataPtr((uintptr_t)p1);
  }
  else if (n2 == 0) {
  this->setDataPtr((uintptr_t)(0));
  }
  else {
  if (n2 < 0x100) {
  iVar1 = (uintptr_t)this->f0011_u8x256;
  this->setDataPtr((uintptr_t)(iVar1));
  this->f0004_u32 = 0x800;
  }
  else {
  // 未还原: iVar1 = (*(code *)**(undefined4 **)((uintptr_t)iRam01011238)) (param_3,(uintptr_t)iRam0101123c,0x76);
  this->setDataPtr((uintptr_t)(iVar1));
  }
  __unres(iVar1,p1,n2);
  }
  return;
}

// ---- ~BitStream @ 01011244
RakNet::BitStream::~BitStream()
{
  // 原库 @0x1011244: 仅当 copyData != 0 且 0x800 < bitsAllocated 才 RakFree(data);
  // 0x800 正是内联 stackData 的 2048 bit 容量, 说明 stackData 占 0x11..0x110 共 256 字节.
  if ((this->f0010_u8 != 0) && (0x800 < this->f0004_u32)) {
  ::free((void *)this->f000c_ptr);
  }
  return;
}

// ---- AddBitsAndReallocate @ 010114e0
void RakNet::BitStream::AddBitsAndReallocate(unsigned int n1)
{
  // 反编译体 @010114e0: need = n + bitsUsed; 仅当 (alloc-1)>>3 < (need-1)>>3 才扩容;
  // need<0x100001 翻倍, 否则 +0x100000. data 等于内联缓冲首址时走 "内联转堆" 分支.
  /* 重建里存在未经构造函数即被写入的 BitStream 实例(成员或静态对象), 其
     f000c_ptr/f0004_u32 为 0, 直接走扩容会算出巨大 bytes 并 memcpy 到
     失败的分配上. 这里按未初始化状态自愈回内联缓冲. */
  if (this->f000c_ptr == nullptr) {
    this->setDataPtr((uintptr_t)this->f0011_u8x256);
    this->f0004_u32 = 0x800;
    this->f0000_u32 = 0;
  }
  uint32_t need = n1 + this->f0000_u32;
  if (need == 0) {
    return;
  }
  uint32_t alloc = this->f0004_u32;
  if ((alloc - 1U) >> 3 < (need - 1U) >> 3) {
    uint32_t grown = (need < 0x100001U) ? need * 2U : need + 0x100000U;
    unsigned char *old = this->f000c_ptr;
    uint32_t bytes = (grown + 7U) >> 3;
    if (old == this->f0011_u8x256) {
      if (0x100U < bytes) {
        // 原库经 rakMalloc_Ex 钩子 (镜像 0x01bba71c, 行 0x2cf), 默认实现即 malloc.
        unsigned char *fresh = (unsigned char *)rakMalloc_Ex(bytes, "BitStream.cpp", 0x2cf);
        if (fresh == nullptr) {
          return;
        }
        this->f000c_ptr = fresh;
        ::memcpy(fresh, old, (alloc + 7U) >> 3);
      }
    }
    else {
      // 堆缓冲走 rakRealloc_Ex (行 0x2d8), 与原库同一处钩子.
      this->f000c_ptr = (unsigned char *)rakRealloc_Ex(old, bytes, "BitStream.cpp", 0x2d8);
    }
  }
  if (this->f0004_u32 < need) {
    this->f0004_u32 = need;
  }
}

// ---- AssertCopyData @ 01011ca8
void RakNet::BitStream::AssertCopyData()
{
  // 0x01011ca8: copyData 已置位就直接返回; 未置位时置位, 分配位数为 0 则 data 清空,
  // 否则按 (bitsAllocated+7)>>3 申请堆缓冲 (行号 0x3d5=981) 并把整段已分配字节搬过去.
  unsigned char *p = 0;
  uint32_t bytes = 0;
  if ((int8_t)this->f0010_u8 != '\0') {
  return;
  }
  this->f0010_u8 = 1;
  if (this->f0004_u32 == 0) {
  this->setDataPtr((uintptr_t)(0));
  return;
  }
  bytes = (this->f0004_u32 + 7U) >> 3;
  p = (unsigned char *)rakMalloc_Ex(bytes, "BitStream.cpp", 0x3d5);
  ::memcpy((void *)p, (void *)this->f000c_ptr, bytes);
  this->setDataPtr((uintptr_t)p);
}

// ---- AssertStreamEmpty @ 01011a4c
void RakNet::BitStream::AssertStreamEmpty()
{
  return;
}

// ---- CopyData @ 01011c50
int RakNet::BitStream::CopyData(unsigned char** p1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uint32_t uVar1 = 0;
  // 原库 @0x1011c50: 按 (bitsUsed+7)>>3 申请缓冲, 整段 memcpy, 末尾补 0,
  // 返回 bitsUsed (调用方按位长使用, HuffmanEncodingTree 取 & 0xff).
  uVar1 = this->f0000_u32;
  if (uVar1 == 0) {
  *p1 = 0;
  return 0;
  }
  x3 = (uVar1 + 7) >> 3;
  x2 = (uintptr_t)::malloc(x3 + 1);
  if (x2 != 0) {
  ::memcpy((void *)x2, this->f000c_ptr, x3);
  *(unsigned char *)(x2 + x3) = 0;
  }
  *p1 = (unsigned char *)x2;
  return (int)uVar1;
}

// ---- DestroyInstance @ 01011278
void RakNet::BitStream::DestroyInstance(RakNet::BitStream* p1)
{
  if (p1 != 0) {
    delete p1;
  }
  return;
}

// ---- EndianSwapBytes @ 01011f4c
void RakNet::BitStream::EndianSwapBytes(int n1, int n2)
{
  if (!this->IsNetworkOrderInternal()) {
    this->ReverseBytesInPlace((unsigned char *)(this->f000c_ptr + n1), (unsigned int)n2);
  }
  return;
}

// ---- GetInstance @ 01011174
RakNet::BitStream *RakNet::BitStream::GetInstance()
{
  // 0x01011174: movs r0,#0x8a; lsls r0,r0,#1 (=0x114) -> operator new -> BitStream() -> 返回.
  return new BitStream();
}

// ---- GetNumberOfBitsAllocated @ 01011900
undefined4 RakNet::BitStream::GetNumberOfBitsAllocated()
{
  return this->f0004_u32;
}

// ---- IgnoreBits @ 01011c8c
void RakNet::BitStream::IgnoreBits(unsigned int n1)
{
  this->f0008_u32 = n1 + this->f0008_u32;
  return;
}

// ---- IgnoreBytes @ 01011c98
void RakNet::BitStream::IgnoreBytes(unsigned int n1)
{
  this->IgnoreBits(n1 << 3);
  return;
}

// ---- IsNetworkOrderInternal @ 01011cf4
bool RakNet::BitStream::IsNetworkOrderInternal()
{
  // 真实实现: 委托桥接 (原库为静态局部量守卫初始化, 运行时恒返回 false).
  return netrt::compress::IsNetworkOrderInternal(this);
}

// ---- NumberOfLeadingZeroes @ 0101194c  (unsigned char)
// 原库是 4 级二分前导零计数: n=8, 逐级 asr 4/2/1 折叠, 最后 r = n - v, v>>1 非零时 r = n-2.
// 旧骨架把形参写成 int 且拿 this 当被移位量 (生成器串位), 这里按反汇编改正.
int RakNet::BitStream::NumberOfLeadingZeroes(unsigned char n1)
{
  uint32_t v = n1;
  int32_t n = 8;
  if ((v >> 4) != 0) {
    v >>= 4;
    n = 4;
  }
  if ((v >> 2) != 0) {
    v >>= 2;
    n -= 2;
  }
  int32_t r = n - (int32_t)v;
  if ((v >> 1) != 0) {
    r = n - 2;
  }
  return r;
}

// ---- NumberOfLeadingZeroes @ 0101196c
// ---- NumberOfLeadingZeroes @ 0101196c  (signed char)
// 体: (uint8)n1 后转发 unsigned char 重载, 返回值直接透传.
int RakNet::BitStream::NumberOfLeadingZeroes(signed char n1)
{
  return NumberOfLeadingZeroes(static_cast<unsigned char>(n1));
}

// ---- NumberOfLeadingZeroes @ 01011978  (unsigned short)
// 同 8 位版本, 折叠级 8/4/2/1, 起始 n=0x10.
int RakNet::BitStream::NumberOfLeadingZeroes(unsigned short n1)
{
  uint32_t v = n1;
  int32_t n = 0x10;
  if ((v >> 8) != 0) {
    v >>= 8;
    n = 8;
  }
  if ((v >> 4) != 0) {
    v >>= 4;
    n -= 4;
  }
  if ((v >> 2) != 0) {
    v >>= 2;
    n -= 2;
  }
  int32_t r = n - (int32_t)v;
  if ((v >> 1) != 0) {
    r = n - 2;
  }
  return r;
}

// ---- NumberOfLeadingZeroes @ 010119a0
// ---- NumberOfLeadingZeroes @ 010119a0  (short)
// 体: (uint16)n1 后转发 unsigned short 重载.
int RakNet::BitStream::NumberOfLeadingZeroes(short n1)
{
  return NumberOfLeadingZeroes(static_cast<unsigned short>(n1));
}

// ---- NumberOfLeadingZeroes @ 010119ac  (unsigned int)
// 折叠级 16/8/4/2/1 (原库 0x010119ac 全是 lsrs), 起始 n=0x20.
int RakNet::BitStream::NumberOfLeadingZeroes(unsigned int n1)
{
  uint32_t v = n1;
  int32_t n = 0x20;
  if ((v >> 0x10) != 0) {
    v >>= 0x10;
    n = 0x10;
  }
  if ((v >> 8) != 0) {
    v >>= 8;
    n -= 8;
  }
  if ((v >> 4) != 0) {
    v >>= 4;
    n -= 4;
  }
  if ((v >> 2) != 0) {
    v >>= 2;
    n -= 2;
  }
  int32_t r = n - (int32_t)v;
  if ((v >> 1) != 0) {
    r = n - 2;
  }
  return r;
}

// ---- NumberOfLeadingZeroes @ 010119dc
// ---- NumberOfLeadingZeroes @ 010119dc  (int)
// 体: 只一条 bl, 转发 unsigned int 重载.
int RakNet::BitStream::NumberOfLeadingZeroes(int n1)
{
  return NumberOfLeadingZeroes(static_cast<unsigned int>(n1));
}

// ---- NumberOfLeadingZeroes @ 010119e4  (unsigned long long)
// 原库: 高 32 位非零则先折到低半并令 n=0x20, 之后 16/8/4/2/1 折叠 (0x01011a06 起按 64 位右移).
int RakNet::BitStream::NumberOfLeadingZeroes(unsigned long long n1)
{
  uint64_t v = n1;
  int32_t n = 0x40;
  if ((v >> 0x20) != 0) {
    v >>= 0x20;
    n = 0x20;
  }
  if ((v >> 0x10) != 0) {
    v >>= 0x10;
    n -= 0x10;
  }
  if ((v >> 8) != 0) {
    v >>= 8;
    n -= 8;
  }
  if ((v >> 4) != 0) {
    v >>= 4;
    n -= 4;
  }
  if ((v >> 2) != 0) {
    v >>= 2;
    n -= 2;
  }
  int32_t r = n - (int32_t)v;
  if ((v >> 1) != 0) {
    r = n - 2;
  }
  return r;
}

// ---- NumberOfLeadingZeroes @ 01011a44
// ---- NumberOfLeadingZeroes @ 01011a44  (long long)
// 体: 只一条 bl, 转发 unsigned long long 重载.
int RakNet::BitStream::NumberOfLeadingZeroes(long long n1)
{
  return NumberOfLeadingZeroes(static_cast<unsigned long long>(n1));
}

// ---- PadWithZeroToByteLength @ 01011904
void RakNet::BitStream::PadWithZeroToByteLength(unsigned int n1)
{
  // 0x01011904: 已用字节数 (bitsUsed+7)>>3 不足 n1 时, 先把写游标补到字节边界
  // (bitsUsed += (-bitsUsed)&7), 再按缺口追加 pad 个 0 字节, 最后 bitsUsed += pad*8.
  uint32_t used = 0;
  uint32_t pad = 0;
  if (((this->f0000_u32 + 7U) >> 3) >= n1) {
  return;
  }
  this->f0000_u32 = (uint32_t)(((~this->f0000_u32 + 1U) & 7U) + this->f0000_u32);
  used = (this->f0000_u32 + 7U) >> 3;
  pad = n1 - used;
  this->AddBitsAndReallocate(pad * 8U);
  ::memset((void *)((this->f0000_u32 >> 3) + this->f000c_ptr), 0, pad);
  this->f0000_u32 = (uint32_t)(pad * 8U + this->f0000_u32);
}

// ---- PrintBits @ 01011a50
void RakNet::BitStream::PrintBits(char* p1)
{
  uintptr_t x1 = 0;
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  iVar3 = this->f0000_u32;
  if (iVar3 == 0) {
  __unres(x1,__unres() + 0x1011bb6,9);
  }
  else {
  uVar1 = 0;
  uVar5 = 0;
  if (iVar3 + 7U >> 3 == 0) {
  iVar2 = 1;
  }
  else {
  do {
  uVar4 = 0;
  if (iVar3 - 1U >> 3 == uVar1) {
  uVar4 = -iVar3 & 7;
  }
  if ((this->f000c_ptr[uVar1] & 0x80) == 0) {
  // 未还原: *(undefined1 *)(param_2 + uVar5) = 0x30;
  }
  else {
  // 未还原: *(undefined1 *)(param_2 + uVar5) = 0x31;
  }
  iVar2 = uVar5 + 1;
  if (uVar4 != 7) {
  if ((this->f000c_ptr[uVar1] & 0x40) == 0) {
  // 未还原: *(undefined1 *)(param_2 + iVar2) = 0x30;
  iVar2 = uVar5 + 2;
  if (uVar4 != 6) goto LAB_01011aa6;
  }
  else {
  // 未还原: *(undefined1 *)(param_2 + iVar2) = 0x31;
  iVar2 = uVar5 + 2;
  if (uVar4 != 6) {
  LAB_01011aa6:
  if ((this->f000c_ptr[uVar1] & 0x20) == 0) {
  // 未还原: *(undefined1 *)(param_2 + uVar5 + 2) = 0x30;
  }
  else {
  // 未还原: *(undefined1 *)(param_2 + uVar5 + 2) = 0x31;
  }
  iVar2 = uVar5 + 3;
  if (uVar4 != 5) {
  if ((this->f000c_ptr[uVar1] & 0x10) == 0) {
  // 未还原: *(undefined1 *)(param_2 + iVar2) = 0x30;
  }
  else {
  // 未还原: *(undefined1 *)(param_2 + iVar2) = 0x31;
  }
  iVar2 = uVar5 + 4;
  if (uVar4 != 4) {
  if ((int)((uint)this->f000c_ptr[uVar1] << 0x1c) < 0) {
  // 未还原: *(undefined1 *)(param_2 + iVar2) = 0x31;
  }
  else {
  // 未还原: *(undefined1 *)(param_2 + iVar2) = 0x30;
  }
  iVar2 = uVar5 + 5;
  if (uVar4 != 3) {
  if ((int)((uint)this->f000c_ptr[uVar1] << 0x1d) < 0) {
  // 未还原: *(undefined1 *)(param_2 + iVar2) = 0x31;
  }
  else {
  // 未还原: *(undefined1 *)(param_2 + iVar2) = 0x30;
  }
  iVar2 = uVar5 + 6;
  if (uVar4 != 2) {
  if ((int)((uint)this->f000c_ptr[uVar1] << 0x1e) < 0) {
  // 未还原: *(undefined1 *)(param_2 + iVar2) = 0x31;
  }
  else {
  // 未还原: *(undefined1 *)(param_2 + iVar2) = 0x30;
  }
  if (uVar4 == 0) {
  if ((int)((uint)this->f000c_ptr[uVar1] << 0x1f) < 0) {
  iVar2 = uVar5 + 8;
  // 未还原: *(undefined1 *)(param_2 + uVar5 + 7) = 0x31;
  }
  else {
  iVar2 = uVar5 + 8;
  // 未还原: *(undefined1 *)(param_2 + uVar5 + 7) = 0x30;
  }
  }
  else {
  iVar2 = uVar5 + 7;
  }
  }
  }
  }
  }
  }
  }
  }
  // 未还原: *(undefined1 *)(param_2 + iVar2) = 0x20;
  uVar5 = iVar2 + 1;
  iVar3 = this->f0000_u32;
  uVar1 = uVar1 + 1;
  } while ((uVar5 <= this->f0000_u32) && (uVar1 < iVar3 + 7U >> 3));
  iVar2 = iVar2 + 2;
  }
  // 未还原: *(undefined1 *)(param_2 + uVar5) = 10;
  // 未还原: *(undefined1 *)(param_2 + iVar2) = 0;
  }
  return;
}

// ---- PrintBits @ 01011bc8
// 原库: 栈上 0x800 字节缓冲, 调 this->PrintBits(char*) 填缓冲, 再 printf("%s", buf).
void RakNet::BitStream::PrintBits()
{
  char buf[0x800];
  this->PrintBits(buf);
  printf("%s", buf);
}

// ---- PrintHex @ 01011bf0
void RakNet::BitStream::PrintHex(char* p1)
{
  /* 原库 01011bf0: 逐字节把栈缓冲数据按两位十六进制写进 p1. */
  uint32_t nbytes = (this->f0000_u32 + 7U) >> 3;
  for (uint32_t i = 0; i < nbytes; ++i) {
    snprintf(p1 + i * 3, 4, "%02x ", (unsigned char)this->f000c_ptr[i]);
  }
  return;
}

// ---- PrintHex @ 01011c28
// 同 PrintBits: 0x800 字节栈缓冲 + this->PrintHex(char*) + printf("%s", buf).
void RakNet::BitStream::PrintHex()
{
  char buf[0x800];
  this->PrintHex(buf);
  printf("%s", buf);
}

// ---- Read @ 010113c8
// 头文件按地址声明为 Read(char*, unsigned int); 旧体形参串位成 Read(BitStream&), 这里更正.
undefined4 RakNet::BitStream::Read(char *p1, unsigned int n2)
{
  uint32_t bit = this->f0008_u32;
  if ((bit & 7) == 0) {
    if (((uint32_t)n2 << 3) + bit <= this->f0000_u32) {
      ::memcpy(p1, (void *)(uintptr_t)((bit >> 3) + this->f000c_ptr), n2);
      this->f0008_u32 = ((uint32_t)n2 << 3) + bit;
      return 1;
    }
    return 0;
  }
  return this->ReadBits((unsigned char *)p1, (uint32_t)n2 << 3, true);
}

// ---- Read @ 01011698
// ---- Read @ 01011698  (BitStream*)
// 体: 把 this 写进 p1 (r0<-p1, r1<-this 调 Write(BitStream*)), 再返回 1.
bool RakNet::BitStream::Read(RakNet::BitStream *p1)
{
  p1->Write(this);
  return true;
}

// ---- Read @ 010116a8
// ---- Read @ 010116a8  (BitStream&)
// 体: 同指针重载, 转发 Write(BitStream*).
bool RakNet::BitStream::Read(RakNet::BitStream &p1)
{
  p1.Write(this);
  return true;
}

// ---- Read @ 010116c0
// ---- Read @ 010116c0  (BitStream*, unsigned int)
// 体: n2 > (allocatedBits - readOffset) 时返回 0, 否则 p1->Write(this, n2) 后返回 1.
bool RakNet::BitStream::Read(RakNet::BitStream *p1, unsigned int n2)
{
  if (n2 > f0000_u32 - f0008_u32) {
    return false;
  }
  p1->Write(this, n2);
  return true;
}

// ---- Read @ 010116dc
// ---- Read @ 010116dc  (BitStream&, unsigned int)
// 体: 同指针重载, 转发 Write(BitStream*, unsigned int).
bool RakNet::BitStream::Read(RakNet::BitStream &p1, unsigned int n2)
{
  if (n2 > f0000_u32 - f0008_u32) {
    return false;
  }
  p1.Write(this, n2);
  return true;
}

// ---- Read @ 01011f68
// 0x01011f68 逐条: r3=this; r0=p1(char* 目标缓冲); r1=this -> RakString::Deserialize(p1, this).
// 早期把它判成实参顺序相反, 是因为 RakString::Deserialize(char*, BitStream*) 被声明成非静态;
// 该函数体从不读 this, 实为静态成员 (见 RakNet_RakString.h 的说明), 于是调用约定就一致了.
void RakNet::BitStream::Read(char *p1)
{
  RakNet::RakString::Deserialize(p1, this);
  return;
}

// ---- Read @ 01011f78
// 0x01011f78: 与 char* 重载同一条尾调用, 只是目标缓冲类型是 unsigned char*, 指令完全相同.
void RakNet::BitStream::Read(unsigned char *p1)
{
  RakNet::RakString::Deserialize((char *)p1, this);
  return;
}

// ---- ReadAlignedBytes @ 010112c8
undefined4 RakNet::BitStream::ReadAlignedBytes(unsigned char* p1, unsigned int n2)
{
  // 0x010112c8: 读游标按 8 位补齐后整字节拷出, 越界返回 0.
  uint32_t uVar1 = 0;
  if (n2 != 0) {
    uVar1 = (-this->f0008_u32 & 7) + this->f0008_u32;
    this->f0008_u32 = uVar1;
    if (uVar1 + n2 * 8 <= this->f0000_u32) {
      memcpy(p1, (void *)(this->f000c_ptr + (uVar1 >> 3)), n2);
      this->f0008_u32 = n2 * 8 + this->f0008_u32;
      return 1;
    }
  }
  return 0;
}

// ---- ReadAlignedBytesSafe @ 01011e24
int RakNet::BitStream::ReadAlignedBytesSafe(char* p1, unsigned int& p2, unsigned int n3)
{
  // 0x01011e24: 读 32 位长度(压缩编码, 非网络序时反序), 长度上限压到 n3, 再读正文.
  int32_t iVar1 = this->IsNetworkOrderInternal();
  unsigned char tmp[4];
  uint32_t uVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = this->ReadCompressed(tmp, 0x20, true);
    if (iVar1 == 0) {
      return iVar1;
    }
    this->ReverseBytes(tmp, (unsigned char *)&p2, 4);
  }
  else {
    iVar1 = this->ReadCompressed((unsigned char *)&p2, 0x20, true);
    if (iVar1 == 0) {
      return iVar1;
    }
  }
  uVar2 = p2;
  if (n3 < uVar2) {
    p2 = n3;
    uVar2 = n3;
  }
  if (uVar2 != 0) {
    iVar1 = (int32_t)this->ReadAlignedBytes((unsigned char *)p1, uVar2);
  }
  return iVar1;
}

// ---- ReadAlignedBytesSafe @ 01011e98
void RakNet::BitStream::ReadAlignedBytesSafe(char* p1, int& p2, int n3)
{
  // 0x01011e98: 纯转发到无符号版本, 类型只是强转, 无额外指令.
  this->ReadAlignedBytesSafe(p1, (unsigned int &)p2, (unsigned int)n3);
  return;
}

// ---- ReadAlignedBytesSafeAlloc @ 01011d68
int RakNet::BitStream::ReadAlignedBytesSafeAlloc(char** p1, unsigned int& p2, unsigned int n3)
{
  // 0x01011d68 逐条: 先 rakFree_Ex(*p1, 行 0x19b) 并 *p2=0; 非网络序时长度先读到栈上再
  // 2 字节反序写到 p2, 网络序时直接读到 p2; 读长度失败返回 0; 长度压到上限 n3 后为 0
  // 就直接返回 1 (不申请); 否则 rakMalloc_Ex(长度, 行 0x1a3) 存进 *p1, 再读正文并返回其结果.
  uint32_t raw = 0;
  int32_t ok = 0;
  unsigned int len = 0;
  rakFree_Ex((void *)*p1, "BitStream.cpp", 0x19b);
  p2 = 0;
  if (!this->IsNetworkOrderInternal()) {
  ok = this->ReadCompressed((unsigned char *)&raw, 0x20, true);
  if (ok == 0) {
  return 0;
  }
  this->ReverseBytes((unsigned char *)&raw, (unsigned char *)&p2, 4);
  }
  else {
  ok = this->ReadCompressed((unsigned char *)&p2, 0x20, true);
  if (ok == 0) {
  return 0;
  }
  }
  len = p2;
  if (n3 < len) {
  p2 = n3;
  len = n3;
  }
  if (len == 0) {
  return ok;
  }
  *p1 = (char *)rakMalloc_Ex(len, "BitStream.cpp", 0x1a3);
  return (int)this->ReadAlignedBytes((unsigned char *)*p1, len);
}

// ---- ReadAlignedBytesSafeAlloc @ 01011e1c
int RakNet::BitStream::ReadAlignedBytesSafeAlloc(char** p1, int& p2, unsigned int n3)
{
  // 0x01011e1c: 尾部 bl 到无符号重载, 无任何额外指令, 返回值即被调者的 r0.
  return this->ReadAlignedBytesSafeAlloc(p1, (unsigned int &)p2, n3);
}

// ---- ReadAlignedVar16 @ 01012018
undefined4 RakNet::BitStream::ReadAlignedVar16(char* p1)
{
  // 0x01012018: 先查 16 位余量, 再按网络序决定两字节落位顺序.
  uint32_t o = 0;
  if (this->f0008_u32 + 0x10 > this->f0000_u32) {
    return 0;
  }
  o = this->f0008_u32 >> 3;
  if (this->IsNetworkOrderInternal()) {
    p1[0] = (char)this->f000c_ptr[o];
    p1[1] = (char)this->f000c_ptr[o + 1];
  }
  else {
    p1[0] = (char)this->f000c_ptr[o + 1];
    p1[1] = (char)this->f000c_ptr[o];
  }
  this->f0008_u32 = this->f0008_u32 + 0x10;
  return 1;
}

// ---- ReadAlignedVar32 @ 010120f0
undefined4 RakNet::BitStream::ReadAlignedVar32(char* p1)
{
  // 0x010120f0: 32 位版本, 非网络序时整体反序.
  uint32_t o = 0;
  if (this->f0008_u32 + 0x20 > this->f0000_u32) {
    return 0;
  }
  o = this->f0008_u32 >> 3;
  if (this->IsNetworkOrderInternal()) {
    p1[0] = (char)this->f000c_ptr[o];
    p1[1] = (char)this->f000c_ptr[o + 1];
    p1[2] = (char)this->f000c_ptr[o + 2];
    p1[3] = (char)this->f000c_ptr[o + 3];
  }
  else {
    p1[0] = (char)this->f000c_ptr[o + 3];
    p1[1] = (char)this->f000c_ptr[o + 2];
    p1[2] = (char)this->f000c_ptr[o + 1];
    p1[3] = (char)this->f000c_ptr[o];
  }
  this->f0008_u32 = this->f0008_u32 + 0x20;
  return 1;
}

// ---- ReadAlignedVar8 @ 01011fa8
bool RakNet::BitStream::ReadAlignedVar8(char* p1)
{
  uint32_t uVar2 = this->f0000_u32;
  uint32_t uVar1 = this->f0008_u32 + 8;
  if (uVar1 <= uVar2) {
    p1[0] = (char)this->f000c_ptr[this->f0008_u32 >> 3];
    this->f0008_u32 = this->f0008_u32 + 8;
  }
  return (bool)(uVar1 <= uVar2);
}

// ---- ReadBit @ 010112a4
bool RakNet::BitStream::ReadBit()
{
  uint8_t bVar1 = 0;
  uint32_t uVar2 = 0;
  uVar2 = this->f0008_u32;
  // 原库 @0x10112a4: ldr r1,[r0,#8]; ldr r2,[r0,#0xc]; ldrb r2,[r2, r1>>3]; 测 0x80>>(r1&7); readOffset++
  bVar1 = this->f000c_ptr[uVar2 >> 3];
  this->f0008_u32 = uVar2 + 1;
  return ((0x80 >> (uVar2 & 7)) & (unsigned int)bVar1) != 0;
}

// ---- ReadBits @ 0101130c
undefined4 RakNet::BitStream::ReadBits(unsigned char* p1, unsigned int n2, bool b3)
{
  // 反编译体 @0101130c: 整字节边界走 memcpy 快路, 跨界按 MSB 优先拼位.
  uint32_t bitsUsed = this->f0000_u32;
  uint32_t readOffset = this->f0008_u32;
  if (n2 == 0 || (n2 + readOffset > bitsUsed)) {
    return (undefined4)0;
  }
  unsigned int bitOffset = readOffset & 7U;
  unsigned char *data = this->f000c_ptr;
  if (((n2 | readOffset) & 7U) == 0) {
    ::memcpy(p1, data + (readOffset >> 3), n2 >> 3);
    this->f0008_u32 = readOffset + n2;
    return (undefined4)1;
  }
  ::memset(p1, 0, (n2 + 7) >> 3);
  unsigned int remaining = n2;
  unsigned int curOffset = readOffset;
  for (;;) {
    unsigned int byteValue = (unsigned int)data[curOffset >> 3] << bitOffset;
    *p1 = (unsigned char)(*p1 | byteValue);
    if (bitOffset != 0) {
      if (remaining <= 8 - bitOffset) {
        break;
      }
      *p1 = (unsigned char)(*p1 | ((unsigned int)data[(curOffset >> 3) + 1] >> (8 - bitOffset)));
    }
    if (remaining < 8) {
      break;
    }
    remaining -= 8;
    p1++;
    curOffset += 8;
    this->f0008_u32 = curOffset;
    if (remaining == 0) {
      return (undefined4)1;
    }
  }
  if (b3) {
    *p1 = (unsigned char)((unsigned int)*p1 >> (-(int)(remaining - 8) & 0xffU));
  }
  this->f0008_u32 = curOffset + 8 + (remaining - 8);
  return (undefined4)1;
}

// ---- ReadCompressed @ 01011408
int RakNet::BitStream::ReadCompressed(unsigned char* p1, unsigned int n2, bool b3)
{
  // 反编译体 @01011408: 连续 1 位标记把对应字节置满哨兵, 首字节高半 nibble
  // 决定读 8 位还是 4 位再补高半 0xf0. 与 WriteCompressed 哨兵语义对称.
  int i = (int)((n2 >> 3) - 1);
  unsigned char highHalf = b3 ? (unsigned char)0 : (unsigned char)0xf0;
  unsigned char fullSentinel = b3 ? (unsigned char)0 : (unsigned char)0xff;
  if (i != 0) {
    uint32_t ro = this->f0008_u32;
    if (this->f0000_u32 < ro + 1) {
      return 0;
    }
    unsigned char bit = (unsigned char)((0x80U >> (ro & 7U)) & this->f000c_ptr[ro >> 3]);
    this->f0008_u32 = ro + 1;
    for (;;) {
      if (bit == 0) {
        return (int)this->ReadBits(p1, (unsigned int)(i + 1) * 8, true);
      }
      p1[i] = fullSentinel;
      i--;
      if (i == 0) {
        break;
      }
      ro = this->f0008_u32;
      if (this->f0000_u32 < ro + 1) {
        return 0;
      }
      bit = (unsigned char)((0x80U >> (ro & 7U)) & this->f000c_ptr[ro >> 3]);
      this->f0008_u32 = ro + 1;
    }
  }
  uint32_t ro = this->f0008_u32;
  if (ro + 1 <= this->f0000_u32) {
    unsigned char bit = (unsigned char)((0x80U >> (ro & 7U)) & this->f000c_ptr[ro >> 3]);
    this->f0008_u32 = ro + 1;
    if (bit == 0) {
      return (int)this->ReadBits(p1, 8, true);
    }
    int ok = (int)this->ReadBits(p1, 4, true);
    if (ok != 0) {
      *p1 = (unsigned char)(highHalf | *p1);
      return ok;
    }
  }
  return 0;
}

// ---- ReadFloat16 @ 0101217c
int RakNet::BitStream::ReadFloat16(float& p1, float f2, float f3)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  uint8_t auStack_24[4];
  uint16_t auStack_22[4];
  iVar1 = __unres();
  if (iVar1 == 0) {
  iVar1 = __unres(((uintptr_t)this),((uintptr_t)auStack_24),0x10,1);
  if (iVar1 == 0) {
  return 0;
  }
  __unres(((uintptr_t)auStack_24),((uintptr_t)auStack_22),2);
  }
  else {
  iVar1 = __unres(((uintptr_t)this),((uintptr_t)auStack_22),0x10,1);
  }
  if (iVar1 != 0) {
  uVar2 = (uint32_t)__aeabi_ui2f(auStack_22[0]);
  uVar2 = __unres(uVar2,__unres());
  uVar3 = __unres(f3,f2);
  uVar2 = __unres(uVar2,uVar3);
  uVar2 = __unres(uVar2,f2);
  iVar4 = __unres(f2,uVar2);
  if (iVar4 == 0) {
  iVar4 = __unres(f3,uVar2);
  if (iVar4 == 0) {
// 编译降级: __nf<uint32_t>(p1, 0x0) = (uint32_t)(uVar2);
  }
  else {
// 编译降级: __nf<uint32_t>(p1, 0x0) = (uint32_t)(f3);
  }
  }
  else {
// 编译降级: __nf<uint32_t>(p1, 0x0) = (uint32_t)(f2);
  }
  }
  return iVar1;
}

// ---- Reset @ 0101128c
void RakNet::BitStream::Reset()
{
  this->f0000_u32 = (uint32_t)(0);
  this->f0008_u32 = 0;
  return;
}

// ---- ResetReadPointer @ 01011294
void RakNet::BitStream::ResetReadPointer()
{
  this->f0008_u32 = 0;
  return;
}

// ---- ResetWritePointer @ 0101129c
void RakNet::BitStream::ResetWritePointer()
{
  this->f0000_u32 = (uint32_t)(0);
  return;
}

// ---- ReverseBytes @ 01011d50
void RakNet::BitStream::ReverseBytes(unsigned char* p1, unsigned char* p2, unsigned int n3)
{
  // 真实实现: 委托桥接 (反编译体 @01011d50 逐行还原, p1=src p2=dst, 从 src 末字节往前拷).
  netrt::compress::ReverseBytes(p1, p2, n3);
}

// ---- ReverseBytesInPlace @ 01011f2c
void RakNet::BitStream::ReverseBytesInPlace(unsigned char* p1, unsigned int n2)
{
  unsigned int i = 0;
  for (i = 0; i < (n2 >> 1); i++) {
    unsigned char t = p1[n2 - 1 - i];
    p1[n2 - 1 - i] = p1[i];
    p1[i] = t;
  }
  return;
}

// ---- SerializeFloat16 @ 010122b8
undefined4 RakNet::BitStream::SerializeFloat16(bool b1, float &p2, float f3, float f4)
{
  // 0x010122b8: b1 假走读回 p2; 真则把 p2 按 [f3,f4] 量化写入, 恒返回 1.
  if (!b1) {
    return (undefined4)this->ReadFloat16(p2, f3, f4);
  }
  this->WriteFloat16(p2, f3, f4);
  return 1;
}

// ---- SetData @ 01011304
void RakNet::BitStream::SetData(unsigned char* p1)
{
  this->f000c_ptr = p1;
  this->f0010_u8 = 0;
  return;
}

// ---- SetNumberOfBitsAllocated @ 01011240
void RakNet::BitStream::SetNumberOfBitsAllocated(unsigned int n1)
{
  this->f0004_u32 = n1;
  return;
}

// ---- SetWriteOffset @ 01011ca4
void RakNet::BitStream::SetWriteOffset(unsigned int n1)
{
  this->f0000_u32 = (uint32_t)(n1);
  return;
}

// ---- Write @ 01011580
// 头文件按地址声明为 Write(BitStream*, unsigned int); 旧体形参串位, 这里更正.
void RakNet::BitStream::Write(RakNet::BitStream *p1, unsigned int n2)
{
  uintptr_t x2 = 0;
  uint32_t uVar1 = 0;
  uintptr_t pbVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  __unres(((uintptr_t)this),x2);
  if (((p1->f0008_u32 & 7) == 0) && ((this->f0000_u32 & 7) == 0)) {
  uVar4 = x2 >> 3;
  uVar5 = p1->f0008_u32 >> 3;
  memcpy((void *)((this->f0000_u32 >> 3) + (uint32_t)(uintptr_t)this->f000c_ptr),(void const *)((uint32_t)(uintptr_t)p1->f000c_ptr + uVar5),uVar4);
  p1->f0008_u32 = (uVar5 + uVar4) * 8;
  x2 = x2 + uVar4 * -8;
// 编译降级: this->f0000_u32 = (uint32_t)(uVar4 * 8 + *((uintptr_t)this));
  }
  if (x2 != 0) {
  uVar4 = p1->f0008_u32;
  uVar5 = uVar4 + 1;
  if (uVar5 <= p1->f0000_u32) {
  iVar3 = x2 - 2;
  uVar1 = this->f0000_u32;
  do {
  if ((uVar1 & 7) == 0) {
  if ((0x80 >> (uVar4 & 7) & (uint)p1->f000c_ptr[uVar4 >> 3]) == 0) {
  // 未还原: *(undefined1 *)(param_1[3] + (uVar1 >> 3)) = 0;
  uVar5 = p1->f0008_u32 + 1;
  }
  else {
  // 未还原: *(undefined1 *)(param_1[3] + (uVar1 >> 3)) = 0x80;
  uVar5 = p1->f0008_u32 + 1;
  }
  }
  else if ((0x80 >> (uVar4 & 7) & (uint)p1->f000c_ptr[uVar4 >> 3]) != 0) {
  pbVar2 = (uintptr_t)((uVar1 >> 3) + (uint32_t)(uintptr_t)this->f000c_ptr);
  // 未还原: *pbVar2 = (byte)(0x80 >> (uVar1 & 7)) | *pbVar2;
  uVar5 = p1->f0008_u32 + 1;
  }
  p1->f0008_u32 = uVar5;
  uVar1 = this->f0000_u32 + 1;
  this->f0000_u32 = (uint32_t)(uVar1);
  if (iVar3 == -1) {
  return;
  }
  uVar4 = p1->f0008_u32;
  iVar3 = iVar3 + -1;
  uVar5 = uVar4 + 1;
  } while (uVar5 <= p1->f0000_u32);
  }
  }
  return;
}

// ---- Write @ 01011680
// ---- Write @ 01011680  (BitStream*)
// 体: 先取 p1 的有效位数 (allocatedBits - readOffset), 再转 Write(BitStream*, unsigned int).
void RakNet::BitStream::Write(RakNet::BitStream *p1)
{
  Write(p1, p1->f0000_u32 - p1->f0008_u32);
}

// ---- Write @ 01011690
// ---- Write @ 01011690  (BitStream&)
// 体: 只一条 bl, 转发 Write(BitStream*).
void RakNet::BitStream::Write(RakNet::BitStream &p1)
{
  Write(&p1);
}

// ---- Write @ 010116b8
// ---- Write @ 010116b8  (BitStream&, unsigned int)
// 体: 只一条 bl, 转发 Write(BitStream*, unsigned int).
void RakNet::BitStream::Write(RakNet::BitStream &p1, unsigned int n2)
{
  Write(&p1, n2);
}

// ---- Write @ 010118a8
void RakNet::BitStream::Write(char const* p1, unsigned int n2)
{
  // 0x010118a8: 未按字节对齐时走 WriteBits, 对齐时 AddBitsAndReallocate 后直接 memcpy.
  if (n2 != 0) {
    if ((this->f0000_u32 & 7) != 0) {
      this->WriteBits((unsigned char const *)p1, n2 << 3, true);
    }
    else {
      this->AddBitsAndReallocate(n2 << 3);
      memcpy((void *)(this->f000c_ptr + ((this->f0000_u32 + 7) >> 3)), p1, n2);
      this->f0000_u32 = this->f0000_u32 + (n2 << 3);
    }
  }
  return;
}

void RakNet::BitStream::Write(RakNet::uint24_t const& p1)
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

void RakNet::BitStream::Write(RakNet::SystemAddress const& p1)
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- Write0 @ 010116f8
void RakNet::BitStream::Write0()
{
  uint32_t uVar1 = 0;
  // 原库 @0x10116f8: bl AddBitsAndReallocate(1); 字节边界上先整字节清零, 再 bitsUsed++
  this->AddBitsAndReallocate(1);
  uVar1 = this->f0000_u32;
  if ((uVar1 & 7) == 0) {
  this->f000c_ptr[uVar1 >> 3] = 0;
  uVar1 = this->f0000_u32;
  }
  this->f0000_u32 = (uint32_t)(uVar1 + 1);
  return;
}

// ---- Write1 @ 01011718
void RakNet::BitStream::Write1()
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  // 原库 @0x1011718: bl AddBitsAndReallocate(1); 字节边界整字节写 0x80, 否则按位或
  this->AddBitsAndReallocate(1);
  uVar1 = this->f0000_u32 & 7;
  uVar2 = this->f0000_u32 >> 3;
  if (uVar1 == 0) {
  this->f000c_ptr[uVar2] = 0x80;
  }
  else {
  this->f000c_ptr[uVar2] = (unsigned char)((0x80 >> uVar1) | this->f000c_ptr[uVar2]);
  }
  this->f0000_u32 = (uint32_t)(this->f0000_u32 + 1);
  return;
}

// ---- WriteAlignedBytes @ 010118ec
void RakNet::BitStream::WriteAlignedBytes(unsigned char const* p1, unsigned int n2)
{
  // 0x010118ec: 先把写游标按 8 位补齐, 再按位写.
  this->f0000_u32 = (uint32_t)((-(int32_t)this->f0000_u32 & 7) + (int32_t)this->f0000_u32);
  this->Write((char const *)p1, n2);
  return;
}

// ---- WriteAlignedBytesSafe @ 01011ea0
void RakNet::BitStream::WriteAlignedBytesSafe(char const* p1, unsigned int n2, unsigned int n3)
{
  // 0x01011ea0: 先写 32 位长度(压缩编码, 非网络序时先反序), 再按 min(n3,len) 写正文.
  // 长度源与字节序决策来自镜像逐条指令; null/0 长度走写 0 的分支.
  unsigned int len = n2;
  unsigned char tmp[4];
  unsigned int zero = 0;
  if ((p1 == 0) || (n2 == 0)) {
    if (!this->IsNetworkOrderInternal()) {
      this->ReverseBytes((unsigned char *)&zero, tmp, 4);
      this->WriteCompressed(tmp, 0x20, true);
    }
    else {
      this->WriteCompressed((unsigned char *)&zero, 0x20, true);
    }
  }
  else {
    if (!this->IsNetworkOrderInternal()) {
      this->ReverseBytes((unsigned char *)&len, tmp, 4);
      this->WriteCompressed(tmp, 0x20, true);
    }
    else {
      this->WriteCompressed((unsigned char *)&len, 0x20, true);
    }
    if (n3 > len) {
      n3 = len;
    }
    this->WriteAlignedBytes((unsigned char const *)p1, n3);
  }
  return;
}

// ---- WriteAlignedVar16 @ 01011fcc
void RakNet::BitStream::WriteAlignedVar16(char const* p1)
{
  uint32_t off = 0;
  this->AddBitsAndReallocate(0x10);
  off = this->f0000_u32 >> 3;
  if (this->IsNetworkOrderInternal()) {
    this->f000c_ptr[off] = (unsigned char)p1[0];
    this->f000c_ptr[off + 1] = (unsigned char)p1[1];
  }
  else {
    this->f000c_ptr[off] = (unsigned char)p1[1];
    this->f000c_ptr[off + 1] = (unsigned char)p1[0];
  }
  this->f0000_u32 = this->f0000_u32 + 0x10;
  return;
}

// ---- WriteAlignedVar32 @ 0101206c
void RakNet::BitStream::WriteAlignedVar32(char const* p1)
{
  uint32_t off = 0;
  this->AddBitsAndReallocate(0x20);
  off = this->f0000_u32 >> 3;
  if (this->IsNetworkOrderInternal()) {
    this->f000c_ptr[off] = (unsigned char)p1[0];
    this->f000c_ptr[off + 1] = (unsigned char)p1[1];
    this->f000c_ptr[off + 2] = (unsigned char)p1[2];
    this->f000c_ptr[off + 3] = (unsigned char)p1[3];
  }
  else {
    this->f000c_ptr[off] = (unsigned char)p1[3];
    this->f000c_ptr[off + 1] = (unsigned char)p1[2];
    this->f000c_ptr[off + 2] = (unsigned char)p1[1];
    this->f000c_ptr[off + 3] = (unsigned char)p1[0];
  }
  this->f0000_u32 = this->f0000_u32 + 0x20;
  return;
}

// ---- WriteAlignedVar8 @ 01011f88
void RakNet::BitStream::WriteAlignedVar8(char const* p1)
{
  this->AddBitsAndReallocate(8);
  this->f000c_ptr[this->f0000_u32 >> 3] = (unsigned char)p1[0];
  this->f0000_u32 = this->f0000_u32 + 8;
  return;
}

// ---- WriteBits @ 01011750
// 真实实现: 委托桥接 (反编译体 @01011750 逐行还原). 反编译体是 do-while 语义:
// 剩余位数减到 0 时立即退出; 旧稿的 for(;;) 死循环在 n 为 8 的倍数且写位未对齐时
// 会多迭代一轮, 越界读 src 并多写一个输出字节, 已修正为桥接的 do-while 实现.
void RakNet::BitStream::WriteBits(unsigned char const* p1, unsigned int n2, bool b3)
{
  this->AddBitsAndReallocate(n2);
  uint32_t bitsUsed = this->f0000_u32;
  unsigned int bitOffset = bitsUsed & 7U;
  unsigned char *data = this->f000c_ptr;
  if (((n2 | bitsUsed) & 7U) == 0) {
    ::memcpy(data + (bitsUsed >> 3), p1, n2 >> 3);
    this->f0000_u32 = bitsUsed + n2;
    return;
  }
  if (n2 == 0) {
    return;
  }
  unsigned int remainder = n2;
  unsigned int shiftIn = (unsigned int)(-(int)n2);
  do {
    shiftIn += 8;
    unsigned int byteValue = (unsigned int)p1[0];
    if ((remainder < 8) && b3) {
      byteValue = (byteValue << (shiftIn & 0xffU)) & 0xffU;
    }
    if (bitOffset == 0) {
      data[bitsUsed >> 3] = (unsigned char)byteValue;
    }
    else {
      data[bitsUsed >> 3] = (unsigned char)((byteValue >> bitOffset) | data[bitsUsed >> 3]);
      if (remainder <= 8 - bitOffset) {
        this->f0000_u32 = bitsUsed + remainder;
        return;
      }
      data[(bitsUsed >> 3) + 1] = (unsigned char)(byteValue << ((8 - bitOffset) & 0xffU));
    }
    if (remainder < 8) {
      this->f0000_u32 = bitsUsed + remainder;
      return;
    }
    remainder -= 8;
    bitsUsed += 8;
    this->f0000_u32 = bitsUsed;
    p1++;
  } while (remainder != 0);
}

// ---- WriteCompressed @ 01011814
// 真实实现: 委托桥接 (反编译体 @01011814 逐行还原, 压缩哨兵逐字节扫描 + 首 nibble 判定).
void RakNet::BitStream::WriteCompressed(unsigned char const* p1, unsigned int n2, bool b3)
{
  netrt::compress::WriteCompressed(this, p1, n2, b3);
}

// ---- WriteFloat16 @ 01012230
void RakNet::BitStream::WriteFloat16(float f1, float f2, float f3)
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  uintptr_t puVar5 = 0;
  uint16_t uStack_1c = 0;
  uint16_t auStack_1a[4];
  uVar1 = [](float f) { uint32_t b; __builtin_memcpy(&b, &f, 4); return b; }(f1 - f2);
  uVar1 = __unres(uVar1,__unres());
  uVar2 = __unres(f3,f2);
  uVar1 = __unres(uVar1,uVar2);
  iVar3 = __unres(uVar1,0);
  if (iVar3 == 0) {
  iVar3 = __unres(uVar1,__unres());
  if (iVar3 == 0) {
  uVar4 = __unres(uVar1);
  uVar4 = uVar4 & 0xffff;
  }
  else {
  uVar4 = __unres();
  }
  }
  else {
  uVar4 = 0;
  }
  auStack_1a[0] = (uint16_t)uVar4;
  iVar3 = __unres();
  puVar5 = ((uintptr_t)auStack_1a);
  if (iVar3 == 0) {
// 编译降级: puVar5 = &uStack_1c;
  __unres(((uintptr_t)auStack_1a),puVar5,2);
  }
  __unres(((uintptr_t)this),puVar5,0x10,1);
  return;
}

// 0x114 = 276: GetInstance @0x1011174 的 movs r0,#0x8a; lsls r0,r0,#1
static_assert(sizeof(RakNet::RakNet_BitStream_layout32) == 276, "sizeof mismatch for RakNet::BitStream");
static_assert(sizeof(RakNet::BitStream) >= 276, "layout below decompiled lower bound");
static_assert(offsetof(RakNet::RakNet_BitStream_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_BitStream_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_BitStream_layout32, f000c_ptr) == 12, "data 槽必须在 0x0c");
static_assert(offsetof(RakNet::RakNet_BitStream_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_BitStream_layout32, f0011_u8x256) == 17, "stackData 必须从 0x11 起");
#if UINTPTR_MAX == 0xffffffffu
static_assert(offsetof(RakNet::BitStream, f000c_ptr) == 12, "32 位下 data 槽必须在 0x0c");
static_assert(offsetof(RakNet::BitStream, f0010_u8) == 16, "32 位下 copyData 必须在 0x10");
static_assert(offsetof(RakNet::BitStream, f0011_u8x256) == 17, "32 位下 stackData 必须从 0x11 起");
static_assert(sizeof(RakNet::BitStream) == 276, "32 位镜像 sizeof 必须精确等于 0x114");
#endif

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(RakNet::RakNet_BitStream_layout32, f0000_u32) == 0, "offset mismatch");
