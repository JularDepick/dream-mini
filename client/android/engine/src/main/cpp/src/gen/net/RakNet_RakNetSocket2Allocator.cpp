// class: RakNetSocket2Allocator
// 还原: RakNet::RakNetSocket2Allocator (0x01015ec8 / 0x01016030).
// 原库 AllocRNS2 先 new 0x68 字节再跑 RNS2_Berkley 构造, 最后写虚表指针并
// SetSocketType(8) (RNS2_LINUX). 重建侧直接 new 最派生类型, 虚表由编译器写.
#include "gen/net/RakNet_RakNetSocket2Allocator.h"
#include "gen/net/RakNet_RNS2_Linux.h"
#include "gen/net/RakNet_RakNetSocket2.h"
#include "gen/net/netrt.h"

// ---- DeallocRNS2 @ 01015ec8
void RakNet::RakNetSocket2Allocator::DeallocRNS2(RakNet::RakNetSocket2* p1)
{
  // 原库按对象首槽的第 2 项做删除析构调用, 等价于虚 delete.
  if (p1 != 0)
  {
    delete p1;
  }
}

// ---- AllocRNS2 @ 01016030
int * RakNet::RakNetSocket2Allocator::AllocRNS2()
{
  RakNet::RNS2_Linux *socket = new RakNet::RNS2_Linux();
  // 原库这里传的是枚举值 8 (RNS2_LINUX); 骨架把 RNS2Type 建模成 64 字节值对象,
  // 因此按值对象的首 4 字节填枚举值再传参.
  RakNet::RNS2Type type;
  *reinterpret_cast<int *>(&type) = 8;
  socket->SetSocketType(type);
  return reinterpret_cast<int *>(socket);
}
