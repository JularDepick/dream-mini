/* class: Ogre::Footprints */
#include "gen/render/Ogre_Footprints.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::Footprints::Footprints()
{
}

Ogre::Footprints::Footprints(char const*)
{
}

Ogre::Footprints::~Footprints()
{
}

// ---- getRTTI @ 0x00ecc8dc
Ogre::RuntimeClass const* Ogre::Footprints::getRTTI() const
{

  return &Ogre::Footprints::m_RTTI;
}









void Ogre::Footprints::update(unsigned int)
{
}

// ---- resetUpdate @ 0x00ecc9a8
void Ogre::Footprints::resetUpdate(bool a1, unsigned int a2)
{
  return;
}







void Ogre::Footprints::render(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&)
{
}










void Ogre::Footprints::addFootprint(Ogre::Vector3 const&, Ogre::Vector3 const&, Ogre::Vector3 const&, float, float, float)
{
}

// ---- newObject @ 00ecd4bc
Ogre::BaseObject* Ogre::Footprints::newObject()
{
  return new Ogre::Footprints();
}

Ogre::RuntimeClass Ogre::Footprints::m_RTTI("Footprints", &Ogre::RenderableObject::m_RTTI, 100, &Ogre::Footprints::newObject);

unsigned int Ogre::Footprints::m_VertDecl = 0;

static_assert(sizeof(Ogre::Ogre_Footprints_layout32) == 292, "sizeof mismatch for Ogre::Footprints");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::Footprints) == 304 : sizeof(Ogre::Footprints) == 296,
              "Footprints 原库 new 尺寸 296 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f003e_u8) == 62, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Footprints_layout32, f0120_u32) == 288, "offset mismatch");
