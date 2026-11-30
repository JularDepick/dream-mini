// 手工补全 (批次 net-9) -- RakNet::Packet 完整布局
// gen/types.h 只有前向声明 (class Packet;), 这里给出完整定义.
#ifndef CODEGEN_RAKNET_PACKET_H
#define CODEGEN_RAKNET_PACKET_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/net/RakNet_SystemAddress.h"
#include "gen/net/RakNet_RakNetGUID.h"

namespace RakNet {

/* 字段来源 (整对象可判定写入点, 非猜测):
 *   RakPeer::AllocPacket          @ 0x0101a8e0  -- 新建 Packet 后逐字段写满:
 *     SystemAddress::SystemAddress(p)             -> +0x00 SystemAddress (sizeof 0x14)
 *     RakNetGUID::RakNetGUID(p + 0x18)             -> +0x18 RakNetGUID (sizeof 0x10)
 *     *(u32*)(p + 0x18) / *(u32*)(p + 0x1c)       -> guid.guid
 *     *(u16*)(p + 0x20)                           -> guid.systemIndex
 *     *(u32*)(p + 0x28) = length                  -> +0x28 length
 *     *(u32*)(p + 0x2c) = length << 3             -> +0x2c bitSize
 *     *(u32*)(p + 0x30) = 申请到的数据块            -> +0x30 data
 *     *(u8*)(p + 0x34) = 1                        -> +0x34 deleteData
 *     *(u8*)(p + 0x35) = 0                        -> +0x35 未还原
 *   RakPeer::DeallocatePacket     @ 0x01017855  -- 读 +0x34 判 deleteData, 读 +0x30 data,
 *                                                  读 +0x38 把元素归还内存池
 *   MemoryPool<Packet>::Allocate  @ 0x0101a7e0  -- 元素步长 0x40, 双向链表指针写 +0x38
 * => sizeof(Packet) == 0x40 == 64, 且 guid 占满 +0x18..+0x27.
 * +0x14 的 4 字节与 +0x36/+0x3c 目前无反编译访问点, 保留具名占位. */
class Packet
{
public:
  RakNet::SystemAddress systemAddress;  // +0x00
  unsigned int f0014_u32;               // +0x14 未还原 (无反编译访问点)
  RakNet::RakNetGUID guid;              // +0x18 大小 0x10 (guid + systemIndex)
  unsigned int length;                  // +0x28 字节数
  unsigned int bitSize;                 // +0x2c 位数
  unsigned char *data;                  // +0x30
  bool deleteData;                      // +0x34 释放时是否连 data 一起 free
  unsigned char f0035_u8;               // +0x35 未还原 (AllocPacket 置 0)
  unsigned short f0036_u16;             // +0x36 未还原 (无反编译访问点)
  unsigned int poolBack;                // +0x38 MemoryPool 回收链表用的自指针
  unsigned int f003c_u32;               // +0x3c 未还原 (无反编译访问点)
};

// 32 位目标 (armeabi-v7a, 原库 ABI) 才有 0x40 步长; arm64 上指针变宽, 不参与断言.
#if UINTPTR_MAX == 0xFFFFFFFFu
static_assert(sizeof(RakNet::Packet) == 0x40, "Packet sizeof 必须是 0x40 (内存池步长)");
static_assert(offsetof(RakNet::Packet, guid) == 0x18, "Packet::guid 偏移");
static_assert(offsetof(RakNet::Packet, length) == 0x28, "Packet::length 偏移");
static_assert(offsetof(RakNet::Packet, bitSize) == 0x2c, "Packet::bitSize 偏移");
static_assert(offsetof(RakNet::Packet, data) == 0x30, "Packet::data 偏移");
static_assert(offsetof(RakNet::Packet, deleteData) == 0x34, "Packet::deleteData 偏移");
static_assert(offsetof(RakNet::Packet, poolBack) == 0x38, "Packet::poolBack 偏移");
#endif
}

#endif
