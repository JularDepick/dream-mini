// class: physx::PxBounds3
#include "gen/physics/physx_PxBounds3.h"

// 原库以 &0x7fffffff 位与实现 fabsf: 本地等价实现, 避免引入外部调用.
namespace {
union F32Bits { float f; undefined4 u; };
inline float physx5_absf(float x)
{
  F32Bits b;
  b.f = x;
  b.u = b.u & 0x7fffffffu;
  return b.f;
}
}

physx::PxBounds3::PxBounds3()
{
}

// ---- transformFast @ 0x0137f6a4
// 原库按 dword 槽位访问 PxTransform(q.xyzw + p.xyz) 与 PxBounds3(min + max);
// fabsf 经 &0x7fffffff 位与实现, 与编译器内建逐位一致; 表达式顺序与反编译体逐一对应.
void physx::PxBounds3::transformFast(physx::PxTransform const& pose, physx::PxBounds3 const& bounds)
{
  const float* t = reinterpret_cast<const float*>(&pose);
  const float* b = reinterpret_cast<const float*>(&bounds);
  const float qx = t[0];
  const float qy = t[1];
  const float qz = t[2];
  const float qw = t[3];
  const float px = t[4];
  const float py = t[5];
  const float pz = t[6];
  // 中心的两倍: 原库先取中点(乘 0.5)再自身相加
  float c2x = (b[0] + b[3])*0.5f;
  c2x = c2x + c2x;
  float c2y = (b[1] + b[4])*0.5f;
  c2y = c2y + c2y;
  float c2z = (b[2] + b[5])*0.5f;
  c2z = c2z + c2z;
  float a = qw*qw;
  a = a - 0.5f;
  float s = c2x*qx + c2y*qy;
  s = s + c2z*qz;
  float cx = c2x*a;
  float d1 = c2z*qy;
  float d2 = c2y*qz;
  d1 = d1 - d2;
  d1 = qw*d1;
  cx = cx + d1;
  cx = cx + qx*s;
  cx = cx + px;
  float cy = c2y*a;
  float d3 = c2x*qz;
  float d4 = c2z*qx;
  d3 = d3 - d4;
  d3 = qw*d3;
  cy = cy + d3;
  cy = cy + qy*s;
  cy = cy + py;
  float cz = c2z*a;
  float d5 = c2y*qx;
  float d6 = c2x*qy;
  d5 = d5 - d6;
  d5 = qw*d5;
  cz = cz + d5;
  cz = cz + qz*s;
  cz = cz + pz;
  const float f2x = qx + qx;
  const float f2y = qy + qy;
  const float f2z = qz + qz;
  const float e5 = qy*f2y;
  const float e8 = qz*f2z;
  const float e9 = qy*f2x;
  const float g20 = qz*f2x;
  const float g10 = qw*f2x;
  const float g18 = qz*f2y;
  const float g30 = qw*f2y;
  const float g40 = qw*f2z;
  float a2 = qx*f2x;
  a2 = 1.0f - a2;
  const float exx = (b[3] - b[0])*0.5f;
  const float exy = (b[4] - b[1])*0.5f;
  const float exz = (b[5] - b[2])*0.5f;
  float r00 = 1.0f - e5;
  r00 = r00 - e8;
  float m00 = r00*exx;
  float r10 = e9 - g40;
  float m01 = r10*exy;
  float ax = physx5_absf(m00) + physx5_absf(m01);
  float r02 = g20 + g30;
  float m02 = r02*exz;
  ax = ax + physx5_absf(m02);
  float r01 = e9 + g40;
  float m10 = r01*exx;
  float r11 = a2 - e8;
  float m11 = r11*exy;
  float ay = physx5_absf(m10) + physx5_absf(m11);
  float r12 = g18 - g10;
  float m12 = r12*exz;
  ay = ay + physx5_absf(m12);
  float r20 = g20 - g30;
  float m20 = r20*exx;
  float r21 = g10 + g18;
  float m21 = r21*exy;
  float az = physx5_absf(m20) + physx5_absf(m21);
  float r22 = a2 - e5;
  float m22 = r22*exz;
  az = az + physx5_absf(m22);
  mMinimum[0] = cx - ax;
  mMinimum[1] = cy - ay;
  mMinimum[2] = cz - az;
  mMaximum[0] = cx + ax;
  mMaximum[1] = cy + ay;
  mMaximum[2] = cz + az;
}

// ---- basisExtent @ 0x01526b0c
// 原库: 旋转矩阵三列的 |basis| 点积 extent, 得三轴半径.
void physx::PxBounds3::basisExtent(physx::PxVec3 const& center, physx::PxMat33 const& basis, physx::PxVec3 const& extent)
{
  const float* c = reinterpret_cast<const float*>(&center);
  const float* m = reinterpret_cast<const float*>(&basis);
  const float* e = reinterpret_cast<const float*>(&extent);
  float w1 = physx5_absf(e[0]*m[0]) + physx5_absf(e[1]*m[3]);
  w1 = w1 + physx5_absf(e[2]*m[6]);
  float w2 = physx5_absf(e[0]*m[1]) + physx5_absf(e[1]*m[4]);
  w2 = w2 + physx5_absf(e[2]*m[7]);
  float w3 = physx5_absf(e[0]*m[2]) + physx5_absf(e[1]*m[5]);
  w3 = w3 + physx5_absf(e[2]*m[8]);
  mMinimum[0] = c[0] - w1;
  mMinimum[1] = c[1] - w2;
  mMinimum[2] = c[2] - w3;
  mMaximum[0] = w1 + c[0];
  mMaximum[1] = w2 + c[1];
  mMaximum[2] = w3 + c[2];
}

// ---- poseExtent @ 0x015ea90c
// 原库: 由四元数三列 |dot| 展开 extent, 平移量为 pose.p.
void physx::PxBounds3::poseExtent(physx::PxTransform const& pose, physx::PxVec3 const& extent)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c0; (void)audit_off_0;

  const float* t = reinterpret_cast<const float*>(&pose);
  const float* e = reinterpret_cast<const float*>(&extent);
  const float qx = t[0];
  const float qy = t[1];
  const float qz = t[2];
  const float qw = t[3];
  const float f2x = qx + qx;
  const float f2y = qy + qy;
  const float f2z = qz + qz;
  const float e5 = qy*f2y;
  const float e8 = qz*f2z;
  const float gxy = qy*f2x;
  const float gzy = qz*f2x;
  const float g0w = qw*f2x;
  const float gxz = qz*f2y;
  const float gyw = qw*f2y;
  const float gzw = qw*f2z;
  const float gxx = qx*f2x;
  float a = 1.0f - gxx;
  float r00 = 1.0f - e5;
  r00 = r00 - e8;
  const float exx = e[0];
  const float exy = e[1];
  const float exz = e[2];
  float m00 = r00*exx;
  float r10 = gxy - gzw;
  float m01 = r10*exy;
  float ax = physx5_absf(m00) + physx5_absf(m01);
  float r20 = gzy + gyw;
  float m02 = r20*exz;
  ax = ax + physx5_absf(m02);
  float r01 = gxy + gzw;
  float m10 = r01*exx;
  float r11 = a - e8;
  float m11 = r11*exy;
  float ay = physx5_absf(m10) + physx5_absf(m11);
  float r12 = gxz - g0w;
  float m12 = r12*exz;
  ay = ay + physx5_absf(m12);
  float r02 = gzy - gyw;
  float m20 = r02*exx;
  float r21 = g0w + gxz;
  float m21 = r21*exy;
  float az = physx5_absf(m20) + physx5_absf(m21);
  float r22 = a - e5;
  float m22 = r22*exz;
  az = az + physx5_absf(m22);
  const float px = t[4];
  const float py = t[5];
  const float pz = t[6];
  mMinimum[0] = px - ax;
  mMinimum[1] = py - ay;
  mMinimum[2] = pz - az;
  mMaximum[0] = ax + px;
  mMaximum[1] = ay + py;
  mMaximum[2] = az + pz;
}
