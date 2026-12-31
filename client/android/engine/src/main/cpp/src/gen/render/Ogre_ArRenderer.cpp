/* class: Ogre::ArRenderer */
#include "gen/render/Ogre_ArRenderer.h"
#include "gen/render/Ogre_Matrix4.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/th_abi.h"

#include <cstring>

Ogre::ArRenderer::ArRenderer()

{
}

Ogre::ArRenderer::~ArRenderer()

{
}

void Ogre::ArRenderer::ApplyArCamera(Ogre::Camera*, Ogre::WorldPos const&)

{
}

void Ogre::ArRenderer::DrawArCamera(Ogre::RenderableObject*, Ogre::ShaderEnvData const&, Ogre::SceneRenderer*, Ogre::RenderTarget*, Ogre::RenderUsage, Ogre::RenderLayer, _cg_ns_Ogre_ShaderContextPool*)

{
}

// ---- GetArCameraEnable @ 00e71db8
undefined1 Ogre::ArRenderer::GetArCameraEnable()

{
  return f003c_u8;
}

// ---- GetArSceneRenderer @ 00e717a4
undefined4 Ogre::ArRenderer::GetArSceneRenderer()

{
  return f0010_u32;
}

// ---- InitArRenderer @ 00e71dc0
void Ogre::ArRenderer::InitArRenderer()

{
  return;
}

// ---- SetArCameraEnable @ 00e71910
void Ogre::ArRenderer::SetArCameraEnable(bool enable)

{
  f003c_u8 = enable ? 1 : 0;
}

// ---- SetArCameraMatrix @ 0x00e71918 ----
// 原库: 视图矩阵落到 +0x40, 投影矩阵落到 +0x80, 再把两者的行主序 4x4 乘积累到 +0xc0.
// 矩阵按 (行*4+列) 线性排布, 与 Matrix4 的字段顺序一致.
void Ogre::ArRenderer::SetArCameraMatrix(Ogre::Matrix4 const& viewMatrix, Ogre::Matrix4 const& projMatrix)
{
  float* viewSlot = thAt<0x0040, float>(this);
  float* projSlot = thAt<0x0080, float>(this);
  float* outSlot = thAt<0x00c0, float>(this);
  const float* view = reinterpret_cast<const float*>(&viewMatrix);
  const float* proj = reinterpret_cast<const float*>(&projMatrix);

  for (int i = 0; i < 16; ++i) {
    viewSlot[i] = view[i];
    projSlot[i] = proj[i];
  }

  for (int row = 0; row < 4; ++row) {
    for (int col = 0; col < 4; ++col) {
      float sum = 0.0f;
      for (int k = 0; k < 4; ++k) {
        sum += viewSlot[row * 4 + k] * projSlot[k * 4 + col];
      }
      outSlot[row * 4 + col] = sum;
    }
  }
}

// ---- SetArCameraTexture @ 00e71da0
void Ogre::ArRenderer::SetArCameraTexture(int a, int b, int c)

{
  f0100_u32 = static_cast<unsigned int>(a);
  f0104_u32 = static_cast<unsigned int>(b);
  f0108_u32 = static_cast<unsigned int>(c);
}

// ---- SetCameraPerspective @ 00e717c4
void Ogre::ArRenderer::SetCameraPerspective(float fovY, float aspect, float nearClip, float farClip)

{
  std::memcpy(&f002c_u32, &fovY, 4);
  std::memcpy(&f0030_u32, &aspect, 4);
  std::memcpy(&f0034_u32, &nearClip, 4);
  std::memcpy(&f0038_u32, &farClip, 4);
}

// ---- SetCameraView @ 00e717a8
void Ogre::ArRenderer::SetCameraView(Ogre::Vector3& pos, Ogre::Vector3& dir)

{
  std::memcpy(&this->f0014_u32, &pos.x, 4);
  std::memcpy(&this->f0018_u32, &pos.y, 4);
  std::memcpy(&this->f001c_u32, &pos.z, 4);
  this->f0020_f32 = dir.x;
  this->f0024_f32 = dir.y;
  this->f0028_f32 = dir.z;
}

void Ogre::ArRenderer::_NewTextureData()

{
}

static_assert(sizeof(Ogre::Ogre_ArRenderer_layout32) == 268, "sizeof mismatch for Ogre::ArRenderer");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0020_f32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0024_f32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0028_f32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f003c_u8) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0080_f32) == 128, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0084_f32) == 132, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0088_f32) == 136, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f008c_f32) == 140, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0090_f32) == 144, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0094_f32) == 148, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0098_f32) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f009c_f32) == 156, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f00a0_f32) == 160, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f00a4_f32) == 164, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f00a8_f32) == 168, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f00ac_f32) == 172, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f00b0_f32) == 176, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f00b4_f32) == 180, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f00b8_f32) == 184, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f00bc_f32) == 188, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ArRenderer_layout32, f0108_u32) == 264, "offset mismatch");
