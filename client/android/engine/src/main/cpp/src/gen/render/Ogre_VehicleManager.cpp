/* class: Ogre::VehicleManager */
#include "gen/render/Ogre_VehicleManager.h"
#include "gen/physics/physx_PxVehicleTelemetryData.h"
#include "gen/th_abi.h"
#include "gen/render/render_ptr_slot.h"
#include "gen/render/Ogre_VehicleDebug.h"

Ogre::VehicleManager::VehicleManager()
{
}

Ogre::VehicleManager::~VehicleManager()
{
}

// ---- debugRender @ 0x00b226d8 ----
// 选中下标 +0x38 只在 (0 <= idx < 车辆数) 时有效; 车辆数 = (+0x08 - +0x04) >> 2,
// 车辆对象表在 +0x04 (4 字节槽), 每车 8 字节的查询结果表在 +0x10 (步长 8).
// 内嵌在 +0xe4 的 VehicleDebug 子对象负责画 HUD/车身/车轮, 遥测数据取 +0xf0 槽.
void Ogre::VehicleManager::debugRender(unsigned int a2, unsigned int a3, Ogre::UIRenderer* a4, void* const& a5, Ogre::DebugRenderer* a6)
{
  unsigned int const index = this->f0038_u32;
  unsigned int const count = (this->f0008_ptr - this->f0004_ptr) >> 2;
  if (count == 0 || index >= count) {
    return;
  }
  unsigned int const* wheelSlots = thAt<0x04, unsigned int>(this);
  physx::PxVehicleWheels* wheel = static_cast<physx::PxVehicleWheels*>(
      Ogre::RenderSlot::Get(this, 0x04 + index * 4, wheelSlots[index]));
  unsigned char* queryBase = static_cast<unsigned char*>(
      Ogre::RenderSlot::Ptr<void>(this, 0x10, this->f0010_u32));
  physx::PxVehicleWheelQueryResult const& query =
      *reinterpret_cast<physx::PxVehicleWheelQueryResult const*>(queryBase + index * 8);
  physx::PxVehicleTelemetryData const& telemetry =
      *static_cast<physx::PxVehicleTelemetryData const*>(
          Ogre::RenderSlot::Ptr<void>(this, 0xf0, this->f00f0_u32));
  Ogre::VehicleDebug* debug = thAt<0xe4, Ogre::VehicleDebug>(this);
  this->drawGraphsAndPrintTireSurfaceTypes(*wheel, query, a2, a3, a4, a5);
  debug->drawHud(*wheel, a4, a5);
  debug->drawVehicleDebug(*wheel, query, telemetry, a6);
  debug->drawWheels(this, a6);
}

void Ogre::VehicleManager::addVehicle(unsigned int, physx::PxVehicleWheels*)
{
}

// ---- clearTelemetryData @ 0x00b223e0
void Ogre::VehicleManager::clearTelemetryData()
{
  if (((int32_t)(*thAt<0xf0, int32_t>(this))) != (0)) {
    (Ogre::RenderSlot::Ptr<physx::PxVehicleTelemetryData>(this, 0xf0, this->f00f0_u32))->clear();
  }
}

int Ogre::VehicleManager::create4WVehicle(_cg_tmpl_std_vector_Ogre_RAWMesh_std_allocator_Ogre_RAWMesh_const, physx::PxScene&, physx::PxTransform const&)
{
  return (int)0;
}

int Ogre::VehicleManager::createAssembleVehicle(_cg_tmpl_std_vector_Ogre_BoxMesh_std_allocator_Ogre_BoxMesh_const, _cg_tmpl_std_vector_Ogre_RAWMesh_std_allocator_Ogre_RAWMesh_const, Ogre::VehicleCreateParam const&, physx::PxScene&, physx::PxTransform const&)
{
  return (int)0;
}

void Ogre::VehicleManager::createStandardMaterials()
{
}

void Ogre::VehicleManager::deleteVehicle(physx::PxVehicleWheels*)
{
}

void Ogre::VehicleManager::drawGraphsAndPrintTireSurfaceTypes(physx::PxVehicleWheels const&, physx::PxVehicleWheelQueryResult const&, unsigned int, unsigned int, Ogre::UIRenderer*, void* const&)
{
}

void Ogre::VehicleManager::free(physx::PxVehicleWheels*)
{
}

// ---- getFocusVehicle @ 0x00b22224
// 原库: +0x38 是焦点下标, 越界或为负返回 0, 否则取 +0x04 数组的第 index 项.
undefined4 Ogre::VehicleManager::getFocusVehicle()
{
  const int index = static_cast<int>(f0038_u32);
  const int count = static_cast<int>((f0008_ptr - f0004_ptr) >> 2);
  if (index < count && index >= 0)
  {
    unsigned int const* vehicles =
        Ogre::RenderSlot::Ptr<unsigned int>(this, 0x04, f0004_ptr);
    if (vehicles != 0)
    {
      return vehicles[index];
    }
  }
  return 0;
}

// ---- getVehicleId @ 00b22860
// 反编译: 车指针为空返回 -1; 否则在 +0x04/+0x08 的指针数组里做 std::find_if 等值查找,
// 命中返回下标 (4 字节步长), 未命中返回 -1.
int Ogre::VehicleManager::getVehicleId(physx::PxVehicleWheels* vehicle)
{
  if (vehicle == 0) {
    return -1;
  }
  physx::PxVehicleWheels** begin = reinterpret_cast<physx::PxVehicleWheels**>(static_cast<uintptr_t>(this->f0004_ptr));
  physx::PxVehicleWheels** end = reinterpret_cast<physx::PxVehicleWheels**>(static_cast<uintptr_t>(this->f0008_ptr));
  physx::PxVehicleWheels** it = begin;
  while (it != end && *it != vehicle) {
    ++it;
  }
  if (it == end) {
    return -1;
  }
  return static_cast<int>(it - begin);
}

void Ogre::VehicleManager::init(physx::PxPhysics&, Ogre::VehicleManagerParam const&)
{
}

void Ogre::VehicleManager::init(physx::PxPhysics&, physx::PxMaterial const**, physx::PxVehicleDrivableSurfaceType const*)
{
}

void Ogre::VehicleManager::resetNWCar(physx::PxTransform const&, physx::PxVehicleWheels*)
{
}

void Ogre::VehicleManager::resetNWCar(physx::PxTransform const&, unsigned int)
{
}

void Ogre::VehicleManager::setFocusVehicle(physx::PxVehicleWheels*)
{
}

void Ogre::VehicleManager::setupTelemetryData(unsigned int)
{
}

void Ogre::VehicleManager::shutdown()
{
}

void Ogre::VehicleManager::suspensionRaycasts(physx::PxScene*)
{
}

void Ogre::VehicleManager::update(float, physx::PxVec3 const&)
{
}

void Ogre::VehicleManager::updateAndRecordTelemetryData(float, physx::PxVec3 const&, physx::PxVehicleWheels*, physx::PxVehicleTelemetryData*)
{
}

static_assert(sizeof(Ogre::Ogre_VehicleManager_layout32) == 244, "sizeof mismatch for Ogre::VehicleManager");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleManager_layout32, f00f0_u32) == 240, "offset mismatch");
