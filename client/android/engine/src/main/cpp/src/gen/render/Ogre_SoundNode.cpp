/* class: Ogre::SoundNode */
#include "gen/render/Ogre_SoundNode.h"

#include <cstring>
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/render/render_ptr_slot.h"
#include "ogre/audio/OgreISound.h"

Ogre::SoundNode::SoundNode()

{
}

Ogre::SoundNode::SoundNode(char const*, Ogre::SoundCreateInfo3D const&)

{
}

// ---- ~SoundNode @ 0103fff0 ----
// 原库回填本类 vptr 后, 对 +0x21c 的 ISound 走删除析构(+0x04)并清槽, 再调基类析构.
Ogre::SoundNode::~SoundNode()

{
  Ogre::ISound* sound = Ogre::RenderSlot::Ptr<Ogre::ISound>(this, 0x21c, this->f021c_ptr);
  if (sound != 0) {
    delete sound;
    Ogre::RenderSlot::Clear(this, 0x21c);
    this->f021c_ptr = 0;
  }
  Ogre::MovableObject::~MovableObject();
}

// ---- getRTTI @ 0x0103ffe4
Ogre::RuntimeClass const* Ogre::SoundNode::getRTTI() const

{

  return &Ogre::SoundNode::m_RTTI;
}









void Ogre::SoundNode::update(unsigned int)

{
}


// ---- attachToScene @ 01040874
void Ogre::SoundNode::attachToScene(Ogre::GameScene* scene, bool flag)

{
  Ogre::MovableObject::attachToScene(scene, flag);
}

// ---- detachFromScene @ 0104087c
void Ogre::SoundNode::detachFromScene()

{
  stop();
  Ogre::MovableObject::detachFromScene();
}





undefined4 Ogre::SoundNode::isPlaying()

{
  return (undefined4)0;
}

// ---- newObject @ 01040034
Ogre::BaseObject* Ogre::SoundNode::newObject()

{
  return new Ogre::SoundNode();
}

void Ogre::SoundNode::pause(bool)

{
}

void Ogre::SoundNode::play()

{
}

// ---- setDistance @ 01040700 ----
// 反汇编 0x01040700: +0x1e4 <- r1(第一个距离), +0x1e8 <- r2(第二个距离), 随后
// 对 +0x21c 的 ISound 走 +0x3c(slot15) 且 r1/r2 原样透传(反编译器漏掉了这两个实参).
// ---- setDistance_2 @ 0x01040700
void Ogre::SoundNode::setDistance(float minDistance, float maxDistance)

{
  std::memcpy(&f01e4_u32, &minDistance, 4);
  f01e8_f32 = maxDistance;
  Ogre::ISound* sound = Ogre::RenderSlot::Ptr<Ogre::ISound>(this, 0x21c, this->f021c_ptr);
  if (sound != 0) {
    sound->setDistance(minDistance, maxDistance);
  }
}

// ---- setIsLoop @ 0104086c
void Ogre::SoundNode::setIsLoop(bool loop)

{
  f020c_u8 = loop ? 1 : 0;
}

void Ogre::SoundNode::setRandomTime0(float)

{
}

void Ogre::SoundNode::setRandomTime1(float)

{
}

void Ogre::SoundNode::setSoundFile(char const*)

{
}

// ---- setSoundFullRange @ 01040864
void Ogre::SoundNode::setSoundFullRange(float range)

{
  std::memcpy(&f0218_u32, &range, 4);
}

// ---- setVelocity @ 0x010406d8 ----
// 原库: 把 Vector3 的三个字写入 +0x200..+0x208, 再对 +0x21c 的 ISound 走 +0x38(slot14)
// setVelocity 下发.
void Ogre::SoundNode::setVelocity(Ogre::Vector3 const& velocity)

{
  std::memcpy(&f0200_u32, &velocity, 12);
  Ogre::ISound* sound = Ogre::RenderSlot::Ptr<Ogre::ISound>(this, 0x21c, this->f021c_ptr);
  if (sound != 0) {
    sound->setVelocity(velocity);
  }
}

// ---- setVolume @ 010404ac ----
// 原库先把音量写 +0x1ec, 再对 +0x21c 的 ISound 走 +0x0c(slot3) 下发(值为 0 也下发).
// ---- setVolume_2 @ 0x010404ac
void Ogre::SoundNode::setVolume(float volume)

{
  f01ec_f32 = volume;
  Ogre::ISound* sound = Ogre::RenderSlot::Ptr<Ogre::ISound>(this, 0x21c, this->f021c_ptr);
  if (sound != 0) {
    sound->setVolume(volume);
  }
}

// ---- stop @ 010404dc ----
// 原库对 +0x21c 的 ISound 走删除析构(+0x04), 成功后把槽清 0.
// ---- stop_2 @ 0x010404dc
void Ogre::SoundNode::stop()

{
  Ogre::ISound* sound = Ogre::RenderSlot::Ptr<Ogre::ISound>(this, 0x21c, this->f021c_ptr);
  if (sound != 0) {
    delete sound;
    Ogre::RenderSlot::Clear(this, 0x21c);
    this->f021c_ptr = 0;
  }
}

Ogre::RuntimeClass Ogre::SoundNode::m_RTTI("SoundNode", &Ogre::MovableObject::m_RTTI, 100, &Ogre::SoundNode::newObject);

static_assert(sizeof(Ogre::Ogre_SoundNode_layout32) == 572, "sizeof mismatch for Ogre::SoundNode");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::SoundNode) == 576 : sizeof(Ogre::SoundNode) == 572,
              "SoundNode 原库 new 尺寸 572 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f0083_u8) == 131, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f0089_u8) == 137, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f008e_u8) == 142, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f01e8_f32) == 488, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f01ec_f32) == 492, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f01f0_u32) == 496, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f01f4_u32) == 500, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f020c_u8) == 524, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f0210_u32) == 528, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f0214_u32) == 532, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f0218_u32) == 536, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f021c_ptr) == 540, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f0224_u32) == 548, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f0228_u32) == 552, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f022c_f32) == 556, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f0230_f32) == 560, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f0234_u32) == 564, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SoundNode_layout32, f0238_u32) == 568, "offset mismatch");
