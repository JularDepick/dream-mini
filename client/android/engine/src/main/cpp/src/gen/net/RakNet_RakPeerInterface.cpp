/* class: RakNet::RakPeerInterface */
#include "gen/net/RakNet_RakPeerInterface.h"
#include "gen/net/RakNet_Packet.h"
#include "gen/net/RakNet_RakPeer.h"
#include "gen/net/netrt.h"
#include <sys/time.h>

RakNet::RakPeerInterface::RakPeerInterface()
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

RakNet::RakPeerInterface::~RakPeerInterface()
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- DestroyInstance @ 01020c84
void RakNet::RakPeerInterface::DestroyInstance(RakNet::RakPeerInterface* p1)
{
  if (p1 == 0) {
    return;
  }
  // 反编译比较"删除析构槽"(this->vt[1]) 是否等于 RakPeer 的删除析构: 相等就先调
  // ~RakPeer 再 operator delete, 否则调该对象自己的删除析构. 两条路径都等价于经由
  // 具名虚析构 delete, 因此这里用 delete 表达, 不写槽位算术.
  delete p1;
}

// ---- Get64BitUniqueRandomNumber @ 01019be0
// 反编译: gettimeofday(&tv,0) 后 (sec * 1000000 + usec), 64 位; 乘法是移位相加
// (sec*15625 再 <<6), 已逐条核对等于乘 1e6.
unsigned long long RakNet::RakPeerInterface::Get64BitUniqueRandomNumber()
{
  struct timeval tv;
  ::gettimeofday(&tv, 0);
  return (unsigned long long)(long long)(int)tv.tv_sec * 1000000ull +
         (unsigned long long)(long long)(int)tv.tv_usec;
}

// ---- GetInstance @ 0101e5f8
// 反编译: operator new(0x508) 后立刻调用 RakPeer::RakPeer(), 返回该指针.
// 0x508 已由 RakNet_RakPeer_layout32 的 sizeof 断言锁定 (== 1288), 因此直接 new RakPeer.
RakNet::RakPeerInterface* RakNet::RakPeerInterface::GetInstance()
{
  return new RakNet::RakPeer();
}
