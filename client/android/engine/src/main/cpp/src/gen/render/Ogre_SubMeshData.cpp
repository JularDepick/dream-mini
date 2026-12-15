// class: Ogre::SubMeshData
// 逐函数对照 temp/trials/decompile-all/out/Ogre__SubMeshData.c
// (0x00ed1660..0x00edc5a8), 字面量池字符串与 PLT 桩 (memset/sprintf) 已解析核对.
#include "gen/render/Ogre_SubMeshData.h"
#include "gen/render/Ogre_RuntimeClass.h"

#include <cstdio>
#include <cstring>

#include "gen/game/Ogre.h"
#include "gen/render/Ogre_Archive.h"
#include "gen/render/Ogre_IndexData.h"
#include "gen/render/Ogre_Material.h"
#include "gen/render/Ogre_ResourceManager.h"
#include "gen/render/Ogre_MaterialTemplate.h"
#include "gen/render/Ogre_SkinPatch.h"
#include "gen/render/Ogre_Texture.h"
#include "gen/render/Ogre_VertexData.h"
#include "ogre/core/OgreFixedString.h"

namespace Ogre {

// 原库全局 ResourceManager 单例槽 (0x01bb678c). 该单例的创建方不在本批范围,
// 先以空指针接入, 命中不到时跳过 _serialize 里的自发光贴图补挂分支.
// 定义必须外部链接: Ogre_TextureData / Ogre_TextureDataToLoad / Ogre_EntityData
// 都按命名空间内的同名 extern 引用同一槽, static 会另开一份内部链接副本.
Ogre::ResourceManager* gSubMeshResMgr = 0;

// ---- getRTTI @ 00ed1660
Ogre::RuntimeClass const* Ogre::SubMeshData::getRTTI() const
{
  return &Ogre::SubMeshData::m_RTTI;
}

// ---- SubMeshData_2 @ 00ed1814 (默认构造)
SubMeshData::SubMeshData()
{
  // 原库只写这些槽: 引用计数=1, 标志字节=1, 名称空, +0x10 清零,
  // +0x1c 清零, 材质空, 向量空; +0x14/+0x18 (类型/图元数) 不初始化, 照抄.
  mRefCount = 1;
  mFlag0c = 1;
  mName = Ogre::FixedString();
  mCollectionArg = 0;
  mUnk1c = 0;
  mpMaterial = 0;
  mpVertexData = new Ogre::VertexData();
  mpVertexData->mName = Ogre::FixedString("submesh");
  mpIndexData = new Ogre::IndexData();
}

// ---- SubMeshData @ 00ed18b8 (带数据构造)
SubMeshData::SubMeshData(Ogre::VertexData* vdata, Ogre::IndexData* idata,
                         Ogre::PrimitiveType primType, Ogre::Material* material)
{
  mRefCount = 1;
  mFlag0c = 1;
  mName = Ogre::FixedString();
  mCollectionArg = 0;
  mPrimitiveType = primType;
  mUnk1c = 0;
  mpIndexData = idata;
  mpVertexData = vdata;
  mpMaterial = material;
  mSkinPatches.clear();
  // 原库先看 IndexData+0x20 的索引数; 为 0 时回退顶点数
  // (顶点数经 VertexData 虚表槽 9, 原库对精确类型直接读 +0x38, 语义同虚调用).
  unsigned int count = (idata != 0) ? idata->f0020_u32 : 0u;
  if (count == 0) {
    count = (unsigned int)vdata->getNumVertex();
  }
  mPrimitiveCount = (unsigned int)Ogre::nVertex2nPrimitive(primType, count);
}

// ---- ~SubMeshData @ 00ed1770
SubMeshData::~SubMeshData()
{
  // 原库按 0x24 VertexData -> 0x20 IndexData -> 0x28 Material 顺序 release,
  // 再逐元素调 SkinPatch 删除析构并释放向量缓冲.
  if (mpVertexData != 0) {
    mpVertexData->release();
    mpVertexData = 0;
  }
  if (mpIndexData != 0) {
    mpIndexData->release();
    mpIndexData = 0;
  }
  if (mpMaterial != 0) {
    mpMaterial->release();
    mpMaterial = 0;
  }
  for (size_t i = 0; i < mSkinPatches.size(); ++i) {
    if (mSkinPatches[i] != 0) {
      delete mSkinPatches[i];
    }
  }
  mSkinPatches.clear();
  mName = Ogre::FixedString();
}

// ---- Archive::operator<< <SkinPatch> @ 00ed1974
// 原库模板实体: 读写元素个数, 逐元素 readObject/writeObject.
// 与 Archive::serializeArray<T*> @ 0x00eb97ac 同构.
static void serializeSkinPatches(Ogre::Archive& archive, std::vector<Ogre::SkinPatch*>& vec)
{
  unsigned int count = (unsigned int)vec.size();
  archive.streamRaw(&count, 4);
  if (archive.isLoading()) {
    vec.resize(count);
    for (unsigned int i = 0; i < count; ++i) {
      vec[i] = reinterpret_cast<Ogre::SkinPatch*>(archive.readObject());
    }
  } else {
    for (unsigned int i = 0; i < count; ++i) {
      archive.writeObject(vec[i]);
    }
  }
}

// ---- _serialize @ 00ed1b04
void SubMeshData::_serialize(Ogre::Archive& archive, int version)
{
  archive.streamRaw(&mPrimitiveType, 4);
  archive.streamRaw(&mUnk1c, 4);
  mpIndexData->_serialize(archive, version);
  mpVertexData->_serialize(archive, version);
  if (archive.isLoading()) {
    mpMaterial = reinterpret_cast<Ogre::Material*>(archive.readObject());
  } else {
    archive.writeObject(mpMaterial);
  }
  if (mpMaterial != 0 && mpMaterial->mTemplate != 0 &&
      std::strcmp(mpMaterial->mTemplate->mName.c_str(), "stdmtl") == 0) {
    // stdmtl 材质补挂自发光贴图: 取 g_DiffuseTex, 去掉扩展名后拼
    // "%s_emi.png" / "%s_emi_day.png" 现场加载.
    Ogre::Texture* diffuse = mpMaterial->GetParamTexture(Ogre::FixedString("g_DiffuseTex"));
    if (diffuse != 0) {
      char buf[0x100];
      std::memset(buf, 0, sizeof(buf));
      Ogre::FixedString texName = diffuse->getResourceName();
      if (texName.c_str() != 0) {
        const unsigned int len = texName.length();
        Ogre::FixedString base = (len >= 4) ? texName.substr(0, len - 4) : Ogre::FixedString();
        if (!base.empty()) {
          std::sprintf(buf, "%s_emi.png", base.c_str());
          Ogre::Resource* loaded = 0;
          if (gSubMeshResMgr != 0) {
            loaded = reinterpret_cast<Ogre::Resource*>(
                gSubMeshResMgr->blockLoad(Ogre::FixedString(buf), 0));
          }
          if (loaded == 0) {
            std::sprintf(buf, "%s_emi_day.png", base.c_str());
            if (gSubMeshResMgr != 0) {
              gSubMeshResMgr->blockLoad(Ogre::FixedString(buf), 0);
            }
          } else {
            const float uvMul = 1.0f;
            mpMaterial->setParamValue(Ogre::FixedString("g_fUVMul"), &uvMul);
            mpMaterial->setParamTexture(Ogre::FixedString("g_EmissiveTex"),
                                        reinterpret_cast<Ogre::Texture*>(loaded), 0);
            mpMaterial->EnableKeyWord(static_cast<Ogre::ShaderMacroEnum>(0x19));
            loaded->release();
          }
        }
      }
    }
  }
  serializeSkinPatches(archive, mSkinPatches);
  if (archive.isLoading()) {
    // 重算图元数: 索引数 0 走顶点数, 否则走索引数.
    unsigned int count = mpIndexData->f0020_u32;
    if (count == 0) {
      count = (unsigned int)mpVertexData->getNumVertex();
    }
    mPrimitiveCount = (unsigned int)Ogre::nVertex2nPrimitive(
        static_cast<Ogre::PrimitiveType>(mPrimitiveType), count);
  }
}

// ---- newObject @ 00edc560
Ogre::BaseObject* Ogre::SubMeshData::newObject()
{
  return new Ogre::SubMeshData();
}

// 原库继承未覆盖, 转发 Resource.

Ogre::RuntimeClass Ogre::SubMeshData::m_RTTI("SubMeshData", &Ogre::Resource::m_RTTI, 100, &Ogre::SubMeshData::newObject);

static_assert(sizeof(Ogre::Ogre_SubMeshData_layout32) == 0x38, "sizeof mismatch for Ogre::SubMeshData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::SubMeshData) == 96 : sizeof(Ogre::SubMeshData) == 56,
              "SubMeshData 原库 new 尺寸 56 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_SubMeshData_layout32, mPrimitiveType) == 0x14, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshData_layout32, mPrimitiveCount) == 0x18, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshData_layout32, mUnk1c) == 0x1c, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshData_layout32, mpIndexData) == 0x20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshData_layout32, mpVertexData) == 0x24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshData_layout32, mpMaterial) == 0x28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshData_layout32, mSkinPatches) == 0x2c, "offset mismatch");

}  // namespace Ogre

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::Ogre_SubMeshData_layout32, refCount) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshData_layout32, name) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshData_layout32, flag0c) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshData_layout32, mUnk10) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshData_layout32, mPrimitiveType) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshData_layout32, mPrimitiveCount) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshData_layout32, mUnk1c) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshData_layout32, mpIndexData) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshData_layout32, mpVertexData) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshData_layout32, mpMaterial) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshData_layout32, mSkinPatches) == 44, "offset mismatch");
