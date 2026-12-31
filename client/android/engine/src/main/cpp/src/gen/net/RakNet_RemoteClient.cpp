/* class: RakNet::RemoteClient */
#include "gen/net/RakNet_RemoteClient.h"
#include "gen/net/netrt.h"
#include <sys/socket.h>
#include "gen/net/RakNet_SimpleMutex.h"
#include "gen/net/DataStructures_ByteQueue.h"
#include <unistd.h>

RakNet::RemoteClient::RemoteClient()
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- Recv @ 0102cffc
void RakNet::RemoteClient::Recv(char* p1, int n2)
{
  // 0x0102cffc: r3=0; r0=[this] (套接字槽 0x00); blx 0x6433b4 (GOT 0x1bbcde0) = recv.
  ::recv((int)__nf<uint32_t>(this, 0x0), p1, n2, 0);
  return;
}

// ---- Send @ 0102cff0
void RakNet::RemoteClient::Send(char const* p1, unsigned int n2)
{
  // 0x0102cff0: r3=0; r0=[this] (套接字槽 0x00); blx 0x6433a8 (GOT 0x1bbcddc) = send.
  ::send((int)__nf<uint32_t>(this, 0x0), p1, n2, 0);
  return;
}

// ---- SendOrBuffer @ 0102ce5c
void RakNet::RemoteClient::SendOrBuffer(char const** p1, unsigned int const* p2, int n3)
{
  // 原库 0x102ce5c: 若 active 且 n3>0, 对每个包 Lock -> ByteQueue::WriteBytes(p1[i],p2[i]) -> Unlock.
  if (__nf<uint8_t>(this, 0x28) != 0 && n3 > 0) {
    RakNet::SimpleMutex *mutex = reinterpret_cast<RakNet::SimpleMutex *>(
        reinterpret_cast<uint8_t *>(this) + 0x2cu);
    DataStructures::ByteQueue *queue = reinterpret_cast<DataStructures::ByteQueue *>(
        reinterpret_cast<uint8_t *>(this) + 0x18u);
    for (int i = 0; i < n3; i++) {
      mutex->Lock();
      queue->WriteBytes(p1[i], p2[i], 0, 0);
      mutex->Unlock();
    }
  }
  return;
}

// ---- SetActive @ 0102ccac
void RakNet::RemoteClient::SetActive(bool b1)
{
  if (__nf<uint8_t>(this, 0x28) != (uint8_t)b1) {
    __nf<uint8_t>(this, 0x28) = (uint8_t)b1;
    ((RakNet::SimpleMutex *)((char *)this + 0x2c))->Lock();
    ((DataStructures::ByteQueue *)((char *)this + 0x18))->Clear("F:/trunk/env2/client/miniModule/RakNet/Source/TCPInterface.h", 0xfb);
    ((RakNet::SimpleMutex *)((char *)this + 0x2c))->Unlock();
    if ((__nf<uint8_t>(this, 0x28) == 0) && (__nf<uint32_t>(this, 0x0) != 0)) {
      ::close((int)__nf<uint32_t>(this, 0x0));
      __nf<uint32_t>(this, 0x0) = 0;
    }
  }
  return;
}

static_assert(sizeof(RakNet::RakNet_RemoteClient_layout32) == 44, "sizeof mismatch for RakNet::RemoteClient");
static_assert(offsetof(RakNet::RakNet_RemoteClient_layout32, f000a_u8) == 10, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RemoteClient_layout32, f0028_u32) == 40, "offset mismatch");
