// class: Ogre::SphereBound
#include "gen/render/Ogre_SphereBound.h"
#include "gen/render/Ogre_BoxBound.h"
#include <math.h>

// 原库是 ARMv7 软浮点, 乘法与加法各走一次 __aeabi_fmul/__aeabi_fadd, 没有融合乘加.
// clang 默认 -ffp-contract=on 会把 "a*b + c" 收成 fmadd, 少一次舍入, 实测差 1 ULP,
// 所以本文件关掉收窄(与 Ogre_RandomGenerator.cpp 同口径).
#pragma STDC FP_CONTRACT OFF

// ---- setVertexBuffer @ 00e5387c ----
// 原库先造一个局部 BoxBound 收整批顶点(0x00e53892 处 bl 之前没搬过 r1/r2/r3,
// 三个实参原样下传给 0x00e5378c), 再按 (min+max)*0.5 得中心,
// 按 |max-min|*0.5 的三轴平方和开方得半径(0x00642544 是 sqrtf 的 PLT 桩).
// 注: AArch64 上 clang 会把 sqrtf 降成 fsqrt 指令, 值同为正确舍入(IEEE), 与原库的
// libm 调用只差 errno; 差分台子另加 -fno-builtin-sqrtf 强制真调用以便挂 sqrtf 桩.
// ---- setVertexBuffer_2 @ 0x00e5387c
void Ogre::SphereBound::setVertexBuffer(float const* vertices, unsigned int stride, unsigned int count)
{
  Ogre::BoxBound box;
  box.setVertexBuffer(vertices, stride, count);
  center[0] = (box.min[0] + box.max[0]) * 0.5f;
  center[1] = (box.min[1] + box.max[1]) * 0.5f;
  center[2] = (box.min[2] + box.max[2]) * 0.5f;
  const float hx = (box.max[0] - box.min[0]) * 0.5f;
  const float hy = (box.max[1] - box.min[1]) * 0.5f;
  const float hz = (box.max[2] - box.min[2]) * 0.5f;
  radius = ::sqrtf(((hx * hx + hy * hy) + hz * hz));
}

static_assert(sizeof(Ogre::Ogre_SphereBound_layout32) == 16, "sizeof mismatch for Ogre::SphereBound");
static_assert(sizeof(Ogre::SphereBound) == 16, "sizeof(Ogre::SphereBound) 必须 16");
static_assert(offsetof(Ogre::Ogre_SphereBound_layout32, f0000_f32) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SphereBound_layout32, f0004_f32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SphereBound_layout32, f0008_f32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SphereBound_layout32, f000c_f32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::SphereBound, radius) == 12, "radius 必须在 +0x0c");
