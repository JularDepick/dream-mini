/* class: MGraph */
#include "gen/game/MGraph.h"
#include "gen/game/_rebuild32.h"

MGraph::MGraph()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
}

MGraph::~MGraph()
{
}

// ---- AddMGraph @ 00e1a96c ----
  void MGraph::AddMGraph(int data)
{
  // 非多态类; +0x00 数据基址, +0x08 已用个数, +0x10 容量, 元素跨度 8.
  if (f0008_u32 != f0010_u32) {
    (*(uint32_t *)((uintptr_t)f0000_u32 + (uintptr_t)f0008_u32 * 8)) = (uint32_t)data;
    f0008_u32 = f0008_u32 + 1;
  }
  return;
}

// ---- DeleteMGraph @ 00e1a984
void MGraph::DeleteMGraph(int idx)
{
  /* 节点数组基址 f0000_u32, 矩阵基址 f0004_u32, 均按 32 位令牌经侧表还原. */
  if ((int32_t)f0010_u32 <= idx)
  {
    return;
  }
  char *nodeBase = (char *)rbGetPtrSlot(f0000_u32);
  *(uint8_t *)(nodeBase + idx * 8 + 4) = 0;
  int32_t iVar3 = (int32_t)f0010_u32;
  if (iVar3 < 1)
  {
    return;
  }
  int32_t iVar2 = 0;
  do
  {
    char *matBase = (char *)rbGetPtrSlot(f0004_u32);
    int32_t *piVar1 = (int32_t *)(matBase + (iVar2 * iVar3 + idx) * 4);
    if (0 < *piVar1)
    {
      *piVar1 = 0;
      matBase = (char *)rbGetPtrSlot(f0004_u32);
      iVar3 = (int32_t)f0010_u32;
      f000c_u32 = f000c_u32 - 1;
    }
    piVar1 = (int32_t *)(matBase + (iVar3 * idx + iVar2) * 4);
    if (0 < *piVar1)
    {
      *piVar1 = 0;
      iVar3 = (int32_t)f0010_u32;
      f000c_u32 = f000c_u32 - 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < iVar3);
}

// ---- GetNodeIndexByData @ 00e1aac8
int MGraph::GetNodeIndexByData(int data)
{
  /* 节点数组基址在 f0000_u32 槽内, 节点步长 8 字节, 首字段为数据. */
  if ((int32_t)f0008_u32 < 1)
  {
    return -1;
  }
  int32_t *piVar2 = (int32_t *)rbGetPtrSlot(f0000_u32);
  int iVar1 = 0;
  if (*piVar2 != data)
  {
    for (;;)
    {
      piVar2 = piVar2 + 2;
      iVar1 = iVar1 + 1;
      if (iVar1 == (int32_t)f0008_u32)
      {
        return -1;
      }
      if (*piVar2 == data)
      {
        break;
      }
    }
  }
  return iVar1;
}

// ---- ResetNode @ 0x00e1a9e4 ----
void MGraph::ResetNode()
{
  uint32_t i = 0;
  if (f0008_u32 != 0) {
    do {
      uint32_t const off = i * 8;
      i = i + 1;
      *(uint8_t *)((uintptr_t)f0000_u32 + off + 4) = 0;
    } while (i < f0008_u32);
  }
  return;
}

// ---- SetValueDirectedMatric @ 00e1aa04
undefined4 MGraph::SetValueDirectedMatric(int a, int b, int v)
{
  /* 邻接矩阵基址在 f0004_u32 槽内, 按 32 位令牌经侧表还原. */
  char *base = (char *)rbGetPtrSlot(f0004_u32);
  int32_t *piVar2 = (int32_t *)(base + (a * (int32_t)f0010_u32 + b) * 4);
  int32_t iVar1 = *piVar2;
  if (iVar1 == 0)
  {
    f000c_u32 = f000c_u32 + 1;
    iVar1 = *piVar2;
  }
  if (0 < iVar1)
  {
    f000c_u32 = f000c_u32 - 1;
  }
  *piVar2 = v;
  return 1;
}

// ---- SetValueUndirectedMatric @ 00e1aa34
undefined4 MGraph::SetValueUndirectedMatric(int a, int b, int v)
{
  /* 无向矩阵写两处对角位置, 基址在 f0004_u32 槽内, 末尾重新取址. */
  char *base = (char *)rbGetPtrSlot(f0004_u32);
  int32_t *piVar3 = (int32_t *)(base + (a * (int32_t)f0010_u32 + b) * 4);
  int32_t iVar1 = *piVar3;
  int32_t iVar4 = (v >> 0x1f) - v;
  if ((iVar1 == 0) && (iVar4 < 0))
  {
    f000c_u32 = f000c_u32 + 1;
    iVar1 = *piVar3;
  }
  if ((0 < iVar1) && (v == 0))
  {
    f000c_u32 = f000c_u32 - 1;
  }
  int32_t *piVar2 = (int32_t *)(base + (b * (int32_t)f0010_u32 + a) * 4);
  iVar1 = *piVar2;
  if ((iVar1 == 0) && (iVar4 < 0))
  {
    f000c_u32 = f000c_u32 + 1;
    iVar1 = *piVar2;
  }
  if ((0 < iVar1) && (v == 0))
  {
    f000c_u32 = f000c_u32 - 1;
  }
  *piVar3 = v;
  base = (char *)rbGetPtrSlot(f0004_u32);
  *(int32_t *)((b * (int32_t)f0010_u32 + a) * 4 + base) = v;
  return 1;
}

static_assert(sizeof(MGraph_layout32) == 20, "sizeof mismatch for MGraph");
static_assert(offsetof(MGraph_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(MGraph_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MGraph_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MGraph_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MGraph_layout32, f0010_u32) == 16, "offset mismatch");
