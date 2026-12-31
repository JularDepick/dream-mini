/* class: HWARUpperSkeletonTree */
#include "gen/game/HWARUpperSkeletonTree.h"

HWARUpperSkeletonTree::HWARUpperSkeletonTree()
{
}

// ---- ~HWARUpperSkeletonTree @ 00fb62bc ----
HWARUpperSkeletonTree::~HWARUpperSkeletonTree()
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过; 之后把 +0x34 的游标回写到
     +0x38 的尾指针, 最后串接基类析构. */
  f0038_u32 = f0034_u32;
  HWARSkeletonTree::~HWARSkeletonTree();
  return;
}

undefined4 * HWARUpperSkeletonTree::getARHipVector()
{
  return 0;
}

undefined4 * HWARUpperSkeletonTree::getARShoulderVector()
{
  return 0;
}

undefined4 * HWARUpperSkeletonTree::getARUpperBodyVector()
{
  return 0;
}

// ---- getHeadIndex @ 00fb6280
undefined4 HWARUpperSkeletonTree::getHeadIndex()
{
  return 0;
}

int HWARUpperSkeletonTree::transformSDKData(IBodyARSDKData*)
{
  return (int)0;
}

undefined4 HWARUpperSkeletonTree::getBoneNamesInSDKOrder()
{
  return (undefined4)0;
}

// ---- getBoneNameCount @ 00fb6290
undefined4 HWARUpperSkeletonTree::getBoneNameCount()
{
  return 9;
}

void HWARUpperSkeletonTree::createVRBoneSortMapping()
{
}

bool HWARUpperSkeletonTree::checkUseful(HWBodyARSDKData* a1, int a2)
{
  uint uVar1;
  int32_t iVar2;

  if (a1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if ((((*(int32_t *)((char *)a1 + 0x1c)) != 0) && (a2 < (*(int32_t *)((char *)a1 + 0x28)))) &&
        ((*(int32_t *)((char *)a1 + 0x24)) != 0)) {
      iVar2 = (*(int32_t *)((uintptr_t)(*(uint32_t *)((char *)a1 + 0x24)) + a2 * 4));
      uVar1 = (uint)((iVar2 >> 0x1f) - iVar2) >> 0x1f;
    }
  }
  return uVar1;
}

undefined4 HWARUpperSkeletonTree::checkBoneValid(HWBodyARSDKData*)
{
  return (undefined4)0;
}

unsigned int HWARUpperSkeletonTree::BONE_COUNT = 0;

unsigned int HWARUpperSkeletonTree::BONE_NAMES_IN_SDK_ORDER = 0;

static_assert(sizeof(HWARUpperSkeletonTree_layout32) == 284, "sizeof mismatch for HWARUpperSkeletonTree");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, f0109_u8) == 265, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, _pad_002c) == 44, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, _pad_0030) == 48, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, _pad_003c) == 60, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, _pad_0058) == 88, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, _pad_005c) == 92, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, _pad_0064) == 100, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, _pad_0074) == 116, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, _pad_0100) == 256, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, _pad_0108) == 264, "offset mismatch");
static_assert(offsetof(HWARUpperSkeletonTree_layout32, _pad_010a) == 266, "offset mismatch");
