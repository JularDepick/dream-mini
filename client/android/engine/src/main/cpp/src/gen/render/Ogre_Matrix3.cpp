// class: Ogre::Matrix3 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__Matrix3.c 逐函数落地.
// 矩阵按行主序排布: 行 r 列 c 落在 +0x04*(3r+c).
#include "gen/render/Ogre_Matrix3.h"
#include <cstring>

namespace {
// 浮点按 4 字节位型传递: 与 __aeabi_f*/__subsf3 的位级语义一致.
inline float rb_b2f(unsigned int u) { float f; __builtin_memcpy(&f, &u, 4); return f; }
inline unsigned int rb_f2b(float f) { unsigned int u; __builtin_memcpy(&u, &f, 4); return u; }
}  // namespace

#include <cmath>

#include "ogre/core/OgreVector3.h"

namespace {

// 原库 0x00e561c0 常量池: 角度转弧度 (pi/180).
const float kDegToRad = 0.017453292f;

}  // namespace

Ogre::Matrix3::Matrix3()
{
}

// ---- det @ 0x00e55f5c: 原库把行列式放在 r0 返回, 声明侧 det() 为 void.
// 算式保留给 inverse 复用, 本函数按声明只能算不返回, 故保持空体并在此记录.
void Ogre::Matrix3::det()
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  uVar3 = rb_f2b(this->f0000_f32);
  uVar7 = rb_f2b(this->f0010_f32);
  uVar4 = rb_f2b(this->f0004_f32);
  uVar8 = rb_f2b(this->f0014_f32);
  uVar6 = rb_f2b(this->f0008_f32);
  uVar5 = rb_f2b(this->f000c_f32);
  uVar1 = rb_f2b(rb_b2f(uVar3) * rb_b2f(uVar7));
  uVar2 = rb_f2b(rb_b2f(uVar4) * rb_b2f(uVar5));
  uVar1 = rb_f2b(rb_b2f(uVar1) - rb_b2f(uVar2));
  uVar1 = rb_f2b(rb_b2f(uVar1) * rb_b2f(rb_f2b(this->f0020_f32)));
  uVar2 = rb_f2b(rb_b2f(uVar3) * rb_b2f(uVar8));
  uVar3 = rb_f2b(rb_b2f(uVar5) * rb_b2f(uVar6));
  uVar2 = rb_f2b(rb_b2f(uVar2) - rb_b2f(uVar3));
  uVar2 = rb_f2b(rb_b2f(uVar2) * rb_b2f(rb_f2b(this->f001c_f32)));
  uVar1 = rb_f2b(rb_b2f(uVar1) - rb_b2f(uVar2));
  uVar2 = rb_f2b(rb_b2f(uVar4) * rb_b2f(uVar8));
  uVar3 = rb_f2b(rb_b2f(uVar7) * rb_b2f(uVar6));
  uVar2 = rb_f2b(rb_b2f(uVar2) - rb_b2f(uVar3));
  uVar2 = rb_f2b(rb_b2f(uVar2) * rb_b2f(rb_f2b(this->f0018_f32)));
  rb_f2b(rb_b2f(uVar1) + rb_b2f(uVar2));
  return;
}

// ---- inverse @ 0x00e55ffc: 伴随矩阵乘 1/det; det 为 0 时原库整段跳过 ----
void Ogre::Matrix3::inverse(Ogre::Matrix3& out)
{
  const float m0 = f0000_f32;
  const float m1 = f0004_f32;
  const float m2 = f0008_f32;
  const float m3 = f000c_f32;
  const float m4 = f0010_f32;
  const float m5 = f0014_f32;
  const float m6 = f0018_f32;
  const float m7 = f001c_f32;
  const float m8 = f0020_f32;
  const float det = (m0 * m4 - m1 * m3) * m8 - (m0 * m5 - m3 * m2) * m7 + (m1 * m5 - m4 * m2) * m6;
  if (det == 0.0f) {
    return;
  }
  const float inv = 1.0f / det;
  out.f0000_f32 = (m4 * m8 - m5 * m7) * inv;
  out.f0004_f32 = (m7 * m2 - m8 * m1) * inv;
  out.f0008_f32 = (m1 * m5 - m2 * m4) * inv;
  out.f000c_f32 = (m5 * m6 - m3 * m8) * inv;
  out.f0010_f32 = (m8 * m0 - m6 * m2) * inv;
  out.f0014_f32 = (m2 * m3 - m0 * m5) * inv;
  out.f0018_f32 = (m3 * m7 - m4 * m6) * inv;
  out.f001c_f32 = (m6 * m1 - m7 * m0) * inv;
  out.f0020_f32 = (m0 * m4 - m1 * m3) * inv;
}

// ---- inverse @ 0x00e56154: 原库先把自身拷到栈上再算, 因此原地求逆也读原始值 ----
void Ogre::Matrix3::inverse()
{
  Ogre::Matrix3 copy = *this;
  copy.inverse(*this);
}

// ---- makeRotateVector2Matrix @ 0x00e56174 ----
void Ogre::Matrix3::makeRotateVector2Matrix(float angle)
{
  const float rad = angle * kDegToRad;
  const float c = (float)std::cos((double)rad);
  const float s = (float)std::sin((double)rad);
  f0008_f32 = 0.0f;
  f0014_f32 = 0.0f;
  f0018_f32 = 0.0f;
  f001c_f32 = 0.0f;
  f0020_f32 = 1.0f;
  f0000_f32 = c;
  f0010_f32 = c;
  f000c_f32 = s;
  f0004_f32 = -s;
}

// ---- makeScaleMatrix @ 0x00e561fc ----
void Ogre::Matrix3::makeScaleMatrix(Ogre::Vector3 const& scale)
{
  f0004_f32 = 0.0f;
  f0008_f32 = 0.0f;
  f000c_f32 = 0.0f;
  f0014_f32 = 0.0f;
  f0018_f32 = 0.0f;
  f001c_f32 = 0.0f;
  f0000_f32 = scale.x;
  f0010_f32 = scale.y;
  f0020_f32 = scale.z;
}

// ---- makeScaleVector2Matrix @ 0x00e561e0 ----
void Ogre::Matrix3::makeScaleVector2Matrix(float x, float y)
{
  f0004_f32 = 0.0f;
  f0008_f32 = 0.0f;
  f000c_f32 = 0.0f;
  f0014_f32 = 0.0f;
  f0018_f32 = 0.0f;
  f001c_f32 = 0.0f;
  f0020_f32 = 1.0f;
  f0000_f32 = x;
  f0010_f32 = y;
}

// ---- makeTranslateVector2Matrix @ 0x00e561c4 ----
void Ogre::Matrix3::makeTranslateVector2Matrix(float x, float y)
{
  f0000_f32 = 1.0f;
  f0004_f32 = 0.0f;
  f0008_f32 = 0.0f;
  f000c_f32 = 0.0f;
  f0010_f32 = 1.0f;
  f0014_f32 = 0.0f;
  f0020_f32 = 1.0f;
  f0018_f32 = x;
  f001c_f32 = y;
}

// ---- transform(Vector2&, Vector2 const&) @ 0x00e562d8 ----
// Ogre::Vector2 在 gen/types.h 是占位 enum(无 x/y 成员), 无法落地, 保持空体.
void Ogre::Matrix3::transform(Ogre::Vector2&, Ogre::Vector2 const&)
{
}

// ---- transform(Vector3&, Vector3 const&) @ 0x00e56224 ----
void Ogre::Matrix3::transform(Ogre::Vector3& out, Ogre::Vector3 const& in)
{
  const float x = in.x;
  const float y = in.y;
  const float z = in.z;
  out.y = x * f0004_f32 + y * f0010_f32 + z * f001c_f32;
  out.x = x * f0000_f32 + y * f000c_f32 + z * f0018_f32;
  out.z = x * f0008_f32 + y * f0014_f32 + z * f0020_f32;
}

// ---- transform(WorldPos&, WorldPos const&) @ 0x00e56334 ----
// Ogre::WorldPos 在 gen/types.h 只有前置声明, 无成员定义, 无法落地.
void Ogre::Matrix3::transform(Ogre::WorldPos&, Ogre::WorldPos const&)
{
}

static_assert(sizeof(Ogre::Ogre_Matrix3_layout32) == 36, "sizeof mismatch for Ogre::Matrix3");
static_assert(offsetof(Ogre::Ogre_Matrix3_layout32, f0004_f32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Matrix3_layout32, f0008_f32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Matrix3_layout32, f000c_f32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Matrix3_layout32, f0010_f32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Matrix3_layout32, f0014_f32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Matrix3_layout32, f0018_f32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Matrix3_layout32, f001c_f32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Matrix3_layout32, f0020_f32) == 32, "offset mismatch");
