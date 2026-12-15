// class: RakNet::RakNetGUID 行为还原
// 字段口径: guid @0x00 (8 字节) / systemIndex @0x08 (2 字节), sizeof = 0x10.
// 静态未分配 GUID (原库 .bss 0x020e47d0) 取值 guid = 0 / systemIndex = 0xffff;
// 该对象由同一个构造函数自举初始化 (ctor 先写 0xffff 再从自身拷贝).
#include "gen/net/RakNet_RakNetGUID.h"
#include "gen/net/netrt.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

namespace {

// 原库 UNASSIGNED_RAKNET_GUID: guid = 0, systemIndex = 0xffff.
// 比较口径只涉及 guid 的 8 个字节 (operator== 在 0x01016a2d 只异或 4+4 字节).
const unsigned long long kUnassignedGuidValue = 0ull;

}

// ---- RakNetGUID @ 010169e4
RakNet::RakNetGUID::RakNetGUID()
{
  // 反编译: strh -1 -> [r0,#8], 再从 UNASSIGNED_RAKNET_GUID 按字搬 8 字节 guid
  // (str [r0] / str [r0,#4]) 与 2 字节 systemIndex (strh [r0,#8]).
  // 该静态对象的取值就是 (0, 0xffff), 这里按同样的两个字写入, 不合并成 64 位整体搬.
  __nf<uint32_t>(this, 0x0) = (uint32_t)kUnassignedGuidValue;
  __nf<uint32_t>(this, 0x4) = (uint32_t)(kUnassignedGuidValue >> 32);
  systemIndex = 0xffffu;
}

// ---- operator== @ 01016a2d
bool RakNet::RakNetGUID::operator==(RakNet::RakNetGUID const& p1) const
{
  // 反编译只比 guid 的 8 字节 (两个 32 位字异或后或起来), 不比 systemIndex.
  return guid == p1.guid;
}

// ---- operator!= @ 01016a44
bool RakNet::RakNetGUID::operator!=(RakNet::RakNetGUID const& p1) const
{
  // 反编译逐个字读: ldr r2,[r0] / ldr r3,[r1] / ldr r0,[r0,#4] / ldr r3,[r1,#4],
  // 两对字各自异或后再或起来, 因此两个 32 位字都是真实访存.
  if (__nf<uint32_t const>(this, 0x0) != __nf<uint32_t const>(&p1, 0x0)) {
    return true;
  }
  return __nf<uint32_t const>(this, 0x4) != __nf<uint32_t const>(&p1, 0x4);
}

// ---- operator> @ 01016a58
bool RakNet::RakNetGUID::operator>(RakNet::RakNetGUID const& p1) const
{
  // 先比高 32 位 (无符号), 相等再比低 32 位 = 64 位无符号大于.
  // 反编译显式读两个字: ldr r4,[r0,#4] / ldr r2,[r1,#4], 低位再各取 [r0] / [r1].
  uint32_t hiThis = __nf<uint32_t const>(this, 0x4);
  uint32_t hiOther = __nf<uint32_t const>(&p1, 0x4);
  if (hiThis != hiOther) {
    return hiThis > hiOther;
  }
  return __nf<uint32_t const>(this, 0x0) > __nf<uint32_t const>(&p1, 0x0);
}

// ---- operator< @ 01016a78
bool RakNet::RakNetGUID::operator<(RakNet::RakNetGUID const& p1) const
{
  // 同 operator>: 先比高字 [r0,#4] / [r1,#4], 相等再比低字.
  uint32_t hiThis = __nf<uint32_t const>(this, 0x4);
  uint32_t hiOther = __nf<uint32_t const>(&p1, 0x4);
  if (hiThis != hiOther) {
    return hiThis < hiOther;
  }
  return __nf<uint32_t const>(this, 0x0) < __nf<uint32_t const>(&p1, 0x0);
}

// ---- FromString @ 01016b60
bool RakNet::RakNetGUID::FromString(char const* p1)
{
  if (p1 == 0) {
    return false;
  }
  // 反编译是 strtoull(str, 0, 10) 的尾调, 返回值 (r0:r1) 直接落到 guid 的两个字
  // (str r0,[r4] / str r1,[r4,#4]).
  unsigned long long value = (unsigned long long)::strtoull(p1, 0, 10);
  __nf<uint32_t>(this, 0x0) = (uint32_t)value;
  __nf<uint32_t>(this, 0x4) = (uint32_t)(value >> 32);
  return true;
}

// ---- ToString @ 01016a98
void RakNet::RakNetGUID::ToString(char* p1) const
{
  // 反编译先与 UNASSIGNED_RAKNET_GUID 比较: 相等走固定字面量, 否则 sprintf
  // 用 "%llu" 输出 64 位 guid (varargs 在 ARM32 上占 r2:r3 一对).
  // 反编译把 guid 按两个字读出 (ldr r2,[r4] / ldr r3,[r4,#4]) 后与 0 比较.
  uint32_t lo = __nf<uint32_t const>(this, 0x0);
  uint32_t hi = __nf<uint32_t const>(this, 0x4);
  if ((lo | hi) == 0u) {
    ::memcpy(p1, "UNASSIGNED_RAKNET_GUID", 0x17);
    return;
  }
  ::sprintf(p1, "%llu", ((unsigned long long)hi << 32) | (unsigned long long)lo);
}

// ---- ToString @ 01016b08
char const* RakNet::RakNetGUID::ToString() const
{
  // 反编译: 静态字节计数器先自增再取旧值 & 7 作下标, 每组 0x40 字节共 8 组,
  // 把本对象文本化进该组后返回组地址.
  static unsigned char counter = 0;
  static char buffers[8][0x40];
  unsigned char index = counter;
  counter = (unsigned char)(index + 1);
  char *dest = buffers[index & 7];
  ToString(dest);
  return dest;
}

// ---- ToUint32 @ 01016b80
uint RakNet::RakNetGUID::ToUint32(RakNet::RakNetGUID const& p1)
{
  // 0x01016b80: ldr r3,[r0] / ldr r0,[r0,#4] / eors r0,r3 —— 只读形参指向的 8 字节 guid.
  return (uint)((uint32_t)p1.guid ^ (uint32_t)(p1.guid >> 32));
}

static_assert(sizeof(RakNet::RakNet_RakNetGUID_layout32) == 16, "sizeof mismatch for RakNet::RakNetGUID");
static_assert(offsetof(RakNet::RakNet_RakNetGUID_layout32, guid) == 0, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakNetGUID_layout32, systemIndex) == 8, "offset mismatch");
static_assert(sizeof(RakNet::RakNetGUID) == 16, "两个 ABI 的 sizeof 都必须精确等于 0x10");
static_assert(offsetof(RakNet::RakNetGUID, systemIndex) == 8, "两个 ABI 的 systemIndex 都必须在 0x08");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(RakNet::RakNet_RakNetGUID_layout32, guid) == 0, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakNetGUID_layout32, systemIndex) == 8, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakNetGUID_layout32, _pad_000a) == 10, "offset mismatch");
static_assert(sizeof(RakNet::RakNet_RakNetGUID_layout32) == 16, "sizeof mismatch");
