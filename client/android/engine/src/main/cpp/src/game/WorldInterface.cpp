#include "prelude.h"
#include "WorldInterface.h"

// ---- WorldInterface @ 原库无该符号 ----
WorldInterface::WorldInterface()
{
}

// ---- ~WorldInterface @ 原库无该符号 (虚表槽 0/1 是 0, 说明只声明未定义) ----
WorldInterface::~WorldInterface()
{
}

// ---- isVehicleWorld @ 009dd778  (_ZN14WorldInterface14isVehicleWorldEv)
undefined4 WorldInterface::isVehicleWorld()
{
  /* 原库 4 字节: movs r0,#0; bx lr. 客户端世界不是载具世界. */
  return 0;
}
