/* NpActor::Offsets: 依据 temp/trials/decompile-all/out/physx__NpActor__Offsets.c 重写.
 * 构造函数 @ 0x012c18d0: 两段镜像块各清零 0x48 字节, 再写 +0x14/+0x18/+0x34 = 0x0c
 * 与 +0x5c/+0x60/+0x7c = 0x30. 类非多态, 具名字段的宿主偏移就是原库逻辑偏移. */
#include "gen/physics/physx_NpActor_Offsets.h"

#include <stddef.h>
#include <string.h>

static_assert(sizeof(physx::NpActor::Offsets::Mirror) == 0x48, "Mirror size");
static_assert(offsetof(physx::NpActor::Offsets::Mirror, f0014_u32) == 0x14, "f0014");
static_assert(offsetof(physx::NpActor::Offsets::Mirror, f0018_u32) == 0x18, "f0018");
static_assert(offsetof(physx::NpActor::Offsets::Mirror, f0034_u32) == 0x34, "f0034");
static_assert(sizeof(physx::NpActor::Offsets) == 0x90, "Offsets size");

// ---- Offsets @ 0x012c18d0 ----
physx::NpActor::Offsets::Offsets()
{
  memset(&mMirror0, 0, sizeof(mMirror0));
  memset(&mMirror1, 0, sizeof(mMirror1));

  mMirror0.f0018_u32 = 0x0c;
  mMirror0.f0014_u32 = 0x0c;
  mMirror0.f0034_u32 = 0x0c;

  mMirror1.f0018_u32 = 0x30;
  mMirror1.f0014_u32 = 0x30;
  mMirror1.f0034_u32 = 0x30;
}
