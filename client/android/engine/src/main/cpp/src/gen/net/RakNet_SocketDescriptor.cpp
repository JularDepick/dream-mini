// class: SocketDescriptor
// 还原: RakNet::SocketDescriptor 两个构造 (0x01016408 / 0x01016420).
// 反编译里 param_1 是 undefined2*, 每个 N 都要按 2 字节步长换算成字节偏移:
// N=0 -> 0x00, N=1 -> 0x02, 0x11 -> 0x22, 0x12 -> 0x24, 0x16 -> 0x2c, 0x18 -> 0x30.
// 地址拷贝按 32 字节缓冲边界截断, 不引入 strcpy 外部符号.
#include "gen/net/RakNet_SocketDescriptor.h"
#include "gen/net/netrt.h"

namespace {

// 把 src 拷进 dst[0..31], 最多 31 字节正文 + 结尾 0; dst 为 0 时置空串.
void copy_host(char *dst, char const *src)
{
  if (src == 0)
  {
    dst[0] = 0;
    return;
  }
  int i = 0;
  for (; i < 31 && src[i] != 0; i++)
  {
    dst[i] = src[i];
  }
  dst[i] = 0;
}

}

// ---- SocketDescriptor @ 01016408
RakNet::SocketDescriptor::SocketDescriptor()
{
  f002c_u8 = 1;
  f0000_u16 = 0;
  f0024_u16 = 0;
  f0030_u32 = 0;
  f0002_host[0] = 0;
  f0022_u16 = 2;
}

// ---- SocketDescriptor @ 01016420
RakNet::SocketDescriptor::SocketDescriptor(unsigned short n1, char const* p2)
{
  f002c_u8 = 1;
  f0000_u16 = n1;
  f0024_u16 = 0;
  copy_host(f0002_host, p2);
  f0030_u32 = 0;
  f0022_u16 = 2;
}

static_assert(sizeof(RakNet::RakNet_SocketDescriptor_layout32) == 52, "sizeof mismatch for RakNet::SocketDescriptor");
static_assert(offsetof(RakNet::RakNet_SocketDescriptor_layout32, f0002_host) == 2, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_SocketDescriptor_layout32, f0022_u16) == 34, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_SocketDescriptor_layout32, f0024_u16) == 36, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_SocketDescriptor_layout32, f002c_u8) == 44, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_SocketDescriptor_layout32, f0030_u32) == 48, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(RakNet::RakNet_SocketDescriptor_layout32, f0000_u16) == 0, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_SocketDescriptor_layout32, f0026_pad) == 38, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_SocketDescriptor_layout32, f002d_pad) == 45, "offset mismatch");
