/* class: Ogre::UIRenderer */
#include "gen/render/Ogre_UIRenderer.h"
#include "gen/render/Ogre_SceneRenderer.h"
#include "gen/render/render_ptr_slot.h"
#include "gen/th_abi.h"

#include <cstring>

Ogre::UIRenderer::UIRenderer()

{
}

Ogre::UIRenderer::~UIRenderer()

{
}

// ---- onLostDevice @ 00ef8498
void Ogre::UIRenderer::onLostDevice()

{
  return;
}

// ---- onRestoreDevice @ 00ef849c
void Ogre::UIRenderer::onRestoreDevice()

{
  return;
}

void Ogre::UIRenderer::doRender()

{
}

void Ogre::UIRenderer::vistRenderable(Ogre::RenderableObject*, Ogre::Material*)

{
}

int * Ogre::UIRenderer::CreateTrueTypeFont(int, int, char const*, unsigned int, int)

{
  return 0;
}

int * Ogre::UIRenderer::CreateBitmapFont(char const*)

{
  return 0;
}

// ---- ReleaseTrueTypeFont @ 00ef81fc
void Ogre::UIRenderer::ReleaseTrueTypeFont(void*)

{
  return;
}

int Ogre::UIRenderer::GetFontHeight(void*)

{
  return (int)0;
}

void Ogre::UIRenderer::renderText(void*, unsigned int, char const*, float, float, Ogre::ColorQuad const&, float, bool, float, Ogre::ColorQuad const&)

{
}

void Ogre::UIRenderer::renderTextRect(void*, unsigned int, char const*, _cg_tmpl_Ogre_TRect_float_const, float, float, bool, Ogre::ColorQuad const&, float, bool, Ogre::ColorQuad const&)

{
}

void Ogre::UIRenderer::renderTextRect(void*, unsigned int, unsigned int, char const*, _cg_tmpl_Ogre_TRect_float_const, Ogre::ColorQuad const&, float, bool, Ogre::ColorQuad const&)

{
}

void Ogre::UIRenderer::GetCharExtent(void*, char const*, float&, float&)

{
}

void Ogre::UIRenderer::GetTextExtent(void*, char const*, float&, float&, bool)

{
}

void Ogre::UIRenderer::GetTextExtentFitInWidth(void*, char const*, float, float&, int&, bool, int)

{
}

int Ogre::UIRenderer::GetLineInterval(void*)

{
  return (int)0;
}

void Ogre::UIRenderer::SetLineInterval(void*, float)

{
}

int * Ogre::UIRenderer::GetTexture(char const*)

{
  return 0;
}

int * Ogre::UIRenderer::CreateTexture(char const*, int*, int*, bool, bool, bool)

{
  return 0;
}

int Ogre::UIRenderer::AddTextureRes(char const*, Ogre::Texture*, int*, int*, Ogre::UIResLoader*)

{
  return (int)0;
}

// ---- getTextureByHandle @ 00ef84a0
undefined4 Ogre::UIRenderer::getTextureByHandle(void* handle)

{
  if (handle == 0) {
    return 0;
  }
  return *reinterpret_cast<unsigned int*>((char*)handle + 8);
}

void Ogre::UIRenderer::rebindTexture(void*, Ogre::Texture*)

{
}

void Ogre::UIRenderer::destroyUIRes(void*)

{
}

void Ogre::UIRenderer::destroyUIByPath(char const*)

{
}

// ---- GetNullTexture @ 00ef84c4
undefined4 Ogre::UIRenderer::GetNullTexture()

{
  return f02d0_u32;
}

// ---- AddRef @ 00ef84cc
void Ogre::UIRenderer::AddRef(void*)

{
  return;
}

// ---- ReleaseUIRes @ 00ef84d0
void Ogre::UIRenderer::ReleaseUIRes(void*)

{
  return;
}

void Ogre::UIRenderer::BeginDraw(void*, Ogre::BlendModeType, void*, float, int, int)

{
}

// ---- EndDraw @ 00ef84d4
void Ogre::UIRenderer::EndDraw()

{
  return;
}

void Ogre::UIRenderer::FlushDraw()

{
}

void Ogre::UIRenderer::DrawRect(int, int, int, int, unsigned long, int, int, float)

{
}

void Ogre::UIRenderer::StretchRect(float, float, float, float, unsigned long, int, int, int, int, Ogre::UiUvType, float)

{
}

void Ogre::UIRenderer::DrawLine(float, float, float, float, unsigned long)

{
}

void Ogre::UIRenderer::DrawLineRaw(float, float, float, float, unsigned long)

{
}

// ---- DrawBar @ 0x00ef8654: 整形成 StretchRect 的 11 个实参, 尾部六项原库全传 0
void Ogre::UIRenderer::DrawBar(float x, float y, float width, float height, unsigned long color)

{

  this->StretchRect(x, y, width, height, color, 0, 0, 0, 0, static_cast<Ogre::UiUvType>(0), 0.0f);
}

void Ogre::UIRenderer::DrawBox(float, float, float, float, unsigned long)

{
}

void Ogre::UIRenderer::DrawTriangleList(Ogre::Vector2*, unsigned int, unsigned long)

{
}

void Ogre::UIRenderer::DrawTriangleFan(Ogre::Vector2*, unsigned int, unsigned long)

{
}

void Ogre::UIRenderer::DrawTriangleFan(Ogre::Vector2*, unsigned int, Ogre::ColorQuad*)
{
}

void Ogre::UIRenderer::PushClipRect(_cg_tmpl_Ogre_TRect_float_const)

{
}

// ---- GetClipRect @ 00ef867c
undefined4 Ogre::UIRenderer::GetClipRect()

{
  return f0370_u32;
}

// ---- PopClipRect @ 00ef8684
void Ogre::UIRenderer::PopClipRect()

{
  f0374_ptr = f0374_ptr - 0x10u;
}

void Ogre::UIRenderer::setCursor(void*, int, int, int, int, int, int)

{
}

// ---- AddUIRenderTarget @ 00ef9cf0
void Ogre::UIRenderer::AddUIRenderTarget(char const*, Ogre::Texture*, Ogre::TextureRenderTarget*)

{
  return;
}

void Ogre::UIRenderer::CheckRes()

{
}

void Ogre::UIRenderer::DrawRectMemoryGuard()

{
}

void Ogre::UIRenderer::DrawUIElement(Ogre::PrimitiveType, Ogre::VertexBuffer*, unsigned int, Ogre::BlendModeType, Ogre::Texture*, int)

{
}

void Ogre::UIRenderer::DrawUIElementFairy(Ogre::PrimitiveType, Ogre::VertexBuffer*, unsigned int, Ogre::IndexBuffer*, unsigned int, Ogre::BlendModeType, Ogre::Texture*, Ogre::Matrix4&, int)

{
}

int Ogre::UIRenderer::FindSamenessFont(int, int, char const*, unsigned int)

{
  return (int)0;
}

// ---- GetTextureRes @ 0x00ef9d78
int * Ogre::UIRenderer::GetTextureRes(char const*)

{
  return 0;
}

// ---- GetTextureSize @ 00ef9d6c
void Ogre::UIRenderer::GetTextureSize(void* tex, int& w, int& h)

{
  const unsigned char* p = static_cast<const unsigned char*>(tex);
  std::memcpy(&w, p + 0xc, 4);
  std::memcpy(&h, p + 0x10, 4);
}

// ---- IsBadHandle @ 00efaa60
undefined4 Ogre::UIRenderer::IsBadHandle(void*)

{
  return 0;
}

bool Ogre::UIRenderer::IsCreatedUIRenderTarget(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)

{
  return (bool)0;
}

undefined4 Ogre::UIRenderer::IsVaild(void*)

{
  return (undefined4)0;
}

void Ogre::UIRenderer::StretchTriangle(Ogre::Vector2&, Ogre::Vector2&, Ogre::Vector2&, Ogre::Vector2&, Ogre::Vector2&, Ogre::Vector2&, unsigned long)

{
}

void Ogre::UIRenderer::UpdateUIResTextureSelf(void*, float)

{
}

void Ogre::UIRenderer::collectResGarbage(bool)

{
}

void Ogre::UIRenderer::doRenderEx()

{
}

void Ogre::UIRenderer::drawCursor()

{
}

void Ogre::UIRenderer::drawScreenLines()

{
}

void Ogre::UIRenderer::drawScreenRects()

{
}

void Ogre::UIRenderer::drawScreenRectsRange(unsigned int, unsigned int, Ogre::Texture*, float, float)

{
}

void Ogre::UIRenderer::drawScreenTriangles()

{
}

undefined4 Ogre::UIRenderer::findNearestFont(int, int, int)

{
  return (undefined4)0;
}

void Ogre::UIRenderer::forceLoadTexture(void*, bool)

{
}

// ---- getUIResTexture @ 00efac54
undefined4 Ogre::UIRenderer::getUIResTexture(void* handle)

{
  if (handle == 0) {
    return 0;
  }
  return *reinterpret_cast<unsigned int*>((char*)handle + 8);
}

int Ogre::UIRenderer::getUITargetEffect(char const*)

{
  return (int)0;
}

// ---- init @ 0x00ef8fec
// 原库 18 字节体: 池字 0x00000260 + str r1,[r0,#0x260]; 池字 0x0000084c + str r2,[r0,#0x84c].
// 两处都是 4 字节指针槽, 宿主按 render_ptr_slot 侧表口径登记真实指针.
// ---- init_2 @ 0x00ef8fec
void Ogre::UIRenderer::init(Ogre::RenderTarget* target, void (*callback)())
{
  mRenderTargetSlot = Ogre::RenderSlot::Put(this, 0x260, target);
  mUnk084cSlot = Ogre::RenderSlot::Put(this, 0x84c, reinterpret_cast<void const*>(callback));
}

void Ogre::UIRenderer::initUIVert(Ogre::UIFaceVert&, float, float, float, Ogre::ColorQuad, float, float)

{
}

void Ogre::UIRenderer::loadResTable()

{
}

// ---- newDynamicVB_ @ 00ef9d58 ----
// 原库: SceneRenderer 子对象在 +0(基址即 this), 第 2 实参 = this+0x2d8(VertexFormat),
//       第 3 实参 = 入参 int, 第 4 实参恒 false.
void Ogre::UIRenderer::newDynamicVB_(int arg1)

{
  reinterpret_cast<Ogre::SceneRenderer *>(this)->newDynamicVB(
      *thAt<0x2d8, Ogre::VertexFormat>(this), (unsigned int)arg1, false);
}

void Ogre::UIRenderer::renderClearScreenTexture(void*, int, int, int, int)

{
}

void Ogre::UIRenderer::renderSceneToTarget(Ogre::GameScene*, Ogre::Camera*, _cg_tmpl_Ogre_TRect_int_const, _cg_tmpl_Ogre_TRect_int_const, Ogre::RenderTarget*)

{
}

void Ogre::UIRenderer::renderSceneToUI(Ogre::GameScene*, Ogre::Camera*, bool)

{
}

void Ogre::UIRenderer::saveResTable()

{
}

void Ogre::UIRenderer::setDrawIn3D(Ogre::UIDrawIn3DParam*)

{
}

void Ogre::UIRenderer::setTextDrawAngle(void*, float, float, float)

{
}

// ---- showCursor @ 00efac4c
void Ogre::UIRenderer::showCursor(bool flag)

{
  f0358_u8 = flag ? 1 : 0;
}

static_assert(sizeof(Ogre::Ogre_UIRenderer_layout32) == 2220, "sizeof mismatch for Ogre::UIRenderer");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f00d6_u8) == 214, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f00db_u8) == 219, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f022c_u8) == 556, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f023c_u32) == 572, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0260_slot) == 608, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f084c_slot) == 2124, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0890_u32) == 2192, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f026c_u32) == 620, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0270_u32) == 624, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0274_u32) == 628, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0278_u32) == 632, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0288_u32) == 648, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f028c_u32) == 652, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0290_u32) == 656, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0294_u32) == 660, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f02ac_u32) == 684, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f02b0_u32) == 688, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f02b4_u32) == 692, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f02b8_u32) == 696, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f02bc_u32) == 700, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f02c0_u32) == 704, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f02c4_u32) == 708, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f02c8_u32) == 712, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f02cc_u32) == 716, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f02d0_u32) == 720, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f02d4_u32) == 724, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f02e4_u32) == 740, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f02e8_u32) == 744, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f02ec_ptr) == 748, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f02f0_ptr) == 752, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f02f8_u32) == 760, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0300_u32) == 768, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0304_u32) == 772, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0308_u32) == 776, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0314_u32) == 788, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f031c_ptr) == 796, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0320_u32) == 800, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0324_u32) == 804, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0328_u32) == 808, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f032c_u32) == 812, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0330_ptr) == 816, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0334_u32) == 820, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0340_u32) == 832, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0344_u32) == 836, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0348_u32) == 840, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f034c_u32) == 844, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0350_u32) == 848, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0354_u32) == 852, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0358_u8) == 856, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f035c_u32) == 860, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0360_u32) == 864, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0364_u32) == 868, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0368_u32) == 872, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0370_u32) == 880, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0374_ptr) == 884, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0378_ptr) == 888, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f037c_u32) == 892, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0380_u32) == 896, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0384_u32) == 900, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0388_u32) == 904, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f038c_u32) == 908, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0390_u32) == 912, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0394_u32) == 916, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0398_u32) == 920, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f039c_u32) == 924, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0890_u32) == 2192, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0894_u32) == 2196, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f0898_u32) == 2200, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f089c_u32) == 2204, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f08a0_u32) == 2208, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f08a4_u32) == 2212, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_UIRenderer_layout32, f08a8_u32) == 2216, "offset mismatch");

void Ogre::UIRenderer::PushClipRect(_cg_tmpl_Ogre_TRect_int_const)
{
}
