/* class: ModelItemMesh */
#include "gen/game/ModelItemMesh.h"
#include "gen/render/Ogre_ColourValue.h"
#include "gen/render/Ogre_Entity.h"
#include "gen/render/Ogre_Model.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"
#include "gen/render/Ogre_BoxSphereBound.h"
#include "gen/render/Ogre_FixedString.h"
#include "gen/render/Ogre_Matrix4.h"
#include "gen/render/Ogre_Vector3.h"
#include "game/gp8_rt.h"

namespace {

// ---- 4 字节句柄槽解码 ----
// 原库是 32 位 EABI, 这些成员槽内固定 4 字节. 宿主按 uintptr_t / 指针读会在 aarch64 上
// 读 8 字节, 把相邻字段的高位并进指针值; 按 8 字节写则直接压掉相邻字段.
// 口径与 game/gp8_rt.h、gen/physics/physx_ptr_slot.h 一致: 槽内只放 32 位令牌,
// 真指针进侧表; 槽为 0 时解出 0, 判空语义与原库一致; 32 位目标上侧表恒为空,
// 槽内就是指针本身, 行为与原库逐字节等价.
inline uintptr_t gameSlotOf(unsigned int const &slot)
{
  return gpGetPtrSlot(slot);
}

}  // namespace

ModelItemMesh::ModelItemMesh()
{
  *(uint32_t *)((char *)this + 0x148) = 0;
  *(uint32_t *)((char *)this + 0x14c) = 0;
  *(uint32_t *)((char *)this + 0x158) = 0;
  *(uint32_t *)((char *)this + 0x164) = 0;
  *(uint16_t *)((char *)this + 0x168) = 0;
  *(uint8_t *)((char *)this + 0x16b) = 0;
}

ModelItemMesh::~ModelItemMesh()
{
}

// ---- update @ 0x00b03ffc ----
void ModelItemMesh::update(unsigned int a1)
{
  /* 原库: f0140 实体优先, 为空退到 f013c 模型; 命中的对象先走虚槽 +0x44 再走虚槽 +0x2c (传 tick 值).
     f0144 的第二个对象重复同一对调用. 每次调用前都重新读槽. */
  if (*thAt<0x140, unsigned int>(this) != 0) {
    uintptr_t obj = gameSlotOf(*thAt<0x140, unsigned int>(this));
    (*(void (**)(uintptr_t, uint32_t))(*(uintptr_t *)obj + thVSlot<0x44>()))(obj, a1);
    obj = gameSlotOf(*thAt<0x140, unsigned int>(this));
    (*(void (**)(uintptr_t, uint32_t))(*(uintptr_t *)obj + thVSlot<0x2c>()))(obj, a1);
  } else if (*thAt<0x13c, unsigned int>(this) != 0) {
    uintptr_t obj = gameSlotOf(*thAt<0x13c, unsigned int>(this));
    (*(void (**)(uintptr_t, uint32_t))(*(uintptr_t *)obj + thVSlot<0x44>()))(obj, a1);
    obj = gameSlotOf(*thAt<0x13c, unsigned int>(this));
    (*(void (**)(uintptr_t, uint32_t))(*(uintptr_t *)obj + thVSlot<0x2c>()))(obj, a1);
  }
  if (*thAt<0x144, unsigned int>(this) != 0) {
    uintptr_t obj = gameSlotOf(*thAt<0x144, unsigned int>(this));
    (*(void (**)(uintptr_t, uint32_t))(*(uintptr_t *)obj + thVSlot<0x44>()))(obj, a1);
    obj = gameSlotOf(*thAt<0x144, unsigned int>(this));
    (*(void (**)(uintptr_t, uint32_t))(*(uintptr_t *)obj + thVSlot<0x2c>()))(obj, a1);
  }
  return;
}

// ---- updateWorldCache @ 0x00b04244 ----
void ModelItemMesh::updateWorldCache()
{
  /* 原库先走 Ogre::MovableObject::updateWorldCache, 再按 f0138 字节取两组包围球常量
     (半长 100 / 120, 半径取其 sqrt(3) 倍), 用 +0x3c 的矩阵变换后写回 +0x98 的 7 个 float. */
  Ogre::MovableObject::updateWorldCache();
  Ogre::BoxSphereBound bound;
  if (*thAt<0x138, uint8_t>(this) == 0) {
    bound.center[0] = 0.0f;
    bound.center[1] = 0.0f;
    bound.center[2] = 0.0f;
    bound.halfExtent[0] = 100.0f;
    bound.halfExtent[1] = 100.0f;
    bound.halfExtent[2] = 100.0f;
    bound.radius = 173.205078125f;
  } else {
    bound.center[0] = 0.0f;
    bound.center[1] = 0.0f;
    bound.center[2] = 0.0f;
    bound.halfExtent[0] = 120.0f;
    bound.halfExtent[1] = 120.0f;
    bound.halfExtent[2] = 120.0f;
    bound.radius = 207.84609985351562f;
  }
  Ogre::BoxSphereBound const cached = bound.transformBy(
      *reinterpret_cast<Ogre::Matrix4 const *>(thAt<0x3c, void>(this)));
  *thAt<0x98, Ogre::BoxSphereBound>(this) = cached;
  return;
}

// ---- render @ 0x00b04044 ----
void ModelItemMesh::render(Ogre::SceneRenderer* a1, Ogre::ShaderEnvData const& a2)
{
  /* 原库: 先渲染 f0140 实体 (为空退到 f013c 模型), 再渲染 f0144 对象; 都是虚槽 +0x4c. */
  uintptr_t obj = gameSlotOf(*thAt<0x140, unsigned int>(this));
  if (obj == 0) {
    obj = gameSlotOf(*thAt<0x13c, unsigned int>(this));
  }
  if (obj != 0) {
    (*(void (**)(uintptr_t, Ogre::SceneRenderer *, Ogre::ShaderEnvData const&))(
        *(uintptr_t *)obj + thVSlot<0x4c>()))(obj, a1, a2);
  }
  uintptr_t const second = gameSlotOf(*thAt<0x144, unsigned int>(this));
  if (second != 0) {
    (*(void (**)(uintptr_t, Ogre::SceneRenderer *, Ogre::ShaderEnvData const&))(
        *(uintptr_t *)second + thVSlot<0x4c>()))(second, a1, a2);
  }
  return;
}

// ---- playMotion @ 0x00b040b8 ----
void ModelItemMesh::playMotion(char const* a1, bool a2, int a3, float a4)
{
  /* 原库: f0140 实体为空即返回; 否则先以 (a4,a4,a4) 设动作缩放, 再按驻留串调实体的
     playMotion, 最后释放驻留串引用 (实体在两次调用之间重新读槽). */
  if (gameSlotOf(*thAt<0x140, unsigned int>(this)) == 0) {
    return;
  }
  Ogre::Vector3 const scale(a4, a4, a4);
  reinterpret_cast<Ogre::Entity *>(gameSlotOf(*thAt<0x140, unsigned int>(this)))
      ->setMotionScale(a1, scale);
  char *const motion = Ogre::FixedString::insert(a1, -1);
  Ogre::Entity *const entity =
      reinterpret_cast<Ogre::Entity *>(gameSlotOf(*thAt<0x140, unsigned int>(this)));
  Ogre::FixedString const fixed(motion);
  entity->playMotion(fixed, a2, a3);
  Ogre::FixedString::release(motion);
  return;
}

// ---- playAnim @ 00b04190 ----
void ModelItemMesh::playAnim(int arg1)
{
  // 原库优先用 +0x140 的实体播放动画; 否则回落到 +0x13c 的模型, 且模型确有该段动画才播.
  if (gameSlotOf(*thAt<0x140, unsigned int>(this)) == 0) {
    Ogre::Model *model = reinterpret_cast<Ogre::Model *>(gameSlotOf(*thAt<0x13c, unsigned int>(this)));
    if (model != 0 && model->hasAnim(arg1) != 0) {
      model->playAnim(arg1, 1.0f, 1.0f, -1);
    }
  } else {
    Ogre::Entity *entity = reinterpret_cast<Ogre::Entity *>(gameSlotOf(*thAt<0x140, unsigned int>(this)));
    entity->playAnim(arg1, -1);
  }
  return;
}

// ---- stopAnim @ 00b041d8 ----
void ModelItemMesh::stopAnim(int arg1)
{
  // 原库与 playAnim 同一套回落: 实体优先, 否则模型里确有该段动画才停.
  if (gameSlotOf(*thAt<0x140, unsigned int>(this)) == 0) {
    Ogre::Model *model = reinterpret_cast<Ogre::Model *>(gameSlotOf(*thAt<0x13c, unsigned int>(this)));
    if (model != 0 && model->hasAnim(arg1) != 0) {
      model->stopAnim(arg1);
    }
  } else {
    Ogre::Entity *entity = reinterpret_cast<Ogre::Entity *>(gameSlotOf(*thAt<0x140, unsigned int>(this)));
    entity->stopAnim();
  }
  return;
}

undefined4 ModelItemMesh::hasAnimPlaying(int animId)
{
  uintptr_t entity = *thAt<0x140, uintptr_t>(this);
  if (entity != 0) {
    return (undefined4)reinterpret_cast<Ogre::Entity *>(entity)->hasAnimPlaying(animId);
  }
  uintptr_t model = *thAt<0x13c, uintptr_t>(this);
  if (model != 0 && reinterpret_cast<Ogre::Model *>(model)->hasAnim(animId)) {
    return (undefined4)reinterpret_cast<Ogre::Model *>(model)->hasAnimPlaying(animId);
  }
  return (undefined4)0;
}

void ModelItemMesh::switchModel(int arg0, int arg1)
{
  BaseItemMesh::switchModel(arg0, arg1);
}

// ---- setInstanceAmbient @ 0x00b04088 ----
void ModelItemMesh::setInstanceAmbient(Ogre::ColourValue a1)
{
  /* 原库: f013c 模型非空时把入参的 4 个 float 逐个写到模型 +0x218. */
  uintptr_t const model = gameSlotOf(*thAt<0x13c, unsigned int>(this));
  if (model != 0) {
    *reinterpret_cast<Ogre::ColourValue *>(model + 0x218) = a1;
  }
  return;
}

// ---- setInstanceData @ 00b0417c ----
void ModelItemMesh::setInstanceData(Ogre::Vector4 const &arg1)
{
  uintptr_t ent = gameSlotOf(*thAt<0x140, unsigned int>(this));
  if (ent != 0) {
    reinterpret_cast<Ogre::Entity *>(ent)->setInstanceData(arg1);
  }
  return;
}

void ModelItemMesh::updateTick()
{
  BaseItemMesh::updateTick();
}

// ---- getModelType @ 0070113c
undefined4 ModelItemMesh::getModelType()
{
  return 2;
}

// ---- stopMotion @ 0x00b04120
void ModelItemMesh::stopMotion(int a1)
{
  if (*(uint32_t *)((uintptr_t)this + 0x0 + (uintptr_t)((0xA0 << 1)))) {
    ((Ogre::Entity *)(uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x0 + (uintptr_t)((0xA0 << 1)))))->stopMotion((int)(a1));
  }
  return;
}

void ModelItemMesh_subvt1::printMemStat(_cg_ph_sFILE* a1)
{
  reinterpret_cast<Ogre::RenderableObject *>(reinterpret_cast<char *>(this) + (-224))->Ogre::RenderableObject::printMemStat(a1);
}

void ModelItemMesh_subvt1::_vt1()
{
  return;
}

void ModelItemMesh_subvt1::_vt2()
{
  return;
}

void ModelItemMesh_subvt1::_vt3()
{
  return;
}

void ModelItemMesh_subvt1::_vt4()
{
  return;
}

void ModelItemMesh_subvt1::_vt5()
{
  return;
}

void ModelItemMesh_subvt1::_vt6()
{
  return;
}

void ModelItemMesh_subvt1::_vt7()
{
  return;
}

void ModelItemMesh_subvt1::_vt8()
{
  return;
}

static_assert(sizeof(ModelItemMesh_layout32) == 364, "sizeof mismatch for ModelItemMesh");
static_assert(sizeof(void*) == 8 ? sizeof(ModelItemMesh) == 368 : sizeof(ModelItemMesh) == 364,
              "sizeof mismatch for ModelItemMesh (a64/v7)");
static_assert(offsetof(ModelItemMesh_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ModelItemMesh_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(ModelItemMesh_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(ModelItemMesh_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(ModelItemMesh_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(ModelItemMesh_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ModelItemMesh_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(ModelItemMesh_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(ModelItemMesh_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ModelItemMesh_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(ModelItemMesh_layout32, f0138_u8) == 312, "offset mismatch");
static_assert(offsetof(ModelItemMesh_layout32, f013c_ptr) == 316, "offset mismatch");
static_assert(offsetof(ModelItemMesh_layout32, f0140_ptr) == 320, "offset mismatch");
static_assert(offsetof(ModelItemMesh_layout32, f0144_ptr) == 324, "offset mismatch");
static_assert(offsetof(ModelItemMesh_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(ModelItemMesh_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(ModelItemMesh_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(ModelItemMesh_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(ModelItemMesh_layout32, f0168_u16) == 360, "offset mismatch");
static_assert(offsetof(ModelItemMesh_layout32, f016b_u8) == 363, "offset mismatch");
