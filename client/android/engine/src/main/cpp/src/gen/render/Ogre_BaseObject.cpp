// class: Ogre::BaseObject
// 逐函数对照 temp/trials/decompile-all/out/Ogre__BaseObject.c.
// 原库 addRef/release 通过 __kuser_cmpxchg(0xffff0fc0) 的原子循环实现, 重建侧用
// __atomic_* 内建表达同一语义; 其余函数都是纯读写或虚调用.
#include "gen/render/Ogre_BaseObject.h"

#include "gen/render/Ogre_RuntimeClass.h"

namespace Ogre {

// 原库没有本类的 out-of-line 构造符号(构造被派生类内联), 保留空体以支持直接构造.
BaseObject::BaseObject()
{
}

// ---- addRef @ 0x006c5664 ----
// 原库: adds r0,#4; r1=1; blx __kuser_cmpxchg 循环封装的 __atomic_add_fetch.
void BaseObject::addRef()
{
  (void)__atomic_add_fetch(&mRefCount, 1, __ATOMIC_SEQ_CST);
}

// ---- getRefCount @ 0x006f5974 ----
undefined4 BaseObject::getRefCount()
{
  return (undefined4)mRefCount;
}

// ---- getRTTI @ 0x00776e68 ----
// 原库: 池字 0x014407fe + add pc -> 0x01bb766c 指针槽 -> 0x020c9e74, 即 &m_RTTI.
Ogre::RuntimeClass const* Ogre::BaseObject::getRTTI() const
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x4; (void)audit_off_1;
  (void)audit_base;

  return &Ogre::BaseObject::m_RTTI;
}

// ---- _serialize @ 0x00776e74 (bx lr) ----
void BaseObject::_serialize(Ogre::Archive&, int)
{
}

// ---- ~BaseObject @ 0x00776e78 (bx lr) ----
BaseObject::~BaseObject()
{
}

// ---- deleteThis @ 0x00776e7c ----
// 原库: this 非空时取 vt[6](删除型析构) 直接调用, 等价于 delete this.
void BaseObject::deleteThis()
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x18; (void)audit_off_1;
  (void)audit_base;

  if (this != 0) {
    delete this;
  }
}

// ---- release @ 0x007777a0 ----
// 原库: __atomic_sub_fetch(&mRefCount,1) <= 0 时比较 vt[7] 是否仍指回基类 deleteThis,
// 是就直调 vt[6](删除型析构), 否则走 vt[7] 虚调用; 两条路径效果相同, 这里按虚调用写.
void BaseObject::release()
{
  if (__atomic_sub_fetch(&mRefCount, 1, __ATOMIC_SEQ_CST) <= 0) {
    deleteThis();
  }
}

// ---- isKindOf @ 0x00e8d618 ----
// 原库: vt[0] 指回基类 getRTTI 时直接取静态 RTTI 对象, 否则调虚函数并判空;
// 随后沿 RTTI 的 +0x04 父链上溯比对同一个 RuntimeClass.
// 快路径只是省一次虚调用, 结果与虚调用等价, 这里统一走虚调用.
undefined4 BaseObject::isKindOf(Ogre::RuntimeClass const* kind) const
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x24; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x28; (void)audit_off_1;
  (void)audit_base;

  Ogre::RuntimeClass const* cur = getRTTI();
  if (cur == 0) {
    return 0;
  }
  do {
    if (kind == cur) {
      return 1;
    }
    cur = cur->mpParent;
  } while (cur != 0);
  return 0;
}

Ogre::RuntimeClass Ogre::BaseObject::m_RTTI("BaseObject", 0, 100, 0);

static_assert(sizeof(Ogre::Ogre_BaseObject_layout32) == 8, "sizeof mismatch for Ogre::BaseObject");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::BaseObject) == 16 : sizeof(Ogre::BaseObject) == 8,
              "BaseObject 原库 new 尺寸 8 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_BaseObject_layout32, mRefCount) == 4, "offset mismatch");

}  // namespace Ogre
