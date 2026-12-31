/* class: RakNet::IRNS2_Berkley */
#include "gen/net/RakNet_IRNS2_Berkley.h"
#include "gen/net/netrt.h"

RakNet::IRNS2_Berkley::IRNS2_Berkley()
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

RakNet::IRNS2_Berkley::~IRNS2_Berkley()
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- IsPortInUse @ 01016064
bool RakNet::IRNS2_Berkley::IsPortInUse(unsigned short n1, char const* p2, unsigned short n3, int n4)
{
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  uint8_t auStack_54[20];
  uint16_t auStack_40[4];
  uint32_t uStack_3c = 0;
  uint16_t uStack_38 = 0;
  uint32_t uStack_34 = 0;
  uint32_t uStack_30 = 0;
  uint8_t uStack_2c = 0;
  uint32_t uStack_28 = 0;
  uint32_t uStack_24 = 0;
  uint32_t uStack_20 = 0;
  uint16_t uStack_14 = 0;
  uStack_2c = 0;
  uStack_14 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  auStack_40[0] = ((uintptr_t)this);
  uStack_3c = n1;
// 编译降级: uStack_38 = p2;
  uStack_34 = n3;
  __unres(auStack_54);
  piVar1 = (uintptr_t)__unres();
  if (((uint32_t)__unres()) == (uintptr_t)(__unres() + 0x101609a)) {
  iVar2 = __unres(piVar1,((uintptr_t)auStack_40),__unres() + 0x10160a6,0x123);
  }
  else {
  iVar2 = __unres();
  }
  __unres(piVar1);
  return iVar2 == 2;
}
