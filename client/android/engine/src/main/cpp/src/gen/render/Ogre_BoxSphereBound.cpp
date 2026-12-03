// class: Ogre::BoxSphereBound
#include "gen/render/Ogre_BoxSphereBound.h"
#include <math.h>

// 原库是 ARMv7 软浮点, 乘法与加法各走一次 __aeabi_fmul/__aeabi_fadd, 没有融合乘加.
// clang 默认 -ffp-contract=on 会把 "a*b + c" 收成 fmadd, 少一次舍入, 实测差 1 ULP,
// 所以本文件关掉收窄(与 Ogre_RandomGenerator.cpp 同口径).
#pragma STDC FP_CONTRACT OFF

// ---- transformBy @ 00e53954 ----
// 原库三步:
// 一, center 走一次行向量变换(x' = ((x*m0 + y*m4) + z*m8) + m12), 写回结果 +0x00..0x08;
// 二, halfExtent 先清 0, 再对八个角 center + sign*halfExtent 各变换一次,
//     用 (变换点 - 新 center) 逐轴取最大, 即旋转后的半长;
// 三, radius 乘上矩阵的最大行长 sqrt(max(行0², 行1², 行2²)), 行长取 m[0..2]/m[4..6]/m[8..10].
// 0x00e53954 处 r0 存进 r7 当返回缓冲, r1=this, r2=矩阵, 故按值返回.
// ---- transformBy_2 @ 0x00e53954
Ogre::BoxSphereBound Ogre::BoxSphereBound::transformBy(Ogre::Matrix4 const& m) const
{
  const float* const t = reinterpret_cast<float const*>(&m);
  BoxSphereBound r;
  r.center[0] = (((center[0] * t[0] + center[1] * t[4]) + center[2] * t[8]) + t[0xc]);
  r.center[1] = (((center[0] * t[1] + center[1] * t[5]) + center[2] * t[9]) + t[0xd]);
  r.center[2] = (((center[0] * t[2] + center[1] * t[6]) + center[2] * t[10]) + t[0xe]);
  r.halfExtent[0] = 0.0f;
  r.halfExtent[1] = 0.0f;
  r.halfExtent[2] = 0.0f;
  const float ex = halfExtent[0];
  const float ey = halfExtent[1];
  const float ez = halfExtent[2];
  for (int i = 0; i < 8; ++i) {
    const float sx = (i & 1) ? 1.0f : -1.0f;
    const float sy = (i & 2) ? 1.0f : -1.0f;
    const float sz = (i & 4) ? 1.0f : -1.0f;
    const float x = (sx * ex + center[0]);
    const float y = (sy * ey + center[1]);
    const float z = (sz * ez + center[2]);
    const float px = (((x * t[0] + y * t[4]) + z * t[8]) + t[0xc]);
    const float py = (((x * t[1] + y * t[5]) + z * t[9]) + t[0xd]);
    const float pz = (((x * t[2] + y * t[6]) + z * t[10]) + t[0xe]);
    const float dx = px - r.center[0];
    const float dy = py - r.center[1];
    const float dz = pz - r.center[2];
    if (dx > r.halfExtent[0]) {
      r.halfExtent[0] = dx;
    }
    if (dy > r.halfExtent[1]) {
      r.halfExtent[1] = dy;
    }
    if (dz > r.halfExtent[2]) {
      r.halfExtent[2] = dz;
    }
  }
  const float l0 = ((t[0] * t[0] + t[1] * t[1]) + t[2] * t[2]);
  const float l1 = ((t[4] * t[4] + t[5] * t[5]) + t[6] * t[6]);
  const float l2 = ((t[8] * t[8] + t[9] * t[9]) + t[10] * t[10]);
  float best = (l1 > l2) ? l1 : l2;
  if (l0 > best) {
    best = l0;
  }
  r.radius = radius * ::sqrtf(best);
  return r;
}

static_assert(sizeof(Ogre::Ogre_BoxSphereBound_layout32) == 28, "sizeof mismatch for Ogre::BoxSphereBound");
static_assert(sizeof(Ogre::BoxSphereBound) == 28, "sizeof(Ogre::BoxSphereBound) 必须 28");
static_assert(offsetof(Ogre::Ogre_BoxSphereBound_layout32, f0000_f32) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoxSphereBound_layout32, f0004_f32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoxSphereBound_layout32, f0008_f32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoxSphereBound_layout32, f000c_f32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoxSphereBound_layout32, f0010_f32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoxSphereBound_layout32, f0014_f32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoxSphereBound_layout32, f0018_f32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::BoxSphereBound, halfExtent) == 12, "halfExtent 必须在 +0x0c");
static_assert(offsetof(Ogre::BoxSphereBound, radius) == 24, "radius 必须在 +0x18");
