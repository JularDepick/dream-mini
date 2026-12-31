/* class: CBuffer */
#include "gen/game/CBuffer.h"
#include "gen/th_abi.h"
#include <new>

CBuffer::CBuffer()
{
  *(uint8_t *)((char *)this + 0x1) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
}

CBuffer::CBuffer(char const*, unsigned int)
{
}

// ---- ~CBuffer @ 00eb3f8c ----
CBuffer::~CBuffer()
{
  Release();
  return;
}

// ---- GetData @ 00eb4414
undefined4 CBuffer::GetData()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x4));
}

// ---- GetDataLen @ 00eb4418
undefined4 CBuffer::GetDataLen()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x8));
}

// ---- GetReadPos @ 00eb441c
undefined4 CBuffer::GetReadPos()
{
  return (*(unsigned int *)((char *)(const void *)this + 0xc));
}

// ---- GetSpaceLen @ 00eb4420
int CBuffer::GetSpaceLen()
{
  return (((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x10))) - ((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x8))));
}

// ---- ReadCurData @ 00eb4130
int CBuffer::ReadCurData()
{
  return (((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x4))) + ((int32_t)(*(unsigned int *)((char *)(const void *)this + 0xc))));
}

undefined4 CBuffer::ReadShortString(unsigned char&)
{
  return (undefined4)0;
}

// ---- ReadString @ 0x00eb42e4 ----
undefined4 CBuffer::ReadString(unsigned int& a1)
{
  uint32_t const len = ReadUint32();
  a1 = len;
  uint32_t const r = (uint32_t)ReadCurData();
  SkipReader(len);
  return (undefined4)r;
}

ushort CBuffer::ReadUint16()
{
  ushort uVar1;
  ushort *const puVar2 = (ushort *)ReadCurData();
  uVar1 = *puVar2;
  SkipReader(2);
  if (*(uint8_t const *)((uintptr_t)this + 0x0) == '\0') {
    uVar1 = (ushort)(uVar1 << 8 | uVar1 >> 8);
  }
  return uVar1;
}

uint CBuffer::ReadUint32()
{
  return (uint)0;
}

undefined8 CBuffer::ReadUint64()
{
  return (undefined8)0;
}

undefined1 CBuffer::ReadUint8()
{
  undefined1 uVar1;
  uint8_t *const puVar2 = (uint8_t *)ReadCurData();
  uVar1 = *puVar2;
  SkipReader(1);
  return uVar1;
}

// ---- Release @ 0x00eb3f64 ----
void CBuffer::Release()
{
  if (f0004_u32 != 0) {
    if (f0001_u8 == 0) {
      ::operator delete((void *)(uintptr_t)f0004_u32);
    }
    f0004_u32 = 0;
    f0010_u32 = 0;
    f000c_u32 = 0;
  }
}

undefined4 CBuffer::RemoveData(unsigned int)
{
  return (undefined4)0;
}

undefined4 CBuffer::ResetBuffer(unsigned int, bool)
{
  return (undefined4)0;
}

// ---- ResetData @ 00eb43fc
void CBuffer::ResetData()
{
  f0008_u32 = 0;
  return;
}

// ---- SkipReader @ 0x00eb4138 ----
void CBuffer::SkipReader(unsigned int n)
{
  if (f0001_u8 != 0) {
    f000c_u32 += n;
  }
}

undefined1 CBuffer::WriteData(char const*, unsigned int)
{
  return (undefined1)0;
}

// ---- WriteShortString @ 00eb40ec ----
void CBuffer::WriteShortString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const str)
{
  // 原库从 std::string 头部取长度 (旧 COW ABI 的 [-0xc]), 等价于 str.size();
  // 首字节写长度, 随后只写低 8 位长度覆盖的字符数据.
  uint32_t n = (uint32_t)str.size();
  WriteUint8((unsigned char)(n & 0xffU));
  WriteData(str.c_str(), n & 0xffU);
  return;
}

// ---- WriteString @ 00eb4110 ----
void CBuffer::WriteString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const str)
{
  // 原库从 std::string 头部取长度 (旧 COW ABI 的 [-0xc]), 等价于 str.size();
  // 先写 32 位长度, 再写全部字符数据.
  uint32_t n = (uint32_t)str.size();
  WriteUint32(n);
  WriteData(str.c_str(), n);
  return;
}

// ---- WriteUint16 @ 00eb404c ----
void CBuffer::WriteUint16(unsigned short arg1)
{
  unsigned short v = arg1;
  // 原库 +0x0 字节为 0 时按大端序写出, 即 16 位字节交换.
  if ((*(unsigned char *)((char *)(const void *)this + 0x0)) == 0) {
    v = (unsigned short)((unsigned int)arg1 >> 8 | ((unsigned int)arg1 << 8));
  }
  WriteData((char const *)&v, 2);
  return;
}

// ---- WriteUint32 @ 00eb4074 ----
void CBuffer::WriteUint32(unsigned int arg1)
{
  uint32_t v = arg1;
  // 原库 +0x0 字节为 0 时按大端序写出, 即 32 位字节反转.
  if ((*(unsigned char *)((char *)(const void *)this + 0x0)) == 0) {
    v = ((arg1 >> 0x10 & 0xffU) << 8) | (((arg1 & 0xffffU) >> 8) << 0x10) | (arg1 >> 0x18) | (arg1 << 0x18);
  }
  WriteData((char const *)&v, 4);
  return;
}

void CBuffer::WriteUint64(unsigned long long arg1)
{
  /* 原库 +0x0 字节为 0 时按大端序写出, 即 8 字节整体反转. */
  unsigned long long v = arg1;
  if ((*(unsigned char *)((char *)(const void *)this + 0x0)) == 0) {
    unsigned char const *const src = reinterpret_cast<unsigned char const *>(&arg1);
    unsigned char *const dst = reinterpret_cast<unsigned char *>(&v);
    for (int i = 0; i < 8; i++) {
      dst[i] = src[7 - i];
    }
  }
  WriteData((char const *)&v, 8);
  return;
}

// ---- WriteUint8 @ 00eb4034 ----
void CBuffer::WriteUint8(unsigned char arg1)
{
  char one = (char)arg1;
  WriteData(&one, 1);
  return;
}

// ---- isEnd @ 00eb4404
bool CBuffer::isEnd()
{
  return ((uint32_t)((*(unsigned int *)((char *)(const void *)this + 0x8))) <= (uint32_t)((*(unsigned int *)((char *)(const void *)this + 0xc))));
}

void CBuffer::ReadString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char&)
{
}

static_assert(sizeof(CBuffer_layout32) == 20, "sizeof mismatch for CBuffer");
static_assert(offsetof(CBuffer_layout32, f0001_u8) == 1, "offset mismatch");
static_assert(offsetof(CBuffer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(CBuffer_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(CBuffer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CBuffer_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(CBuffer_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(CBuffer_layout32, _pad_0002) == 2, "offset mismatch");
