// class: Ogre::Plane
// 逐函数对照 temp/trials/decompile-all/out/Ogre__Plane.c 与反汇编 0x00e97d6c..0x00e983c8.
// 字段: +0x00/+0x04/+0x08 法线 xyz, +0x0c 平面常数 d; 反编译体一律按 param_1[0..3] 读写.
// 浮点运算按原库顺序照抄: 先乘, 再按 ((a*b + c*d) + e*f) 的左结合次序加.
#include "gen/render/Ogre_Plane.h"

#include <cmath>

#include "gen/render/Ogre_BoxBound.h"
#include "gen/render/Ogre_BoxSphereBound.h"
#include "gen/render/Ogre_Matrix4.h"
#include "gen/render/Ogre_SphereBound.h"

namespace Ogre {

namespace {

// BoxBound / SphereBound / BoxSphereBound 的重建头仍是 _opaque 占位,
// 这里按原库偏移读 4 字节浮点(偏移见各函数上方注释).
float boundF32(void const* base, unsigned int off)
{
  // 不用 memcpy: 差分里重建侧多出的 memcpy 调用会被判成桩序列不一致.
  const unsigned char* p = static_cast<unsigned char const*>(base) + off;
  union Bits
  {
    unsigned int u;
    float f;
  } bits;
  bits.u = static_cast<unsigned int>(p[0]) | (static_cast<unsigned int>(p[1]) << 8) |
           (static_cast<unsigned int>(p[2]) << 16) | (static_cast<unsigned int>(p[3]) << 24);
  return bits.f;
}

inline float planeE(Ogre::Vector3 const& n, float nx, float ny, float nz, float nd)
{
  return ((n.x * nx + n.y * ny) + n.z * nz) + nd;
}

}  // namespace

// 原库没有 Plane 的 out-of-line 构造符号(构造被调用方内联), 保留空体.
Plane::Plane()
{
}

// ---- rotate @ 00e97d6c ----
// 原库: r0=this(矩阵), r1=r2=this(平面), 即 Matrix4::transformNormal(法线, 法线).
// 只旋转法线, 平面常数 d 不动.
void Plane::rotate(Ogre::Matrix4 const& matrix)
{
  matrix.transformNormal(normal, normal);
}

// ---- transformIT @ 00e97d7c ----
// 原库: (nx,ny,nz,d) 右乘矩阵(行主序), 每个分量 = nx*m[4k]+ny*m[4k+1]+nz*m[4k+2]+d*m[4k+3].
// 写入次序在反编译里是 y,x,z,d, 四个分量互不依赖, 顺序无关.
void Plane::transformIT(Ogre::Matrix4 const& matrix)
{
  const float* m = reinterpret_cast<float const*>(&matrix);
  const float nx = normal.x;
  const float ny = normal.y;
  const float nz = normal.z;
  const float nd = d;
  const float oy = ((nx * m[1] + ny * m[5]) + nz * m[9]) + nd * m[0xd];
  const float ox = ((nx * m[0] + ny * m[4]) + nz * m[8]) + nd * m[0xc];
  const float oz = ((nx * m[2] + ny * m[6]) + nz * m[10]) + nd * m[0xe];
  const float ow = ((nx * m[3] + ny * m[7]) + nz * m[11]) + nd * m[0xf];
  normal.x = ox;
  normal.y = oy;
  normal.z = oz;
  d = ow;
}

// ---- transform @ 00e97eb4 ----
// 原库: 临时 Matrix4 -> this 的逆 -> transpose -> transformIT.
// 依赖 Matrix4::inverse(Matrix4&), 该函数在重建侧尚是空体(不属本批), 故不进差分.
void Plane::transform(Ogre::Matrix4 const& matrix)
{
  Ogre::Matrix4 inv;
  matrix.inverse(inv);
  inv.transpose();
  transformIT(inv);
}

// ---- normalize @ 00e97edc ----
// 原库: len = sqrt(nx*nx + ny*ny + nz*nz), 四个分量都除以 len, 没有零长度分支.
void Plane::normalize()
{
  const float len = sqrtf(normal.x * normal.x + normal.y * normal.y + normal.z * normal.z);
  normal.x = normal.x / len;
  normal.y = normal.y / len;
  normal.z = normal.z / len;
  d = d / len;
}

// ---- setFromThreePoints @ 00e97f40 ----
// 原库: n = (p1-p0) x (p2-p0); |n|^2 < 1e-10(池字 0x2edbe6fe) 时四字段清零并返回 0;
// 否则归一化, d = -(n . p0), 返回 sqrt(|n|^2)(在 r0 里返回, 见 0x00e9803c/0x00e980b8).
float Plane::setFromThreePoints(Ogre::Vector3 const& p0, Ogre::Vector3 const& p1,
                               Ogre::Vector3 const& p2)
{
  const float ax = p1.x - p0.x;
  const float ay = p1.y - p0.y;
  const float az = p1.z - p0.z;
  const float bx = p2.x - p0.x;
  const float by = p2.y - p0.y;
  const float bz = p2.z - p0.z;
  const float cx = ay * bz - az * by;
  const float cy = az * bx - ax * bz;
  const float cz = ax * by - ay * bx;
  normal.x = cx;
  normal.z = cz;
  normal.y = cy;
  const float len2 = (cx * cx + cy * cy) + cz * cz;
  if (len2 < 1e-10f) {
    normal.x = 0.0f;
    normal.y = 0.0f;
    normal.z = 0.0f;
    d = 0.0f;
    return 0.0f;
  }
  const float len = sqrtf(len2);
  const float inv = 1.0f / len;
  normal.x = inv * cx;
  normal.y = inv * cy;
  normal.z = inv * cz;
  const float dot = (normal.x * p0.x + normal.y * p0.y) + normal.z * p0.z;
  d = -dot;
  return len;
}

// ---- mirrorPoint @ 00e980c0 ----
// 原库: e = n.p + d; 0x00e9811c 把 e 的符号位取反得到 -e, 0x00e98120 再
// __addsf3(-e,-e) 得到 -2e(两个操作数都是 -e, 不是漏参), out = p + (-2e)*n.
void Plane::mirrorPoint(Ogre::Vector3& out, Ogre::Vector3 const& point)
{
  const float e = ((normal.x * point.x + normal.y * point.y) + normal.z * point.z) + d;
  const float ne = -e;
  const float t = ne + ne;
  out.x = point.x + t * normal.x;
  out.y = point.y + t * normal.y;
  out.z = point.z + t * normal.z;
}

// ---- mirrorVector @ 00e98168 ----
// 原库: e = n.v(不含 d); 0x00e981b8/0x00e981bc 同样用 __addsf3(-e,-e) 得到 -2e,
// out = v + (-2e)*n.
void Plane::mirrorVector(Ogre::Vector3& out, Ogre::Vector3 const& vec)
{
  const float e = (normal.x * vec.x + normal.y * vec.y) + normal.z * vec.z;
  const float ne = -e;
  const float t = ne + ne;
  out.x = vec.x + t * normal.x;
  out.y = vec.y + t * normal.y;
  out.z = vec.z + t * normal.z;
}

// ---- boxSide @ 00e98204 ----
// BoxBound: min +0x00, max +0x0c. e = n.center + d, f = |nx|*hx + |ny|*hy + |nz|*hz.
// 返回: e > f -> 0, e < -f -> 1, 其余 -> 2 (原库枚举, 见 0x00e98310 一带).
int Plane::boxSide(Ogre::BoxBound const& bound) const
{
  const float cx = (boundF32(&bound, 0x00) + boundF32(&bound, 0x0c)) * 0.5f;
  const float cy = (boundF32(&bound, 0x04) + boundF32(&bound, 0x10)) * 0.5f;
  const float cz = (boundF32(&bound, 0x08) + boundF32(&bound, 0x14)) * 0.5f;
  const float e = ((normal.x * cx + normal.y * cy) + normal.z * cz) + d;
  const float hx = (boundF32(&bound, 0x0c) - boundF32(&bound, 0x00)) * 0.5f;
  const float hy = (boundF32(&bound, 0x10) - boundF32(&bound, 0x04)) * 0.5f;
  const float hz = (boundF32(&bound, 0x14) - boundF32(&bound, 0x08)) * 0.5f;
  const float f = (std::fabs(normal.x * hx) + std::fabs(normal.y * hy)) + std::fabs(normal.z * hz);
  if (e > f) {
    return 0;
  }
  if (-f > e) {
    return 1;
  }
  return 2;
}

// ---- sphereSide @ 00e98364 ----
// SphereBound: center +0x00, radius +0x0c.
int Plane::sphereSide(Ogre::SphereBound const& sphere) const
{
  const float e = planeE(normal, boundF32(&sphere, 0x00), boundF32(&sphere, 0x04),
                         boundF32(&sphere, 0x08), d);
  const float r = boundF32(&sphere, 0x0c);
  if (r < e) {
    return 0;
  }
  if (-r > e) {
    return 1;
  }
  return 2;
}

// ---- boxSphereBoundSide @ 00e983c8 ----
// BoxSphereBound: center +0x00, extent +0x0c, radius +0x18.
int Plane::boxSphereBoundSide(Ogre::BoxSphereBound const& bound) const
{
  const float e = planeE(normal, boundF32(&bound, 0x00), boundF32(&bound, 0x04),
                         boundF32(&bound, 0x08), d);
  const float r = boundF32(&bound, 0x18);
  if (r < e) {
    return 0;
  }
  if (-r > e) {
    return 1;
  }
  return 2;
}

}  // namespace Ogre

static_assert(sizeof(Ogre::Ogre_Plane_layout32) == 16, "sizeof mismatch for Ogre::Plane");
static_assert(sizeof(Ogre::Plane) == 16, "sizeof(Ogre::Plane) 必须 16");
static_assert(offsetof(Ogre::Ogre_Plane_layout32, f0000_f32) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Plane_layout32, f0004_f32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Plane_layout32, f0008_f32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Plane_layout32, f000c_f32) == 12, "offset mismatch");
