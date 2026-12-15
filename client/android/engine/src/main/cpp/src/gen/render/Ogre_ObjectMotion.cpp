// class: Ogre::ObjectMotion 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__ObjectMotion.c 逐函数落地(含 0x00ecaf14 构造 /
// 0x00ecaf40 析构), 并按 0x00ec799c..0x00ecb138 的反汇编核对每处读写偏移.
// 指针槽口径: 4 字节槽留在对象体, 真实指针登记在 render_ptr_slot 侧表.
#include "gen/render/Ogre_ObjectMotion.h"

#include "gen/render/Ogre_MotionAnimElementData.h"
#include "gen/render/Ogre_MotionObjLife.h"
#include "gen/render/render_ptr_slot.h"

namespace Ogre {

// ---- 构造 @ 0x00ecaf14: 状态 -1, 三个指针槽清零, 两个字节标志清零, +0x34 置 1.0f, LOD 置 0 ----
ObjectMotion::ObjectMotion()
  : mState(-1)
  , mLifeCtrlSlot(0)
  , mElementDataSlot(0)
  , mAnimDataSlot(0)
  , mFlag14(0)
  , mFlag24(0)
  , mRate34(1.0f)
  , mLodLevel(0)

{
}

// ---- 析构 @ 0x00ecaf40 ----
// 原库对 +0x08 的 LifeCtrl 走虚表 slot1(删除析构), 若槽里就是 MotionObjLife 的删除析构
// 则内联成 operator delete; 语义等价于 delete。清槽后再置 0。
// +0x10 的 AnimData 同样走删除析构, 但原库**不**清该槽, 这里保持槽字节原样, 只撤侧表登记。
// ---- ~ObjectMotion @ 0x00ecaf40
ObjectMotion::~ObjectMotion()

{

  if (mLifeCtrlSlot != 0)
  {
    Ogre::MotionObjLife* life = RenderSlot::Ptr<Ogre::MotionObjLife>(this, 0x08, mLifeCtrlSlot);
    delete life;
    RenderSlot::Clear(this, 0x08);
    mLifeCtrlSlot = 0;
  }
  if (mAnimDataSlot != 0)
  {
    Ogre::MotionAnimElementData* data =
        RenderSlot::Ptr<Ogre::MotionAnimElementData>(this, 0x10, mAnimDataSlot);
    delete data;
    RenderSlot::Clear(this, 0x10);
  }
}

// ---- InitObject @ 0x00eca478: 只把状态清 0, 实参不使用 ----
void ObjectMotion::InitObject(Ogre::Entity*)

{
  mState = 0;
}

// ---- DelayStopObject @ 0x00eca480: 空实现(原库 2 字节 bx lr) ----
void ObjectMotion::DelayStopObject(Ogre::Entity*, float)

{
  return;
}

// ---- OnPause @ 0x00eca484: 空实现 ----
void ObjectMotion::OnPause(bool, float, Ogre::Entity*)

{
  return;
}

// ---- GetParent @ 0x00eca488: 基类无父指针, 恒返回 0 ----
Ogre::ObjectMotion* ObjectMotion::GetParent()

{
  return 0;
}

// ---- SetParent @ 0x00eca48c: 空实现(基类不保存父指针) ----
void ObjectMotion::SetParent(Ogre::ObjectMotion*)

{
  return;
}

// ---- OnRestartObject @ 0x00eca490: 空实现 ----
void ObjectMotion::OnRestartObject(Ogre::Entity*, float)

{
  return;
}

// ---- SetLodLevel(LOD_LEVEL) @ 0x00eca494: LOD 写 +0x38 ----
// ---- SetLodLevel#0 @ 00eca494
void ObjectMotion::SetLodLevel(Ogre::LOD_LEVEL level)

{
  mLodLevel = static_cast<int>(level);
}

// ---- SetLodLevel(int) @ 0x00eca498: LOD 写 +0x38 ----
// ---- SetLodLevel#1 @ 00eca498
void ObjectMotion::SetLodLevel(int level)

{
  mLodLevel = level;
}

// ---- OnChildStart..OnChildUpdate @ 0x00eca49c..0x00eca4a8: 全部空实现 ----
// ---- OnChildStart @ 00eca49c
void ObjectMotion::OnChildStart(Ogre::ObjectMotion*, Ogre::Entity*)

{
  return;
  return;
  return;
  return;
}

// ---- OnChildEnd @ 00eca4a0
void ObjectMotion::OnChildEnd(Ogre::ObjectMotion*, Ogre::Entity*)

{
  return;
  return;
}

// ---- OnChildStop @ 00eca4a4
void ObjectMotion::OnChildStop(Ogre::ObjectMotion*, Ogre::Entity*)

{
  return;
  return;
}

// ---- OnChildUpdate @ 00eca4a8
void ObjectMotion::OnChildUpdate(Ogre::ObjectMotion*, float, Ogre::Entity*)

{
  return;
}

// ---- GetLifeCtrl @ 0x00ec799c: 返回 +0x08 指针槽的真实指针 ----
// 原库 32 位返回槽内 4 字节; 宿主侧表优先, 未命中时把槽值零扩展(与差分夹具同形)。
// ---- GetLifeCtrl_2 @ 0x00ec799c
Ogre::MotionObjLife* ObjectMotion::GetLifeCtrl()

{
  return RenderSlot::Ptr<Ogre::MotionObjLife>(this, 0x08, mLifeCtrlSlot);
}

// ---- GetState @ 0x00eca4ac: 读 +0x04 状态 ----
undefined4 ObjectMotion::GetState()

{
  return (undefined4)mState;
}

}  // namespace Ogre

static_assert(sizeof(Ogre::Ogre_ObjectMotion_layout32) == 60, "sizeof mismatch for Ogre::ObjectMotion");
static_assert(offsetof(Ogre::Ogre_ObjectMotion_layout32, mState) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ObjectMotion_layout32, mLifeCtrlSlot) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ObjectMotion_layout32, mElementDataSlot) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ObjectMotion_layout32, mAnimDataSlot) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ObjectMotion_layout32, mFlag14) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ObjectMotion_layout32, mFlag24) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ObjectMotion_layout32, mRate34) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ObjectMotion_layout32, mLodLevel) == 56, "offset mismatch");
// 宿主 vptr 8 字节时字段整体后移 4 字节, 再按类对齐补到 0x40.
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::ObjectMotion) == 64 : sizeof(Ogre::ObjectMotion) == 60,
              "host sizeof must follow vptr width and class alignment");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre::Ogre_ObjectMotion_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ObjectMotion_layout32, mState) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ObjectMotion_layout32, mLifeCtrlSlot) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ObjectMotion_layout32, mElementDataSlot) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ObjectMotion_layout32, mAnimDataSlot) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ObjectMotion_layout32, mFlag14) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ObjectMotion_layout32, _pad0015) == 21, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ObjectMotion_layout32, mFlag24) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ObjectMotion_layout32, _pad0025) == 37, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ObjectMotion_layout32, mRate34) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ObjectMotion_layout32, mLodLevel) == 56, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_ObjectMotion_layout32) == 60, "sizeof mismatch");
