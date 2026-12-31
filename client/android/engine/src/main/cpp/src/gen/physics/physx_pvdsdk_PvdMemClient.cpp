/* class: physx::pvdsdk::PvdMemClient */
#include "gen/physics/physx_pvdsdk_PvdMemClient.h"

#include "gen/th_abi.h"

physx::pvdsdk::PvdMemClient::PvdMemClient()
{
}

physx::pvdsdk::PvdMemClient::PvdMemClient(physx::pvdsdk::PvdImpl&)
{
}

physx::pvdsdk::PvdMemClient::~PvdMemClient()
{
}

undefined4 physx::pvdsdk::PvdMemClient::getDataStream()
{
  return *thAt<0xc, undefined4>(this);
}

// ---- getUserRender @ 0x01611e44 ----
undefined4 physx::pvdsdk::PvdMemClient::getUserRender()
{

  return (undefined4)0;
}

// ---- isConnected @ 0x01611e4c
// 连接标志 +0x10
undefined1 physx::pvdsdk::PvdMemClient::isConnected()
{
  return *thAt<0x10, undefined1>(this);
}

void physx::pvdsdk::PvdMemClient::onPvdConnected()
{
}

void physx::pvdsdk::PvdMemClient::onPvdDisconnected()
{
}

void physx::pvdsdk::PvdMemClient::flush()
{
}

void physx::pvdsdk::PvdMemClient::handleBufferFlush(unsigned char const*, unsigned int)
{
}
// ---- handleClientRemoved @ 0x01611ed4 ----

void physx::pvdsdk::PvdMemClient::handleClientRemoved()
{
}

void physx::pvdsdk::PvdMemClient::_vt10()
{
}

// ---- _vt11 @ 01611ed4 ----
void physx::pvdsdk::PvdMemClient::_vt11()
{
  return;
}

void physx::pvdsdk::PvdMemClient::handleBufferFlush_vt14(unsigned char const*, unsigned int)
{
}

int physx::pvdsdk::PvdMemClient::handleClientRemoved_vt15()
{
  return (int)0;
}

void physx::pvdsdk::PvdMemClient::onAllocation(unsigned int, char const*, char const*, int, void*)
{
}

void physx::pvdsdk::PvdMemClient::onDeallocation(void*)
{
}
// ---- setObjectRegistrar @ 0x016121f8 ----

void physx::pvdsdk::PvdMemClient::setObjectRegistrar(physx::pvdsdk::ObjectRegistrar*)
{
}

static_assert(sizeof(physx::pvdsdk::physx_pvdsdk_PvdMemClient_layout32) == 28, "sizeof mismatch for physx::pvdsdk::PvdMemClient");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_PvdMemClient_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_PvdMemClient_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_PvdMemClient_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_PvdMemClient_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_PvdMemClient_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_PvdMemClient_layout32, f0018_u32) == 24, "offset mismatch");

void physx::pvdsdk::PvdMemClient::_vt12()
{
}

void physx::pvdsdk::PvdMemClient::_vt13()
{
}
