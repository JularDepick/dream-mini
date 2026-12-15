// class: CSHA1
/* CSHA1: 原库 0x0102f938..0x01031358, 12 个函数.
 * 依据 temp/trials/decompile-all/out/CSHA1.c 逐函数对照重写, 保留 vaddr 标注.
 * Update/Final/Transform 为标准 SHA-1 流程(初值与轮常数已从镜像核验),
 * Final 收尾会把 mBuffer/mHash/计数清零并对零块再跑一次 Transform
 * (原库怪癖, 保留), 因此 Final 之后的对象内存与原库一致. */
#include "gen/fs/CSHA1.h"

#include <cstdio>
#include <cstdint>
#include <cstring>

#include "gen/prelude.h"
#include "gen/types.h"

namespace {

const unsigned long kSha1K[4] = { 0x5a827999ul, 0x6ed9eba1ul, 0x8f1bbcdcul, 0xca62c1d6ul };

inline uint32_t shaRol(uint32_t v, int bits)
{
  return (v << bits) | (v >> (32 - bits));
}

}  // namespace

// ---- CSHA1 @ 0102f968
// 原库: mWorkPtr = this + 0x80, 然后 Reset().
// orig: 0x0102f968
CSHA1::CSHA1()
    : mHash()
    , mCountLow(0)
    , mCountHigh(0)
    , mReserved1c()
    , mBuffer()
    , mDigest()
    , mReserved74()
    , mWorkspace()
{
  /* 4 字节指针槽: 32 位存全地址, 64 位只存低 32 位(见头注释). */
  mWorkPtr = (uint32_t)(uintptr_t)&mWorkspace[0];
  Reset();
}

// ---- ~CSHA1 @ 0102f97c
// 原库: 析构里再跑一次 Reset.
// orig: 0x0102f97c
CSHA1::~CSHA1()
{
  Reset();
}

// ---- Reset @ 0102f938
// 原库: mHash = {0x67452301, 0xefcdab89, 0x98badcfe, 0x10325476, 0xc3d2e1f0},
// 计数清零; 不清缓冲与摘要.
// orig: 0x0102f938
void CSHA1::Reset()
{
  mHash[0] = 0x67452301u;
  mHash[1] = 0xefcdab89u;
  mHash[2] = 0x98badcfeu;
  mHash[3] = 0x10325476u;
  mHash[4] = 0xc3d2e1f0u;
  mCountLow = 0;
  mCountHigh = 0;
}

// ---- Transform @ 0102f988
// 原库: 把 64 字节块经 mWorkPtr 拷入 mWorkspace 并逐词字节序转换成大端,
// 然后标准 80 轮压缩, 结果加回 state. 每个 W[i](i>=16)都循环写回工作区
// (i & 15), 终态工作区 = W[64..79], 与原库差分核验一致.
// orig: 0x0102f988
void CSHA1::Transform(unsigned long* state, unsigned char const* block)
{
  uint32_t* s = (uint32_t*)state;
  memcpy(mWorkspace, block, 64);
  uint32_t w[80];
  for (int i = 0; i < 16; ++i) {
    const uint32_t raw = ((uint32_t*)mWorkspace)[i];
    const uint32_t be = (raw >> 24) | ((raw & 0xff00u) << 8) | ((raw & 0x00ff0000u) >> 8) | (raw << 24);
    ((uint32_t*)mWorkspace)[i] = be;
    w[i] = be;
  }
  for (int i = 16; i < 80; ++i) {
    w[i] = shaRol(w[i - 3] ^ w[i - 8] ^ w[i - 14] ^ w[i - 16], 1);
    /* 原库把每个新算出的 W[i] 循环写回工作区(镜像差分核验: 终态 = W[64..79]). */
    ((uint32_t*)mWorkspace)[i & 15] = w[i];
  }
  uint32_t a = s[0], b = s[1], c = s[2], d = s[3], e = s[4];
  for (int i = 0; i < 80; ++i) {
    uint32_t f;
    uint32_t k;
    if (i < 20) {
      f = (b & c) | (~b & d);
      k = kSha1K[0];
    } else if (i < 40) {
      f = b ^ c ^ d;
      k = kSha1K[1];
    } else if (i < 60) {
      f = (b & c) | (b & d) | (c & d);
      k = kSha1K[2];
    } else {
      f = b ^ c ^ d;
      k = kSha1K[3];
    }
    const uint32_t t = shaRol(a, 5) + f + e + k + w[i];
    e = d;
    d = c;
    c = shaRol(b, 30);
    b = a;
    a = t;
  }
  s[0] += a;
  s[1] += b;
  s[2] += c;
  s[3] += d;
  s[4] += e;
}

// ---- Update @ 01030ec4
// 原库: 计数 += len*8(带进位), 先补齐当前缓冲块, 再整块 Transform, 余数入缓冲.
// orig: 0x01030ec4
void CSHA1::Update(unsigned char const* data, unsigned long len)
{
  const uint32_t add = (uint32_t)(len * 8);
  const uint32_t low = mCountLow + add;
  if (low < add) {
    mCountHigh += 1 + (uint32_t)(len >> 29);
  } else {
    mCountHigh += (uint32_t)(len >> 29);
  }
  const unsigned int idx = (mCountLow & 0x1ffu) >> 3;
  mCountLow = low;
  unsigned long consumed = 0;
  unsigned long tailDst = idx;
  if (len + idx >= 0x40) {
    consumed = 0x40 - idx;
    memcpy(mBuffer + idx, data, consumed);
    Transform((unsigned long*)mHash, mBuffer);
    unsigned long pos = consumed;
    while (pos + 0x3f < len) {
      Transform((unsigned long*)mHash, data + pos);
      pos += 0x40;
    }
    consumed = pos;
    /* 原库整块路径处理完后余数写到缓冲头(反编译 uVar3 归 0). */
    tailDst = 0;
  }
  if (len != consumed) {
    memcpy(mBuffer + tailDst, data + consumed, len - consumed);
  }
}

// ---- Final @ 01030fd4
// 原库: 补 0x80 与 0 到 56 字节, 追加 8 字节大端比特长度, 生成 mDigest,
// 然后清空 mBuffer/mHash/计数并对零块再跑一次 Transform(原库怪癖, 保留).
// orig: 0x01030fd4
void CSHA1::Final()
{
  unsigned char tail[8];
  tail[0] = (unsigned char)(mCountHigh >> 24);
  tail[1] = (unsigned char)(mCountHigh >> 16);
  tail[2] = (unsigned char)(mCountHigh >> 8);
  tail[3] = (unsigned char)mCountHigh;
  tail[4] = (unsigned char)(mCountLow >> 24);
  tail[5] = (unsigned char)(mCountLow >> 16);
  tail[6] = (unsigned char)(mCountLow >> 8);
  tail[7] = (unsigned char)mCountLow;
  static const unsigned char kSha1Pad = 0x80;
  Update(&kSha1Pad, 1);
  static const unsigned char kSha1Zero = 0;
  while ((mCountLow & 0x1f8u) != 0x1c0u) {
    Update(&kSha1Zero, 1);
  }
  Update(tail, 8);
  for (int i = 0; i < 5; ++i) {
    const uint32_t w = mHash[i];
    mDigest[4 * i + 0] = (unsigned char)(w >> 24);
    mDigest[4 * i + 1] = (unsigned char)(w >> 16);
    mDigest[4 * i + 2] = (unsigned char)(w >> 8);
    mDigest[4 * i + 3] = (unsigned char)w;
  }
  memset(mBuffer, 0, 0x40);
  memset(mHash, 0, 0x14);
  mCountLow = 0;
  mCountHigh = 0;
  memset(tail, 0, 8);
  Transform((unsigned long*)mHash, mBuffer);
}

// ---- HashFile @ 01030f64
// 原库: fopen(path, "rb"), 以 524800 字节块循环 fread + Update,
// 返回 FILE 标志位第 5 位(bionic __SEOF)即是否完整读到文件尾:
// 1 = 成功读到 EOF, 0 = 打不开或中途出错.
// orig: 0x01030f64
uint CSHA1::HashFile(char const* path)
{
  FILE* fp = fopen(path, "rb");
  if (fp == 0) {
    return 0;
  }
  const unsigned int kChunk = 524800;
  unsigned char* buf = (unsigned char*)malloc(kChunk);
  while (true) {
    const unsigned int got = (unsigned int)fread(buf, 1, kChunk, fp);
    if (got == 0) {
      break;
    }
    Update(buf, got);
    if (got <= (kChunk - 1)) {
      break;
    }
  }
  const uint ok = feof(fp) ? 1u : 0u;
  fclose(fp);
  free(buf);
  return ok;
}

// ---- ReportHash @ 010310a4
// 原库: type 0 = 首字节 "%02X" 其余 " %02X"; type 1 = "%u"/" %u";
// type 2 = 全部 "%02X"; 其余返回 0. 首字节 strcpy, 其余 strcat.
// orig: 0x010310a4
undefined4 CSHA1::ReportHash(char* out, REPORT_TYPE type) const
{
  if (out == 0) {
    return 0;
  }
  char part[16];
  if ((type & 0xfd) == 0) {
    snprintf(part, 15, "%02X", mDigest[0]);
    strcpy(out, part);
    for (int i = 1; i < 20; ++i) {
      if (type == 0) {
        snprintf(part, 15, " %02X", mDigest[i]);
      } else {
        snprintf(part, 15, "%02X", mDigest[i]);
      }
      strcat(out, part);
    }
    return 1;
  }
  if (type == 1) {
    snprintf(part, 15, "%u", mDigest[0]);
    strcpy(out, part);
    for (int i = 1; i < 20; ++i) {
      snprintf(part, 15, " %u", mDigest[i]);
      strcat(out, part);
    }
    return 1;
  }
  return 0;
}

// ---- ReportHashStl @ 0103116c
// 原库: 先写栈上字符缓冲再 assign 到 std::string.
// orig: 0x0103116c
int CSHA1::ReportHashStl(std::string& out, REPORT_TYPE type) const
{
  char buf[84];
  const undefined4 ok = ReportHash(buf, type);
  if (ok != 0) {
    out.assign(buf, strlen(buf));
  }
  return (int)ok;
}

// ---- GetHash @ 010311b0
// 原库: 返回 mDigest 地址.
// orig: 0x010311b0
unsigned char* CSHA1::GetHash() const
{
  return const_cast<unsigned char*>(mDigest);
}

// ---- GetHash_2 @ 01031194
// 原库: out 非空时拷 20 字节摘要, 返回 out != 0.
// orig: 0x01031194
bool CSHA1::GetHash(unsigned char* out) const
{
  if (out != 0) {
    memcpy(out, mDigest, 0x14);
  }
  return out != 0;
}

// ---- HMAC @ 010311b4
// 原库: 标准 HMAC-SHA1, ipad/opad = 0x36/0x5c 重复(镜像核验 0x36363636/0x5c5c5c5c),
// key 超过 64 字节截断; 内外两层各建一个局部 CSHA1, 结果拷 out 后析构局部对象.
// orig: 0x010311b4
void CSHA1::HMAC(unsigned char* key, int keyLen, unsigned char* data, int dataLen, unsigned char* out)
{
  unsigned char ipad[64];
  unsigned char opad[64];
  memset(ipad, 0, 64);
  memset(opad, 0, 64);
  int klen = keyLen;
  if (0x40 < klen) {
    klen = 0x40;
  }
  memcpy(ipad, key, (size_t)klen);
  memcpy(opad, key, (size_t)klen);
  for (int i = 0; i < 16; ++i) {
    ((uint32_t*)ipad)[i] ^= 0x36363636u;
    ((uint32_t*)opad)[i] ^= 0x5c5c5c5cu;
  }
  CSHA1 inner;
  inner.Reset();
  inner.Update(ipad, 64);
  inner.Update(data, (unsigned long)dataLen);
  inner.Final();
  CSHA1 outer;
  outer.Reset();
  outer.Update(opad, 64);
  outer.Update(inner.GetHash(), 0x14);
  outer.Final();
  memcpy(out, outer.GetHash(), 0x14);
}

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(CSHA1_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(CSHA1_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(CSHA1_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(CSHA1_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CSHA1_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(CSHA1_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(CSHA1_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(CSHA1_layout32, f00c0_ptr) == 192, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(CSHA1_layout32) == 196, "sizeof mismatch");
