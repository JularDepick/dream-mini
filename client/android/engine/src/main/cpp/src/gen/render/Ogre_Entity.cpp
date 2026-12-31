/* class: Ogre::Entity */
#include "gen/render/Ogre_Entity.h"

#include <cstring>
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/render/Ogre_FixedString.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/render/Ogre_Model.h"
#include "gen/render/Ogre_MeshInstance.h"
#include "gen/render/Ogre_TextureData.h"
#include "gen/render/Ogre_Material.h"
#include "gen/render/Ogre_ModelMotion.h"
#include "gen/render/ogre_ptr_slot.h"
#include "gen/render/render_ptr_slot.h"
#include "gen/th_abi.h"

namespace {
inline unsigned int bitsOf(float v) { unsigned int u; __builtin_memcpy(&u, &v, 4); return u; }
inline float bitsToF(unsigned int v) { float f; __builtin_memcpy(&f, &v, 4); return f; }
}  // namespace


Ogre::Entity::Entity()
{
}

Ogre::Entity::Entity(_cg_ns_Ogre_Entity&)
{
}

Ogre::Entity::~Entity()
{
}

// ---- getRTTI @ 0x00ec0f84
Ogre::RuntimeClass const* Ogre::Entity::getRTTI() const
{

  return &Ogre::Entity::m_RTTI;
}






// ---- enableUVMask @ 00ec0fb8
// 先落本类掩码字节(+0x190), 再按原库次序委派到 Model 同槽 (vt[8]).
void Ogre::Entity::enableUVMask(bool mask, bool buildFont)
{
  this->mUVMask = mask;
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model != 0) {
    model->enableUVMask(mask, buildFont);
  }
}

// ---- setLiuGuangTexture @ 0x00ec0fd4 ----
// 反编译: +0x184 的 Model* 非空则经 vt[9] 委派 (原库取 vptr 后调 +0x24, 即 rebuild 的 vt[9]).
void Ogre::Entity::setLiuGuangTexture(Ogre::TextureData* texture)
{
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model != 0) {
    model->setLiuGuangTexture(texture);
  }
}

void Ogre::Entity::setLiuGuangTexture(char const*)
{
}

void Ogre::Entity::update(unsigned int)
{
}

void Ogre::Entity::resetUpdate(bool, unsigned int)
{
}

void Ogre::Entity::attachToScene(Ogre::GameScene*, bool)
{
}

void Ogre::Entity::detachFromScene()
{
}

// ---- intersectRay @ 00ec10d0
// Model 缺失时退回 MovableObject 的非虚实现 (原库 0x00e979ac).
void Ogre::Entity::intersectRay(Ogre::IntersectType type, Ogre::Ray const& ray, float* dist)
{
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model == 0) {
    Ogre::MovableObject::intersectRay(type, ray, dist);
    return;
  }
  model->intersectRay(type, ray, dist);
}

undefined4 Ogre::Entity::getAnchorWorldMatrix(int)
{
}

void Ogre::Entity::invalidWorldCache()
{
}

void Ogre::Entity::updateWorldCache()
{
}

void Ogre::Entity::render(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&)
{
}



// ---- setCanSel @ 00ec1130
// 原库先非虚调基类实现落 +0x110, 再委派到 Model 的 vt[22].
void Ogre::Entity::setCanSel(bool canSel)
{
  Ogre::RenderableObject::setCanSel(canSel);
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model != 0) {
    model->setCanSel(canSel);
  }
}



// ---- addRenderUsageBits @ 00ec0fe8
// 原库内联置位基类 +0x10c, 再委派 Model 的 vt[25].
void Ogre::Entity::addRenderUsageBits(Ogre::RenderUsage usage)
{
  this->mRenderUsageBits = (1u << ((unsigned int)usage & 0xffu)) | this->mRenderUsageBits;
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model != 0) {
    model->addRenderUsageBits(usage);
  }
}

// ---- clearRenderUsageBits @ 00ec100c
void Ogre::Entity::clearRenderUsageBits(Ogre::RenderUsage usage)
{
  this->mRenderUsageBits = this->mRenderUsageBits & ~(1u << ((unsigned int)usage & 0xffu));
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model != 0) {
    model->clearRenderUsageBits(usage);
  }
}

void Ogre::Entity::getRenderPassRequired(Ogre::RenderPassDesc&)
{
}


void Ogre::Entity::ResourceLoaded(Ogre::Resource*, void*)
{
}

char Ogre::Entity::IsPlaying()
{
  return (char)0;
}

// ---- addCustomBone @ 0x00ec3380
void Ogre::Entity::addCustomBone(Ogre::FixedString boneName, Ogre::FixedString parentName, Ogre::Vector3 const& pos, Ogre::Quaternion const& rot, Ogre::Vector3 const& scale, bool build)
{
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model != 0) {
    // 原库对两个 FixedString 形参各做一次 addRef, 调用后各 release (重建侧 release 为空).
    model->addCustomBone(boneName, parentName, pos, rot, scale, build);
  }
}

// ---- addCustomSequenceID @ 0x00ec3358 ----
// 反编译: Model* m = *(Model**)(this+0x184); if (m != 0) m->addCustomSequenceID(id, mode);
// ---- addCustomSequenceID_2 @ 0x00ec3358
void Ogre::Entity::addCustomSequenceID(int id, Ogre::AnimPlayMode mode)
{
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, mModelSlot);
  if (model != 0) {
    model->addCustomSequenceID(id, mode);
  }
}

void Ogre::Entity::addMotion(_cg_ns_Ogre_ModelMotion*)
{
}

void Ogre::Entity::addNewBindObj(_cg_ns_Ogre_Entity_BindObj*)
{
}

void Ogre::Entity::addOverlayMaterial(Ogre::Material*, float)
{
}

bool Ogre::Entity::addPartModel(int, _cg_ns_Ogre_Model*)
{
  return (bool)0;
}

// ---- bindCunstomObject @ 0x00ec74fc ----
void Ogre::Entity::bindCunstomObject(Ogre::FixedString const& boneName, Ogre::MovableObject* obj, int p3, int p4)
{
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model == 0) {
    return;
  }
  int anchor = model->addCustomAnchorByBoneName(boneName);
  this->bindCunstomObject2Anchor(anchor, obj, p3, p4);
}

// ---- bindCunstomObject2Anchor @ 0x00ec74d0 ----
void Ogre::Entity::bindCunstomObject2Anchor(int anchor, Ogre::MovableObject* obj, int p3, int p4)
{
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model == 0) {
    return;
  }
  if (anchor < 0) {
    this->bindObject(0u, obj, p3, p4);
  } else {
    this->bindObject((unsigned int)anchor, obj, p3, p4);
  }
}

void Ogre::Entity::bindObject(unsigned int, Ogre::MovableObject*, int, int)
{
}

void Ogre::Entity::calRenderUsageBits()
{
}

// ---- changeCustomBoneFather @ 0x00ec3458
void Ogre::Entity::changeCustomBoneFather(Ogre::FixedString boneName, Ogre::FixedString parentName)
{
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model != 0) {
    model->changeCustomBoneFather(boneName, parentName);
  }
}

// ---- changeCustomBoneName @ 0x00ec34e4
void Ogre::Entity::changeCustomBoneName(Ogre::FixedString boneName, Ogre::FixedString newName)
{
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model != 0) {
    model->changeCustomBoneName(boneName, newName);
  }
}

void Ogre::Entity::checkRes()
{
}

// ---- clearAllOverlayMaterial @ 0x00ec2fc4 (86 字节)
void Ogre::Entity::clearAllOverlayMaterial()
{
  unsigned int* base = Ogre::RenderSlot::Ptr<unsigned int>(this, 0x1e8, f01e8_ptr);
  const unsigned int count = (f01ec_ptr - f01e8_ptr) >> 3;
  for (unsigned int i = 0; i < count; ++i) {
    unsigned int* slot = base + i * 2;
    Ogre::Material* material =
        Ogre::RenderSlot::Ptr<Ogre::Material>(this, 0x1e8 + i * 8, slot[0]);
    if (material != 0) {
      delete material;
      slot[0] = 0;
    }
  }
  f01ec_ptr = f01e8_ptr;
}

void Ogre::Entity::clearBindCusntomObjs()
{
}

void Ogre::Entity::clearDelayDeleteObject(float)
{
}

void Ogre::Entity::clearDeleteObjs()
{
}

// ---- clearMotions @ 0x00ec2378 (60 字节)
void Ogre::Entity::clearMotions()
{
  unsigned int* motions = Ogre::RenderSlot::Ptr<unsigned int>(this, 0x1a8, f01a8_ptr);
  const unsigned int count = (f01ac_ptr - f01a8_ptr) >> 2;
  for (unsigned int i = 0; i < count; ++i) {
    Ogre::ModelMotion* motion =
        Ogre::RenderSlot::Ptr<Ogre::ModelMotion>(this, 0x1a8 + i * 4, motions[i]);
    delete motion;
  }
  if (count != 0) {
    f01ac_ptr = f01a8_ptr;
  }
}

// ---- clearTopMaterial @ 0x00ec301c (58 字节)
void Ogre::Entity::clearTopMaterial()
{
  if ((f01ec_ptr - f01e8_ptr) >> 3 != 0) {
    const unsigned int count = (f01ec_ptr - f01e8_ptr) >> 3;
    const unsigned int off = 0x1e8 + (count - 1) * 8;
    unsigned int* slot = Ogre::RenderSlot::Ptr<unsigned int>(this, off, f01ec_ptr - 8);
    Ogre::Material* material = Ogre::RenderSlot::Ptr<Ogre::Material>(this, off, slot[0]);
    if (material != 0) {
      delete material;
      slot[0] = 0;
    }
    f01ec_ptr = f01ec_ptr - 8;
  }
}

void Ogre::Entity::delCustomBone(Ogre::FixedString)
{
}

// ---- delCustomKeyFrame @ 0x00ec3660
void Ogre::Entity::delCustomKeyFrame(int sequenceId, Ogre::FixedString boneName, unsigned int frame)
{
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model != 0) {
    model->delCustomKeyFrame(sequenceId, boneName, frame);
  }
}

void Ogre::Entity::delayStopMotion(Ogre::FixedString const&, float)
{
}

// ---- delayStopMotion @ 0x00ec20a4 ----
// 原库: 遍历 +0x1a8 起的运动对象表, 对 +0x0c 字节或 +0x3c 字段非空的项下发达标延迟.
void Ogre::Entity::delayStopMotion(float delay)
{
  const unsigned int* slots = thAt<0x1a8, unsigned int>(this);
  const unsigned int count =
      (*thAt<0x1ac, unsigned int>(this) - *thAt<0x1a8, unsigned int>(this)) >> 2;
  for (unsigned int i = 0; i < count; i++) {
    Ogre::ModelMotion* motion =
        Ogre::RenderSlot::Ptr<Ogre::ModelMotion>(this, 0x1a8 + i * 4, slots[i]);
    if (motion != 0 &&
        (*thAt<0x0c, unsigned char>(motion) != 0 ||
         *thAt<0x3c, unsigned int>(motion) != 0)) {
      motion->DelayStop(this, delay);
    }
  }
}

void Ogre::Entity::delayStopMotion(int, float)
{
}

// ---- enableDeadEffect @ 0x00ec1d34 的姊妹实现 @ 0x00ec1cc0 ----
// 先把使能字节落 +0x188, 再对模型里每个 MeshInstance 的每个子实例把 +0x28 字节一律置成同一值.
// (原库两函数体只差写入偏移与宽度: 本函数写 +0x28 字节, setDeadScale 写 +0x2c 字.)
void Ogre::Entity::enableDeadEffect(bool enable)
{
  unsigned char const raw = *reinterpret_cast<unsigned char const*>(&enable);
  this->f0188_u8 = raw;
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model == 0) {
    return;
  }
  unsigned int const meshCount = (model->f0124_ptr - model->f0120_ptr) >> 2;
  unsigned int const* meshSlots = thAt<0x120, unsigned int>(model);
  for (unsigned int i = 0; i < meshCount; ++i) {
    Ogre::MeshInstance* mesh =
        Ogre::RenderSlot::Ptr<Ogre::MeshInstance>(model, 0x120 + i * 4, meshSlots[i]);
    if (mesh == 0) {
      continue;
    }
    // MeshInstance 非多态, 逻辑偏移即宿主偏移, 子实例槽表按裸偏移取.
    unsigned int const* subSlots =
        reinterpret_cast<unsigned int const*>(reinterpret_cast<unsigned char const*>(mesh) + 0x08);
    unsigned int const subCount = (mesh->f000c_u32 - mesh->f0008_ptr) >> 2;
    for (unsigned int k = 0; k < subCount; ++k) {
      unsigned char* sub =
          static_cast<unsigned char*>(Ogre::RenderSlot::Get(mesh, 0x08 + k * 4, subSlots[k]));
      if (sub == 0) {
        continue;
      }
      sub[0x28] = raw;
    }
  }
}

void Ogre::Entity::eraseBindObj(_cg_ns_Ogre_Entity_BindObj*)
{
}

void Ogre::Entity::exchangePartFace(int, bool, Ogre::TextureData*, Ogre::TextureData*)
{
}

int Ogre::Entity::findAnchorOwnerModel(int, Ogre::MovableObject*)
{
  return (int)0;
}

int Ogre::Entity::findMotion(Ogre::FixedString const&)
{
  return (int)0;
}

void Ogre::Entity::getActionInfo(Ogre::FixedString const&, Ogre::ACTION_INFO&)
{
}

void Ogre::Entity::getActionList(_cg_tmpl_std_vector_Ogre_ACTION_INFO_std_allocator_Ogre_ACTION_INFO)
{
}

// ---- getAnchorWorldPos @ 0x00ec2a48 ----
undefined4 * Ogre::Entity::getAnchorWorldPos(unsigned int anchor)
{
  unsigned int tm[12];
  this->getAnchorWorldTM((int)anchor);
  (void)tm;
  return (undefined4*)0;
}

undefined4 Ogre::Entity::getAnchorWorldTM(int)
{
  return (undefined4)0;
}

int Ogre::Entity::getAnchors(_cg_tmpl_std_vector_int_std_allocator_int, bool)
{
  return (int)0;
}

// ---- getBoneData @ 0x00ec34a4
void Ogre::Entity::getBoneData(Ogre::FixedString boneName, Ogre::Vector3& pos, Ogre::Quaternion& rot, Ogre::Vector3& scale)
{
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model != 0) {
    model->getBoneData(boneName, pos, rot, scale);
  }
}

// ---- getBoreder @ 0x00ec1cb8
undefined4 Ogre::Entity::getBoreder()
{
  return this->f01f4_u32;
}

// ---- getCurAnimID @ 0x00ec2270
undefined4 Ogre::Entity::getCurAnimID()
{
  return this->f01d4_u32;
}

// ---- getCustomKeyFrame @ 0x00ec3578
void Ogre::Entity::getCustomKeyFrame(int sequenceId, Ogre::FixedString boneName, unsigned int frame, Ogre::Vector3& pos, Ogre::Quaternion& rot, Ogre::Vector3& scale, bool force)
{
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model != 0) {
    model->getCustomKeyFrame(sequenceId, boneName, frame, pos, rot, scale, force);
  }
}

int Ogre::Entity::getEventHandler(Ogre::FixedString)
{
  return (int)0;
}

// ---- getIthMotion @ 00ec1e80
undefined4 Ogre::Entity::getIthMotion(unsigned int index)
{
  unsigned int* motions = Ogre::RenderSlot::Ptr<unsigned int>(this, 0x1a8, this->f01a8_ptr);
  return motions[index];
}

// ---- getModelPlayRadio @ 0x00ec1e64
undefined4 Ogre::Entity::getModelPlayRadio()
{
  return bitsOf(this->f0204_f32);
}

// ---- getMotionCount @ 00ec369c
int Ogre::Entity::getMotionCount()
{
  return ((int)this->f01ac_ptr - (int)this->f01a8_ptr) >> 2;
}

int Ogre::Entity::getMotionNameByIndex(int, int)
{
  return (int)0;
}

int Ogre::Entity::getMotionScale(char const*)
{
  return (int)0;
}

// ---- getNumMotion @ 00ec1e6c
int Ogre::Entity::getNumMotion()
{
  return ((int)this->f01ac_ptr - (int)this->f01a8_ptr) >> 2;
}

// ---- getPostSceneRenderer @ 0x00ec2e8c
undefined4 Ogre::Entity::getPostSceneRenderer()
{
  return this->f01e4_u32;
}

// ---- getUVMaskSpeed @ 0x00ec1db4 ----
// 原库 sret 写两个 float: param_1[0] = this+0x194, param_1[1] = this+0x198.
// Vector2 在本工程 types.h 仍是占位枚举, 按 Vector3 承载两个分量.
Ogre::Vector3 Ogre::Entity::getUVMaskSpeed()
{
  Ogre::Vector3 speed;
  speed.x = bitsToF(this->f0194_u32);
  speed.y = bitsToF(this->f0198_u32);
  speed.z = 0.0f;
  return speed;
}

undefined4 Ogre::Entity::hasAnimPlaying(int)
{
  return (undefined4)0;
}

// ---- insertCustomKeyFrame @ 0x00ec35cc
void Ogre::Entity::insertCustomKeyFrame(int sequenceId, Ogre::FixedString boneName, unsigned int frame, Ogre::Vector3& pos, Ogre::Quaternion& rot, Ogre::Vector3& scale)
{
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model != 0) {
    model->insertCustomKeyFrame(sequenceId, boneName, frame, pos, rot, scale);
  }
}

// ---- isDeadEffectEnabled @ 0x00ec1d2c
undefined1 Ogre::Entity::isDeadEffectEnabled()
{
  return this->f0188_u8;
}

// ---- isLoading @ 0x00ec32e8
bool Ogre::Entity::isLoading()
{
  return this->f017c_u32 != 0;
}

int Ogre::Entity::isMotionPlaying(char const*, int)
{
  return (int)0;
}

// ---- isUVMaskEnabled @ 0x00ec1d94
undefined1 Ogre::Entity::isUVMaskEnabled()
{
  return this->mUVMask;
}

void Ogre::Entity::load(Ogre::EntityData*)
{
}

int Ogre::Entity::load(Ogre::FixedString const&, bool)
{
  return (int)0;
}

void Ogre::Entity::load(_cg_ns_Ogre_Model*)
{
}

void Ogre::Entity::load(Ogre::Resource*)
{
}

// ---- newObject @ 00ec1c90
Ogre::BaseObject* Ogre::Entity::newObject()
{
  return new Ogre::Entity();
}

void Ogre::Entity::packBindCunstomObjs()
{
}

undefined4 Ogre::Entity::playAnim(int, int)
{
  return (undefined4)0;
}

undefined4 Ogre::Entity::playAnimCrossfade(int, float)
{
  return (undefined4)0;
}

undefined4 Ogre::Entity::playBindAnim(int, int)
{
  return (undefined4)0;
}

// ---- playCurAnim @ 0x00ec3058 ----
// 反编译: if (*(int*)(this+0x1d4) >= 0) { if (playAnim(*(int*)(this+0x1d4), *(int*)(this+0x1d8)) != 0)
//   { *(int*)(this+0x1d4) = -1; *(int*)(this+0x1d8) = -1; } }
// ---- playCurAnim_2 @ 0x00ec3058
void Ogre::Entity::playCurAnim()
{
  if (static_cast<int>(f01d4_u32) >= 0) {
    if (playAnim(static_cast<int>(f01d4_u32), static_cast<int>(f01d8_u32)) != 0) {
      f01d4_u32 = 0xffffffffu;
      f01d8_u32 = 0xffffffffu;
    }
  }
}

void Ogre::Entity::playFlashChain(Ogre::FixedString const&, Ogre::Vector3, int, int)
{
}

void Ogre::Entity::playMotion(Ogre::FixedString const&, bool, int)
{
}

void Ogre::Entity::playMotion(int, bool, int)
{
}

void Ogre::Entity::playMotion(int, char const**, int, int)
{
}

void Ogre::Entity::playParticleEmitter(Ogre::FixedString const&, Ogre::Vector3, float)
{
}

undefined4 Ogre::Entity::playerAnimReturnTrack(int)
{
  return (undefined4)0;
}

void Ogre::Entity::registerEvent(Ogre::FixedString, Ogre::MotionEventHandler*)
{
}

// ---- releaseChildObject @ 0x00ec2820 ----
void Ogre::Entity::releaseChildObject(Ogre::MovableObject* child)
{
  child->setSRTFather((Ogre::MovableObject*)0, 0);
  // 原库按 32 位偏移 +0xbc 清透明度父链、按 +0xcc 读场景锚点; 两个槽在 64 位宿主上已后移
  // 4 字节, 裸偏移会写坏相邻字段, 这里改用具名成员并归还侧表条目.
  ogre_rt::ptrSlotRelease(child->mpTransparentFather);
  if (this->mpAnchor != 0u) {
    child->detachFromScene();
  }
  child->release();
}

// ---- setBoreder @ 0x00ec1cb0 ----
// 反编译: *(undefined4 *)(this + 0x1f4) = param_2; 指针槽按 RenderSlot 口径登记.
// ---- setBoreder_2 @ 0x00ec1cb0
void Ogre::Entity::setBoreder(Ogre::Material* border)
{
  this->f01f4_u32 = Ogre::RenderSlot::Put(this, 0x1f4, border);
}

void Ogre::Entity::setCustomBone(Ogre::FixedString, Ogre::Vector3 const&, Ogre::Quaternion const&, Ogre::Vector3 const&)
{
}

// ---- setCustomKeyFrame @ 0x00ec3530
void Ogre::Entity::setCustomKeyFrame(int sequenceId, Ogre::FixedString boneName, unsigned int frame, Ogre::Vector3& pos, Ogre::Quaternion& rot, Ogre::Vector3& scale)
{
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model != 0) {
    model->setCustomKeyFrame(sequenceId, boneName, frame, pos, rot, scale);
  }
}

// ---- setCustomKeyFrames @ 0x00ec3614
void Ogre::Entity::setCustomKeyFrames(int sequenceId, Ogre::FixedString boneName, unsigned int count, unsigned int const* frames, Ogre::Vector3* pos, Ogre::Quaternion* rot, Ogre::Vector3* scale)
{
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model != 0) {
    model->setCustomKeyFrames(sequenceId, boneName, count, frames, pos, rot, scale);
  }
}

// ---- setCustomSequenceEndtime @ 0x00ec336c
void Ogre::Entity::setCustomSequenceEndtime(int param_2, int param_3)
{
  if (((int32_t)(*thAt<0x184, int32_t>(this))) != (0)) {
    (Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot))->setCustomSequenceEndtime(param_2, param_3);
  }
}

// ---- setDeadScale @ 0x00ec1d34 ----
// 先把缩放位型落 +0x18c, 再对模型里每个 MeshInstance 的每个子实例把 +0x2c 字一律置成同一值.
void Ogre::Entity::setDeadScale(float scale)
{
  this->f018c_u32 = bitsOf(scale);
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model == 0) {
    return;
  }
  unsigned int const meshCount = (model->f0124_ptr - model->f0120_ptr) >> 2;
  unsigned int const* meshSlots = thAt<0x120, unsigned int>(model);
  for (unsigned int i = 0; i < meshCount; ++i) {
    Ogre::MeshInstance* mesh =
        Ogre::RenderSlot::Ptr<Ogre::MeshInstance>(model, 0x120 + i * 4, meshSlots[i]);
    if (mesh == 0) {
      continue;
    }
    unsigned int const* subSlots =
        reinterpret_cast<unsigned int const*>(reinterpret_cast<unsigned char const*>(mesh) + 0x08);
    unsigned int const subCount = (mesh->f000c_u32 - mesh->f0008_ptr) >> 2;
    for (unsigned int k = 0; k < subCount; ++k) {
      unsigned char* sub =
          static_cast<unsigned char*>(Ogre::RenderSlot::Get(mesh, 0x08 + k * 4, subSlots[k]));
      if (sub == 0) {
        continue;
      }
      *reinterpret_cast<unsigned int*>(sub + 0x2c) = this->f018c_u32;
    }
  }
}

void Ogre::Entity::setInstanceAmbient(Ogre::ColourValue const&)
{
}

void Ogre::Entity::setInstanceData(Ogre::Vector4 const&)
{
}

// ---- setModePlayRadio @ 0x00ec1e5c
void Ogre::Entity::setModePlayRadio(float a1)
{
  this->f0204_f32 = a1;
}

void Ogre::Entity::setMotionScale(char const*, Ogre::Vector3 const&)
{
}

void Ogre::Entity::setOverlayColor(Ogre::ColourValue*)
{
}

// ---- setPostSceneRenderer @ 00ec2e84
void Ogre::Entity::setPostSceneRenderer(Ogre::SceneRenderer* renderer)
{
  this->f01e4_u32 = Ogre::RenderSlot::Put(this, 0x1e4, renderer);
}

// ---- setPublicMotionDir @ 0x00ec2e94 ----
void Ogre::Entity::setPublicMotionDir(char const* dir)
{
  *thAt<0x1dc, Ogre::FixedString>(this) = dir;
}

void Ogre::Entity::setRimColor(Ogre::ColourValue*, float)
{
}

void Ogre::Entity::setTextureByID(int, char const*)
{
}

// ---- setUVMaskColor @ 00ec1dc8
void Ogre::Entity::setUVMaskColor(Ogre::Vector3 color)
{
  std::memcpy(&this->f019c_u32, &color, 12);
}

// 未落地: setUVMaskSpeed @ 00ec1d9c
// 原库写入 +0x194 / +0x198 两个 4 字节槽, 即形参是两个单精度;
// 重建侧 Ogre::Vector2 只有 4 字节 (types.h 待修), 口径不一致, 暂留空体.
void Ogre::Entity::setUVMaskSpeed(Ogre::Vector2)
{
}

// ---- stopAnim @ 0x00ec2bf4 ----
// 反编译: Model* m = *(Model**)(this+0x184); if (m != 0) m->stopAnim();
void Ogre::Entity::stopAnim()
{
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, mModelSlot);
  if (model != 0) {
    model->stopAnim();
  }
}

// ---- stopAnim_2 @ 0x00ec2be0
void Ogre::Entity::stopAnim(int param_2)
{
  if (((int32_t)(*thAt<0x184, int32_t>(this))) != (0)) {
    (Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot))->stopAnim(param_2);
  }
}

// ---- stopMotion @ 0x00ec2060
void Ogre::Entity::stopMotion()
{
  const unsigned int* slots = thAt<0x1a8, unsigned int>(this);
  const unsigned int count =
      (*thAt<0x1ac, unsigned int>(this) - *thAt<0x1a8, unsigned int>(this)) >> 2;
  for (unsigned int i = 0; i < count; i++) {
    Ogre::ModelMotion* motion =
        Ogre::RenderSlot::Ptr<Ogre::ModelMotion>(this, 0x1a8 + i * 4, slots[i]);
    if (motion != 0 &&
        (*thAt<0x0c, unsigned char>(motion) != 0 ||
         *thAt<0x3c, unsigned int>(motion) != 0)) {
      motion->Stop(this);
    }
  }
}

void Ogre::Entity::stopMotion(Ogre::FixedString const&)
{
}

void Ogre::Entity::stopMotion(int)
{
}

void Ogre::Entity::unbindAll(int)
{
}

void Ogre::Entity::unbindCustomObject(Ogre::FixedString const&, int)
{
}

void Ogre::Entity::unbindObject(Ogre::MovableObject*)
{
}

void Ogre::Entity::unbindRange(int, int)
{
}

// ---- unpackBindCunstomObjs @ 0x00ec2cc8 ----
// 有模型时先让模型撤掉自定义网格, 再把 +0x13c..+0x140 绑定对象表里每个元素的 +0xc 字节清零
// (+0xc 是"自定义绑定已展开"标志; 元素类型在重建侧未定名, 按反汇编实测偏移访问).
void Ogre::Entity::unpackBindCunstomObjs()
{
  Ogre::Model* model = Ogre::RenderSlot::Ptr<Ogre::Model>(this, 0x184, this->mModelSlot);
  if (model == 0) {
    return;
  }
  model->removeCustomMesh();
  unsigned int const count = (this->f0140_ptr - this->f013c_ptr) >> 2;
  unsigned int const* bindSlots = thAt<0x13c, unsigned int>(this);
  for (unsigned int i = 0; i < count; ++i) {
    unsigned char* bind =
        static_cast<unsigned char*>(Ogre::RenderSlot::Get(this, 0x13c + i * 4, bindSlots[i]));
    if (bind == 0) {
      continue;
    }
    if (bind[0xc] != 0) {
      bind[0xc] = 0;
    }
  }
}

void Ogre::Entity::unregisterEvent(Ogre::FixedString, Ogre::MotionEventHandler*)
{
}

void Ogre::Entity::updateBindFather()
{
}

void Ogre::Entity::updateEffect(unsigned int)
{
}

void Ogre::Entity::updateNoBindFather()
{
}

bool Ogre::Entity::zipLoad(char*, char const*)
{
  return (bool)0;
}

Ogre::RuntimeClass Ogre::Entity::m_RTTI("Entity", &Ogre::RenderableObject::m_RTTI, 100, &Ogre::Entity::newObject);

unsigned char Ogre::Entity::ms_bShowBindObject = 0;

static_assert(sizeof(Ogre::Ogre_Entity_layout32) == 608, "sizeof mismatch for Ogre::Entity");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::Entity) == 616 : sizeof(Ogre::Entity) == 608,
              "Entity 原库 new 尺寸 608 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f003e_u8) == 62, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0062_u8) == 98, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0064_u8) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0074_u8) == 116, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0085_u8) == 133, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f00c0_u8) == 192, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f00c1_u8) == 193, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f00c4_u8) == 196, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f013c_ptr) == 316, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0140_ptr) == 320, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0154_ptr) == 340, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0158_ptr) == 344, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f015c_ptr) == 348, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f016c_ptr) == 364, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0170_ptr) == 368, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0178_ptr) == 376, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, mModelSlot) == 388, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0188_u8) == 392, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, mUVMask) == 400, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01a8_ptr) == 424, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01ac_ptr) == 428, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01b0_ptr) == 432, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01d1_u8) == 465, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01e8_ptr) == 488, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01ec_ptr) == 492, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01f0_ptr) == 496, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01f4_u32) == 500, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0204_f32) == 516, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0218_ptr) == 536, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f021c_u32) == 540, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0220_u32) == 544, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0224_ptr) == 548, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0228_ptr) == 552, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f022c_u32) == 556, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0230_u32) == 560, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0234_u32) == 564, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f023c_u32) == 572, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0240_u32) == 576, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0244_u32) == 580, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0248_u32) == 584, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f024c_u32) == 588, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0250_u32) == 592, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0254_u32) == 596, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f0258_u32) == 600, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Entity_layout32, f025c_u32) == 604, "offset mismatch");
