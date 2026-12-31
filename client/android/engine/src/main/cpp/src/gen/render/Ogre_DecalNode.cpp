/* class: Ogre::DecalNode */
#include "gen/render/Ogre_DecalNode.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::DecalNode::DecalNode()

{
}

Ogre::DecalNode::~DecalNode()

{
}

// ---- getRTTI @ 0x01039b68
Ogre::RuntimeClass const* Ogre::DecalNode::getRTTI() const

{

  return &Ogre::DecalNode::m_RTTI;
}









void Ogre::DecalNode::update(unsigned int)

{
}

// ---- resetUpdate @ 01039b74
void Ogre::DecalNode::resetUpdate(bool update, unsigned int frame)

{
  mUpdateFlag = update ? 1 : 0;
  if (static_cast<int>(frame) != -1) {
    f0114_u32 = frame;
  }
}

// ---- attachToScene @ 01039b84
void Ogre::DecalNode::attachToScene(Ogre::GameScene* scene, bool flag)

{
  Ogre::MovableObject::attachToScene(scene, false);
}





void Ogre::DecalNode::updateWorldCache()

{
}

void Ogre::DecalNode::render(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&)

{
}










void Ogre::DecalNode::BuildMesh(_cg_tmpl_std_vector_Ogre_RenderableObject_std_allocator_Ogre_RenderableObject)

{
}

// ---- GetWorldFatAabb @ 0x0103bbe0
undefined4 * Ogre::DecalNode::GetWorldFatAabb()

{
  return 0;
}

void Ogre::DecalNode::buildMesh(Ogre::Vector3*, unsigned short*, int, int)

{
}

// ---- newObject @ 0103bbc0
Ogre::BaseObject* Ogre::DecalNode::newObject()

{
  return new Ogre::DecalNode((Ogre::DecalData*)0);
}

// ---- shouldRebuild @ 0103bc80
undefined4 Ogre::DecalNode::shouldRebuild()

{
  return 1;
}

Ogre::RuntimeClass Ogre::DecalNode::m_RTTI("DecalNode", &Ogre::RenderableObject::m_RTTI, 100, &Ogre::DecalNode::newObject);

static_assert(sizeof(Ogre::Ogre_DecalNode_layout32) == 348, "sizeof mismatch for Ogre::DecalNode");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::DecalNode) == 360 : sizeof(Ogre::DecalNode) == 352,
              "DecalNode 原库 new 尺寸 352 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f003e_u8) == 62, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0057_u8) == 87, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f00c4_u8) == 196, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0128_f32) == 296, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DecalNode_layout32, f0158_u32) == 344, "offset mismatch");

Ogre::DecalNode::DecalNode(Ogre::DecalData*)
{
}
