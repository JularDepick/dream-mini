/* class: PluginAllocatedInfo */
#include "gen/game/PluginAllocatedInfo.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f8f2c8(int *param_1 = 0);
extern "C" int func_0x00730dd8(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x018711d4(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00f8f37c = 0;

PluginAllocatedInfo::PluginAllocatedInfo()
{
}

void PluginAllocatedInfo::clear()
{
  auto_00f8f2c8((int *)((uintptr_t)this));
}

static_assert(sizeof(PluginAllocatedInfo_layout32) == 184, "sizeof mismatch for PluginAllocatedInfo");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(PluginAllocatedInfo_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(PluginAllocatedInfo_layout32, _pad_0003) == 3, "offset mismatch");
static_assert(offsetof(PluginAllocatedInfo_layout32, _pad_002d) == 45, "offset mismatch");
static_assert(offsetof(PluginAllocatedInfo_layout32, _pad_0030) == 48, "offset mismatch");
static_assert(sizeof(PluginAllocatedInfo_layout32) == 184, "sizeof mismatch");


static void auto_00f8f2c8(int *param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_2c [8];
  
  func_0x018711d4(param_1,0,*(undefined4 *)(*param_1 + -0xc),0);
  piVar6 = param_1 + 3;
  do {
    if (*piVar6 != 0) {
      iVar5 = *(int *)(iRam00f8f37c + 0xf8f310);
      iVar2 = *piVar6;
      do {
        while( true ) {
          func_0x00730dd8(piVar6 + -2,*(undefined4 *)(iVar2 + 0xc));
          iVar4 = *(int *)(iVar2 + 8);
          iVar3 = *(int *)(iVar2 + 0x10) + -0xc;
          if ((iVar3 == iVar5) ||
             (iVar1 = func_0x018858cc(*(int *)(iVar2 + 0x10) + -4,0xffffffff), 0 < iVar1)) break;
          func_0x01871148(iVar3,auStack_2c);
          func_0x018414b4(iVar2);
          iVar2 = iVar4;
          if (iVar4 == 0) goto code_r0x00f8f350;
        }
        func_0x018414b4(iVar2);
        iVar2 = iVar4;
      } while (iVar4 != 0);
    }
code_r0x00f8f350:
    piVar6[1] = (intptr_t)(piVar6 + -1);
    piVar6[2] = (intptr_t)(piVar6 + -1);
    *piVar6 = 0;
    piVar6[3] = 0;
    piVar6 = piVar6 + 6;
    if (piVar6 == param_1 + 0x2d) {
      return;
    }
  } while( true );
}



