/* class: Ogre::PhysXManager */
#include "gen/render/Ogre_PhysXManager.h"

Ogre::PhysXManager::PhysXManager()
{
}

Ogre::PhysXManager::~PhysXManager()
{
}

undefined4 Ogre::PhysXManager::CreatePhysXScene(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (undefined4)0;
}

void Ogre::PhysXManager::DebugVehicle(Ogre::UIRenderer*, void* const&, Ogre::DebugRenderer*)
{
}

void Ogre::PhysXManager::DeleteAllPhysXScene()
{
}

void Ogre::PhysXManager::DeletePhysXScene(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

void Ogre::PhysXManager::FrameMove(float)
{
}

// ---- GetDispatcher @ 0x00b1d174
undefined4 Ogre::PhysXManager::GetDispatcher()
{
  return this->f0018_u32;
}

undefined4 Ogre::PhysXManager::GetPhysXScene(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (undefined4)0;
}

// ---- GetPxCooking @ 0x00b1cc1c
undefined4 Ogre::PhysXManager::GetPxCooking()
{
  return this->f0034_u32;
}

// ---- GetPxPhysics @ 0x00b1cd4c
undefined4 Ogre::PhysXManager::GetPxPhysics()
{
  return this->f0014_u32;
}

undefined4 Ogre::PhysXManager::Init()
{
  return (undefined4)0;
}

// ---- SwitchChannelEngine @ 00b1cd2c
void Ogre::PhysXManager::SwitchChannelEngine()
{
  int channel = (int)this->f0038_u32 + 1;
  if (channel == 9) {
    channel = 0;
  }
  this->f0038_u32 = (unsigned int)channel;
}

// ---- SwitchChannelWheel @ 00b1cd3c
void Ogre::PhysXManager::SwitchChannelWheel()
{
  int channel = (int)this->f003c_u32 + 1;
  if (channel == 0xb) {
    channel = 0;
  }
  this->f003c_u32 = (unsigned int)channel;
}

void Ogre::PhysXManager::UpdateVehicleManager(float)
{
}

Ogre::PhysXManager* Ogre::PhysXManager::ms_Singleton = 0;

// ---- getSingleton @ 0x00b1cb18
// 原库 10 字节体: 池字 0x0109c3b2 + add pc -> GOT 槽 0x01bb8ed0 -> 0x020c3514, 再取槽内容.
// ---- getSingleton_2 @ 0x00b1cb18
Ogre::PhysXManager* Ogre::PhysXManager::getSingleton()
{
  return Ogre::PhysXManager::ms_Singleton;
}

// ---- getSingletonPtr @ 0x00b1cb08
// 同上, 同一 GOT 槽, 两函数体逐字节等价.
// ---- getSingletonPtr_2 @ 0x00b1cb08
Ogre::PhysXManager* Ogre::PhysXManager::getSingletonPtr()
{
  return Ogre::PhysXManager::ms_Singleton;
}

static_assert(sizeof(Ogre::Ogre_PhysXManager_layout32) == 64, "sizeof mismatch for Ogre::PhysXManager");
static_assert(offsetof(Ogre::Ogre_PhysXManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXManager_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXManager_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXManager_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXManager_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXManager_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXManager_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXManager_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXManager_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXManager_layout32, f003c_u32) == 60, "offset mismatch");
