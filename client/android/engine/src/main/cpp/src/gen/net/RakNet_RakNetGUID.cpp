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
  // 反编译: strh -1 -> [r0,#8], 再从 UNASSIGNED_RAKNET_GUID 拷 8 字节 guid 与
  // 2 字节 systemIndex. 该静态对象的取值就是 (0, 0xffff), 这里直接按同值构造.
  guid = kUnassignedGuidValue;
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
  return guid != p1.guid;
}

// ---- operator> @ 01016a58
bool RakNet::RakNetGUID::operator>(RakNet::RakNetGUID const& p1) const
{
  // 先比高 32 位 (无符号), 相等再比低 32 位 = 64 位无符号大于.
  return guid > p1.guid;
}

// ---- operator< @ 01016a78
bool RakNet::RakNetGUID::operator<(RakNet::RakNetGUID const& p1) const
{
  return guid < p1.guid;
}

// ---- FromString @ 01016b60
bool RakNet::RakNetGUID::FromString(char const* p1)
{
  if (p1 == 0) {
    return false;
  }
  // 反编译是 strtoull(str, 0, 10) 的尾调, 返回值 (r0:r1) 直接落到 guid 的两个字.
  guid = (unsigned long long)::strtoull(p1, 0, 10);
  return true;
}

// ---- ToString @ 01016a98
void RakNet::RakNetGUID::ToString(char* p1) const
{
  // 反编译先与 UNASSIGNED_RAKNET_GUID 比较: 相等走固定字面量, 否则 sprintf
  // 用 "%llu" 输出 64 位 guid (varargs 在 ARM32 上占 r2:r3 一对).
  if (guid == kUnassignedGuidValue) {
    ::memcpy(p1, "UNASSIGNED_RAKNET_GUID", 0x17);
    return;
  }
  ::sprintf(p1, "%llu", (unsigned long long)guid);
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
