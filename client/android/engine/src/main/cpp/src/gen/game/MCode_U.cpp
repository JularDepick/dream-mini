/* class: MCode_U */
#include "gen/game/MCode_U.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fd453c(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00fd3724(...);
extern "C" int func_0x01845910(...);
extern "C" int func_0x01847778(...);
extern "C" int func_0x01857af0(...);
extern "C" int func_0x0185d094(...);
extern "C" int func_0x01870a48(...);
extern "C" int func_0x01870a7c(...);
extern "C" int func_0x01871370(...);
extern "C" int func_0x01871e84(...);
extern "C" int func_0x01871f40(...);
static uintptr_t iRam00fd4700 = 0;
static uintptr_t iRam00fd4704 = 0;
static uintptr_t iRam00fd4708 = 0;
static uintptr_t iRam00fd470c = 0;
static uintptr_t iRam00fd4710 = 0;
static uintptr_t iRam00fd4714 = 0;
static uintptr_t iRam00fd4718 = 0;
static uintptr_t iRam00fd471c = 0;

MCode_U::MCode_U()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
}

MCode_U::~MCode_U()
{
}

void MCode_U::deserialize(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg0)
{
  auto_00fd453c((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

int * MCode_U::serialize()
{
  return 0;
}

static_assert(sizeof(MCode_U_layout32) == 16, "sizeof mismatch for MCode_U");
static_assert(offsetof(MCode_U_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(MCode_U_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MCode_U_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MCode_U_layout32, f000c_u32) == 12, "offset mismatch");


static void auto_00fd453c(int param_1, undefined4 param_2){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_ec [4];
  int iStack_e8;
  int iStack_e4;
  int aiStack_e0 [9];
  undefined1 auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];
  
  iVar3 = iRam00fd4700 + 0xfd454e;
  func_0x0185d094(aiStack_e0,param_2,8);
  iVar6 = 0;
  iVar4 = *(int *)(iVar3 + iRam00fd4704);
  iStack_e8 = iVar4 + 0xc;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar5 = iRam00fd4708 + 0xfd4578;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          piVar1 = (int *)func_0x01847778(aiStack_e0,&iStack_e8);
          if ((*(uint *)((intptr_t)piVar1 + *(int *)(*piVar1 + -0xc) + 0x14) & 5) != 0) {
            if (iStack_e8 + -0xc != iVar4) {
              func_0x00fd3724(iStack_e8 + -0xc,&iStack_e4);
            }
            aiStack_e0[0] = *(int *)(iVar3 + iRam00fd470c) + 0xc;
            aiStack_b0[0] = *(int *)(iVar3 + iRam00fd470c) + 0x20;
            aiStack_e0[2] = *(int *)(iVar3 + iRam00fd4710) + 8;
            if (iStack_b4 + -0xc != iVar4) {
              func_0x00fd3724(iStack_b4 + -0xc,&iStack_e4);
            }
            aiStack_e0[2] = *(int *)(iVar3 + iRam00fd4714) + 8;
            func_0x01857af0(auStack_bc);
            aiStack_e0[0] = *(int *)(*(int *)(iVar3 + iRam00fd4718) + 4);
            *(undefined4 *)((intptr_t)aiStack_e0 + *(int *)(aiStack_e0[0] + -0xc)) =
                 *(undefined4 *)(*(int *)(iVar3 + iRam00fd4718) + 8);
            aiStack_b0[0] = *(int *)(iVar3 + iRam00fd471c) + 8;
            func_0x01845910(aiStack_b0);
            return;
          }
          if (iVar6 != 0) break;
          func_0x01871e84(param_1,&iStack_e8);
          iVar6 = 1;
        }
        if (iVar6 != 1) break;
        func_0x01871e84(param_1 + 4,&iStack_e8);
        iVar6 = 2;
      }
      if (iVar6 == 2) break;
      if ((iVar6 == 3) && (10 < *(uint *)(iStack_e8 + -0xc))) {
        if (-1 < *(int *)(iStack_e8 + -4)) {
          func_0x01871370(&iStack_e8);
        }
        iVar6 = 4;
        *(int *)(param_1 + 0xc) = *(char *)(iStack_e8 + 10) + -0x30;
      }
      else {
code_r0x00fd45a6:
        iVar6 = iVar6 + 1;
      }
    }
    iVar2 = func_0x01870a7c(&iStack_e8,iVar5,0,5);
    if (iVar2 == -1) {
      if (*(int *)(iStack_e8 + -0xc) == 0) goto code_r0x00fd45a6;
      func_0x01871e84(param_1 + 8,&iStack_e8);
      iVar6 = 3;
    }
    else {
      func_0x01871f40(&iStack_e4,&iStack_e8,0,*(int *)(iStack_e8 + -0xc) + -5);
      func_0x01870a48(param_1 + 8,&iStack_e4);
      if (iStack_e4 + -0xc == iVar4) goto code_r0x00fd45a6;
      func_0x00fd3724(iStack_e4 + -0xc,auStack_ec);
      iVar6 = 3;
    }
  } while( true );
}



