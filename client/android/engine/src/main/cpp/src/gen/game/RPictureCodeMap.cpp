/* class: RPictureCodeMap */
#include "gen/game/RPictureCodeMap.h"
#include "gen/game/_rebuild32.h"
#include "gen/th_abi.h"

RPictureCodeMap::RPictureCodeMap()
{
  *(uint32_t *)((char *)this + 0x24) = 0;
}

// ---- GetPictureData @ 00f16b68
int RPictureCodeMap::GetPictureData(int key)
{
  /* 红黑树: 哨兵头在本体 0x20, 根槽 0x24 与节点 left/right 均为 32 位令牌. */
  int32_t *head = (int32_t *)((char *)this + 0x20);
  int32_t *iVar2 = (int32_t *)rbGetPtrSlot(f0024_u32);
  int32_t *iVar3;
  int32_t *iVar4;
  if (iVar2 == 0)
  {
    return 0;
  }
  iVar3 = head;
  iVar4 = 0;
  for (;;)
  {
    iVar4 = iVar2;
    if (key > *(int32_t *)((char *)iVar4 + 0x10))
    {
      goto takeRight;
    }
    for (;;)
    {
      iVar3 = iVar4;
      if (*(int32_t *)((char *)iVar4 + 0x8) == 0)
      {
        goto done;
      }
      iVar4 = iVar2;
      iVar2 = (int32_t *)rbGetPtrSlot(*(uint32_t *)((char *)iVar4 + 0x8));
      iVar4 = iVar2;
      if (key > *(int32_t *)((char *)iVar4 + 0x10))
      {
        break;
      }
    }
takeRight:
    {
      uint32_t *piVar1 = (uint32_t *)((char *)iVar4 + 0xc);
      iVar4 = iVar3;
      iVar2 = (int32_t *)rbGetPtrSlot(*piVar1);
      if (*piVar1 == 0)
      {
        break;
      }
    }
  }
done:
  if (head == iVar4)
  {
    return 0;
  }
  if (key < *(int32_t *)((char *)iVar4 + 0x10))
  {
    return 0;
  }
  return (int)(uintptr_t)((char *)iVar4 + 0x14);
}

// ---- Init @ 0x00f1a880
void RPictureCodeMap::Init()
{
  int _t0 = RPictureCodeMap::Init((char const*)(uintptr_t)(*(uint32_t *)((char *)this + 0)));
  return;
}

int RPictureCodeMap::Init(char const*)
{
  return (int)0;
}

static_assert(sizeof(RPictureCodeMap_layout32) == 40, "sizeof mismatch for RPictureCodeMap");
static_assert(offsetof(RPictureCodeMap_layout32, f0024_u32) == 36, "offset mismatch");
