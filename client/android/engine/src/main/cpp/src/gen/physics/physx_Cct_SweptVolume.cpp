/* class: physx::Cct::SweptVolume */
#include "gen/physics/physx_Cct_SweptVolume.h"

#include "gen/th_abi.h"

// ---- SweptVolume @ 0x0140eaec
// 原库: vptr 写(编译器生成) + +0x24 置 2, 其余字段不在本构造函数里.
physx::Cct::SweptVolume::SweptVolume()
{
  *thAt<0x24, unsigned int>(this) = 2u;
}

// ---- ~SweptVolume @ 0x0140eb0c ----
physx::Cct::SweptVolume::~SweptVolume()
{
}
