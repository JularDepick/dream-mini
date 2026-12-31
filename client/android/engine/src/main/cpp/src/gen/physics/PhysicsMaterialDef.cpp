/* class: PhysicsMaterialDef */
#include "gen/physics/PhysicsMaterialDef.h"
#include "gen/fullrt.h"
#include "gen/gnustl_abi.h"

extern "C" int32_t iRam007a9368;

// 0x00a3795c 是 COW string 引用计数减一 (__gnu_cxx::__exchange_and_add(p,-1));
// 0x00a3796c 是 COW string 释放; 0x01871e10 是 string 拷贝赋值 (共享共享 rep).
// 三者都按 gnustl_abi 的真实语义落地, 不再使用变参零桩.
static inline intptr_t cowRefDec(uintptr_t refcountAddr, uint32_t delta)
{
  return __atomic_fetch_add((int32_t *)(uintptr_t)refcountAddr, (int32_t)delta, __ATOMIC_ACQ_REL);
}
static inline void cowDispose(uintptr_t p)
{
  audio_rt::cow_dispose(p);
}

// PhysicsMaterialDef @ 00ac7130
PhysicsMaterialDef::PhysicsMaterialDef()
{
    __ma<uint8_t>(&this->f0000_u32, 1) = (uint32_t)((uint32_t *)(uintptr_t)(0))[1];
    __ma<uint8_t>(&this->f0000_u32, 2) = (uint32_t)((uint32_t *)(uintptr_t)(0))[2];
    __ma<uint8_t>(&this->f0000_u32, 3) = (uint32_t)((uint32_t *)(uintptr_t)(0))[3];
    __ma<uint8_t>(&this->f0004_u32, 1) = (uint32_t)((uint32_t *)(uintptr_t)(0))[5];
    __ma<uint8_t>(&this->f0004_u32, 2) = (uint32_t)((uint32_t *)(uintptr_t)(0))[6];
    __ma<uint8_t>(&this->f0004_u32, 3) = (uint32_t)((uint32_t *)(uintptr_t)(0))[7];
    __ma<uint8_t>(&this->f0008_u32, 1) = (uint32_t)((uint32_t *)(uintptr_t)(0))[9];
    gnustl_abi::copy_ctor(*reinterpret_cast<uint32_t *>((char *)&this->f0008_u32 + 2), 0 + 10);
    gnustl_abi::copy_ctor(*reinterpret_cast<uint32_t *>((char *)&this->f0008_u32 + 3), 0 + 0xb);
    gnustl_abi::copy_ctor(*reinterpret_cast<uint32_t *>((char *)&this->f000c_u32 + 1), 0 + 0xd);
    gnustl_abi::copy_ctor(*reinterpret_cast<uint32_t *>((char *)&this->f000c_u32 + 2), 0 + 0xe);
    gnustl_abi::copy_ctor(*reinterpret_cast<uint32_t *>((char *)&this->f000c_u32 + 3), 0 + 0xf);
    gnustl_abi::copy_ctor(this->f0010_u32, 0 + 0x10);
    return;
}

PhysicsMaterialDef::PhysicsMaterialDef(PhysicsMaterialDef const&)
{
}

// ---- ~PhysicsMaterialDef @ 007a9288
PhysicsMaterialDef::~PhysicsMaterialDef()
{
    intptr_t iVar1;
    intptr_t iVar2;
    intptr_t iVar3;
    uint8_t auStack_14 [4];

    iVar2 = *(intptr_t *)((uintptr_t)(uintptr_t)iRam007a9368);
    iVar3 = __m<uint32_t>(&this->f0040_u32) + -0xc;
    if ((iVar3 != iVar2) &&
       (iVar1 = cowRefDec(__m<uint32_t>(&this->f0040_u32) + -4,0xffffffff), iVar1 < 1)) {
      cowDispose((uintptr_t)(iVar3 + 0xc));
    }
    iVar3 = __m<uint32_t>(&this->f003c_u32) + -0xc;
    if ((iVar3 != iVar2) &&
       (iVar1 = cowRefDec(__m<uint32_t>(&this->f003c_u32) + -4,0xffffffff), iVar1 < 1)) {
      cowDispose((uintptr_t)(iVar3 + 0xc));
    }
    iVar3 = __m<uint32_t>(&this->f0038_u32) + -0xc;
    if ((iVar3 != iVar2) &&
       (iVar1 = cowRefDec(__m<uint32_t>(&this->f0038_u32) + -4,0xffffffff), iVar1 < 1)) {
      cowDispose((uintptr_t)(iVar3 + 0xc));
    }
    iVar3 = __m<uint32_t>(&this->f0034_u32) + -0xc;
    if ((iVar3 != iVar2) &&
       (iVar1 = cowRefDec(__m<uint32_t>(&this->f0034_u32) + -4,0xffffffff), iVar1 < 1)) {
      cowDispose((uintptr_t)(iVar3 + 0xc));
    }
    iVar3 = __m<uint32_t>(&this->f002c_u32) + -0xc;
    if ((iVar3 != iVar2) &&
       (iVar1 = cowRefDec(__m<uint32_t>(&this->f002c_u32) + -4,0xffffffff), iVar1 < 1)) {
      cowDispose((uintptr_t)(iVar3 + 0xc));
    }
    iVar3 = __m<uint32_t>(&this->f0028_u32) + -0xc;
    if ((iVar3 != iVar2) &&
       (iVar2 = cowRefDec(__m<uint32_t>(&this->f0028_u32) + -4,0xffffffff), iVar2 < 1)) {
      cowDispose((uintptr_t)(iVar3 + 0xc));
    }
    return;
}

static_assert(sizeof(PhysicsMaterialDef_layout32) == 68, "sizeof mismatch for PhysicsMaterialDef");
static_assert(offsetof(PhysicsMaterialDef_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(PhysicsMaterialDef_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PhysicsMaterialDef_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(PhysicsMaterialDef_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(PhysicsMaterialDef_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(PhysicsMaterialDef_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(PhysicsMaterialDef_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(PhysicsMaterialDef_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(PhysicsMaterialDef_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(PhysicsMaterialDef_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(PhysicsMaterialDef_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(PhysicsMaterialDef_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(PhysicsMaterialDef_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(PhysicsMaterialDef_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(PhysicsMaterialDef_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(PhysicsMaterialDef_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(PhysicsMaterialDef_layout32, f0040_u32) == 64, "offset mismatch");
