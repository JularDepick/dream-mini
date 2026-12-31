/* class: Ogre::VehicleArticulationManager */
#include "gen/render/Ogre_VehicleArticulationManager.h"
#include "gen/render/render_ptr_slot.h"
#include "gen/render/Ogre_VehicleArticulation.h"
#include "gen/render/Ogre_VehicleManager.h"
#include "gen/th_abi.h"

Ogre::VehicleArticulationManager::VehicleArticulationManager()

{
}

Ogre::VehicleArticulationManager::~VehicleArticulationManager()

{
}

// ---- debugRender @ 00b216a8
void Ogre::VehicleArticulationManager::debugRender(unsigned int flags, unsigned int mode, Ogre::UIRenderer* uiRenderer, void* const& data, Ogre::DebugRenderer* debugRenderer)

{
  Ogre::VehicleManager::debugRender(flags, mode, uiRenderer, data, debugRenderer);
}

int Ogre::VehicleArticulationManager::createArticulationVehicle(Ogre::VehicleCreateMesh const&, Ogre::VehicleCreateParam const&, Ogre::VehicleArticulation*, physx::PxArticulationLink*, physx::PxScene&, physx::PxTransform const&)

{
  return (int)0;
}

void Ogre::VehicleArticulationManager::deleteVehicleArticulation(Ogre::VehicleArticulation*)

{
}

// ---- free @ 0x00b2119c: 非空则走 vt[1] (删除析构), 等价 delete
void Ogre::VehicleArticulationManager::free(Ogre::VehicleArticulation* articulation)

{

  if (articulation != 0)
  {
    delete articulation;
  }
}

// ---- getFocusVehicleArticulation @ 00b2115c
undefined4 Ogre::VehicleArticulationManager::getFocusVehicleArticulation()

{
  int index = (int)this->f0100_u32;
  if (index < (((int)this->f00f8_ptr - (int)this->f00f4_u32) >> 2) && index >= 0) {
    unsigned int* items = Ogre::RenderSlot::Ptr<unsigned int>(this, 0xf4, this->f00f4_u32);
    return items[index];
  }
  return 0;
}

// ---- getVehicleArticulationId @ 00b212d0
// 反编译: 铰接车指针为空返回 -1; 否则在 +0xf4/+0xf8 的指针数组里做 std::find_if 等值查找,
// 命中返回下标 (4 字节步长), 未命中返回 -1.
int Ogre::VehicleArticulationManager::getVehicleArticulationId(Ogre::VehicleArticulation* articulation)
{
  if (articulation == 0) {
    return -1;
  }
  Ogre::VehicleArticulation** begin = reinterpret_cast<Ogre::VehicleArticulation**>(static_cast<uintptr_t>(this->f00f4_u32));
  Ogre::VehicleArticulation** end = reinterpret_cast<Ogre::VehicleArticulation**>(static_cast<uintptr_t>(this->f00f8_ptr));
  Ogre::VehicleArticulation** it = begin;
  while (it != end && *it != articulation) {
    ++it;
  }
  if (it == end) {
    return -1;
  }
  return static_cast<int>(it - begin);
}

// ---- resetVehicleArticulation#0 @ 00b21150
// ---- resetVehicleArticulation @ 0x00b21150
void Ogre::VehicleArticulationManager::resetVehicleArticulation(physx::PxTransform const& pose, Ogre::VehicleArticulation* articulation)

{
  articulation->setPose(pose);
}

// ---- resetVehicleArticulation#1 @ 00b2118c
// ---- resetVehicleArticulation @ 0x00b2118c
void Ogre::VehicleArticulationManager::resetVehicleArticulation(physx::PxTransform const& pose, unsigned int index)

{

  Ogre::VehicleArticulation** table = reinterpret_cast<Ogre::VehicleArticulation**>(static_cast<uintptr_t>(f00f4_u32));
  resetVehicleArticulation(pose, table[index]);
}

void Ogre::VehicleArticulationManager::setFocusVehicleArticulation(Ogre::VehicleArticulation*)

{
}

// ---- shutdown @ 0x00b211ac ----
// 原库: 先跑基类 shutdown, 再把 +0xf4..+0xf8 的绞接车指针表逐个 free.
// ---- shutdown_2 @ 0x00b211ac
void Ogre::VehicleArticulationManager::shutdown()
{
  Ogre::VehicleManager::shutdown();
  const unsigned int* slots = thAt<0xf4, unsigned int>(this);
  const unsigned int count =
      (*thAt<0xf8, unsigned int>(this) - *thAt<0xf4, unsigned int>(this)) >> 2;
  for (unsigned int i = 0; i < count; i++) {
    Ogre::VehicleArticulation* vehicle =
        Ogre::RenderSlot::Ptr<Ogre::VehicleArticulation>(this, 0xf4 + i * 4, slots[i]);
    free(vehicle);
  }
}

// ---- update @ 00b21148
void Ogre::VehicleArticulationManager::update(float dt, physx::PxVec3 const& accel)

{
  Ogre::VehicleManager::update(dt, accel);
}

static_assert(sizeof(Ogre::Ogre_VehicleArticulationManager_layout32) == 260, "sizeof mismatch for Ogre::VehicleArticulationManager");
static_assert(offsetof(Ogre::Ogre_VehicleArticulationManager_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleArticulationManager_layout32, f00f8_ptr) == 248, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleArticulationManager_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleArticulationManager_layout32, f0100_u32) == 256, "offset mismatch");
