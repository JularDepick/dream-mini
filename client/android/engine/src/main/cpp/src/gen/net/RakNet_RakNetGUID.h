// class: RakNet::RakNetGUID
// RTTI chain: RakNet::RakNetGUID
// vtable: none (not polymorphic)
#ifndef CODEGEN_RAKNET_RAKNETGUID_H
#define CODEGEN_RAKNET_RAKNETGUID_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace RakNet {

// 布局地面真值 (32 位镜像, 与反编译逐条对齐):
//   ctor @0x010169e4   strh 0xffff -> [r0,#8]; 再从静态 UNASSIGNED 拷 8+2 字节
//                      ([r0] / [r0,#4] / [r0,#8])
//   FromString @0x01016b60  strtoull 的 r0:r1 直接落到 [r4] / [r4,#4]
//   operator== @0x01016a2d  只比 [r0],[r0,#4] 与 [r1],[r1,#4] 共 8 字节
// 即 uint64 guid @0x00 + uint16 systemIndex @0x08, 8 字节对齐后 sizeof = 0x10.
class RakNetGUID
{
public:
  RakNetGUID();
  // ---- non-virtual member functions ----
  bool FromString(char const*);  // 0x01016b60
  char const* ToString() const;  // 0x01016b08  8 组轮转静态缓冲, 每组 0x40 字节
  void ToString(char*) const;  // 0x01016a98
  // 0x01016b80 本体只读 r0 (整个函数 8 字节: ldr/ldr/eors/bx), 从不取 this,
  // 全部调用点也只传一个 guid 指针 —— 原库是 static 成员, 骨架头漏写 static 会多传一个 this.
  static uint ToUint32(RakNet::RakNetGUID const&);
  bool operator==(RakNet::RakNetGUID const&) const;  // 0x01016a2d
  bool operator!=(RakNet::RakNetGUID const&) const;  // 0x01016a44
  bool operator<(RakNet::RakNetGUID const&) const;  // 0x01016a78
  bool operator>(RakNet::RakNetGUID const&) const;  // 0x01016a58
  // ---- fields ----
  unsigned long long guid;  // 0x00  gluid 本体, 8 字节, FromString/比较都按 64 位整体处理
  unsigned short systemIndex;  // 0x08  只有 ctor 写 0xffff, 比较与文本化都不看它
  unsigned char _pad_000a[6];  // 0x0a..0x0f  8 字节对齐的尾部填充
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// pack(1) so that the compiler does not insert padding of its own: the
// recovered offsets are the ground truth, not the host ABI.
#pragma pack(push, 1)
struct RakNet_RakNetGUID_layout32
{
  unsigned long long guid;
  unsigned short systemIndex;
  unsigned char _pad_000a[6];
};
#pragma pack(pop)
}


// 布局下界由反编译的 param_1 偏移 + 字段宽度给出, 越界写在编译期失败.
static_assert(sizeof(RakNet::RakNetGUID) >= 16, "layout below decompiled lower bound");
static_assert(sizeof(RakNet::RakNet_RakNetGUID_layout32) == 16, "sizeof mismatch after layout extend");
#endif
