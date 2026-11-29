// class: RakNet::SocketDescriptor
// RTTI chain: RakNet::SocketDescriptor
// vtable: none (not polymorphic)
//
// 布局按反编译证据修正: 构造体在字节 0/2/34/36/44/48 上写字段, 原骨架声明的
// 40 字节装不下, 写入会越过对象尾部. 修正后 52 字节, 偏移全部有对应证据:
//   0x00 u16 (端口) 0x02 char[32] (地址缓冲) 0x22 u16 (地址族, 固定 2)
//   0x24 u16 0x2c u8 0x30 u32
#ifndef CODEGEN_RAKNET_SOCKETDESCRIPTOR_H
#define CODEGEN_RAKNET_SOCKETDESCRIPTOR_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace RakNet {

class SocketDescriptor
{
public:
  SocketDescriptor();
  SocketDescriptor(unsigned short, char const*);
  // ---- fields (offset / type / confidence), from struct-extract ----
  unsigned short f0000_u16;     // 0x00 high
  char f0002_host[32];          // 0x02 certain (构造期被写首字节或被拷入地址)
  unsigned short f0022_u16;     // 0x22 certain
  unsigned short f0024_u16;     // 0x24 certain
  unsigned char f0026_pad[6];   // 0x26..0x2b
  unsigned char f002c_u8;       // 0x2c certain
  unsigned char f002d_pad[3];   // 0x2d..0x2f
  unsigned int f0030_u32;       // 0x30 high
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// pack(1) so that the compiler does not insert padding of its own: the
// recovered offsets are the ground truth, not the host ABI.
#pragma pack(push, 1)
struct RakNet_SocketDescriptor_layout32
{
  unsigned short f0000_u16;
  char f0002_host[32];
  unsigned short f0022_u16;
  unsigned short f0024_u16;
  unsigned char f0026_pad[6];
  unsigned char f002c_u8;
  unsigned char f002d_pad[3];
  unsigned int f0030_u32;
};
#pragma pack(pop)
}

#endif
