// class: Ogre::BoxBound
#include "gen/render/Ogre_BoxBound.h"

// 原库是 ARMv7 软浮点, 乘法与加法各走一次 __aeabi_fmul/__aeabi_fadd, 没有融合乘加.
// clang 默认 -ffp-contract=on 会把 "a*b + c" 收成 fmadd, 少一次舍入, 实测差 1 ULP,
// 所以本文件关掉收窄(与 Ogre_RandomGenerator.cpp 同口径).
#pragma STDC FP_CONTRACT OFF

// ---- setVertexBuffer @ 00e5378c ----
// 原库: 置 valid=0; 逐顶点按 stride 前进, 首顶点同时写 min/max, 其后各自收缩.
// 比较的两处极性照抄反编译: 顶点"不小于"min 时写 min, 顶点"不大于"max 时写 max
// (即 fcmplt(min,v) 取反, 与 libm 的 fminf 语义在 NaN 上不同, 不要换成 fminf).
// ---- setVertexBuffer_2 @ 0x00e5378c
void Ogre::BoxBound::setVertexBuffer(float const* vertices, unsigned int stride, unsigned int count)
{
  valid = false;
  if (count != 0) {
    do {
      --count;
      if (!valid) {
        const float x = vertices[0];
        const float y = vertices[1];
        const float z = vertices[2];
        max[0] = x;
        max[1] = y;
        max[2] = z;
        min[0] = x;
        min[1] = y;
        min[2] = z;
        valid = true;
      } else {
        if (!(min[0] < vertices[0])) {
          min[0] = vertices[0];
        }
        if (!(min[1] < vertices[1])) {
          min[1] = vertices[1];
        }
        if (!(min[2] < vertices[2])) {
          min[2] = vertices[2];
        }
        if (!(max[0] > vertices[0])) {
          max[0] = vertices[0];
        }
        if (!(max[1] > vertices[1])) {
          max[1] = vertices[1];
        }
        if (!(max[2] > vertices[2])) {
          max[2] = vertices[2];
        }
      }
      if (count == 0) {
        break;
      }
      vertices = reinterpret_cast<float const*>(reinterpret_cast<char const*>(vertices) + stride);
    } while (true);
  }
}

// ---- transformBy @ 00e52e44 ----
// 八个角各做一次行向量变换(x' = ((x*m0 + y*m4) + z*m8) + m12), 折出新的 min/max.
// 原库 0x00e52e44 处 r0 存进 fp 当返回缓冲, r1=this 当源盒, r2=矩阵,
// 故返回类型是按值返回的 BoxBound(_ZNK 只给 const 与 Matrix4 const&).
// ---- transformBy_2 @ 0x00e52e44
Ogre::BoxBound Ogre::BoxBound::transformBy(Ogre::Matrix4 const& m) const
{
  const float* const t = reinterpret_cast<float const*>(&m);
  const float lo[3] = { min[0], min[1], min[2] };
  const float hi[3] = { max[0], max[1], max[2] };
  BoxBound r;
  r.valid = true;
  for (int i = 0; i < 8; ++i) {
    const float x = (i & 1) ? hi[0] : lo[0];
    const float y = (i & 2) ? hi[1] : lo[1];
    const float z = (i & 4) ? hi[2] : lo[2];
    const float px = (((x * t[0] + y * t[4]) + z * t[8]) + t[0xc]);
    const float py = (((x * t[1] + y * t[5]) + z * t[9]) + t[0xd]);
    const float pz = (((x * t[2] + y * t[6]) + z * t[10]) + t[0xe]);
    if (i == 0) {
      r.min[0] = px;
      r.min[1] = py;
      r.min[2] = pz;
      r.max[0] = px;
      r.max[1] = py;
      r.max[2] = pz;
    } else {
      if (!(px > r.min[0])) {
        r.min[0] = px;
      }
      if (!(py > r.min[1])) {
        r.min[1] = py;
      }
      if (!(pz > r.min[2])) {
        r.min[2] = pz;
      }
      if (!(px < r.max[0])) {
        r.max[0] = px;
      }
      if (!(py < r.max[1])) {
        r.max[1] = py;
      }
      if (!(pz < r.max[2])) {
        r.max[2] = pz;
      }
    }
  }
  return r;
}

// ---- transformProjectBy @ 00e53630 ----
// 与 transformBy 同源, 但每个角先过 Matrix4::transformVec4(第四分量取 1.0f),
// 再按 w 做透视除法. 原库此处 in 与 out 指向同一块 4 float, transformVec4 先把入参
// 全读出来再写回, 所以别名安全.
// 重建侧 Matrix4::transformVec4(0x00e57d58) 目前仍是空体(该类归 matrix 批次),
// 故这里按 0x00e57d58 的实测次序内联; 该方法落地后可换成 m.transformVec4(v, v).
// ---- transformProjectBy_2 @ 0x00e53630
Ogre::BoxBound Ogre::BoxBound::transformProjectBy(Ogre::Matrix4 const& m) const
{
  const float* const t = reinterpret_cast<float const*>(&m);
  const float lo[3] = { min[0], min[1], min[2] };
  const float hi[3] = { max[0], max[1], max[2] };
  BoxBound r;
  r.valid = false;
  for (int i = 0; i < 8; ++i) {
    const float x = (i & 1) ? hi[0] : lo[0];
    const float y = (i & 2) ? hi[1] : lo[1];
    const float z = (i & 4) ? hi[2] : lo[2];
    const float px = (((x * t[0] + y * t[4]) + z * t[8]) + 1.0f * t[0xc]);
    const float py = (((x * t[1] + y * t[5]) + z * t[9]) + 1.0f * t[0xd]);
    const float pz = (((x * t[2] + y * t[6]) + z * t[10]) + 1.0f * t[0xe]);
    const float pw = (((x * t[3] + y * t[7]) + z * t[11]) + 1.0f * t[0xf]);
    const float qx = px / pw;
    const float qy = py / pw;
    const float qz = pz / pw;
    if (!r.valid) {
      r.min[0] = qx;
      r.min[1] = qy;
      r.min[2] = qz;
      r.max[0] = qx;
      r.max[1] = qy;
      r.max[2] = qz;
      r.valid = true;
    } else {
      if (!(qx > r.min[0])) {
        r.min[0] = qx;
      }
      if (!(qy > r.min[1])) {
        r.min[1] = qy;
      }
      if (!(qz > r.min[2])) {
        r.min[2] = qz;
      }
      if (!(qx < r.max[0])) {
        r.max[0] = qx;
      }
      if (!(qy < r.max[1])) {
        r.max[1] = qy;
      }
      if (!(qz < r.max[2])) {
        r.max[2] = qz;
      }
    }
  }
  return r;
}

static_assert(sizeof(Ogre::Ogre_BoxBound_layout32) == 28, "sizeof mismatch for Ogre::BoxBound");
static_assert(sizeof(Ogre::BoxBound) == 28, "sizeof(Ogre::BoxBound) 必须 28");
static_assert(offsetof(Ogre::Ogre_BoxBound_layout32, f0000_f32) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoxBound_layout32, f0004_f32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoxBound_layout32, f0008_f32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoxBound_layout32, f000c_f32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoxBound_layout32, f0010_f32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoxBound_layout32, f0014_f32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoxBound_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(Ogre::BoxBound, max) == 12, "max 必须在 +0x0c");
static_assert(offsetof(Ogre::BoxBound, valid) == 24, "valid 必须在 +0x18");
