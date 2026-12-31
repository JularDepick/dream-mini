/* class: ObserverEventRegisterIns */
#include "gen/game/ObserverEventRegisterIns.h"
#include "gen/game/ObserverEventManager.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "ogre/core/OgreSingleton.h"

ObserverEventRegisterIns::ObserverEventRegisterIns()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
}

ObserverEventRegisterIns::~ObserverEventRegisterIns()
{
}

undefined4 ObserverEventRegisterIns::RegisterEvent(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, void * const&)
{
  return (undefined4)0;
}

void ObserverEventRegisterIns::UnregisterAllEvent()
{
  uint32_t const self = (uint32_t)(uintptr_t)this;
  if (*thAt<0x1c, uint32_t>(this) == 0) {
    return;
  }
  uint32_t const root = *thAt<0x10, uint32_t>(this);
  if (root != 0) {
    gnustl_abi::rb_erase_str_key(self + 0x8, root);
  }
  uint32_t const header = self + 0xc;
  *thAt<0x14, uint32_t>(this) = header;
  *thAt<0x10, uint32_t>(this) = 0;
  *thAt<0x1c, uint32_t>(this) = 0;
  *thAt<0x18, uint32_t>(this) = header;
  ObserverEventManager *const mgr = Ogre::Singleton<ObserverEventManager>::ms_Singleton;
  ObserverEventListen *const listen = *thAt<0x4, ObserverEventListen *>(this);
  mgr->UnregisterEvent(listen);
}

undefined4 ObserverEventRegisterIns::UnregisterEvent(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (undefined4)0;
}

static_assert(sizeof(ObserverEventRegisterIns_layout32) == 32, "sizeof mismatch for ObserverEventRegisterIns");
static_assert(offsetof(ObserverEventRegisterIns_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ObserverEventRegisterIns_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ObserverEventRegisterIns_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ObserverEventRegisterIns_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ObserverEventRegisterIns_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ObserverEventRegisterIns_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ObserverEventRegisterIns_layout32, f001c_u32) == 28, "offset mismatch");
