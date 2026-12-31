/* class: Ogre::ParametricShape */
#include "gen/render/Ogre_ParametricShape.h"

#include <cstring>
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::ParametricShape::ParametricShape()

{
}

Ogre::ParametricShape::ParametricShape(Ogre::ParamShapeData*)
{
}

Ogre::ParametricShape::~ParametricShape()

{
}

// ---- getRTTI @ 0x0103d4d8
Ogre::RuntimeClass const* Ogre::ParametricShape::getRTTI() const

{

  return &Ogre::ParametricShape::m_RTTI;
}









void Ogre::ParametricShape::update(unsigned int)

{
}

// ---- resetUpdate @ 0103d4fc
void Ogre::ParametricShape::resetUpdate(bool update, unsigned int frame)

{
  mUpdateFlag = update ? 1 : 0;
  if (static_cast<int>(frame) != -1) {
    f0118_u32 = frame;
  }
}







void Ogre::ParametricShape::render(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&)

{
}








// ---- getRenderPassRequired @ 0103d4e4
void Ogre::ParametricShape::getRenderPassRequired(Ogre::RenderPassDesc& desc)

{
  // 形状数据 +0x38 置位时要求 0x20 渲染通道.
  const unsigned char* data = reinterpret_cast<const unsigned char*>(static_cast<uintptr_t>(f0114_u32));
  if (static_cast<char>(data[0x38]) != 0) {
    *reinterpret_cast<unsigned int*>(&desc) |= 0x20u;
  }
}


// ---- SetAABB @ 0103d58c
void Ogre::ParametricShape::SetAABB()

{
  return;
}

// ---- SetBlendMode @ 0103d600
void Ogre::ParametricShape::SetBlendMode(int)

{
  return;
}

// ---- SetSphereRadius @ 0103d590
void Ogre::ParametricShape::SetSphereRadius(float radius)

{
  std::memcpy(&f0140_u32, &radius, 4);
}

void Ogre::ParametricShape::SetTextureRes(Ogre::TextureData*)

{
}

// ---- SetTorusRadius @ 0103d5b0
void Ogre::ParametricShape::SetTorusRadius(float radiusInner, float radiusOuter)

{
  std::memcpy(&f0148_u32, &radiusInner, 4);
  std::memcpy(&f014c_u32, &radiusOuter, 4);
}

// ---- SetTubeRadius @ 0103d598
void Ogre::ParametricShape::SetTubeRadius(float radiusInner, float radiusOuter, float height)

{
  std::memcpy(&f0150_u32, &radiusInner, 4);
  std::memcpy(&f0154_u32, &radiusOuter, 4);
  std::memcpy(&f0158_u32, &height, 4);
}

int Ogre::ParametricShape::fillContext(Ogre::SceneRenderer*, Ogre::DynamicVertexBuffer*&, Ogre::DynamicIndexBuffer*&, Ogre::PARAMSHAPE_TYPE, unsigned int, unsigned int)

{
  return 0;
}

void Ogre::ParametricShape::getLocalBound(Ogre::BoxSphereBound&)

{
}

// ---- newObject @ 0103dba8
Ogre::BaseObject* Ogre::ParametricShape::newObject()

{
  return new Ogre::ParametricShape((Ogre::ParamShapeData*)0);
}

Ogre::RuntimeClass Ogre::ParametricShape::m_RTTI("ParametricShape", &Ogre::RenderableObject::m_RTTI, 100, &Ogre::ParametricShape::newObject);

static_assert(sizeof(Ogre::Ogre_ParametricShape_layout32) == 376, "sizeof mismatch for Ogre::ParametricShape");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::ParametricShape) == 432 : sizeof(Ogre::ParametricShape) == 428,
              "ParametricShape 原库 new 尺寸 428 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f0031_u8) == 49, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f003e_u8) == 62, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f00c4_u8) == 196, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParametricShape_layout32, f0174_u32) == 372, "offset mismatch");
