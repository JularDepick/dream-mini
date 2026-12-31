/* class: physx::pvdsdk::StringTable */
#include "gen/physics/physx_pvdsdk_StringTable.h"
#include "gen/th_abi.h"

// ---- StringTable @ 0x0102bd2c ----
// 反汇编 (Thumb): movs r3,#0 / str r3,[r0,#8] / str r3,[r0] / str r3,[r0,#4] / bx lr.
physx::pvdsdk::StringTable::StringTable()
{
  *reinterpret_cast<unsigned int*>((char*)this + 0x00) = 0;
  *reinterpret_cast<unsigned int*>((char *)thAt<0x04>(this)) = 0;
  *reinterpret_cast<unsigned int*>((char *)thAt<0x08>(this)) = 0;
}

physx::pvdsdk::StringTable::~StringTable()
{
}

int * physx::pvdsdk::StringTable::create()
{
  return 0;
}
