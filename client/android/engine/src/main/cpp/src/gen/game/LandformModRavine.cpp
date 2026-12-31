/* class: LandformModRavine */
#include "gen/game/LandformModRavine.h"
#include "gen/th_abi.h"
#include "game/gp8_rt.h"

namespace {

// ---- 4 字节句柄槽解码 ----
// 原库是 32 位 EABI, 这些成员槽内固定 4 字节. 宿主按 uintptr_t / 指针读会在 aarch64 上
// 读 8 字节, 把相邻字段的高位并进指针值; 按 8 字节写则直接压掉相邻字段.
// 口径与 game/gp8_rt.h、gen/physics/physx_ptr_slot.h 一致: 槽内只放 32 位令牌,
// 真指针进侧表; 槽为 0 时解出 0, 判空语义与原库一致; 32 位目标上侧表恒为空,
// 槽内就是指针本身, 行为与原库逐字节等价.
inline uintptr_t gameSlotOf(unsigned int const &slot)
{
  return gpGetPtrSlot(slot);
}

}  // namespace

LandformModRavine::LandformModRavine()
{
  *(uint64_t *)((char *)this + 0x38) = 0;
}

// ---- ~LandformModRavine @ 0x00e11f90 ----
LandformModRavine::~LandformModRavine()
{
  /* +0x30 持有地形修饰对象; 非空时走其虚槽 +0x4 释放 (vptr 区按口径跳过). */
  uintptr_t prev = gameSlotOf(*thAt<0x30, unsigned int>(this));
  if (prev != 0) {
    (*(void (**)(uintptr_t))(*(uintptr_t *)prev + thVSlot<0x4>()))(prev);
  }
}

void LandformModRavine::recursiveModify(World* arg0, int arg1, int arg2, int arg3, int arg4, ChunkGenData& arg5)
{
  LandformModCaves::recursiveModify(arg0, arg1, arg2, arg3, arg4, arg5);
}

// ---- getEllipseY @ 00e11fb4
// 原库 ldrd r0,r1,[r0,#0x38]: 一次读 8 字节. 宿主上该字段拆成两个 4 字节半字(见头文件),
// thAt<0x38> 在 v7 指 +0x38, 在 a64 指 +0x3c, 都正好落在低半字上, 8 字节整读覆盖高低两半.
undefined8 LandformModRavine::getEllipseY()
{
  return (*(unsigned long long *)((char *)thAt<0x38>(this)));
}

// 宿主类偏移: 半字字段在两种 ABI 下都只允许 vptr 宽度差(原库 +4).
static_assert(offsetof(LandformModRavine, f0038_lo_u32) == (sizeof(void*) == 8 ? 0x3c : 0x38),
              "f0038 低半字偏移不符");
static_assert(offsetof(LandformModRavine, f0038_hi_u32) == (sizeof(void*) == 8 ? 0x40 : 0x3c),
              "f0038 高半字偏移不符");
static_assert(sizeof(void*) == 8 ? sizeof(LandformModRavine) == 72 : sizeof(LandformModRavine) == 64,
              "LandformModRavine 原库 sizeof 64, 宿主只允许 vptr 宽度差");
static_assert(sizeof(LandformModRavine_layout32) == 64, "sizeof mismatch for LandformModRavine");
static_assert(offsetof(LandformModRavine_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(LandformModRavine_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(LandformModRavine_layout32, f0038_u64) == 56, "offset mismatch");
static_assert(offsetof(LandformModRavine_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(LandformModRavine_layout32, _pad_0034) == 52, "offset mismatch");
