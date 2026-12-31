/* class: Ogre::OnlyText3D */
#include "gen/render/Ogre_OnlyText3D.h"
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/net/netrt_string_cow.h"

Ogre::OnlyText3D::OnlyText3D()

{
}

Ogre::OnlyText3D::OnlyText3D(char const*, int, Ogre::ColorQuad const&)

{
}

Ogre::OnlyText3D::~OnlyText3D()

{
}

// ---- getRTTI @ 0x00e46bdc
Ogre::RuntimeClass const* Ogre::OnlyText3D::getRTTI() const

{

  return &Ogre::OnlyText3D::m_RTTI;
}









// ---- update @ 00ee8578
void Ogre::OnlyText3D::update(unsigned int timeSinceLastFrame)

{
  Ogre::MovableObject::update(timeSinceLastFrame);
}








void Ogre::OnlyText3D::render(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&)

{
}










// ---- newObject @ 00eedac0
Ogre::BaseObject* Ogre::OnlyText3D::newObject()

{
  return new Ogre::OnlyText3D();
}

// ---- setColor @ 00eedba0
void Ogre::OnlyText3D::setColor(int r, int g, int b, int a)

{
  // 原库颜色按 BGRA 落盘在 +0x11c..+0x11f.
  unsigned char* p = reinterpret_cast<unsigned char*>(&f011c_u32);
  p[0] = static_cast<unsigned char>(b);
  p[1] = static_cast<unsigned char>(g);
  p[2] = static_cast<unsigned char>(r);
  p[3] = static_cast<unsigned char>(a);
}

// ---- setFontSize @ 00eedbc0
void Ogre::OnlyText3D::setFontSize(int size)

{
  f0114_u32 = static_cast<unsigned int>(size);
}

void Ogre::OnlyText3D::setString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1)

{
  // 0x00eedbc8: 原库 r0 = this + 0x19 + 0xff = this + 0x118, 再 blx 0x1871e84
  // (旧 ABI std::string 拷贝赋值). 形参按值 Ss 走隐式引用, 与 p1 的地址一一对应.
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x118u),
      reinterpret_cast<netrt::cow::Slot const *>(&p1));
  return;
}

// ---- setVisible @ 00eedbd4
void Ogre::OnlyText3D::setVisible(bool visible)

{
  f0120_u8 = visible ? 1 : 0;
}

Ogre::RuntimeClass Ogre::OnlyText3D::m_RTTI("OnlyText3D", &Ogre::RenderableObject::m_RTTI, 100, &Ogre::OnlyText3D::newObject);

static_assert(sizeof(Ogre::Ogre_OnlyText3D_layout32) == 300, "sizeof mismatch for Ogre::OnlyText3D");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::OnlyText3D) == 304 : sizeof(Ogre::OnlyText3D) == 300,
              "OnlyText3D 原库 new 尺寸 300 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f003e_u8) == 62, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f0047_u8) == 71, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f0048_u8) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f0120_u8) == 288, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f0121_u8) == 289, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f0124_f32) == 292, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OnlyText3D_layout32, f0128_f32) == 296, "offset mismatch");
