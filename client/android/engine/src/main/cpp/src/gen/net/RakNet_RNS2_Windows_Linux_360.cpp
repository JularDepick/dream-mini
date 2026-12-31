/* class: RakNet::RNS2_Windows_Linux_360 */
#include "gen/net/RakNet_RNS2_Windows_Linux_360.h"
#include "gen/net/netrt.h"
#include <sys/socket.h>

RakNet::RNS2_Windows_Linux_360::RNS2_Windows_Linux_360()
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- Send_Windows_Linux_360NoVDP @ 01015be8
int RakNet::RNS2_Windows_Linux_360::Send_Windows_Linux_360NoVDP(int n1, RakNet::RNS2_SendParameters* p2, char const* p3, unsigned int n4)
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t puVar3 = 0;
  int32_t aiStack_34[4];
  iVar2 = ((uint32_t)__unres());
  puVar3 = n1 + 2;
  LAB_01015c0e:
  if (iVar2 < 1) goto LAB_01015c84;
  LAB_01015c16:
  aiStack_34[0] = -1;
  aiStack_34[1] = 4;
  uVar1 = __unres(puVar3);
  iVar2 = ::getsockopt((int32_t)(uintptr_t)this,uVar1,2,reinterpret_cast<void *>(aiStack_34),reinterpret_cast<socklen_t *>(((uintptr_t)((uintptr_t)aiStack_34) + (1) * 4)));
  if (iVar2 != -1) {
  aiStack_34[2] = ((uint32_t)__unres());
  uVar1 = __unres(puVar3);
  __unres(((uintptr_t)this),uVar1,2,((uintptr_t)((uintptr_t)aiStack_34) + (2) * 4),4);
  }
  if (((uint32_t)__unres()) == 2) goto LAB_01015c8a;
  iVar2 = 0;
  if (aiStack_34[0] == -1) goto LAB_01015c7a;
  do {
  uVar1 = __unres(puVar3);
  __unres(((uintptr_t)this),uVar1,2,((uintptr_t)aiStack_34),4);
  do {
  if (iVar2 != 0) {
  return iVar2;
  }
  LAB_01015c7a:
  iVar2 = ((uint32_t)__unres());
  if (0 < iVar2) goto LAB_01015c16;
  LAB_01015c84:
  aiStack_34[0] = -1;
  if (((uint32_t)__unres()) != 2) goto LAB_01015c0e;
  LAB_01015c8a:
// 编译降级: iVar2 = __unres(((uintptr_t)this),*n1,((uint32_t)__unres()),0,puVar3,0x10);
  if (iVar2 < 0) {
// 编译降级: __unres(__unres() + 0x1015cae,iVar2,(int)*(uintptr_t)*n1,((uint32_t)__unres()));
  }
  } while (aiStack_34[0] == -1);
  } while ( true );
}
