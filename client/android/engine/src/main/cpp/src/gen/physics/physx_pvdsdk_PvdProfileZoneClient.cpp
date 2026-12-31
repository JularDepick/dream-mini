/* class: physx::pvdsdk::PvdProfileZoneClient */
#include "gen/physics/physx_pvdsdk_PvdProfileZoneClient.h"
#include "gen/physics/physx_pvdsdk_PvdDataStream.h"

#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

physx::pvdsdk::PvdProfileZoneClient::PvdProfileZoneClient()
{
}

physx::pvdsdk::PvdProfileZoneClient::PvdProfileZoneClient(physx::pvdsdk::PvdImpl&)
{
}

physx::pvdsdk::PvdProfileZoneClient::~PvdProfileZoneClient()
{
}

undefined4 physx::pvdsdk::PvdProfileZoneClient::getDataStream()
{
  return *thAt<0x10, undefined4>(this);
}

undefined4 physx::pvdsdk::PvdProfileZoneClient::getUserRender()
{

  return (undefined4)0;
}

// 连接标志 +0x20
undefined1 physx::pvdsdk::PvdProfileZoneClient::isConnected()
{
  return *thAt<0x20, undefined1>(this);
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::pvdsdk::PvdProfileZoneClient::onPvdConnected()
{
}

void physx::pvdsdk::PvdProfileZoneClient::onPvdDisconnected()
{
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::pvdsdk::PvdProfileZoneClient::flush()
{
}

void physx::pvdsdk::PvdProfileZoneClient::onZoneAdded(physx::profile::PxProfileZone&)
{
}

void physx::pvdsdk::PvdProfileZoneClient::onZoneRemoved(physx::profile::PxProfileZone&)
{
}

void physx::pvdsdk::PvdProfileZoneClient::_vt10()
{
}

void physx::pvdsdk::PvdProfileZoneClient::_vt11()
{
}

void physx::pvdsdk::PvdProfileZoneClient::onZoneAdded_vt14(physx::profile::PxProfileZone&)
{
}

void physx::pvdsdk::PvdProfileZoneClient::onZoneRemoved_vt15(physx::profile::PxProfileZone&)
{
}

void physx::pvdsdk::PvdProfileZoneClient::setObjectRegistrar(physx::pvdsdk::ObjectRegistrar*)
{
}

static_assert(sizeof(physx::pvdsdk::physx_pvdsdk_PvdProfileZoneClient_layout32) == 36, "sizeof mismatch for physx::pvdsdk::PvdProfileZoneClient");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_PvdProfileZoneClient_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_PvdProfileZoneClient_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_PvdProfileZoneClient_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_PvdProfileZoneClient_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_PvdProfileZoneClient_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_PvdProfileZoneClient_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_PvdProfileZoneClient_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_PvdProfileZoneClient_layout32, f0020_u8) == 32, "offset mismatch");

void physx::pvdsdk::PvdProfileZoneClient::_vt12()
{
}

void physx::pvdsdk::PvdProfileZoneClient::_vt13()
{
}
