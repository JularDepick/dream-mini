/* class: Ogre::Model */
#include "gen/render/Ogre_Model.h"
#include "gen/render/render_ptr_slot.h"
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/render/Ogre_ColourValue.h"
#include "gen/render/Ogre_FixedString.h"
#include "gen/render/Ogre_ModelData.h"
#include "gen/render/Ogre_AnimationPlayer.h"
#include "gen/render/Ogre_SkeletonData.h"
#include "gen/render/Ogre_SkeletonInstance.h"
#include "gen/render/Ogre_BoxBound.h"
#include "gen/render/Ogre_BoxSphereBound.h"
#include "gen/th_abi.h"

#include <cmath>

namespace {
inline unsigned int bitsOf(float v) { unsigned int u; __builtin_memcpy(&u, &v, 4); return u; }
}  // namespace

Ogre::Model::Model()
{
}

Ogre::Model::~Model()
{
}

// ---- getRTTI @ 0x00ed22cc
Ogre::RuntimeClass const* Ogre::Model::getRTTI() const
{

  return &Ogre::Model::m_RTTI;
}









void Ogre::Model::update(unsigned int)
{
}

// ---- resetUpdate @ 0x00ed2374 ----
void Ogre::Model::resetUpdate(bool pause, unsigned int sequenceId)
{
  // 原库写 +0xc4 暂停标志, 若 seq!=-1 且 +0x1f8 存在动画播放器则委派 resetUpdate.
  *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(this) + 0xc4) = pause ? 1 : 0;
  uint32_t player = *reinterpret_cast<uint32_t*>(reinterpret_cast<unsigned char*>(this) + 0x1f8);
  if ((int)sequenceId != -1 && player != 0) {
    reinterpret_cast<Ogre::AnimationPlayer*>(static_cast<uintptr_t>(player))->resetUpdate(sequenceId);
  }
}



void Ogre::Model::intersectRay(Ogre::IntersectType, Ogre::Ray const&, float*)
{
}

undefined4 Ogre::Model::getAnchorWorldMatrix(int)
{
}


void Ogre::Model::updateWorldCache()
{
}

void Ogre::Model::render(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&)
{
}










void Ogre::Model::ResourceLoaded(Ogre::Resource*, void*)
{
}

// ---- AddAnimation @ 0x00ed683c ----
// 反编译: +0x118 的 ModelData 非空时委派 addAnimation(res,0,0x118,param_4);
// 重建侧 addAnimation 只接 (AnimationData*, bool), 末两参无具名对应, 按既有口径传 false.
void Ogre::Model::AddAnimation(Ogre::Resource* resource)
{
  uint32_t data = *reinterpret_cast<uint32_t*>(reinterpret_cast<unsigned char*>(this) + 0x118);
  if (data != 0) {
    reinterpret_cast<Ogre::ModelData*>(static_cast<uintptr_t>(data))->addAnimation(reinterpret_cast<Ogre::AnimationData*>(resource), false);
  }
}

void Ogre::Model::AddAvatar(int, Ogre::ModelData*, Ogre::Texture*, Ogre::Texture*)
{
}

void Ogre::Model::ExchangeAvatarTexture(_cg_ns_Ogre_Model_Avatar_Parts, Ogre::TextureData*, Ogre::TextureData*)
{
}

void Ogre::Model::FillAvatarColor(_cg_ns_Ogre_Model_Avatar_Parts, Ogre::TextureData*, Ogre::TextureData*, Ogre::ColourValue*, int)
{
}

void Ogre::Model::GetColorFromPSHSV(Ogre::ColourValue)
{
}

undefined1 Ogre::Model::IsShowAvatar(int)
{
  return (undefined1)0;
}

void Ogre::Model::ShowAvatar(int, bool)
{
}

void Ogre::Model::TextureHSV(Ogre::TextureData*, Ogre::TextureData*, float, float, float)
{
}

void Ogre::Model::TextureSharpen(Ogre::TextureData*, Ogre::TextureData*, float, float)
{
}

int Ogre::Model::addCustomAnchorByBoneName(Ogre::FixedString const&)
{
  return (int)0;
}

// ---- addCustomBone @ 0x00ed7bc8
void Ogre::Model::addCustomBone(Ogre::FixedString boneName, Ogre::FixedString parentName, Ogre::Vector3 const& pos, Ogre::Quaternion const& rot, Ogre::Vector3 const& scale, bool build)
{
  Ogre::ModelData* data = Ogre::RenderSlot::Ptr<Ogre::ModelData>(this, 0x118, f0118_ptr);
  if (data != 0) {
    data->addCustomBone(boneName, parentName, pos, rot, scale, build);
  }
  // 原库: 先释放 +0x11c 的骨架实例, 再用 ModelData 的骨架数据 (+0x20) 重建一个.
  Ogre::SkeletonInstance* skeleton = Ogre::RenderSlot::Ptr<Ogre::SkeletonInstance>(this, 0x11c, f011c_u32);
  if (skeleton != 0) {
    delete skeleton;
  }
  Ogre::SkeletonData* skeletonData = 0;
  if (data != 0) {
    skeletonData = Ogre::RenderSlot::Ptr<Ogre::SkeletonData>(data, 0x20, data->mSkeletonSlot);
  }
  skeleton = new Ogre::SkeletonInstance(skeletonData);
  f011c_u32 = Ogre::RenderSlot::Put(this, 0x11c, skeleton);
  // 动画播放器同样重建: 原库以 Model* 作实参, 重建侧沿用 AnimationPlayer 声明的形参类型.
  Ogre::AnimationPlayer* player = Ogre::RenderSlot::Ptr<Ogre::AnimationPlayer>(this, 0x1f8, f01f8_u32);
  if (player != 0) {
    delete player;
  }
  player = new Ogre::AnimationPlayer(reinterpret_cast<_cg_ns_Ogre_Model*>(this));
  f01f8_u32 = Ogre::RenderSlot::Put(this, 0x1f8, player);
}

void Ogre::Model::addCustomMesh(Ogre::MeshData*)
{
}

// ---- addCustomSequenceID @ 0x00ed7ba0 ----
// 反编译: ModelData* d = *(ModelData**)(this+0x118); if (d != 0) d->addCustomSequenceID(id, mode);
// ---- addCustomSequenceID_2 @ 0x00ed7ba0
void Ogre::Model::addCustomSequenceID(int id, Ogre::AnimPlayMode mode)
{
  Ogre::ModelData* data = Ogre::RenderSlot::Ptr<Ogre::ModelData>(this, 0x118, f0118_ptr);
  if (data != 0) {
    data->addCustomSequenceID(id, mode);
  }
}

void Ogre::Model::applyAnimation(Ogre::AnimPlayTrack**, unsigned int)
{
}

// ---- buildAllCunsomData @ 0x00ed7b50 ----
// 先让 +0x118 的 ModelData 重建自定义数据, 然后若 +0x11c 有骨架实例就销毁重建:
// 新实例的实参取 ModelData +0x20 的骨架数据槽, 分配量 0x28 与 SkeletonInstance 的
// 32 位镜像 sizeof 一致. ModelData 为空时原库会直接解引用 +0x20, 这里沿用同类
// addCustomBone 的防空写法, 置空骨架数据.
void Ogre::Model::buildAllCunsomData()
{
  Ogre::ModelData* data = Ogre::RenderSlot::Ptr<Ogre::ModelData>(this, 0x118, f0118_ptr);
  if (data != 0) {
    data->buildAllCunsomData();
  }
  Ogre::SkeletonInstance* skeleton = Ogre::RenderSlot::Ptr<Ogre::SkeletonInstance>(this, 0x11c, f011c_u32);
  if (skeleton == 0) {
    return;
  }
  delete skeleton;
  Ogre::SkeletonData* skeletonData = 0;
  if (data != 0) {
    skeletonData = Ogre::RenderSlot::Ptr<Ogre::SkeletonData>(data, 0x20, data->mSkeletonSlot);
  }
  skeleton = new Ogre::SkeletonInstance(skeletonData);
  f011c_u32 = Ogre::RenderSlot::Put(this, 0x11c, skeleton);
}

void Ogre::Model::changeCustomBoneFather(Ogre::FixedString, Ogre::FixedString)
{
}

// ---- changeCustomBoneName @ 0x00ed8328
void Ogre::Model::changeCustomBoneName(Ogre::FixedString boneName, Ogre::FixedString newName)
{
  Ogre::ModelData* data = Ogre::RenderSlot::Ptr<Ogre::ModelData>(this, 0x118, f0118_ptr);
  if (data != 0) {
    data->changeCustomBoneName(boneName, newName);
  }
  Ogre::SkeletonInstance* skeleton = Ogre::RenderSlot::Ptr<Ogre::SkeletonInstance>(this, 0x11c, f011c_u32);
  Ogre::AnimationPlayer* player = Ogre::RenderSlot::Ptr<Ogre::AnimationPlayer>(this, 0x1f8, f01f8_u32);
  if (skeleton != 0) {
    delete skeleton;
    Ogre::SkeletonData* skeletonData = 0;
    if (data != 0) {
      skeletonData = Ogre::RenderSlot::Ptr<Ogre::SkeletonData>(data, 0x20, data->mSkeletonSlot);
    }
    f011c_u32 = Ogre::RenderSlot::Put(this, 0x11c, new Ogre::SkeletonInstance(skeletonData));
  }
  if (player != 0) {
    delete player;
    f01f8_u32 = Ogre::RenderSlot::Put(
        this, 0x1f8, new Ogre::AnimationPlayer(reinterpret_cast<_cg_ns_Ogre_Model*>(this)));
  }
}

bool Ogre::Model::checkBonesSize()
{
  return (bool)0;
}

void Ogre::Model::clearTextureByID(int)
{
}

void Ogre::Model::createInstanceData(_cg_tmpl_std_vector_Ogre_ModelInstanceData_std_allocator_Ogre_ModelInstanceData)
{
}

void Ogre::Model::delCustomAnchor(int)
{
}

void Ogre::Model::delCustomBone(Ogre::FixedString)
{
}

// ---- delCustomKeyFrame @ 0x00ed851c
void Ogre::Model::delCustomKeyFrame(int sequenceId, Ogre::FixedString boneName, unsigned int frame)
{
  Ogre::ModelData* data = Ogre::RenderSlot::Ptr<Ogre::ModelData>(this, 0x118, f0118_ptr);
  if (data != 0) {
    // 原库在调用前后各有一条 addRef/release (按值传参的引用计数对); release 在重建侧是空函数.
    data->delCustomKeyFrame(sequenceId, boneName, frame);
  }
}

undefined4 Ogre::Model::findMesh(Ogre::FixedString const&)
{
  return (undefined4)0;
}

// ---- fromBoxBound @ 0x00ed7a4c ----
// 盒子的 min/max 各三分量取中点落 +0x1fc..+0x204, 半长 (max-min)*0.5 落 +0x208..+0x210,
// 末尾把半长长度 sqrt(hx^2+hy^2+hz^2) 落 +0x214. 0x3f000000 即 0.5f.
void Ogre::Model::fromBoxBound(Ogre::BoxBound const& box)
{
  float const hx = (box.max[0] - box.min[0]) * 0.5f;
  float const hy = (box.max[1] - box.min[1]) * 0.5f;
  float const hz = (box.max[2] - box.min[2]) * 0.5f;
  this->f01fc_u32 = bitsOf((box.min[0] + box.max[0]) * 0.5f);
  this->f0200_u32 = bitsOf((box.min[1] + box.max[1]) * 0.5f);
  this->f0204_u32 = bitsOf((box.min[2] + box.max[2]) * 0.5f);
  this->f0208_u32 = bitsOf(hx);
  this->f020c_u32 = bitsOf(hy);
  this->f0210_u32 = bitsOf(hz);
  this->f0214_u32 = bitsOf(std::sqrt(hx * hx + hy * hy + hz * hz));
}

int Ogre::Model::getAnchors(_cg_tmpl_std_vector_int_std_allocator_int)
{
  return (int)0;
}

undefined4 Ogre::Model::getAvatarTexture(Ogre::FixedString const&, int)
{
  return (undefined4)0;
}

int Ogre::Model::getBindPoint(unsigned int)
{
  return (int)0;
}

undefined4 Ogre::Model::getBoneByCustomAnchor(int)
{
  return (undefined4)0;
}

void Ogre::Model::getBoneData(Ogre::FixedString, Ogre::Vector3&, Ogre::Quaternion&, Ogre::Vector3&)
{
}

// ---- getCustomKeyFrame @ 0x00ed8434
void Ogre::Model::getCustomKeyFrame(int sequenceId, Ogre::FixedString boneName, unsigned int frame, Ogre::Vector3& pos, Ogre::Quaternion& rot, Ogre::Vector3& scale, bool force)
{
  Ogre::ModelData* data = Ogre::RenderSlot::Ptr<Ogre::ModelData>(this, 0x118, f0118_ptr);
  if (data != 0) {
    data->getCustomKeyFrame(sequenceId, boneName, frame, pos, rot, scale, force);
  }
}

void Ogre::Model::getCustomMeshs(_cg_tmpl_std_vector_Ogre_MeshData_std_allocator_Ogre_MeshData)
{
}

// ---- getIthSkin @ 00ed67f0
undefined4 Ogre::Model::getIthSkin(unsigned int index)
{
  if (index < (unsigned int)(((int)this->f0124_ptr - (int)this->f0120_ptr) >> 2)) {
    unsigned int* skins = Ogre::RenderSlot::Ptr<unsigned int>(this, 0x120, this->f0120_ptr);
    return skins[index];
  }
  return 0;
}

// ---- getLocalBounds @ 0x00ed4fc0 ----
// 源盒取自 +0x118 的 ModelData 对象: 该对象 +0x34 起是 min[3], +0x40 起是 max[3]
// (同一对象在 fromBoxBound 侧是写入目标的镜像). 中段落 center, 半长段落 halfExtent,
// 末尾落半长长度. 出参 BoxSphereBound 按 7 个 float 顺排访问.
void Ogre::Model::getLocalBounds(Ogre::BoxSphereBound& out)
{
  Ogre::ModelData* data = Ogre::RenderSlot::Ptr<Ogre::ModelData>(this, 0x118, this->f0118_ptr);
  if (data == 0) {
    return;
  }
  float const* b = reinterpret_cast<float const*>(reinterpret_cast<unsigned char const*>(data) + 0x34);
  float const hx = (b[3] - b[0]) * 0.5f;
  float const hy = (b[4] - b[1]) * 0.5f;
  float const hz = (b[5] - b[2]) * 0.5f;
  out.center[0] = (b[0] + b[3]) * 0.5f;
  out.center[1] = (b[1] + b[4]) * 0.5f;
  out.center[2] = (b[2] + b[5]) * 0.5f;
  out.halfExtent[0] = hx;
  out.halfExtent[1] = hy;
  out.halfExtent[2] = hz;
  out.radius = std::sqrt(hx * hx + hy * hy + hz * hz);
}

// ---- getNumSkin @ 00ed67dc
int Ogre::Model::getNumSkin()
{
  return ((int)this->f0124_ptr - (int)this->f0120_ptr) >> 2;
}

int Ogre::Model::getSeqDuration(int)
{
  return (int)0;
}

undefined4 Ogre::Model::getSubmesh(char const*)
{
  return (undefined4)0;
}

bool Ogre::Model::hasAnchor(int)
{
  return (bool)0;
}

int Ogre::Model::hasAnim(int)
{
  return (int)0;
}

int Ogre::Model::hasAnimPlaying(int)
{
  return (int)0;
}

// ---- hasCustomMesh @ 0x00ed64fc
// 原库遍历 +0x120 起的皮肤对象表, 命中第一个 +0x05 标志非空且 +0x00 指针非空的对象,
// 把该标志字节原样返回; 遍历完没有则返回 0.
char Ogre::Model::hasCustomMesh()
{
  const unsigned int* slots = thAt<0x120, unsigned int>(this);
  const unsigned int count =
      (*thAt<0x124, unsigned int>(this) - *thAt<0x120, unsigned int>(this)) >> 2;
  for (unsigned int i = 0; i < count; i++)
  {
    unsigned char* skin = Ogre::RenderSlot::Ptr<unsigned char>(this, 0x120 + i * 4, slots[i]);
    if (skin == 0)
    {
      continue;
    }
    const char flag = reinterpret_cast<char*>(skin)[5];
    if (flag != 0 && *reinterpret_cast<int*>(skin) != 0)
    {
      return flag;
    }
  }
  return 0;
}

undefined4 Ogre::Model::hasSubmesh(char const*)
{
  return (undefined4)0;
}

// ---- insertCustomKeyFrame @ 0x00ed8488
void Ogre::Model::insertCustomKeyFrame(int sequenceId, Ogre::FixedString boneName, unsigned int frame, Ogre::Vector3& pos, Ogre::Quaternion& rot, Ogre::Vector3& scale)
{
  Ogre::ModelData* data = Ogre::RenderSlot::Ptr<Ogre::ModelData>(this, 0x118, f0118_ptr);
  if (data != 0) {
    data->insertCustomKeyFrame(sequenceId, boneName, frame, pos, rot, scale);
  }
}

int Ogre::Model::load(char const*)
{
  return (int)0;
}

// ---- newObject @ 00ed4398
Ogre::BaseObject* Ogre::Model::newObject()
{
  return new Ogre::Model();
}

int Ogre::Model::playAnim(int, float, float, int)
{
  return (int)0;
}

int Ogre::Model::playAnimCrossfade(int, float)
{
  return (int)0;
}

void Ogre::Model::playAnimReturnTrack(int, float, float)
{
}

void Ogre::Model::prepareContextForMesh(Ogre::ShaderContext*, Ogre::ShaderEnvData const&, Ogre::MeshInstance*, Ogre::SubMeshInstance*, Ogre::Material*, bool)
{
}

void Ogre::Model::rebuildBounding()
{
}

void Ogre::Model::removeCustomMesh()
{
}

void Ogre::Model::render(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&, Ogre::Material*)
{
}

// ---- renderMesh @ 0x00ed6434 ----
void Ogre::Model::renderMesh(Ogre::SceneRenderer* renderer, Ogre::ShaderEnvData const& env, Ogre::MeshInstance* mesh, Ogre::Material* material)
{
  // 原库按 MeshInstance+0x44 字节选静态/皮肤分支.
  if (mesh != 0 && (*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(mesh) + 0x44)) == 0) {
    this->renderStaticMesh(renderer, env, mesh, material);
  } else {
    this->renderSkinMesh(renderer, env, mesh, material);
  }
}

void Ogre::Model::renderSkinMesh(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&, Ogre::MeshInstance*, Ogre::Material*)
{
}

void Ogre::Model::renderSkinSubMesh(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&, Ogre::MeshInstance*, Ogre::SubMeshInstance*, Ogre::Material*, float)
{
}

void Ogre::Model::renderStaticMesh(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&, Ogre::MeshInstance*, Ogre::Material*)
{
}

// ---- resetTexture @ 0x00ed71c4 ----
void Ogre::Model::resetTexture(Ogre::FixedString const& name)
{
  // 原库按固定全局资源管理器 blockLoad, 构造 FixedString 临时后调 setTexture 并释放.
  uint32_t tex = 0;
  uint32_t fs = 0;
  this->setTexture(name, reinterpret_cast<Ogre::Texture*>(static_cast<uintptr_t>(tex)), reinterpret_cast<char*>(static_cast<uintptr_t>(fs)), reinterpret_cast<Ogre::TextureData*>(0));
  Ogre::FixedString::release(reinterpret_cast<char*>(static_cast<uintptr_t>(fs)));
}

void Ogre::Model::setAvatarTexture(Ogre::FixedString const&, Ogre::Texture*, int)
{
}

// ---- setCanUseStaticLight @ 0x00ed22d8
void Ogre::Model::setCanUseStaticLight(bool a1)
{
  this->f023c_u8 = a1;
}

// ---- setCustomBone @ 0x00ed7c9c
void Ogre::Model::setCustomBone(Ogre::FixedString boneName, Ogre::Vector3 const& pos, Ogre::Quaternion const& rot, Ogre::Vector3 const& scale)
{
  Ogre::ModelData* data = Ogre::RenderSlot::Ptr<Ogre::ModelData>(this, 0x118, f0118_ptr);
  if (data != 0) {
    data->setCustomBone(boneName, pos, rot, scale);
  }
}

// ---- setCustomKeyFrame @ 0x00ed83ec
void Ogre::Model::setCustomKeyFrame(int sequenceId, Ogre::FixedString boneName, unsigned int frame, Ogre::Vector3& pos, Ogre::Quaternion& rot, Ogre::Vector3& scale)
{
  Ogre::ModelData* data = Ogre::RenderSlot::Ptr<Ogre::ModelData>(this, 0x118, f0118_ptr);
  if (data != 0) {
    data->setCustomKeyFrame(sequenceId, boneName, frame, pos, rot, scale);
  }
}

// ---- setCustomKeyFrames @ 0x00ed84d0
void Ogre::Model::setCustomKeyFrames(int sequenceId, Ogre::FixedString boneName, unsigned int count, unsigned int const* frames, Ogre::Vector3* pos, Ogre::Quaternion* rot, Ogre::Vector3* scale)
{
  Ogre::ModelData* data = Ogre::RenderSlot::Ptr<Ogre::ModelData>(this, 0x118, f0118_ptr);
  if (data != 0) {
    data->setCustomKeyFrames(sequenceId, boneName, count, frames, pos, rot, scale);
  }
}

// ---- setCustomSequenceEndtime @ 0x00ed7bb4
void Ogre::Model::setCustomSequenceEndtime(int param_2, int param_3)
{
  if (((int32_t)(*thAt<0x118, int32_t>(this))) != (0)) {
    (Ogre::RenderSlot::Ptr<Ogre::ModelData>(this, 0x118, this->f0118_ptr))->setCustomSequenceEndtime(param_2, param_3);
  }
}

void Ogre::Model::setOverlayColor(Ogre::ColourValue*)
{
}

void Ogre::Model::setOverlayMask(Ogre::Texture*, Ogre::ColourValue*)
{
}

void Ogre::Model::setRimColor(Ogre::ColourValue*, float)
{
}

void Ogre::Model::setSelfEmissive(Ogre::ColourValue const*)
{
}

void Ogre::Model::setSkinTexture(Ogre::FixedString const&, char const*, int)
{
}

void Ogre::Model::setSubMeshMaskColor(Ogre::FixedString const&, char const*, int, Ogre::ColourValue*)
{
}

void Ogre::Model::setSubMeshOverlayColor(Ogre::FixedString const&, Ogre::ColourValue*)
{
}

void Ogre::Model::setTexture(Ogre::FixedString const&, Ogre::Texture*, char const*, Ogre::TextureData*)
{
}

void Ogre::Model::setTextureByID(int, char const*)
{
}

void Ogre::Model::setTextureByID(int, Ogre::Texture*)
{
}

void Ogre::Model::setTextureByID(int, Ogre::TextureDataLoader*)
{
}

// ---- setTextureData @ 0x00edafbc ----
void Ogre::Model::setTextureData(Ogre::Texture* texture, Ogre::TextureDataLoader* loader)
{
  // 原库查 +0x168 处的纹理数据槽, 命中非哨兵则取 +0x14 的 ID 调 setTextureByID_2.
  if (loader == 0) {
    return;
  }
  unsigned char* base = reinterpret_cast<unsigned char*>(this) + 0x168;
  uint32_t slot = *reinterpret_cast<uint32_t*>(base);
  if (slot != 0 && slot != (uint32_t)(uintptr_t)(base + 4)) {
    uint32_t id = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(slot) + 0x14);
    (void)texture;
    this->setTextureByID((int)id, loader);
  }
}

// ---- showSkin @ 0x00ed687c ----
void Ogre::Model::showSkin(Ogre::FixedString const& name, bool visible)
{
  // 原库按名字 findMesh, 命中则写 +0x4 的显示标志.
  uint32_t mesh = this->findMesh(name);
  if (mesh != 0) {
    *reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(mesh) + 0x4) = visible ? 1 : 0;
  }
}

// ---- showSkins @ 0x00ed6810 ----
// 原库: 遍历 +0x120 起的皮肤对象表, 把每个对象的 +0x04 可见字节置成入参.
// ---- showSkins_2 @ 0x00ed6810
void Ogre::Model::showSkins(bool visible)
{
  const unsigned int* slots = thAt<0x120, unsigned int>(this);
  const unsigned int count =
      (*thAt<0x124, unsigned int>(this) - *thAt<0x120, unsigned int>(this)) >> 2;
  for (unsigned int i = 0; i < count; i++) {
    unsigned char* skin =
        Ogre::RenderSlot::Ptr<unsigned char>(this, 0x120 + i * 4, slots[i]);
    if (skin != 0) {
      skin[4] = visible ? 1 : 0;
    }
  }
}

void Ogre::Model::stopAnim()
{
  if (((int32_t)(*thAt<0x1f8, int32_t>(this))) != (0)) {
    (Ogre::RenderSlot::Ptr<Ogre::AnimationPlayer>(this, 0x1f8, this->f01f8_u32))->stopAll();
  }
}

// ---- stopAnim @ 0x00ed750c
void Ogre::Model::stopAnim(int param_2)
{
  if (((int32_t)(*thAt<0x1f8, int32_t>(this))) != (0)) {
    int ved751c = (Ogre::RenderSlot::Ptr<Ogre::AnimationPlayer>(this, 0x1f8, this->f01f8_u32))->findPlayTrack(param_2);
    if (((int32_t)(ved751c)) != (0)) {
      (Ogre::RenderSlot::Ptr<Ogre::AnimationPlayer>(this, 0x1f8, this->f01f8_u32))->stop(reinterpret_cast<Ogre::AnimPlayTrack*>(ved751c));
    }
  }
}

Ogre::RuntimeClass Ogre::Model::m_RTTI("Model", &Ogre::RenderableObject::m_RTTI, 100, &Ogre::Model::newObject);

static_assert(sizeof(Ogre::Ogre_Model_layout32) == 580, "sizeof mismatch for Ogre::Model");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::Model) == 584 : sizeof(Ogre::Model) == 580,
              "Model 原库 new 尺寸 580 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f008f_u8) == 143, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f00c4_u8) == 196, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0118_ptr) == 280, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0120_ptr) == 288, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0124_ptr) == 292, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0128_ptr) == 296, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01e8_ptr) == 488, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01ec_u32) == 492, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01f0_u32) == 496, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01f4_ptr) == 500, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f020c_u32) == 524, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0210_u32) == 528, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0214_u32) == 532, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0218_u32) == 536, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f021c_u32) == 540, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0220_u32) == 544, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0224_u32) == 548, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0228_u32) == 552, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f022c_u32) == 556, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0230_u32) == 560, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0234_u32) == 564, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0238_u32) == 568, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f023c_u8) == 572, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Model_layout32, f0240_u32) == 576, "offset mismatch");
