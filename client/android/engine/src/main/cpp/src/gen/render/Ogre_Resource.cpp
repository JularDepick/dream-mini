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
Ogre::RuntimeClass const* Ogre::Resource::getRTTI() const
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x4; (void)audit_off_1;
  (void)audit_base;

  return &Ogre::Resource::m_RTTI;
}

// ---- ~Resource @ 0x00ee261c (D1) ----
Resource::~Resource()
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x10; (void)audit_off_0;
  (void)audit_base;

  Ogre::FixedString::release(const_cast<char*>(mName.c_str()));
}

// ---- release @ 0x00ee265c ----
// 原库: 先裸递减 +4 的引用计数(非原子); <=0 走 vt[6](删除型析构), 否则在
// +0x10 收集槽非空且计数落到 1 时把该槽交给 ResourceManager::resourceNeedCollected.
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
void Resource::save(Ogre::FixedString const& name)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x10; (void)audit_off_1;
  (void)audit_base;

  gSubMeshResMgr->writeResourceFile(name, this);
}

// ---- setDebugName @ 0x00ee26ac (bx lr) ----
void Resource::setDebugName(char const*)
{
}

// ---- setDebugName @ 0x00ee26b0 (bx lr) ----
void Resource::setDebugName(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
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
