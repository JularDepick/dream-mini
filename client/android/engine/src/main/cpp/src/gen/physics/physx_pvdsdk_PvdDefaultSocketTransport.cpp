/* class: physx::pvdsdk::PvdDefaultSocketTransport */
#include "gen/physics/physx_pvdsdk_PvdDefaultSocketTransport.h"
#include "gen/physics/physx_shdfnd_Socket.h"
#include "gen/physics/physx_shdfnd_MutexImpl.h"
#include "gen/th_abi.h"

#include <cstdint>

#include "gen/th_abi.h"
#include "gen/physics/physx_ptr_slot.h"

physx::pvdsdk::PvdDefaultSocketTransport::PvdDefaultSocketTransport()
{
}

physx::pvdsdk::PvdDefaultSocketTransport::PvdDefaultSocketTransport(char const*, int, unsigned int)
{
}

physx::pvdsdk::PvdDefaultSocketTransport::~PvdDefaultSocketTransport()
{
}

uint physx::pvdsdk::PvdDefaultSocketTransport::connect()
{
  return (uint)0;
}

// ---- disconnect @ 0x0160f3ec
// 原库: 先 flush 再 disconnect 内嵌 socket(+0x04 槽), 最后把 +0x18 的连接态字节清零.
void physx::pvdsdk::PvdDefaultSocketTransport::disconnect()
{
  physx::shdfnd::Socket* const socket = thAt<0x04, physx::shdfnd::Socket>(this);
  socket->flush();
  socket->disconnect();
  *thAt<0x18, unsigned char>(this) = 0;
}

// ---- isConnected @ 0x0160f414
// 套接字对象指针在 +0x08, 连接标志在其 +0x12
undefined1 physx::pvdsdk::PvdDefaultSocketTransport::isConnected()
{
  const unsigned char* s = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
  return *reinterpret_cast<const undefined1*>(s + 0x12);
}

char physx::pvdsdk::PvdDefaultSocketTransport::write(unsigned char const*, unsigned int)
{
  return (char)0;
}

int physx::pvdsdk::PvdDefaultSocketTransport::lock()
{
  physx::shdfnd::MutexImpl* const mtx = static_cast<physx::shdfnd::MutexImpl*>(
      physx_rt::ptrSlotGet(*thAt<0x28, unsigned int>(this)));
  mtx->lock();
  return static_cast<int>(reinterpret_cast<uintptr_t>(this));
}

void physx::pvdsdk::PvdDefaultSocketTransport::unlock()
{
  static_cast<physx::shdfnd::MutexImpl*>(physx_rt::ptrSlotGet(*thAt<0x28, unsigned int>(this)))->unlock();
}

void physx::pvdsdk::PvdDefaultSocketTransport::flush()
{
}

// ---- getWrittenDataSize @ 0x0160f3dc
// 已写字节计数 +0x20 (64 位)
undefined8 physx::pvdsdk::PvdDefaultSocketTransport::getWrittenDataSize()
{
  return *thAt<0x20, undefined8>(this);
}

void physx::pvdsdk::PvdDefaultSocketTransport::release()
{
}
