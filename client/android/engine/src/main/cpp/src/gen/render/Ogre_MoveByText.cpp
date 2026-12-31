/* class: Ogre::MoveByText */
#include "gen/render/Ogre_MoveByText.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/th_abi.h"

Ogre::MoveByText::MoveByText()
{
}

Ogre::MoveByText::MoveByText(char const*, int, Ogre::ColorQuad const&, Ogre::MoveByTextMgr*)
{
}

// ---- ~MoveByText @ 0x00ee8a84 ----
Ogre::MoveByText::~MoveByText()
{
  // 原库将 int* 的 this[0x38] (字节 +0xe0) 指向 vptr+0x84, 再调基类 OnlyText3D 析构; vptr 区跳过.
  unsigned char* sub = reinterpret_cast<unsigned char*>(this);
  *reinterpret_cast<uint32_t*>(sub + 0xe0) = *reinterpret_cast<uint32_t*>(sub) + 0x84u;
  Ogre::OnlyText3D* base = this;
  base->~OnlyText3D();
}










// ---- update @ 0x00ee8580 ----
void Ogre::MoveByText::update(unsigned int deltaTime)
{
  // 原库转调 OnlyText3D::update().
  Ogre::OnlyText3D* base = this;
  base->update(deltaTime);
}


















void Ogre::MoveByText::runAction()
{
}

// ---- setAlphaEnd @ 0x00eede6c
void Ogre::MoveByText::setAlphaEnd(int a1)
{
  this->f0150_u32 = a1;
}

// ---- setMoveParam @ 0x00eede3c ----
// 原库: 目标点写 +0x12c/+0x130/+0x134; 速度非 0 时写 +0x144.
// ---- setMoveParam_2 @ 0x00eede3c
void Ogre::MoveByText::setMoveParam(Ogre::Vector3 const& position, float speed)
{
  *thAt<0x12c, float>(this) = position.x;
  *thAt<0x130, float>(this) = position.y;
  *thAt<0x134, float>(this) = position.z;
  if (speed != 0.0f) {
    *thAt<0x144, float>(this) = speed;
  }
}

void Ogre::MoveByText::step(float)
{
}

static_assert(sizeof(Ogre::Ogre_MoveByText_layout32) == 344, "sizeof mismatch for Ogre::MoveByText");
static_assert(offsetof(Ogre::Ogre_MoveByText_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MoveByText_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MoveByText_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MoveByText_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MoveByText_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MoveByText_layout32, f012c_f32) == 300, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MoveByText_layout32, f0130_f32) == 304, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MoveByText_layout32, f0134_f32) == 308, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MoveByText_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MoveByText_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MoveByText_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MoveByText_layout32, f0144_f32) == 324, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MoveByText_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MoveByText_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MoveByText_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MoveByText_layout32, f0154_u32) == 340, "offset mismatch");
