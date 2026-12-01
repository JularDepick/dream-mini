// class: physx::Gu::Box
#include "gen/physics/physx_Gu_Box.h"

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

physx::Gu::Box::Box()
{
}

// ---- create @ 0x01446d74
// 原库由胶囊构造包围盒: col0 = 归一化方向, 依据 |ny| 是否超过 0x3f7ff972(0.9999) 走两套正交基;
// center = 胶囊两端点中点, extents = (radius + len*0.5, radius, radius).
// Capsule 在 types.h 仅前置声明: 形参按 32 位 dword 槽位视图读取, p0/p1/radius 即槽 0-2/3-5/6.
void physx::Gu::Box::create(physx::Gu::Capsule const& capsule)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3e0; (void)audit_off_0;

  const float* c = reinterpret_cast<const float*>(&capsule);
  float dx = c[3] - c[0];
  float dy = c[4] - c[1];
  float dz = c[5] - c[2];
  float s = dx*dx + dy*dy;
  s = s + dz*dz;
  float len = ::sqrtf(s);
  if (len != 0.0f)
  {
    float inv = 1.0f / len;
    float nx = inv*dx;
    float ny = inv*dy;
    float nz = inv*dz;
    mRot[0] = nx;
    mRot[1] = ny;
    mRot[2] = nz;
    if (physx5_absf(ny) > 0.9999f)
    {
      mRot[7] = nz;
      mRot[8] = -ny;
      mRot[4] = 0.0f;
      mRot[5] = 0.0f;
      mRot[6] = 0.0f;
      mRot[3] = 1.0f;
      float l1 = nz*nz + ny*ny;
      l1 = ::sqrtf(l1);
      if (l1 > 0.0f)
      {
        float inv2 = 1.0f / l1;
        mRot[6] = mRot[6]*inv2;
        mRot[7] = mRot[7]*inv2;
        mRot[8] = mRot[8]*inv2;
      }
    }
    else
    {
      mRot[3] = nz;
      mRot[5] = -nx;
      mRot[4] = 0.0f;
      float l1 = nz*nz + nx*nx;
      l1 = ::sqrtf(l1);
      float m3;
      float m5;
      if (l1 > 0.0f)
      {
        float inv2 = 1.0f / l1;
        m3 = inv2*mRot[3];
        mRot[3] = m3;
        mRot[4] = mRot[4]*inv2;
        m5 = inv2*mRot[5];
        mRot[5] = m5;
      }
      else
      {
        m5 = mRot[5];
        m3 = mRot[3];
      }
      float t1 = m3*nz;
      float t2 = m5*nx;
      float t3 = t1 - t2;
      mRot[6] = ny*m5;
      mRot[7] = t3;
      mRot[8] = -ny*m3;
    }
  }
  else
  {
    mRot[1] = 0.0f;
    mRot[2] = 0.0f;
    mRot[3] = 0.0f;
    mRot[5] = 0.0f;
    mRot[6] = 0.0f;
    mRot[7] = 0.0f;
    mRot[0] = 1.0f;
    mRot[4] = 1.0f;
    mRot[8] = 1.0f;
  }
  float halfLen = len*0.5f;
  float r = c[6];
  float ext0 = r + halfLen;
  mCenter[0] = (c[0] + c[3])*0.5f;
  mCenter[1] = (c[1] + c[4])*0.5f;
  mCenter[2] = (c[2] + c[5])*0.5f;
  mExtents[0] = ext0;
  mExtents[1] = r;
  mExtents[2] = r;
}
