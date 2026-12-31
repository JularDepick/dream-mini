/* class: Ogre::Quaternion */
#include "gen/render/Ogre_Quaternion.h"

namespace {
// 浮点按 4 字节位型传递: 与 __aeabi_f*/__subsf3 的位级语义一致.
inline float rb_b2f(unsigned int u) { float f; __builtin_memcpy(&f, &u, 4); return f; }
inline unsigned int rb_f2b(float f) { unsigned int u; __builtin_memcpy(&u, &f, 4); return u; }
}  // namespace

#include "gen/render/Ogre_Matrix4.h"
#include "gen/render/Ogre_Vector3.h"

Ogre::Quaternion::Quaternion()
{
}

Ogre::Quaternion::Quaternion(Ogre::Vector3 const&, Ogre::Vector3 const&)
{
}

#include <cmath>

// ---- Angle @ 0x00e5c4b8 ----
// 原库取两四元数点积的绝对值, acos 后乘弧度转角度再乘 2.
namespace {
// 四元数第 0 分量在原库对象体 +0x00 (头文件只留了 4 字节占位).
inline float quatComp(Ogre::Quaternion const& q, unsigned int off)
{
  float f;
  __builtin_memcpy(&f, reinterpret_cast<unsigned char const*>(&q) + off, 4);
  return f;
}
}  // namespace

float Ogre::Quaternion::Angle(Ogre::Quaternion const& a, Ogre::Quaternion const& b)
{
  float dot = a.f0004_f32 * b.f0004_f32;
  dot = dot + a.f0008_f32 * b.f0008_f32;
  dot = dot + a.f000c_f32 * b.f000c_f32;
  dot = dot + quatComp(a, 0x0) * quatComp(b, 0x0);
  if (dot < 0.0f) {
    dot = -dot;
  }
  const float deg = (float)::acos((double)dot) * 57.295780181884766f;
  return deg + deg;
}

// ---- Euler(Vector3 const&) @ 00e59ec0 ----
// 反编译: Euler(this, v[0], v[1], v[2]); return this;
Ogre::Quaternion& Ogre::Quaternion::Euler(Ogre::Vector3 const& euler)
{
  Euler(euler.x, euler.y, euler.z);
  return *this;
}

// ---- Euler(float,float,float) @ 0x00e59d00 ----
// 原库对三轴各做 sin/cos(半角*度转弧) 后按固定组合成四元数, 末尾用 1/平方和归一.
void Ogre::Quaternion::Euler(float x, float y, float z)
{
  const float sx = (float)::sin((double)(x * 0.5f * 0.01745329238474369f));
  const float cx = (float)::cos((double)(x * 0.5f * 0.01745329238474369f));
  const float sy = (float)::sin((double)(y * 0.5f * 0.01745329238474369f));
  const float cy = (float)::cos((double)(y * 0.5f * 0.01745329238474369f));
  const float sz = (float)::sin((double)(z * 0.5f * 0.01745329238474369f));
  const float cz = (float)::cos((double)(z * 0.5f * 0.01745329238474369f));

  const float t7 = cz * sx;
  const float t8 = sz * cx;
  const float nx = t7 * cy + t8 * sy;
  const float t4 = cz * cx;
  const float t3 = sz * sx;
  const float ny = t4 * sy - t3 * cy;
  const float nz = cy * t8 - sy * t7;
  const float nw = cy * t4 + sy * t3;

  const float inv = 1.0f / (nx * nx + ny * ny + nz * nz + nw * nw);
  *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0x0) = nx * inv;
  f0004_f32 = ny * inv;
  f0008_f32 = nz * inv;
  f000c_f32 = nw * inv;
}

// ---- EulerAngle @ 0x00e59b68
undefined4 * Ogre::Quaternion::EulerAngle()
{
  return 0;
}

undefined4 * Ogre::Quaternion::QuaternionToEuler(Ogre::Quaternion const&)
{
  return 0;
}

Ogre::Quaternion Ogre::Quaternion::Slerp(Ogre::Quaternion const&, Ogre::Quaternion const&, float)
{
  return Ogre::Quaternion();
}

Ogre::Quaternion Ogre::Quaternion::XYZAngleToQuat(float, float, float)
{
  return Ogre::Quaternion();
}

// ---- compressToInt @ 0x00e5c530 ----
// 原库每分量 (v+1)*0.5*255 取整, 小于 0x100 时负值截 0, 否则饱和 0xff; 打包序 y<<8|z<<16|x|w<<24.
uint Ogre::Quaternion::compressToInt()
{
  const auto enc = [](float v) -> unsigned int {
    const int i = (int)((v + 1.0f) * 0.5f * 255.0f);
    if (i < 0x100) {
      return (unsigned int)(i & ((~(int)i) >> 31));
    }
    return 0xffu;
  };
  const unsigned int ey = enc(f0004_f32);
  const unsigned int ez = enc(f0008_f32);
  const unsigned int ex = enc(quatComp(*this, 0x0));
  const unsigned int ew = enc(f000c_f32);
  return (ew << 0x18) | (ey << 8) | (ez << 0x10) | ex;
}

// ---- decompressFromInt @ 0x00e5c5f0 ----
void Ogre::Quaternion::decompressFromInt(unsigned int p2)
{
  uint32_t uVar1;
  uVar1 = rb_f2b((float)(uint32_t)((p2 & 0xffu)));
  uVar1 = rb_f2b(rb_b2f(uVar1) / rb_b2f(0x42ff0000u));
  uVar1 = rb_f2b(rb_b2f(uVar1) - rb_b2f(0x3f800000u));
  (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x0)) = uVar1;
  uVar1 = rb_f2b((float)(uint32_t)((((uint32_t)(p2) >> (uint32_t)(8u)) & 0xffu)));
  uVar1 = rb_f2b(rb_b2f(uVar1) / rb_b2f(0x42ff0000u));
  uVar1 = rb_f2b(rb_b2f(uVar1) - rb_b2f(0x3f800000u));
  this->f0004_f32 = rb_b2f(uVar1);
  uVar1 = rb_f2b((float)(uint32_t)((((uint32_t)(p2) >> (uint32_t)(0x10u)) & 0xffu)));
  uVar1 = rb_f2b(rb_b2f(uVar1) / rb_b2f(0x42ff0000u));
  uVar1 = rb_f2b(rb_b2f(uVar1) - rb_b2f(0x3f800000u));
  this->f0008_f32 = rb_b2f(uVar1);
  uVar1 = rb_f2b((float)(uint32_t)(((uint32_t)(p2) >> (uint32_t)(0x18u))));
  uVar1 = rb_f2b(rb_b2f(uVar1) / rb_b2f(0x42ff0000u));
  uVar1 = rb_f2b(rb_b2f(uVar1) - rb_b2f(0x3f800000u));
  this->f000c_f32 = rb_b2f(uVar1);
  return;
}

// ---- getAxisX @ 0x00e5aed0 ----
// 原库 sret 写三槽向量: x = 1 - 2(y*y + z*z), y = 2(x*y + z*w), z = 2(z*x - w*y).
Ogre::Vector3 Ogre::Quaternion::getAxisX()
{
  const float x = *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0x0);
  const float y = this->f0004_f32;
  const float z = this->f0008_f32;
  const float w = this->f000c_f32;
  const float twoX = x + x;
  const float twoY = y + y;
  const float twoZ = z + z;
  return Ogre::Vector3(
    1.0f - y * twoY - z * twoZ,
    x * twoY + twoZ * w,
    twoY * x - w * twoZ);
}

// ---- getAxisY @ 0x00e5af6c ----
// 原库 sret 写三槽向量: x = 2(x*y - w*z), y = 1 - 2(x*x + z*z), z = 2(y*z + x*w).
Ogre::Vector3 Ogre::Quaternion::getAxisY()
{
  const float x = *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0x0);
  const float y = this->f0004_f32;
  const float z = this->f0008_f32;
  const float w = this->f000c_f32;
  const float twoX = x + x;
  const float twoY = y + y;
  const float twoZ = z + z;
  return Ogre::Vector3(
    x * twoY - w * twoZ,
    1.0f - x * twoX - z * twoZ,
    y * twoZ + w * twoX);
}

// ---- getAxisZ @ 0x00e5b010 ----
// 原库 sret 写三槽向量: x = 2(x*z + y*w), y = 2(y*z - x*w), z = 1 - 2(x*x + y*y).
Ogre::Vector3 Ogre::Quaternion::getAxisZ()
{
  const float x = *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0x0);
  const float y = this->f0004_f32;
  const float z = this->f0008_f32;
  const float w = this->f000c_f32;
  const float twoX = x + x;
  const float twoY = y + y;
  const float twoZ = z + z;
  return Ogre::Vector3(
    x * twoZ + twoY * w,
    y * twoZ - w * twoX,
    1.0f - x * twoX - y * twoY);
}

// ---- getMatrix @ 0x00e5a6f8 ----
// 四元数 (x,y,z,w) 展开成 4x4: 先取两倍分量, 再按 1-2(y^2+z^2) 之类逐槽写; 平移列全零, m15=1.
// 原库对象体 +0x00 是第 0 分量 (头文件里只有 4 字节占位), 这里按 16 字节整体搬运.
void Ogre::Quaternion::getMatrix(Ogre::Matrix4& matrix)
{
  float q[4];
  __builtin_memcpy(q, reinterpret_cast<unsigned char const*>(this), 16);
  const float x = q[0];
  const float y = q[1];
  const float z = q[2];
  const float w = q[3];

  const float xx = 2.0f * x * x;
  const float yy = 2.0f * y * y;
  const float zz = 2.0f * z * z;
  const float xy = 2.0f * x * y;
  const float xz = 2.0f * x * z;
  const float yz = 2.0f * y * z;
  const float wx = 2.0f * w * x;
  const float wy = 2.0f * w * y;
  const float wz = 2.0f * w * z;

  float* m = reinterpret_cast<float*>(&matrix);
  m[0] = 1.0f - yy - zz;
  m[1] = xy + wz;
  m[2] = xz - wy;
  m[3] = 0.0f;
  m[4] = xy - wz;
  m[5] = 1.0f - xx - zz;
  m[6] = yz + wx;
  m[7] = 0.0f;
  m[8] = xz + wy;
  m[9] = yz - wx;
  m[10] = 1.0f - xx - yy;
  m[11] = 0.0f;
  m[12] = 0.0f;
  m[13] = 0.0f;
  m[14] = 0.0f;
  m[15] = 1.0f;
}

// ---- magnitude @ 0x00e59760 ----
// 原库对四分量求平方和, 大于 0 时开方, 否则给 0; 返回值按 float 位型传出.
undefined4 Ogre::Quaternion::magnitude()
{
  const float x = quatComp(*this, 0x0);
  float sum = x * x;
  sum = sum + f0004_f32 * f0004_f32;
  sum = sum + f0008_f32 * f0008_f32;
  sum = sum + f000c_f32 * f000c_f32;
  float r = 0.0f;
  if (sum > 0.0f) {
    r = ::sqrtf(sum);
  }
  return rb_f2b(r);
}

// ---- normalize @ 0x00e598f8 ----
void Ogre::Quaternion::normalize()
{
  uint32_t uVar1;
  int32_t iVar2;
  uint32_t uVar3;
  uVar1 = this->magnitude();
  iVar2 = (uint32_t)(rb_b2f(uVar1) > rb_b2f(0u));
  if (iVar2 == 0u) {
    this->f0008_f32 = rb_b2f(0u);
    this->f0004_f32 = rb_b2f(0u);
    (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x0)) = 0u;
    this->f000c_f32 = rb_b2f(0x3f800000u);
  } else {
    uVar1 = rb_f2b(rb_b2f(0x3f800000u) / rb_b2f(uVar1));
    uVar3 = rb_f2b(rb_b2f((*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x0))) * rb_b2f(uVar1));
    (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x0)) = uVar3;
    uVar3 = rb_f2b(rb_b2f(rb_f2b(this->f0004_f32)) * rb_b2f(uVar1));
    this->f0004_f32 = rb_b2f(uVar3);
    uVar3 = rb_f2b(rb_b2f(rb_f2b(this->f0008_f32)) * rb_b2f(uVar1));
    this->f0008_f32 = rb_b2f(uVar3);
    uVar1 = rb_f2b(rb_b2f(rb_f2b(this->f000c_f32)) * rb_b2f(uVar1));
    this->f000c_f32 = rb_b2f(uVar1);
  }
  return;
}

void Ogre::Quaternion::rotate(Ogre::Vector3 const&, float)
{
}

// ---- rotate @ 0x00e5a348 ----
// 取逆旋转作用于向量: 3x3 部分由 (x,y,z,w) 展开, 符号与 getMatrix 相反 (转置);
// 每个分量按 ((a*vx + b*vy) + c*vz) 左结合, 与原库同序.
void Ogre::Quaternion::rotate(Ogre::Vector3& out, Ogre::Vector3 const& v)
{
  float q[4];
  __builtin_memcpy(q, reinterpret_cast<unsigned char const*>(this), 16);
  const float x = q[0];
  const float y = q[1];
  const float z = q[2];
  const float w = q[3];

  const float xx = 2.0f * x * x;
  const float yy = 2.0f * y * y;
  const float zz = 2.0f * z * z;
  const float xy = 2.0f * x * y;
  const float xz = 2.0f * x * z;
  const float yz = 2.0f * y * z;
  const float wx = 2.0f * w * x;
  const float wy = 2.0f * w * y;
  const float wz = 2.0f * w * z;

  const float vx = v.x;
  const float vy = v.y;
  const float vz = v.z;

  const float r0 = (1.0f - yy - zz);
  const float r0y = xy - wz;
  const float r0z = xz + wy;
  out.x = (r0 * vx + r0y * vy) + r0z * vz;

  const float r1x = xy + wz;
  const float r1 = (1.0f - xx - zz);
  const float r1z = yz - wx;
  out.y = (r1x * vx + r1 * vy) + r1z * vz;

  const float r2x = xz - wy;
  const float r2y = yz + wx;
  const float r2 = (1.0f - xx - yy);
  out.z = (r2x * vx + r2y * vy) + r2 * vz;
}

void Ogre::Quaternion::rotate(Ogre::WorldPos&, Ogre::WorldPos const&)
{
}

// ---- setAxisAngle @ 0x00e59954 ----
// 原库: 半角*度转弧 取 sin 乘到轴向量, cos 作 w.
void Ogre::Quaternion::setAxisAngle(Ogre::Vector3 const& axis, float angle)
{
  const float half = angle * 0.5f * 0.01745329238474369f;
  const float s = (float)::sin((double)half);
  const float c = (float)::cos((double)half);
  *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0x0) = axis.x * s;
  f0004_f32 = axis.y * s;
  f0008_f32 = axis.z * s;
  f000c_f32 = c;
}

// ---- setAxisAngleX @ 00e59b0c ----
// 反编译: 栈上轴向量 = {1.0f, 0, 0}, 再 setAxisAngle(axis, angle).
// ---- setAxisAngleX_2 @ 0x00e59b0c
void Ogre::Quaternion::setAxisAngleX(float angle)
{
  Ogre::Vector3 axis;
  axis.x = 1.0f;
  axis.y = 0.0f;
  axis.z = 0.0f;
  setAxisAngle(axis, angle);
}

// ---- setAxisAngleY @ 0x00e59b28 ----
// 反编译: 栈上轴向量 = {0,1,0}, 再 setAxisAngle(axis, angle).
// ---- setAxisAngleY_2 @ 0x00e59b28
void Ogre::Quaternion::setAxisAngleY(float angle)
{
  Ogre::Vector3 axis;
  axis.x = 0.0f;
  axis.y = 1.0f;
  axis.z = 0.0f;
  setAxisAngle(axis, angle);
}

// ---- setAxisAngleZ @ 0x00e59b48 ----
// 反编译: 栈上轴向量 = {0,0,1}, 再 setAxisAngle(axis, angle).
// ---- setAxisAngleZ_2 @ 0x00e59b48
void Ogre::Quaternion::setAxisAngleZ(float angle)
{
  Ogre::Vector3 axis;
  axis.x = 0.0f;
  axis.y = 0.0f;
  axis.z = 1.0f;
  setAxisAngle(axis, angle);
}

void Ogre::Quaternion::setEulerAngle(float, float, float)
{
}

void Ogre::Quaternion::setMatrix(Ogre::Matrix3 const&)
{
}

void Ogre::Quaternion::setMatrix(Ogre::Matrix4 const&)
{
}

void Ogre::Quaternion::setRotateArc(Ogre::Vector3 const&, Ogre::Vector3 const&)
{
}

void Ogre::Quaternion::slerp(Ogre::Quaternion const&, Ogre::Quaternion const&, float)
{
}

unsigned int Ogre::Quaternion::IDENTITY = 0;

unsigned int Ogre::Quaternion::ZERO = 0;

static_assert(sizeof(Ogre::Ogre_Quaternion_layout32) == 16, "sizeof mismatch for Ogre::Quaternion");
static_assert(offsetof(Ogre::Ogre_Quaternion_layout32, f0004_f32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Quaternion_layout32, f0008_f32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Quaternion_layout32, f000c_f32) == 12, "offset mismatch");
