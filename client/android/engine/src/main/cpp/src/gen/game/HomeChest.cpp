/* class: HomeChest */
#include "gen/game/HomeChest.h"

HomeChest::HomeChest()
{
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint8_t *)((char *)this + 0x1c) = 0;
  *(uint8_t *)((char *)this + 0x1d) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
}

HomeChest::~HomeChest()
{
}

// ---- getBuddyChestTreeLevel @ 00b06944
undefined4 HomeChest::getBuddyChestTreeLevel()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x18));
}

// ---- getChestGiftInfo @ 00b06948 ----
int HomeChest::getChestGiftInfo()
{
  // +0x24 是内嵌容器头, 首字为 0 表示尚未构造, 此时返回空指针.
  if (f0024_u32 == 0) {
    return 0;
  }
  return (int)(uintptr_t)((char *)this + 0x24);
}

// ---- getChestGiftItem @ 00b06a20
int HomeChest::getChestGiftItem(int arg1)
{
  return (((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x48))) + (arg1 * 8));
}

// ---- getChestGiftItemsNum @ 00b06a14
int HomeChest::getChestGiftItemsNum()
{
  return ((int32_t)((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x4c))) - ((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x48))))) >> (int32_t)(3));
}

// ---- getChestInfo @ 00b069f4
int HomeChest::getChestInfo(int arg1)
{
  return (((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x30))) + (arg1 * 0xc));
}

// ---- getChestInfosNum @ 00b069d4
int HomeChest::getChestInfosNum()
{
  return (((int32_t)((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x34))) - ((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x30))))) >> (int32_t)(2)) * (-(0x55555555)));
}

// ---- getSelfChestTreeInfo @ 00b06938 ----
int HomeChest::getSelfChestTreeInfo()
{
  // +0x0c 是内嵌容器头, 首字为 0 表示尚未构造, 此时返回空指针.
  if (f000c_u32 == 0) {
    return 0;
  }
  return (int)(uintptr_t)((char *)this + 0xc);
}

// ---- getVisitInfo @ 00b06a0c
int HomeChest::getVisitInfo(int arg1)
{
  return (((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x3c))) + (arg1 * 0x10));
}

// ---- getVisitInfosNum @ 00b06a00
int HomeChest::getVisitInfosNum()
{
  return ((int32_t)((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x40))) - ((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x3c))))) >> (int32_t)(4));
}

undefined4 HomeChest::isFreeOpenGrowUp()
{
  return (undefined4)0;
}

// ---- releasePlantBody @ 00b06930
void HomeChest::releasePlantBody()
{
  return;
  return;
}

// ---- update @ 00b06934
void HomeChest::update(float arg1)
{
  return;
  return;
}

static_assert(sizeof(HomeChest_layout32) == 84, "sizeof mismatch for HomeChest");
static_assert(offsetof(HomeChest_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(HomeChest_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(HomeChest_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(HomeChest_layout32, f001d_u8) == 29, "offset mismatch");
static_assert(offsetof(HomeChest_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(HomeChest_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(HomeChest_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(HomeChest_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(HomeChest_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(HomeChest_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(HomeChest_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(HomeChest_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(HomeChest_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(HomeChest_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(HomeChest_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(HomeChest_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(HomeChest_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(HomeChest_layout32, _pad_001e) == 30, "offset mismatch");
static_assert(offsetof(HomeChest_layout32, _pad_0028) == 40, "offset mismatch");
