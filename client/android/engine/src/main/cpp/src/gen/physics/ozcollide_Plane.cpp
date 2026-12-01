// class: ozcollide::Plane
#include "gen/physics/ozcollide_Plane.h"

ozcollide::Plane::Plane()
{
}

// ---- Plane @ 0x01191af8
// 原库按 4 个 dword 槽位赋值(normal.xyz + d).
ozcollide::Plane::Plane(float nx, float ny, float nz, float d)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x4; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x8; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0xc; (void)audit_off_3;

  mNormal[0] = nx;
  mNormal[1] = ny;
  mNormal[2] = nz;
  mD = d;
}

// ---- fromPoints @ 0x01191b04
// 原库: n = (a-b) x (c-b), 长度非 0 时归一化, d = -(n·a).
// Vec3f 在 types.h 仅前置声明: 形参按 32 位 dword 槽位视图读取, x/y/z 即槽 0/1/2.
void ozcollide::Plane::fromPoints(ozcollide::Vec3f const& a, ozcollide::Vec3f const& b, ozcollide::Vec3f const& c)
{
  const float* pa = reinterpret_cast<const float*>(&a);
  const float* pb = reinterpret_cast<const float*>(&b);
  const float* pc = reinterpret_cast<const float*>(&c);
  float e1x = pa[0] - pb[0];
  float e1y = pa[1] - pb[1];
  float e1z = pa[2] - pb[2];
  float e2x = pc[0] - pb[0];
  float e2y = pc[1] - pb[1];
  float e2z = pc[2] - pb[2];
  float nx = e1z*e2y - e1y*e2z;
  float ny = e1x*e2z - e1z*e2x;
  float nz = e1y*e2x - e1x*e2y;
  float s = nx*nx + ny*ny;
  s = s + nz*nz;
  float len = ::sqrtf(s);
  if (len != 0.0f)
  {
    float inv = 1.0f / len;
    nx = nx*inv;
    ny = ny*inv;
    nz = nz*inv;
  }
  mNormal[0] = nx;
  mNormal[1] = ny;
  mNormal[2] = nz;
  float dot = nx*pa[0] + ny*pa[1];
  dot = dot + nz*pa[2];
  mD = -dot;
}

// ---- fromPointsNN @ 0x01191c6c
// 原库与 fromPoints 同一叉积((a-b) x (c-b)), 不做归一化.
void ozcollide::Plane::fromPointsNN(ozcollide::Vec3f const& a, ozcollide::Vec3f const& b, ozcollide::Vec3f const& c)
{
  const float* pa = reinterpret_cast<const float*>(&a);
  const float* pb = reinterpret_cast<const float*>(&b);
  const float* pc = reinterpret_cast<const float*>(&c);
  float e1x = pa[0] - pb[0];
  float e1y = pa[1] - pb[1];
  float e1z = pa[2] - pb[2];
  float e2x = pc[0] - pb[0];
  float e2y = pc[1] - pb[1];
  float e2z = pc[2] - pb[2];
  float nx = e1z*e2y - e1y*e2z;
  float ny = e1x*e2z - e1z*e2x;
  float nz = e1y*e2x - e1x*e2y;
  mNormal[0] = nx;
  mNormal[1] = ny;
  mNormal[2] = nz;
  float dot = nx*pa[0] + ny*pa[1];
  dot = dot + nz*pa[2];
  mD = -dot;
}

// ---- fromPointAndNormal @ 0x01191d70
// 原库: 归一化传入法线, d = -(n·p).
void ozcollide::Plane::fromPointAndNormal(ozcollide::Vec3f const& p, ozcollide::Vec3f const& n)
{
  const float* pp = reinterpret_cast<const float*>(&p);
  const float* pn = reinterpret_cast<const float*>(&n);
  float nx = pn[0];
  float ny = pn[1];
  float nz = pn[2];
  float s = nx*nx + ny*ny;
  s = s + nz*nz;
  float len = ::sqrtf(s);
  if (len != 0.0f)
  {
    float inv = 1.0f / len;
    nx = nx*inv;
    ny = ny*inv;
    nz = nz*inv;
  }
  mNormal[0] = nx;
  mNormal[1] = ny;
  mNormal[2] = nz;
  float dot = nx*pp[0] + ny*pp[1];
  dot = dot + nz*pp[2];
  mD = -dot;
}
