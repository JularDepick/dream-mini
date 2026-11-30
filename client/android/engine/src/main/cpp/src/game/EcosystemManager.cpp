#include "prelude.h"
#include "EcosystemManager.h"

// ---- EcosystemManager @ 00e0b218  (_ZN16EcosystemManagerC1Ev / C2Ev 同址同体)
EcosystemManager::EcosystemManager()
{
  /* 原库只有三条指令: 取主虚表地址 +8 写进 vptr, 别的一概不碰.
   * 编译器生成的构造做的正是这件事 (派生类再覆写 vptr), 所以留空体. */
}

// ---- ~EcosystemManager @ 原库无该符号 (虚表槽 0/1 是 0, 说明只声明未定义) ----
EcosystemManager::~EcosystemManager()
{
}
