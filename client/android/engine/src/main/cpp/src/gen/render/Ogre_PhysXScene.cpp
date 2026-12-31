/* class: Ogre::PhysXScene */
#include "gen/render/Ogre_PhysXScene.h"
#include "gen/render/Ogre_VehicleArticulationManager.h"
#include "gen/render/Ogre_VehicleManager.h"
#include "gen/th_abi.h"

Ogre::PhysXScene::PhysXScene()
{
}

Ogre::PhysXScene::~PhysXScene()
{
}

void Ogre::PhysXScene::AddArticulationJoint(Ogre::ArticulationJoint*)
{
}

void Ogre::PhysXScene::AddArticulationLinkChassis(Ogre::VehicleArticulation*, Ogre::RigidDynamicActor*, Ogre::Vector3 const&, Ogre::Quaternion const&, float, float, float, float, Ogre::VehicleCreateParam const&, bool, void*, Ogre::Vector3 const*, bool, Ogre::BoxMesh const&, float, bool)
{
}

int Ogre::PhysXScene::AddRigidDynamicActor(Ogre::Vector3 const&, Ogre::Quaternion const&, Ogre::Vector3 const&, float, float, float, float, bool, void*, Ogre::Vector3 const*, bool)
{
  return (int)0;
}

void Ogre::PhysXScene::AddRigidDynamicActor(Ogre::Vector3 const&, Ogre::Quaternion const&, Ogre::Vector3 const*, Ogre::Vector3 const*, unsigned int, float, float, float, float, bool, void*)
{
}

void Ogre::PhysXScene::AddRigidDynamicActor(Ogre::Vector3 const&, Ogre::Quaternion const&, Ogre::Vector3 const*, float const*, float const*, unsigned int, float, float, float, float, bool, void*)
{
}

void Ogre::PhysXScene::AddRigidDynamicActor(Ogre::Vector3 const&, Ogre::Quaternion const&, Ogre::Vector3 const*, float const*, unsigned int, float, float, float, float, bool, void*)
{
}

void Ogre::PhysXScene::AddRigidDynamicActor(Ogre::Vector3 const&, Ogre::Quaternion const&, float, float, float, float, float, bool, void*, Ogre::Vector3 const*, bool)
{
}

int Ogre::PhysXScene::AddRigidDynamicActor(Ogre::Vector3 const&, Ogre::Quaternion const&, float, float, float, float, float, float, bool, void*, Ogre::Vector3 const*, int, bool)
{
  return (int)0;
}

int Ogre::PhysXScene::AddRigidDynamicChassis(Ogre::Vector3 const&, Ogre::Quaternion const&, float, float, float, float, float, bool, void*, Ogre::Vector3 const*, bool, Ogre::BoxMesh const&)
{
  return (int)0;
}

void Ogre::PhysXScene::AddRigidDynamicVehicle(Ogre::Vector3 const&, Ogre::Quaternion const&, float, float, float, float, float, bool, void*, Ogre::Vector3 const*, bool, _cg_tmpl_std_vector_Ogre_RAWMesh_std_allocator_Ogre_RAWMesh_const, physx::PxVehicleDrive4W*&)
{
}

void Ogre::PhysXScene::AddRigidDynamicVehicleArticulation(Ogre::Vector3 const&, Ogre::Quaternion const&, float, float, float, float, float, bool, void*, Ogre::Vector3 const*, bool, Ogre::VehicleCreateMesh const&, Ogre::VehicleCreateParam const&, physx::PxVehicleDriveCustom*&, Ogre::VehicleArticulation*&, Ogre::RigidDynamicActor*)
{
}

int Ogre::PhysXScene::AddRigidDynamicVehicleAssemble(Ogre::Vector3 const&, Ogre::Quaternion const&, float, float, float, float, float, bool, void*, Ogre::Vector3 const*, bool, _cg_tmpl_std_vector_Ogre_BoxMesh_std_allocator_Ogre_BoxMesh_const, _cg_tmpl_std_vector_Ogre_RAWMesh_std_allocator_Ogre_RAWMesh_const, Ogre::VehicleCreateParam const&, physx::PxVehicleDriveCustom*&)
{
  return (int)0;
}

int Ogre::PhysXScene::AddRigidDynamicWheel(Ogre::Vector3 const&, Ogre::Quaternion const&, float, float, float, float, float, bool, void*, Ogre::Vector3 const*, bool, Ogre::RAWMesh const&, float, float)
{
  return (int)0;
}

int Ogre::PhysXScene::AddRigidStaticActor(Ogre::Vector3 const&, Ogre::Quaternion const&, Ogre::Vector3 const&, float, float, float, void*, Ogre::Vector3 const*)
{
  return (int)0;
}

void Ogre::PhysXScene::AddRigidStaticActor(Ogre::Vector3 const&, Ogre::Quaternion const&, Ogre::Vector3 const*, Ogre::Vector3 const*, unsigned int, float, float, float, void*)
{
}

void Ogre::PhysXScene::AddRigidStaticActor(Ogre::Vector3 const&, Ogre::Quaternion const&, Ogre::Vector3 const*, float const*, float const*, unsigned int, float, float, float, void*)
{
}

void Ogre::PhysXScene::AddRigidStaticActor(Ogre::Vector3 const&, Ogre::Quaternion const&, Ogre::Vector3 const*, float const*, unsigned int, float, float, float, void*)
{
}

void Ogre::PhysXScene::AddRigidStaticActor(Ogre::Vector3 const&, Ogre::Quaternion const&, float, float, float, float, float, void*, Ogre::Vector3 const*)
{
}

void Ogre::PhysXScene::AddRigidStaticActor(Ogre::Vector3 const&, Ogre::Quaternion const&, float, float, float, float, void*, Ogre::Vector3 const*)
{
}

void Ogre::PhysXScene::AddRigidStaticActor(Ogre::Vector3 const&, Ogre::Quaternion const&, void*, unsigned int, void*, unsigned int, bool, float, float, float, void*)
{
}

void Ogre::PhysXScene::AddRigidStaticChassis(Ogre::Vector3 const&, Ogre::Quaternion const&, float, float, float, float, void*, Ogre::Vector3 const*, Ogre::BoxMesh const&)
{
}

void Ogre::PhysXScene::AddShape(Ogre::RigidDynamicActor*, Ogre::Vector3 const&, Ogre::Quaternion const&, Ogre::Vector3 const&, float, float, float, float)
{
}

// ---- CreateArticulationJoint @ 0x00b1c5dc
int * Ogre::PhysXScene::CreateArticulationJoint(Ogre::RigidDynamicActor*, Ogre::JointCreateParam const&, long long, int)
{
  return 0;
}

void Ogre::PhysXScene::CreateD6Joint(Ogre::RigidDynamicActor*, Ogre::RigidDynamicActor*, Ogre::JointCreateParam const&, Ogre::JointCreateParam const&, float)
{
}

void Ogre::PhysXScene::CreateFixJoint(Ogre::RigidDynamicActor*, Ogre::Vector3 const&, Ogre::Quaternion const&, Ogre::RigidDynamicActor*, Ogre::Vector3 const&, Ogre::Quaternion const&)
{
}

uint Ogre::PhysXScene::CreateRoleCapsuleController(float, float, Ogre::Vector3 const&, void*)
{
  return (uint)0;
}

uint Ogre::PhysXScene::CreateRoleController(float, float, float, Ogre::Vector3 const&, void*)
{
  return (uint)0;
}

void Ogre::PhysXScene::CreateScene(float, Ogre::VehicleManagerParam const&, bool, physx::PxContactModifyCallback*, physx::PxSimulationEventCallback*, physx::PxSimulationFilterCallback*)
{
}

void Ogre::PhysXScene::DebugRender(Ogre::DebugRenderer*)
{
}

// ---- DebugVehicle @ 0x00b20f58
// 原库把 +0x78 的 VehicleArticulationManager 子对象连同 5 个实参转给 debugRender.
// ---- DebugVehicle_2 @ 0x00b20f58
void Ogre::PhysXScene::DebugVehicle(unsigned int flags, unsigned int mode, Ogre::UIRenderer* uiRenderer, void* const& data, Ogre::DebugRenderer* debugRenderer)
{
  (thAt<0x78, Ogre::VehicleArticulationManager>(this))->debugRender(flags, mode, uiRenderer, data, debugRenderer);
}

undefined4 Ogre::PhysXScene::DeleteArticulationJoint(Ogre::ArticulationJoint*)
{
  return (undefined4)0;
}

void Ogre::PhysXScene::DeleteJoint(Ogre::Joint*)
{
}

void Ogre::PhysXScene::DeleteRigidActor(Ogre::RigidBaseActor*)
{
}

// ---- DeleteRigidDynamicVehicle @ 0x00b1c318
void Ogre::PhysXScene::DeleteRigidDynamicVehicle(physx::PxVehicleWheels* param_2)
{
  (thAt<0x78, Ogre::VehicleManager>(this))->deleteVehicle(param_2);
}

// ---- DeleteRigidDynamicVehicleArticulation @ 0x00b1c324
void Ogre::PhysXScene::DeleteRigidDynamicVehicleArticulation(Ogre::VehicleArticulation* param_2)
{
  (thAt<0x78, Ogre::VehicleArticulationManager>(this))->deleteVehicleArticulation(param_2);
}

void Ogre::PhysXScene::DeleteRoleController(Ogre::RoleController*)
{
}

// ---- FrameMove @ 0x00b1c0b0 ----
// 反汇编: +0x8 PxScene* 非空时先走 vt+0xc8, 再走 vt+0xdc.
//   vt+0xc8 = PhysX PxScene::simulate(dt, callback, contactModify, ccdModify, filterCallback, flags):
//     原库只把 flags 置 1, 三个回调与 filterCallback 传 0; 六个实参的落位(r2/r3/栈两字)与
//     该签名逐字对上. 第二实参寄存器 r1 在反汇编里确实没有被写入(沿用调用方残值), 这里按 0 传.
//   vt+0xdc = PxScene::fetchResults(block=true, errorState=0), 实参 r1=1/r2=0 与签名对上.
// ---- FrameMove_2 @ 0x00b1c0b0
void Ogre::PhysXScene::FrameMove(float dt)
{
  void* scene = reinterpret_cast<void*>(static_cast<uintptr_t>(f0008_ptr));
  if (scene == 0) {
    return;
  }
  void** vtable = *reinterpret_cast<void***>(scene);
  typedef void (*SceneSimulate)(void*, float, void*, void*, void*, void const*, unsigned int);
  reinterpret_cast<SceneSimulate>(vtable[0xc8 / 4])(scene, dt, 0, 0, 0, 0, 1);
  typedef bool (*SceneFetchResults)(void*, bool, unsigned int*);
  reinterpret_cast<SceneFetchResults>(vtable[0xdc / 4])(scene, true, 0);
}

undefined4 Ogre::PhysXScene::GetBounceThresholdVelocity()
{
  return (undefined4)0;
}

undefined4 Ogre::PhysXScene::GetGravity()
{
  return (undefined4)0;
}

// ---- GetNeedUpdateState @ 0x00b1c0e8
undefined1 Ogre::PhysXScene::GetNeedUpdateState()
{
  return this->f0004_u8;
}

// ---- GetVehicleManager @ 00b1ca78
// 反编译: 直接返回 this+0x78 处的 VehicleManager 子对象地址. 本类有 vtable,
// 逻辑偏移经 thAt 补偿后再窄化成题头声明的 int 返回.
int Ogre::PhysXScene::GetVehicleManager()
{
  return static_cast<int>(reinterpret_cast<intptr_t>(thAt<0x78, void>(this)));
}

// ---- IsCCDEnabled @ 0x00b1c0ec
undefined1 Ogre::PhysXScene::IsCCDEnabled()
{
  return this->f0074_u8;
}

void Ogre::PhysXScene::ResetRigidDynamicVehicle(Ogre::Vector3 const&, Ogre::Quaternion const&, physx::PxVehicleWheels*)
{
}

void Ogre::PhysXScene::ResetRigidDynamicVehicleArticulation(Ogre::Vector3 const&, Ogre::Quaternion const&, Ogre::VehicleArticulation*)
{
}

// ---- SetBounceThresholdVelocity @ 0x00b1c134 ----
// 反汇编: +0x8 PxScene* 非空即走 vt+0xf8 = setBounceThresholdVelocity(PxReal), 浮点实参
// 原样留在 s0, 所以反汇编里看不到 r0/r1 的赋值.
// ---- SetBounceThresholdVelocity_2 @ 0x00b1c134
void Ogre::PhysXScene::SetBounceThresholdVelocity(float threshold)
{
  void* scene = reinterpret_cast<void*>(static_cast<uintptr_t>(f0008_ptr));
  if (scene == 0) {
    return;
  }
  void** vtable = *reinterpret_cast<void***>(scene);
  typedef void (*SceneSetBounceThreshold)(void*, float);
  reinterpret_cast<SceneSetBounceThreshold>(vtable[0xf8 / 4])(scene, threshold);
}

// ---- SetGravity @ 0x00b1c0f4 ----
// 反汇编: 栈上拼 12 字节 {0, 实参位型, 0} 作 PxVec3(即重力只有 Y 分量),
// 再走 PxScene vt+0xf0 = setGravity(PxVec3 const&)(r1 = 该缓冲地址).
// ---- SetGravity_2 @ 0x00b1c0f4
void Ogre::PhysXScene::SetGravity(float y)
{
  void* scene = reinterpret_cast<void*>(static_cast<uintptr_t>(f0008_ptr));
  if (scene == 0) {
    return;
  }
  float gravity[3];
  gravity[0] = 0.0f;
  gravity[1] = y;
  gravity[2] = 0.0f;
  void** vtable = *reinterpret_cast<void***>(scene);
  typedef void (*SceneSetGravity)(void*, float const*);
  reinterpret_cast<SceneSetGravity>(vtable[0xf0 / 4])(scene, gravity);
}

// ---- SetNeedUpdateState @ 0x00b1c0e4
void Ogre::PhysXScene::SetNeedUpdateState(bool a1)
{
  this->f0004_u8 = a1;
}

void Ogre::PhysXScene::UpdateArticulationJoint(float)
{
}

// ---- UpdateVehicleManager @ 0x00b1ca3c ----
// 反汇编: dt 经 __aeabi_fcmpgt(dt, 0) 判正, 为真才 VehicleManager::suspensionRaycasts(this+0x78, mScene);
// 随后 PxScene vt+0xf4 以 r0=栈上 3 字缓冲, r1=mScene 调用 —— 该形状是"按值返回 PxVec3 的
// sret 约定"(12 字节结构体 r0 收隐藏返回指针, r1 才是 this), 即 PxScene::getGravity()。
// 取到的重力再连同 dt 交给 VehicleArticulationManager::update(this+0x78, dt, gravity)。
// 原库这两个指针全程不做空判, 这里保持同形。
// ---- UpdateVehicleManager_2 @ 0x00b1ca3c
void Ogre::PhysXScene::UpdateVehicleManager(float dt)
{
  void* scene = reinterpret_cast<void*>(static_cast<uintptr_t>(f0008_ptr));
  if (dt > 0.0f) {
    thAt<0x78, Ogre::VehicleManager>(this)->suspensionRaycasts(
        reinterpret_cast<physx::PxScene*>(scene));
  }
  float gravity[3];
  gravity[0] = 0.0f;
  gravity[1] = 0.0f;
  gravity[2] = 0.0f;
  void** vtable = *reinterpret_cast<void***>(scene);
  typedef void (*SceneGetGravity)(float*, void*);
  reinterpret_cast<SceneGetGravity>(vtable[0xf4 / 4])(gravity, scene);
  thAt<0x78, Ogre::VehicleArticulationManager>(this)->update(
      dt, reinterpret_cast<physx::PxVec3 const&>(gravity));
}

void Ogre::PhysXScene::attachShapesToRigidActor(physx::PxRigidBody&, physx::PxMaterial*, Ogre::BoxMesh const&, void*, bool, _cg_tmpl_std_vector_physx_PxShape_std_allocator_physx_PxShape)
{
}

void Ogre::PhysXScene::detachShapeFromRigidActor(physx::PxRigidActor&, physx::PxShape&)
{
}

static_assert(sizeof(Ogre::Ogre_PhysXScene_layout32) == 120, "sizeof mismatch for Ogre::PhysXScene");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysXScene_layout32, f0074_u8) == 116, "offset mismatch");
