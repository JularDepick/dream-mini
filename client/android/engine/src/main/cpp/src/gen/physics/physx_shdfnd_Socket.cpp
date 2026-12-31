/* class: physx::shdfnd::Socket */
#include "gen/physics/physx_shdfnd_Socket.h"
#include "gen/physics/physx_shdfnd_SocketImpl.h"

#include "gen/th_abi.h"
#include "gen/physics/physx_ptr_slot.h"

physx::shdfnd::Socket::Socket()
{
}

physx::shdfnd::Socket::Socket(bool, bool)
{
}

physx::shdfnd::Socket::~Socket()
{
}

undefined1 physx::shdfnd::Socket::accept(bool)
{
  return (undefined1)0;
}

undefined4 physx::shdfnd::Socket::connect(char const*, unsigned short, unsigned int)
{
  return (undefined4)0;
}

void physx::shdfnd::Socket::disconnect()
{
  reinterpret_cast<physx::shdfnd::SocketImpl*>(physx_rt::ptrSlotGet(*thAt<0x4,unsigned int>(this)))->disconnect();
}

void physx::shdfnd::Socket::flush()
{
}

undefined4 physx::shdfnd::Socket::getHost()
{
  return (undefined4)0;
}

// ---- getPort @ 0x01633298
// 套接字实现对象指针在 +0x04, 端口在其 +0x10
undefined2 physx::shdfnd::Socket::getPort()
{
  const unsigned char* impl = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x04, unsigned int>(this)));
  return *reinterpret_cast<const undefined2*>(impl + 0x10);
}

// ---- isBlocking @ 0x01633304
// 阻塞标志在实现对象 +0x13
undefined1 physx::shdfnd::Socket::isBlocking()
{
  const unsigned char* impl = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x04, unsigned int>(this)));
  return *reinterpret_cast<const undefined1*>(impl + 0x13);
}

// ---- isConnected @ 0x01633280
// 连接标志在实现对象 +0x12
undefined1 physx::shdfnd::Socket::isConnected()
{
  const unsigned char* impl = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x04, unsigned int>(this)));
  return *reinterpret_cast<const undefined1*>(impl + 0x12);
}

bool physx::shdfnd::Socket::listen(unsigned short)
{
  return (bool)0;
}

uint physx::shdfnd::Socket::read(unsigned char*, unsigned int)
{
  return (uint)0;
}

void physx::shdfnd::Socket::setBlocking(bool)
{
}

void physx::shdfnd::Socket::write(unsigned char const*, unsigned int)
{
}

unsigned int physx::shdfnd::Socket::DEFAULT_BUFFER_SIZE = 0;
