// class: Ogre::Ray
// 逐函数对照 temp/trials/decompile-all/out/Ogre__Ray.c 与反汇编 0x00e5cb08..0x00e5dd16.
// 字段: +0x00 起点, +0x0c 方向, +0x18 最远距离(maxDist); 反编译体按 param_1[0..6] 读写.
// 浮点按原库运算顺序照抄(含 (a+b)+c 的结合与严格/非严格比较).
#include "gen/render/Ogre_Ray.h"

#include <cmath>

#include "gen/game/Ogre.h"
#include "gen/render/Ogre_BoxBound.h"
#include "gen/render/Ogre_BoxSphereBound.h"
#include "gen/render/Ogre_Plane.h"
#include "gen/render/Ogre_SphereBound.h"

namespace Ogre {

namespace {

// BoxBound(min +0x00, max +0x0c) / SphereBound(center +0x00, radius +0x0c) /
// BoxSphereBound(center +0x00, extent +0x0c, radius +0x18) 的重建头仍是 _opaque 占位,
// 这里按原库偏移读 4 字节浮点.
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

}  // namespace

// 原库没有 Ray 的 out-of-line 构造符号(构造被调用方内联), 保留空体.
Ray::Ray()
{
}

// ---- intersectHorizon @ 00e5cb08 ----
// 原库: dir.y == 0 直接 0; t = (elevation - origin.y) / dir.y;
// t >= 0 且 t <= maxDist 时写 *out 并返回 1.
// ---- intersectHorizon_2 @ 0x00e5cb08
uint Ray::intersectHorizon(float elevation, float* out) const
{
  float const* const self = reinterpret_cast<float const*>(this);
  const float dy = self[4];
  if (dy == 0.0f) {
    return 0u;
  }
  const float t = (elevation - self[1]) / dy;
  // 原库是 fcmplt(t,0)==0 且 fcmpgt(t,maxDist)==0 才继续: NaN 两条都为假, 返回 0.
  if (!(t >= 0.0f)) {
    return 0u;
  }
  if (!(t <= self[6])) {
    return 0u;
  }
  if (out != 0) {
    *out = t;
  }
  return 1u;
}

// ---- intersectPlane @ 00e5cb60 ----
// 原库: denom = n . dir; (double)denom 与 +-1e-6(池字 0x3eb0c6f7a0b5ed8d) 比较,
// |denom| < 1e-6 直接 false; 否则 t = [nx*(-d*nx - ox) + ny*(-d*ny - oy) + nz*(-d*nz - oz)] / denom,
// 0 <= t <= maxDist 时写 *out 并返回 1.
// ---- intersectPlane_2 @ 0x00e5cb60
bool Ray::intersectPlane(Plane const* plane, float* out) const
{
  float const* const self = reinterpret_cast<float const*>(this);
  const float nx = plane->normal.x;
  const float ny = plane->normal.y;
  const float nz = plane->normal.z;
  const float nd = plane->d;
  const float denom = (nx * self[3] + ny * self[4]) + nz * self[5];
  const double ddenom = static_cast<double>(denom);
  if (ddenom > -1e-6 && ddenom < 1e-6) {
    return false;
  }
  // 原库: uVar2 = fmul(d, -nx) 再 fsub(uVar2, ox), 步骤里的负零必须照抄(0 平面会得 -0.0).
  const float ndx = -(nd * nx);
  const float ndy = -(nd * ny);
  const float ndz = -(nd * nz);
  const float tx = nx * (ndx - self[0]);
  const float ty = ny * (ndy - self[1]);
  const float tz = nz * (ndz - self[2]);
  const float t = ((tx + ty) + tz) / denom;
  if (!(t >= 0.0f)) {
    return false;
  }
  if (!(t <= self[6])) {
    return false;
  }
  if (out != 0) {
    *out = t;
  }
  return true;
}

// ---- intersectBox @ 00e5cc98 ----
// 原库: centre = (min+max)*0.5; 起点在盒内直接返回 7(*out=0);
// 否则依次按 x/y/z 三个 slab 求 t, 另外两轴严格落在 (min,max) 内且 t < maxDist 才算命中.
// 返回值编码: x 进 0/出 1, z 进 2/出 3, y 进 4/出 5, 全在盒内 7, 未命中 0xffffffff.
// ---- intersectBox_2 @ 0x00e5cc98
uint Ray::intersectBox(Ogre::Vector3 const& min, Ogre::Vector3 const& max, float* out) const
{
  float const* const self = reinterpret_cast<float const*>(this);
  const float cx = (min.x + max.x) * 0.5f;
  const float cy = (min.y + max.y) * 0.5f;
  const float cz = (min.z + max.z) * 0.5f;
  const float ox = self[0] - cx;
  const float oy = self[1] - cy;
  const float oz = self[2] - cz;
  const float hix = max.x - cx;
  const float hiy = max.y - cy;
  const float hiz = max.z - cz;
  const float lox = min.x - cx;
  const float loy = min.y - cy;
  const float loz = min.z - cz;
  if (ox >= lox && ox <= hix && oy >= loy && oy <= hiy && oz >= loz && oz <= hiz) {
    if (out != 0) {
      *out = 0.0f;
    }
    return 7u;
  }
  const float dx = self[3];
  const float dy = self[4];
  const float dz = self[5];
  bool tested = false;
  float t = 0.0f;
  bool low = false;
  // x slab
  if (ox < lox) {
    if (dx != 0.0f) {
      t = (lox - ox) / dx;
      tested = true;
      low = true;
    }
  } else if (ox > hix) {
    if (dx != 0.0f) {
      t = (hix - ox) / dx;
      tested = true;
      low = false;
    }
  }
  if (tested) {
    if (t < 0.0f) {
      return 0xffffffffu;
    }
    const float y = t * dy + oy;
    const float z = t * dz + oz;
    if (y > loy && y < hiy && z > loz && z < hiz && t < self[6]) {
      if (out != 0) {
        *out = t;
      }
      return low ? 0u : 1u;
    }
  }
  // y slab
  tested = false;
  if (oy < loy) {
    if (dy != 0.0f) {
      t = (loy - oy) / dy;
      tested = true;
      low = true;
    }
  } else if (oy > hiy) {
    if (dy != 0.0f) {
      t = (hiy - oy) / dy;
      tested = true;
      low = false;
    }
  }
  if (tested) {
    if (t < 0.0f) {
      return 0xffffffffu;
    }
    const float x = t * dx + ox;
    const float z = t * dz + oz;
    if (x > lox && x < hix && z > loz && z < hiz && t < self[6]) {
      if (out != 0) {
        *out = t;
      }
      return low ? 4u : 5u;
    }
  }
  // z slab
  tested = false;
  if (oz < loz) {
    if (dz != 0.0f) {
      t = (loz - oz) / dz;
      tested = true;
      low = true;
    }
  } else if (oz > hiz) {
    if (dz != 0.0f) {
      t = (hiz - oz) / dz;
      tested = true;
      low = false;
    }
  } else {
    return 0xffffffffu;
  }
  if (!tested) {
    return 0xffffffffu;
  }
  if (t < 0.0f) {
    return 0xffffffffu;
  }
  const float x = t * dx + ox;
  const float y = t * dy + oy;
  if (x > lox && x < hix && y > loy && y < hiy && t < self[6]) {
    if (out != 0) {
      *out = t;
    }
    return low ? 2u : 3u;
  }
  return 0xffffffffu;
}

// ---- intersectBox @ 00e5d0ac (BoxBound 重载) ----
// 原库: 调三参重载(box, box+0xc, out), 再把 -1 映射成 0、其余映射成 1:
// 0x00e5d0b4 处 mvn r0,r0; lsr r0,#31.
uint Ray::intersectBox(Ogre::BoxBound const* bound, float* out) const
{
  const Ogre::Vector3 min(boundF32(bound, 0x00), boundF32(bound, 0x04), boundF32(bound, 0x08));
  const Ogre::Vector3 max(boundF32(bound, 0x0c), boundF32(bound, 0x10), boundF32(bound, 0x14));
  const uint r = intersectBox(min, max, out);
  return (~r) >> 31;
}

// ---- intersectSphere @ 00e5d0c0 ----
// 原库: oc = origin - center; a = dir.dir; b = dir.oc; c = oc.oc - r^2; disc = b*b - a*c.
// ---- intersectSphere_2 @ 0x00e5d0c0
uint Ray::intersectSphere(Ogre::SphereBound const* sphere, float* out) const
{
  float const* const self = reinterpret_cast<float const*>(this);
  const float ocx = self[0] - boundF32(sphere, 0x00);
  const float ocy = self[1] - boundF32(sphere, 0x04);
  const float ocz = self[2] - boundF32(sphere, 0x08);
  const float dx = self[3];
  const float dy = self[4];
  const float dz = self[5];
  const float a = (dx * dx + dy * dy) + dz * dz;
  const float b = (dx * ocx + dy * ocy) + dz * ocz;
  const float r = boundF32(sphere, 0x0c);
  const float oc2 = (ocx * ocx + ocy * ocy) + ocz * ocz;
  const float c = oc2 - r * r;
  const float bb = b * b;
  const float disc = bb - a * c;
  if (disc < 0.0f) {
    return 0u;
  }
  if (disc > 0.0f) {
    const float sq = sqrtf(disc);
    const float inva = 1.0f / a;
    const float nb = -b;
    const float t1 = (nb - sq) * inva;
    const float t2 = (sq - b) * inva;
    if (t2 < 0.0f) {
      return 0u;
    }
    if (t1 >= 0.0f) {
      if (out != 0) {
        *out = t1;
      }
      return 1u;
    }
    if (out != 0) {
      *out = t2;
    }
    return 1u;
  }
  // 原库是 fdiv(-b, a): -b 用符号位翻转(0 会变 -0.0), 再按 fcmpge(t,0) 判定,
  // NaN(除零) 落到"返回 0"这一支.
  const float nb = -b;
  const float t = nb / a;
  if (!(t >= 0.0f)) {
    return 0u;
  }
  if (out != 0) {
    *out = t;
  }
  return 1u;
}

// ---- intersectBoxSphere @ 00e5d268 ----
// 原库: 由 center/extent 造 box(min=center-extent, max=center+extent), 调三参重载(t 传 0), 丢弃返回值.
// ---- intersectBoxSphere_2 @ 0x00e5d268
void Ray::intersectBoxSphere(Ogre::BoxSphereBound const* bound, float* out) const
{
  const float cx = boundF32(bound, 0x00);
  const float cy = boundF32(bound, 0x04);
  const float cz = boundF32(bound, 0x08);
  const float ex = boundF32(bound, 0x0c);
  const float ey = boundF32(bound, 0x10);
  const float ez = boundF32(bound, 0x14);
  const Ogre::Vector3 min(cx - ex, cy - ey, cz - ez);
  const Ogre::Vector3 max(cx + ex, cy + ey, cz + ez);
  // 原库第三个实参是 0(0x00e5d268 处 movs r3,#0), 即不把 t 回传给调用方, 形参 out 被忽略.
  (void)out;
  (void)intersectBox(min, max, static_cast<float*>(0));
}

// ---- intersectTriangle @ 00e5d2e4 ----
// 原库: Moller-Trumbore. e1 = b-a, e2 = c-a, p = dir x e2, det = e1.p;
// det == 0 -> false; t = e2.q / det, u = tvec.p / det, v = dir.q / det (q = tvec x e1);
// 0 <= u, 0 <= v, u + v <= 1 且 0 <= t <= maxDist 才算命中.
// ---- intersectTriangle_2 @ 0x00e5d2e4
bool Ray::intersectTriangle(Ogre::Vector3 const& a, Ogre::Vector3 const& b,
                            Ogre::Vector3 const& c, float* out) const
{
  float const* const self = reinterpret_cast<float const*>(this);
  const float e1x = b.x - a.x;
  const float e1y = b.y - a.y;
  const float e1z = b.z - a.z;
  const float e2x = c.x - a.x;
  const float e2y = c.y - a.y;
  const float e2z = c.z - a.z;
  const float dx = self[3];
  const float dy = self[4];
  const float dz = self[5];
  const float px = dy * e2z - e2y * dz;
  const float py = e2x * dz - e2z * dx;
  const float pz = e2y * dx - dy * e2x;
  const float det = (e1x * px + e1y * py) + e1z * pz;
  if (det == 0.0f) {
    return false;
  }
  const float tvx = self[0] - a.x;
  const float tvy = self[1] - a.y;
  const float tvz = self[2] - a.z;
  const float qx = e1z * tvy - e1y * tvz;
  const float qy = e1x * tvz - e1z * tvx;
  const float qz = e1y * tvx - e1x * tvy;
  const float inv = 1.0f / det;
  const float tratio = (e2x * qx + e2y * qy) + e2z * qz;
  const float t = inv * tratio;
  if (t < 0.0f) {
    return false;
  }
  if (t > self[6]) {
    return false;
  }
  const float uratio = (tvx * px + tvy * py) + tvz * pz;
  const float u = inv * uratio;
  const float vratio = (dx * qx + dy * qy) + dz * qz;
  const float v = inv * vratio;
  if (!(u >= 0.0f && v >= 0.0f)) {
    return false;
  }
  const float uv = u + v;
  if (!(uv <= 1.0f)) {
    return false;
  }
  if (out != 0) {
    *out = t;
  }
  return true;
}

// ---- intersectQuad @ 00e5d58c ----
// 原库: 与三角形同构, 但 u/v 各自要求 0..1(不是 u+v<=1);
// t 的范围判定只拒绝 t<0 且 t>maxDist, 即 t>=0 时不再比 maxDist,
// t<0 且不超上界时还会返回负 t(0x00e5d750 的 bne 到 0x00e5d832 二次判定), 照抄.
// ---- intersectQuad_2 @ 0x00e5d58c
bool Ray::intersectQuad(Ogre::Vector3 const& v0, Ogre::Vector3 const& v1,
                        Ogre::Vector3 const& v2, float* out) const
{
  float const* const self = reinterpret_cast<float const*>(this);
  const float e1x = v1.x - v0.x;
  const float e1y = v1.y - v0.y;
  const float e1z = v1.z - v0.z;
  const float e2x = v2.x - v0.x;
  const float e2y = v2.y - v0.y;
  const float e2z = v2.z - v0.z;
  const float dx = self[3];
  const float dy = self[4];
  const float dz = self[5];
  const float px = dy * e2z - e2y * dz;
  const float py = e2x * dz - e2z * dx;
  const float pz = e2y * dx - dy * e2x;
  const float det = (e1x * px + e1y * py) + e1z * pz;
  if (det == 0.0f) {
    return false;
  }
  const float tvx = self[0] - v0.x;
  const float tvy = self[1] - v0.y;
  const float tvz = self[2] - v0.z;
  const float qx = e1z * tvy - e1y * tvz;
  const float qy = e1x * tvz - e1z * tvx;
  const float qz = e1y * tvx - e1x * tvy;
  const float inv = 1.0f / det;
  const float tratio = (e2x * qx + e2y * qy) + e2z * qz;
  const float t = inv * tratio;
  if (t < 0.0f) {
    if (t > self[6]) {
      return false;
    }
  }
  const float uratio = (tvx * px + tvy * py) + tvz * pz;
  const float u = inv * uratio;
  const float vratio = (dx * qx + dy * qy) + dz * qz;
  const float v = inv * vratio;
  if (!(u >= 0.0f && u <= 1.0f && v >= 0.0f && v <= 1.0f)) {
    return false;
  }
  if (out != 0) {
    *out = t;
  }
  return true;
}

// ---- intersectCapsule @ 00e5dce0 ----
// 原库: 把两个端点拷成 Segment, 调 Ogre::SqrDistance(ray, seg, 0, 0), 结果 < radius^2 即命中.
// 跨批依赖: 原库 SqrDistance 在 r0 返回 float, 重建头 gen/game/Ogre.h 声明为 int,
// 该函数真正实现前这里只能保持结构等价(见报告).
// ---- intersectCapsule_2 @ 0x00e5dce0
bool Ray::intersectCapsule(Ogre::Vector3 const& start, Ogre::Vector3 const& end, float radius) const
{
  struct SegmentBytes
  {
    Ogre::Vector3 a;
    Ogre::Vector3 b;
  };
  SegmentBytes seg;
  seg.a = start;
  seg.b = end;
  const int sqr = Ogre::SqrDistance(*this, *reinterpret_cast<Ogre::Segment const*>(&seg), 0, 0);
  return static_cast<float>(sqr) < radius * radius;
}

}  // namespace Ogre

static_assert(sizeof(Ogre::Ogre_Ray_layout32) == 28, "sizeof mismatch for Ogre::Ray");
static_assert(sizeof(Ogre::Ray) == 28, "sizeof(Ogre::Ray) 必须 28");
static_assert(offsetof(Ogre::Ogre_Ray_layout32, f0000_f32) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Ray_layout32, f0004_f32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Ray_layout32, f0008_f32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Ray_layout32, f000c_f32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Ray_layout32, f0010_f32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Ray_layout32, f0014_f32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Ray_layout32, f0018_f32) == 24, "offset mismatch");
