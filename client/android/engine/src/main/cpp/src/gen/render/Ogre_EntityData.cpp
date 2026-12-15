// class: Ogre::EntityData
// 逐函数对照 temp/trials/decompile-all/out/Ogre__EntityData.c (0x00ec7524..0x00ec791c).
#include "gen/render/Ogre_EntityData.h"
#include "gen/render/Ogre_RuntimeClass.h"

#include "gen/render/Ogre_Archive.h"
#include "gen/render/Ogre_EntityMotionData.h"
#include "gen/render/Ogre_ResourceManager.h"
#include "ogre/core/OgreFixedString.h"

namespace Ogre {

// 原库全局 ResourceManager 单例槽 (0x01bb678c), 定义在 Ogre_SubMeshData.cpp.
// 声明落在 namespace Ogre 内: 原库只有这一个槽, 写在全局作用域会另起
// ::gSubMeshResMgr(不同类型修饰名), 与 Ogre::gSubMeshResMgr 不是同一存储.
extern Ogre::ResourceManager* gSubMeshResMgr;

// ---- Archive::operator<< <EntityMotionData> @ 00ec763c
// 与 Archive::serializeArray<T*> (0x00eb97ac) 同构: 读写个数后逐元素
// readObject/writeObject.
static void serializeMotionDatas(Ogre::Archive& archive, std::vector<Ogre::EntityMotionData*>& vec)
{
  unsigned int count = (unsigned int)vec.size();
  archive.streamRaw(&count, 4);
  if (archive.isLoading()) {
    vec.resize(count);
    for (unsigned int i = 0; i < count; ++i) {
      vec[i] = reinterpret_cast<Ogre::EntityMotionData*>(archive.readObject());
    }
  } else {
    for (unsigned int i = 0; i < count; ++i) {
      archive.writeObject(vec[i]);
    }
  }
}

// ---- getRTTI @ 00ec7524
Ogre::RuntimeClass const* Ogre::EntityData::getRTTI() const
{
  return &Ogre::EntityData::m_RTTI;
}

// ---- EntityData @ 00ec75f4
EntityData::EntityData()
{
  mRefCount = 1;
  mFlag0c = 1;
  mName = Ogre::FixedString();
  mCollectionArg = 0;  // 原库 +0x10 (Resource::mCollectionArg)
  mpMainRes = 0;
  mMotionDatas.clear();
  mExtraReses.clear();
}

// ---- ~EntityData @ 00ec7530
EntityData::~EntityData()
{
  if (mpMainRes != 0) {
    mpMainRes->release();
    mpMainRes = 0;
  }
  for (size_t i = 0; i < mMotionDatas.size(); ++i) {
    if (mMotionDatas[i] != 0) {
      mMotionDatas[i]->release();
    }
  }
  mMotionDatas.clear();
  for (size_t i = 0; i < mExtraReses.size(); ++i) {
    if (mExtraReses[i] != 0) {
      mExtraReses[i]->release();
    }
  }
  mExtraReses.clear();
  mName = Ogre::FixedString();
}

// ---- newObject @ 00ec7620
Ogre::BaseObject* Ogre::EntityData::newObject()
{
  return new Ogre::EntityData();
}

// ---- _serialize @ 00ec77cc
void EntityData::_serialize(Ogre::Archive& archive, int)
{
  Ogre::FixedString path;
  if (archive.isLoading()) {
    archive.readResPath(path);
    if (path.length() != 0) {
      if (gSubMeshResMgr != 0) {
        mpMainRes = reinterpret_cast<Ogre::Resource*>(
            gSubMeshResMgr->blockLoad(path, 0));
      }
    }
    serializeMotionDatas(archive, mMotionDatas);
    unsigned int count = 0;
    archive.streamRaw(&count, 4);
    for (unsigned int i = 0; i < count; ++i) {
      archive.readResPath(path);
      Ogre::Resource* res = 0;
      if (gSubMeshResMgr != 0 && path.length() != 0) {
        res = reinterpret_cast<Ogre::Resource*>(gSubMeshResMgr->blockLoad(path, 0));
      }
      if (res != 0) {
        mExtraReses.push_back(res);
      }
    }
  } else {
    if (mpMainRes != 0) {
      path = mpMainRes->getResourceName();
    }
    archive.writeResPath(path);
    serializeMotionDatas(archive, mMotionDatas);
    unsigned int count = (unsigned int)mExtraReses.size();
    archive.streamRaw(&count, 4);
    for (unsigned int i = 0; i < count; ++i) {
      if (mExtraReses[i] != 0) {
        path = mExtraReses[i]->getResourceName();
      } else {
        path = Ogre::FixedString();
      }
      archive.writeResPath(path);
    }
  }
  path = Ogre::FixedString();
}

// 原库继承未覆盖, 转发 Resource.

Ogre::RuntimeClass Ogre::EntityData::m_RTTI("EntityData", &Ogre::Resource::m_RTTI, 100, &Ogre::EntityData::newObject);

static_assert(sizeof(Ogre::Ogre_EntityData_layout32) == 0x30, "sizeof mismatch for Ogre::EntityData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::EntityData) == 88 : sizeof(Ogre::EntityData) == 48,
              "EntityData 原库 new 尺寸 48 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_EntityData_layout32, mCollectionArg) == 0x10, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_EntityData_layout32, mpMainRes) == 0x14, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_EntityData_layout32, mMotionDatas) == 0x18, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_EntityData_layout32, mExtraReses) == 0x24, "offset mismatch");

}  // namespace Ogre

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::Ogre_EntityData_layout32, refCount) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_EntityData_layout32, name) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_EntityData_layout32, flag0c) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_EntityData_layout32, mCollectionArg) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_EntityData_layout32, mpMainRes) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_EntityData_layout32, mMotionDatas) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_EntityData_layout32, mExtraReses) == 36, "offset mismatch");
