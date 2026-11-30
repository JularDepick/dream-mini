// 手工补全 (批次 net-10) -- RakNet::SplitPacketChannel 布局
// gen/types.h 只有前向声明 (class SplitPacketChannel;), struct-extract 无记录,
// 这里按反编译访问点给出确定部分.
//
// 证据 (0x010248e8 RakNet::SplitPacketChannelComp, Thumb 直读):
//   ldr r2,[r1]        ; chan = *pChan
//   ldr r2,[r2,#8]     ; P = *(chan + 0x08)
//   ldr r2,[r2]        ; Q = *(P)            -> 内部包指针数组的第 0 个元素
//   ldrh r0,[r2,#0xe]  ; *(u16*)(Q + 0x0e)   -> 该内部包的 splitPacketId
// 因此 +0x08 是指向 "内部包指针数组" 的指针, [0] 为最早到达的包; +0x00/+0x04
// 在 net 目录现有反编译块里没有访问点, 保留具名占位.
#ifndef CODEGEN_RAKNET_SPLITPACKETCHANNEL_H
#define CODEGEN_RAKNET_SPLITPACKETCHANNEL_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace RakNet {

class InternalPacket; // gen/types.h 已前置声明

// 内部包的可见前缀: 只有 splitPacketId 有访问证据, 其余布局未知.
struct InternalPacketPrefix
{
  unsigned char f0000[0x0e];      // +0x00..+0x0d 布局未知
  unsigned short splitPacketId;  // +0x0e 分片组号
};

class SplitPacketChannel
{
public:
  unsigned int f0000_u32;            // +0x00 无反编译访问点
  unsigned int f0004_u32;            // +0x04 无反编译访问点
  InternalPacket **splitPacketList;  // +0x08 指向内部包指针数组
};

static_assert(offsetof(RakNet::InternalPacketPrefix, splitPacketId) == 0x0e,
              "InternalPacket::splitPacketId 偏移");
#if UINTPTR_MAX == 0xFFFFFFFFu
static_assert(offsetof(RakNet::SplitPacketChannel, splitPacketList) == 0x08,
              "SplitPacketChannel::splitPacketList 偏移");
#endif
}

#endif
