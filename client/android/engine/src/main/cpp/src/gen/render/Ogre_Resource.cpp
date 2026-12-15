// class: Ogre::Resource
// 逐函数对照 temp/trials/decompile-all/out/Ogre__Resource.c.
// 原库 addRef/getRefCount/_serialize/deleteThis 由 BaseObject 提供, 本文件不重复实现.
#include "gen/render/Ogre_Resource.h"
#include "gen/render/Ogre_RuntimeClass.h"

#include "gen/render/Ogre_ResourceManager.h"

namespace Ogre {

// 原库全局单例槽: release/save 取 *(0x01bf8504) 作为 ResourceManager 实例;
// 该单例的创建方不在本批范围, 先以空指针接入(与 Ogre_SubMeshData.cpp 同一定义).
extern Ogre::ResourceManager* gSubMeshResMgr;

// 原库没有本类的 out-of-line 构造符号(构造被派生类内联), 保留空体以支持直接构造.
Resource::Resource()
{
}

// ---- getRTTI @ 0x00ee2610 ----
// 原库: 池字 0x00cd72fa + add pc -> 0x01bb9910 指针槽 -> 0x020dfec0, 即 &m_RTTI.
// ---- getRTTI_2 @ 0x00ee2610
Ogre::RuntimeClass const* Ogre::Resource::getRTTI() const
{

  return &Ogre::Resource::m_RTTI;
}

// ---- ~Resource @ 0x00ee261c (D1) ----
Resource::~Resource()
{

  Ogre::FixedString::release(const_cast<char*>(mName.c_str()));
}

// ---- release @ 0x00ee265c ----
// 原库: 先裸递减 +4 的引用计数(非原子); <=0 走 vt[6](删除型析构), 否则在
// +0x10 收集槽非空且计数落到 1 时把该槽交给 ResourceManager::resourceNeedCollected.
// ---- release_2 @ 0x00ee265c
void Resource::release()
{
  mRefCount = mRefCount - 1;
  if (mRefCount <= 0) {
    delete this;
  } else if (mCollectionArg != 0 && mRefCount == 1) {
    gSubMeshResMgr->resourceNeedCollected(
        reinterpret_cast<void*>(static_cast<uintptr_t>(mCollectionArg)));
  }
}

// ---- save @ 0x00ee2694 ----
// 原库: r0 = *(0x01bf8504)(管理器), r1 = 名字实参, r2 = this.
// ---- save_2 @ 0x00ee2694
void Resource::save(Ogre::FixedString const& name)
{

  gSubMeshResMgr->writeResourceFile(name, this);
}

// ---- setDebugName @ 0x00ee26ac (bx lr) ----
// ---- setDebugName @ 0x00ee26ac ----
void Resource::setDebugName(char const*)
{
  return;
  return;
  return;
  return;
}

// ---- setDebugName @ 0x00ee26b0 (bx lr) ----
// ---- setDebugName @ 0x00ee26ac ----
void Resource::setDebugName(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return;
  return;
}

Ogre::RuntimeClass Ogre::Resource::m_RTTI("Resource", &Ogre::BaseObject::m_RTTI, 100, 0);

static_assert(sizeof(Ogre::Ogre_Resource_layout32) == 20, "sizeof mismatch for Ogre::Resource");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::Resource) == 32 : sizeof(Ogre::Resource) == 20,
              "Resource 原库 new 尺寸 24 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_Resource_layout32, mRefCount) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Resource_layout32, mName) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Resource_layout32, mFlag0c) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Resource_layout32, mCollectionArg) == 16, "offset mismatch");

}  // namespace Ogre

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::Ogre_Resource_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Resource_layout32, mRefCount) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Resource_layout32, mName) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Resource_layout32, mFlag0c) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Resource_layout32, mCollectionArg) == 16, "offset mismatch");
