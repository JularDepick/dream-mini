/* class: physx::shdfnd::SocketImpl */
#include "gen/physics/physx_shdfnd_SocketImpl.h"

physx::shdfnd::SocketImpl::SocketImpl()
{
}

physx::shdfnd::SocketImpl::SocketImpl(bool)
{
}

// ---- ~SocketImpl @ 0x016329cc ----
physx::shdfnd::SocketImpl::~SocketImpl()
{
}

uint physx::shdfnd::SocketImpl::write(unsigned char const*, unsigned int)
{
  return (uint)0;
}

// ---- flush @ 0x016329d0 ----
undefined4 physx::shdfnd::SocketImpl::flush()
{
  return (undefined4)1;
}

undefined1 physx::shdfnd::SocketImpl::accept(bool)
{
  return (undefined1)0;
}

void physx::shdfnd::SocketImpl::connect(char const*, unsigned short, unsigned int)
{
}

void physx::shdfnd::SocketImpl::disconnect()
{
}

bool physx::shdfnd::SocketImpl::listen(unsigned short)
{
  return (bool)0;
}

bool physx::shdfnd::SocketImpl::nonBlockingTimeout()
{
  return (bool)0;
}

uint physx::shdfnd::SocketImpl::read(unsigned char*, unsigned int)
{
  return (uint)0;
}

void physx::shdfnd::SocketImpl::setBlocking(bool)
{
}
