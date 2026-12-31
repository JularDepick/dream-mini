/* class: physx::Sq::BitArray */
#include "gen/physics/physx_Sq_BitArray.h"

// ---- BitArray @ 0x01310b88 ----
// 反汇编 (ARM): mov r2,#0 / str r2,[r0] / str r2,[r0,#4] / bx lr. 首槽与位图指针槽清零.
physx::Sq::BitArray::BitArray()
{
  *reinterpret_cast<unsigned int*>((char*)this + 0x00) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x04) = 0;
}

undefined4 physx::Sq::BitArray::init(unsigned int)
{
  return (undefined4)0;
}

void physx::Sq::BitArray::resize(unsigned int)
{
}
