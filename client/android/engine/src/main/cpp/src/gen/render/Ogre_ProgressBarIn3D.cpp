/* class: Ogre::ProgressBarIn3D */
#include "gen/render/Ogre_ProgressBarIn3D.h"
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/th_abi.h"

Ogre::ProgressBarIn3D::ProgressBarIn3D()

{
}

Ogre::ProgressBarIn3D::ProgressBarIn3D(char const*, char const*)

{
}

Ogre::ProgressBarIn3D::~ProgressBarIn3D()
{
  // 原库 0xee8588: 两次 vptr 回写 (vt+8), 取 +0x150 槽经虚调释放子对象,
  // 再回写 vptr 并调用基类析构.
  *reinterpret_cast<uintptr_t *>(this) += 8u;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<uint8_t *>(this) + 0x1c0u) += 8u;
  void *sub = *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(this) + 0x150u);
  if (sub != 0) {
    void **vt = *reinterpret_cast<void ***>(sub);
    typedef void (*VFn)(void *);
    reinterpret_cast<VFn>(vt[0x6c / 4])(sub);
  }
  *reinterpret_cast<uintptr_t *>(this) += 8u;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<uint8_t *>(this) + 0x1c0u) += 8u;
  Ogre::MovableObject::~MovableObject();
}

// ---- getRTTI @ 0x00e46bd0
Ogre::RuntimeClass const* Ogre::ProgressBarIn3D::getRTTI() const

{

  return &Ogre::ProgressBarIn3D::m_RTTI;
}









// ---- update @ 00ee8568
void Ogre::ProgressBarIn3D::update(unsigned int timeSinceLastFrame)

{
  Ogre::MovableObject::update(timeSinceLastFrame);
}








void Ogre::ProgressBarIn3D::render(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&)

{
}










// ---- getFontSizeByHeight @ 00eec200
// 反编译: 高度字段 (+0x12c) 减 6 得到字号, 夹到 [8, 0x3c].
int Ogre::ProgressBarIn3D::getFontSizeByHeight()
{
  int size = static_cast<int>(this->f012c_u32) - 6;
  if (size < 8) {
    size = 8;
  } else if (size > 0x3c) {
    size = 0x3c;
  }
  return size;
}

// ---- getHeight @ 00eec1f8
undefined4 Ogre::ProgressBarIn3D::getHeight()

{
  return f012c_u32;
}

// ---- newObject @ 00eebd8c
Ogre::BaseObject* Ogre::ProgressBarIn3D::newObject()

{
  return new Ogre::ProgressBarIn3D();
}

void Ogre::ProgressBarIn3D::setBounds()

{
}

// ---- setColor @ 00eec1d0
void Ogre::ProgressBarIn3D::setColor(int r, int g, int b, int a)

{
  // 原库颜色按 BGRA 落盘: +0x154=B, +0x155=G, +0x156=R, +0x157=A.
  f0154_u8 = static_cast<unsigned char>(b);
  f0155_u8 = static_cast<unsigned char>(g);
  f0156_u8 = static_cast<unsigned char>(r);
  f0157_u8 = static_cast<unsigned char>(a);
}

// ---- setScaleByWidth @ 0x00eebf40 ----
// 原库: 以 +0x130 基准宽求缩放比写入 +0x14c, 再按比例换算 +0x128/+0x12c;
// +0x15c 的上限为正且小于换算后的 +0x12c 时, +0x12c 截到该上限.
// ---- setScaleByWidth_2 @ 0x00eebf40
void Ogre::ProgressBarIn3D::setScaleByWidth(float width)
{
  const int base = *thAt<0x130, int>(this);
  if (base == 0) {
    return;
  }
  const float scale = width / static_cast<float>(base);
  *thAt<0x14c, float>(this) = scale;
  *thAt<0x128, int>(this) = static_cast<int>(static_cast<float>(base) * scale);
  int scaled = static_cast<int>(scale * static_cast<float>(*thAt<0x134, int>(this)));
  const float maxValue = *thAt<0x15c, float>(this);
  if (maxValue > 0.0f && maxValue < static_cast<float>(scaled)) {
    scaled = static_cast<int>(maxValue);
  }
  *thAt<0x12c, int>(this) = scaled;
}

// ---- setTextVisible @ 00eec1f0
void Ogre::ProgressBarIn3D::setTextVisible(bool visible)

{
  f0158_u8 = visible ? 1 : 0;
}

void Ogre::ProgressBarIn3D::setTextrueName(char const*, char const*)

{
}

// ---- setVale @ 0x00ee8790 ----
// 原库: 上限 <= 0 或当前值 < 0 时不动; 否则 clamp 到 [0,上限] 并写进度比.
// ---- setVale_2 @ 0x00ee8790
void Ogre::ProgressBarIn3D::setVale(int value, int maximum)
{
  if (maximum > 0 && value >= 0) {
    const int clamped = value < maximum ? value : maximum;
    *thAt<0x114, int>(this) = clamped;
    *thAt<0x118, int>(this) = maximum;
    *thAt<0x148, float>(this) =
        static_cast<float>(clamped) / static_cast<float>(maximum);
  }
}

// ---- setVisible @ 00eebf38
void Ogre::ProgressBarIn3D::setVisible(bool visible)

{
  f0124_u8 = visible ? 1 : 0;
}

Ogre::RuntimeClass Ogre::ProgressBarIn3D::m_RTTI("ProgressBarIn3D", &Ogre::RenderableObject::m_RTTI, 100, &Ogre::ProgressBarIn3D::newObject);

static_assert(sizeof(Ogre::Ogre_ProgressBarIn3D_layout32) == 360, "sizeof mismatch for Ogre::ProgressBarIn3D");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::ProgressBarIn3D) == 368 : sizeof(Ogre::ProgressBarIn3D) == 360,
              "ProgressBarIn3D 原库 new 尺寸 360 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f003e_u8) == 62, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0049_u8) == 73, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0055_u8) == 85, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0056_u8) == 86, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0124_u8) == 292, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0155_u8) == 341, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0156_u8) == 342, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0157_u8) == 343, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0158_u8) == 344, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0160_f32) == 352, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ProgressBarIn3D_layout32, f0164_f32) == 356, "offset mismatch");
