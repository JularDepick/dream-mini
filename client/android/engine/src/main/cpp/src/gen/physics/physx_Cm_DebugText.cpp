/* physx::Cm::DebugText: 依据 temp/trials/decompile-all/out/physx__Cm__DebugText.c
 * 逐函数对照重写 (原库只有一个带参构造 @ 0x01440204).
 * 偏差: 原库调 physx::shdfnd::vsnprintf(char*, unsigned, char const*, va_list),
 *   而生成签名把 va_list 换成占位类 _cg_ns_std_va_list 无法承载真实 va_list,
 *   这里直接调 libc vsnprintf (与 physx_shdfnd_Foundation.cpp 的 errorImpl 同一口径),
 *   缓冲区上限 0x3ef 与原库一致. */
#include "gen/physics/physx_Cm_DebugText.h"

#include <stdarg.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>

namespace {
// PxVec3 在 gen/types.h 只有不透明声明, 不能按成员名访问;
// 按原库写点取视图: +0x00 x / +0x04 y / +0x08 z (三个连续 float).
struct PxVec3View
{
  float x;
  float y;
  float z;
};
}  // namespace

// ---- DebugText (默认构造) @ 无对应原库符号
// 生成头按类名补的默认构造: 原库只有带参构造, 这里保持全零以便安全默认构造.
physx::Cm::DebugText::DebugText()
{
  memset(f0000_text, 0, sizeof f0000_text);
  f03ef_flags = 0;
  f03f0_posX = 0.0f;
  f03f4_posY = 0.0f;
  f03f8_posZ = 0.0f;
  f03fc_size = 0.0f;
}

// ---- DebugText @ 0x01440204
// 原库: 写 +0x3f0/+0x3f4/+0x3f8 (PxVec3 三分量) 与 +0x3fc (float),
//   然后 vsnprintf(this, 0x3ef, fmt, va) 填 +0x000.., 返回 < 1 时把 +0x3ef 清 0.
physx::Cm::DebugText::DebugText(physx::PxVec3 const& pos, float size, char const* fmt, ...)
{
  const PxVec3View& v = reinterpret_cast<const PxVec3View&>(pos);
  f03f0_posX = v.x;
  f03f4_posY = v.y;
  f03f8_posZ = v.z;
  f03fc_size = size;

  va_list ap;
  va_start(ap, fmt);
  const int written = ::vsnprintf(f0000_text, 0x3efu, fmt, ap);
  va_end(ap);

  if (written < 1)
  {
    f03ef_flags = 0;
  }
}

static_assert(sizeof(physx::Cm::DebugText) == 0x400, "sizeof mismatch for physx::Cm::DebugText");
static_assert(sizeof(physx::Cm::physx_Cm_DebugText_layout32) == 0x400, "sizeof mismatch layout32");
static_assert(offsetof(physx::Cm::DebugText, f03ef_flags) == 0x3ef, "f03ef offset");
static_assert(offsetof(physx::Cm::DebugText, f03f0_posX) == 0x3f0, "f03f0 offset");
static_assert(offsetof(physx::Cm::DebugText, f03f4_posY) == 0x3f4, "f03f4 offset");
static_assert(offsetof(physx::Cm::DebugText, f03f8_posZ) == 0x3f8, "f03f8 offset");
static_assert(offsetof(physx::Cm::DebugText, f03fc_size) == 0x3fc, "f03fc offset");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(physx::Cm::physx_Cm_DebugText_layout32, f0000_text) == 0, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_DebugText_layout32, f03ef_u8) == 1007, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_DebugText_layout32, f03f0_u32) == 1008, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_DebugText_layout32, f03f4_u32) == 1012, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_DebugText_layout32, f03f8_u32) == 1016, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_DebugText_layout32, f03fc_u32) == 1020, "offset mismatch");
