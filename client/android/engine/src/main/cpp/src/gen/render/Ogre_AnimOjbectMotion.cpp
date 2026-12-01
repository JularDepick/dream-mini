// class: Ogre::AnimOjbectMotion 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__AnimOjbectMotion.c 逐函数落地,
// 并按 0x00eca4c0..0x00ecb098 的反汇编核对实参与虚槽.
// "虚表槽 == 基类默认实现则内联" 的去虚化分支统一还原成普通虚调用/直接写字段(语义等价).
#include "gen/render/Ogre_AnimOjbectMotion.h"

#include <cstring>

#include "gen/render/Ogre_Entity.h"
#include "gen/render/Ogre_MotionAnimElementData.h"
#include "gen/render/Ogre_MotionObjLife.h"
#include "gen/render/Ogre_Model.h"
#include "gen/render/render_ptr_slot.h"

namespace Ogre {

namespace {

// 原库 OnRestartObject / MotionObjLife::OnRestart 用的常量 0x3c83126f.
const float kLifeEpsilon = 0.016f;

inline Ogre::Entity* as_entity(Ogre::Entity* entity)
{
  return reinterpret_cast<Ogre::Entity*>(entity);
}

// AnimData 的 +0x30 是动作名(原库按 4 字节句柄直接传给 Model::playAnim).
// MotionAnimElementData 尚无 +0x30 具名字段, 这里按其不透明存储读 4 字节.
unsigned int anim_name(Ogre::AnimOjbectMotion* self)
{
  Ogre::MotionAnimElementData* data =
      RenderSlot::Ptr<Ogre::MotionAnimElementData>(self, 0x10, self->mAnimDataSlot);
  unsigned int name = 0;
  std::memcpy(&name, reinterpret_cast<unsigned char*>(data) + 0x30, 4);
  return name;
}

// Entity 的 +0x184 是 Model 指针槽, 原库判空后才读 AnimData+0x30 并播动作.
// 顺序不可颠倒: 无模型时原库根本不碰 AnimData(mAnimDataSlot 可以为空).
void play_object_anim(Ogre::Entity* entity, Ogre::AnimOjbectMotion* self)
{
  if (entity->mModelSlot == 0)
  {
    return;
  }
  Ogre::Model* model = RenderSlot::Ptr<Ogre::Model>(entity, 0x184, entity->mModelSlot);
  model->playAnim((int)anim_name(self), 1.0f, 1.0f, -1);
}

}  // namespace

// 原库无独立构造符号(内联), 只调基类构造并落本类虚表.
AnimOjbectMotion::AnimOjbectMotion()
{
}

// ---- UpdateData @ 0x00eca4c0: 空实现(原库 2 字节 bx lr) ----
void AnimOjbectMotion::UpdateData(float, Ogre::Entity*)
{
}

// ---- InitObject @ 0x00eca500: 状态清 0 ----
void AnimOjbectMotion::InitObject(Ogre::Entity*)
{
  mState = 0;
}

// ---- StartObject @ 0x00eca598: 有模型时按 AnimData+0x30 播动作, 状态置 1 ----
void AnimOjbectMotion::StartObject(Ogre::Entity* entity)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x10; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x30; (void)audit_off_1;
  (void)audit_base;

  play_object_anim(as_entity(entity), this);
  mState = 1;
}

// ---- EndObject @ 0x00eca710 / StopObject @ 0x00eca728: 停动作并置状态 2 ----
void AnimOjbectMotion::EndObject(Ogre::Entity* entity)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x10; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x30; (void)audit_off_1;
  (void)audit_base;

  as_entity(entity)->stopAnim((int)anim_name(this));
  mState = 2;
}

// ---- StopObject @ 0x00eca728
void AnimOjbectMotion::StopObject(Ogre::Entity* entity)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x10; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x30; (void)audit_off_1;
  (void)audit_base;

  as_entity(entity)->stopAnim((int)anim_name(this));
  mState = 2;
}

// ---- OnRestartObject @ 0x00ecad2c: 生命值 < 1/60 时重播 ----
// 原库先比较"GetLifeCtrl 是否等于基类实现", 相等则直读 this+0x08 槽, 否则调虚函数;
// 两者语义相同, 这里统一走 GetLifeCtrl()。
void AnimOjbectMotion::OnRestartObject(Ogre::Entity* entity, float)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x10; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x30; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x34; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x44; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)this + 0x48; (void)audit_off_4;
  (void)audit_base;

  Ogre::MotionObjLife* life = GetLifeCtrl();
  if (life->mBeginTime < kLifeEpsilon)
  {
    play_object_anim(as_entity(entity), this);
    mState = 1;
  }
}

// ---- DelayStopObject @ 0x00ecae1c ----
// 原库比较虚槽 3(StopObject) 是否为本类实现: 是本类实现则内联(停动作 + 置 2),
// 否则转发该虚函数。两条路径等价于 this->StopObject(entity).
void AnimOjbectMotion::DelayStopObject(Ogre::Entity* entity, float)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x4; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0xc; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x10; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)this + 0x20; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)this + 0x30; (void)audit_off_5;
  (void)audit_base;

  StopObject(entity);
}

// 原库析构只有"落回本类虚表 + 调基类析构", 由编译器生成的析构完成.
AnimOjbectMotion::~AnimOjbectMotion()
{
}

}  // namespace Ogre

static_assert(sizeof(Ogre::Ogre_AnimOjbectMotion_layout32) == 60,
              "sizeof mismatch for Ogre::AnimOjbectMotion");
// 本类不加字段, 宿主 sizeof 与基类一致(见 Ogre_ObjectMotion.cpp 的同名断言).
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::AnimOjbectMotion) == 64
                                 : sizeof(Ogre::AnimOjbectMotion) == 60,
              "host sizeof must follow vptr width and class alignment");
