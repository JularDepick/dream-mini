/* class: ClientDnsResolver */
#include "gen/game/ClientDnsResolver.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a0b8e0(undefined4 param_1 = 0);
extern "C" int func_0x00ee03d0(...);
extern "C" int func_0x018414b4(...);
extern "C" int FUN_00a0b83c(...);
static uintptr_t iRam00a0b97c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00a0bc2c(undefined4 param_1 = 0, int param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x018722e4(...);
static uintptr_t iRam00a0bc6c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a0b83c(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x007aefbc(...);
extern "C" int func_0x0185ead8(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a0c0dc(int param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0);
extern "C" int func_0x006423b8(...);
extern "C" int func_0x0066eecc(...);
extern "C" int func_0x00676774(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x0185ec2c(...);
extern "C" int func_0x01871e10(...);
static uintptr_t iRam00a0c2c4 = 0;
static uintptr_t iRam00a0c2c8 = 0;
static uintptr_t iRam00a0c2cc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a0b980(undefined1 *param_1 = 0, undefined4 *param_2 = 0);
extern "C" int func_0x00a0b570(...);
extern "C" int func_0x00eadfd4(...);
extern "C" int func_0x00eae14c(...);
extern "C" int func_0x00eae198(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00a0bb00 = 0;
static uintptr_t iRam00a0bb04 = 0;
static uintptr_t iRam00a0bb08 = 0;
static uintptr_t iRam00a0bb0c = 0;
static uintptr_t iRam00a0bb10 = 0;
static uintptr_t iRam00a0bb14 = 0;
static uintptr_t iRam00a0bb18 = 0;
static uintptr_t iRam00a0bb1c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a0bb20(int param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00642430(...);
extern "C" int func_0x00642454(...);
extern "C" int func_0x00673f90(...);
extern "C" int func_0x00846888(...);
extern "C" int func_0x00ea7488(...);
extern "C" int func_0x00ea7490(...);
extern "C" int func_0x00eade10(...);
extern "C" int func_0x00eade2c(...);
extern "C" int func_0x00eade44(...);
extern "C" int func_0x00eade60(...);
extern "C" int func_0x00eae13c(...);
extern "C" int func_0x0187157c(...);
extern "C" int func_0x01871e84(...);
static uintptr_t iRam00a0bc1c = 0;
static uintptr_t iRam00a0bc20 = 0;
static uintptr_t iRam00a0bc24 = 0;
static uintptr_t iRam00a0bc28 = 0;

ClientDnsResolver::ClientDnsResolver()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
}

ClientDnsResolver::~ClientDnsResolver()
{
}

void ClientDnsResolver::addDomain(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg1)
{
  auto_00a0bb20((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1));
}

void ClientDnsResolver::convertIP(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg0)
{
  auto_00a0b980((undefined1 *)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

void ClientDnsResolver::dnsCallback(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg1)
{
  auto_00a0c0dc((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1));
}

int * ClientDnsResolver::echoAllResolveDnsResultsInfo()
{
  return 0;
}

void ClientDnsResolver::getNeedResolveDomains(_cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char& arg0)
{
  auto_00a0b83c((int)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

void ClientDnsResolver::getResolveDnsResultsInfo(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0)
{
  auto_00a0bc2c((undefined4)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

void ClientDnsResolver::start()
{
  auto_00a0b8e0((undefined4)((uintptr_t)this));
}

static_assert(sizeof(ClientDnsResolver_layout32) == 52, "sizeof mismatch for ClientDnsResolver");
static_assert(offsetof(ClientDnsResolver_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(ClientDnsResolver_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ClientDnsResolver_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ClientDnsResolver_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(ClientDnsResolver_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(ClientDnsResolver_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ClientDnsResolver_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ClientDnsResolver_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ClientDnsResolver_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(ClientDnsResolver_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(ClientDnsResolver_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ClientDnsResolver_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ClientDnsResolver_layout32, _pad_001c) == 28, "offset mismatch");


static void auto_00a0bb20(int param_1, undefined4 *param_2, undefined4 param_3){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iStack_28;
  int iStack_24;
  
  iVar6 = param_1 + 0x34;
  if (iVar6 == 0) {
    iVar1 = func_0x00673f90(param_1 + 4);
    if (param_1 + 8 != iVar1) {
      return;
    }
  }
  else {
    func_0x00ea7488(iVar6);
    iVar1 = func_0x00673f90(param_1 + 4,param_2);
    if (param_1 + 8 != iVar1) goto code_r0x00a0bb50;
  }
  iStack_24 = func_0x00eae13c(**(undefined4 **)(iRam00a0bc1c + 0xa0bb76));
  iStack_28 = func_0x00eade10(&iStack_24,iRam00a0bc20 + 0xa0bb86);
  if (iStack_28 != 0) {
    iStack_24 = func_0x00eade44(&iStack_28);
    iVar1 = iRam00a0bc24 + 0xa0bba0;
    for (; iStack_24 != 0; iStack_24 = func_0x00eade2c(&iStack_28,iStack_24)) {
      iVar2 = func_0x00eade60(&iStack_24,iVar1);
      if ((iVar2 != 0) && (iVar2 = func_0x00642454(iVar2,*param_2), iVar2 == 0)) {
        uVar3 = func_0x00846888(param_1 + 4,param_2);
        uVar4 = func_0x00eade60(&iStack_24,iRam00a0bc28 + 0xa0bbd8);
        uVar5 = func_0x00642430();
        func_0x0187157c(uVar3,uVar4,uVar5);
        if (iVar6 == 0) {
          return;
        }
        func_0x00ea7490(iVar6);
        return;
      }
    }
  }
  uVar3 = func_0x00846888(param_1 + 4,param_2);
  func_0x01871e84(uVar3,param_3);
  if (iVar6 == 0) {
    return;
  }
code_r0x00a0bb50:
  func_0x00ea7490(iVar6);
  return;
}





static void auto_00a0b980(undefined1 *param_1, undefined4 *param_2){
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iVar3 = *(int *)(iRam00a0bb00 + 0xa0b99a);
  iVar4 = iVar3 + 0xc;
  iStack_2c = iVar4;
  iVar1 = func_0x00a0b570(param_2);
  if (iVar1 != 0) {
    puVar5 = param_1 + 0x34;
    if (puVar5 == (undefined1 *)0x0) {
      puVar2 = (undefined1 *)func_0x00673f90(param_1 + 4,param_2);
      iVar4 = iStack_2c;
      if (puVar2 == param_1 + 8) goto joined_r0x00a0ba78;
    }
    else {
      func_0x00ea7488(puVar5);
      puVar2 = (undefined1 *)func_0x00673f90(param_1 + 4,param_2);
      if (puVar2 == param_1 + 8) {
        func_0x00ea7490(puVar5);
        iVar4 = iStack_2c;
        goto joined_r0x00a0ba78;
      }
    }
    func_0x01871e84(&iStack_2c,puVar2 + 0x14);
    if (puVar5 != (undefined1 *)0x0) {
      func_0x00ea7490(puVar5);
    }
    iStack_24 = func_0x00eae13c(**(undefined4 **)(iRam00a0bb04 + 0xa0b9ec));
    uStack_28 = func_0x00eae198(&iStack_24,iRam00a0bb08 + 0xa0b9fc);
    iStack_24 = func_0x00eade44(&uStack_28);
    iVar4 = iRam00a0bb0c + 0xa0ba12;
    for (; iStack_24 != 0; iStack_24 = func_0x00eade2c(&uStack_28,iStack_24)) {
      iVar1 = func_0x00eade60(&iStack_24,iVar4);
      if ((iVar1 != 0) && (iVar1 = func_0x00642454(iVar1,*param_2), iVar1 == 0)) {
        iVar4 = func_0x00eade60(&iStack_24,iRam00a0bb10 + 0xa0ba40);
        if ((iVar4 != 0) && (iVar4 = func_0x00642454(iVar4,iStack_2c), iVar4 == 0))
        goto code_r0x00a0ba68;
        if (iStack_24 != 0) goto code_r0x00a0ba56;
        break;
      }
    }
    iStack_24 = func_0x00eae14c(&uStack_28,iRam00a0bb18 + 0xa0baa6);
    func_0x00eadfd4(&iStack_24,iRam00a0bb1c + 0xa0bab4,*param_2);
code_r0x00a0ba56:
    func_0x00eadfd4(&iStack_24,iRam00a0bb14 + 0xa0ba5e,iStack_2c);
    *param_1 = 1;
code_r0x00a0ba68:
    func_0x01871e84(param_2,&iStack_2c);
    iVar4 = iStack_2c;
  }
joined_r0x00a0ba78:
  if ((iVar4 + -0xc != iVar3) && (iVar1 = func_0x018858cc(iVar4 + -4,0xffffffff), iVar1 < 1)) {
    func_0x01871148(iVar4 + -0xc,auStack_30);
  }
  return;
}





static void auto_00a0c0dc(int param_1, undefined4 param_2, int *param_3){
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_3c [4];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar6 = iRam00a0c2c4 + 0xa0c0f2;
  iVar1 = func_0x0066eecc(**(undefined4 **)(iVar6 + iRam00a0c2c8));
  if (300 < iVar1) {
    iVar8 = param_1 + 0x1c;
    iVar1 = func_0x00673f90(iVar8,param_2);
    iVar7 = param_1 + 0x20;
    if (iVar7 == iVar1) {
      func_0x01871e10(&iStack_38,param_2);
      func_0x01871e10(&iStack_34,param_3);
      func_0x00676774(&iStack_30,iVar8,&iStack_38);
      if (iStack_2c == 0) {
        iVar1 = *(int *)(iVar6 + iRam00a0c2cc);
      }
      else {
        if ((iStack_30 == 0) && (iVar7 != iStack_2c)) {
          uVar5 = *(uint *)(iStack_38 + -0xc);
          uVar4 = *(uint *)(*(int *)(iStack_2c + 0x10) + -0xc);
          uVar3 = uVar4;
          if (uVar5 < uVar4) {
            uVar3 = uVar5;
          }
          uVar3 = func_0x006423b8(iStack_38,*(int *)(iStack_2c + 0x10),uVar3);
          if (uVar3 == 0) {
            uVar3 = uVar5 - uVar4;
          }
          uVar3 = uVar3 >> 0x1f;
        }
        else {
          uVar3 = 1;
        }
        iVar8 = func_0x01843798(0x18);
        *(int *)(iVar8 + 0x10) = iStack_38;
        iVar1 = *(int *)(iVar6 + iRam00a0c2cc);
        *(int *)(iVar8 + 0x14) = iStack_34;
        iStack_38 = iVar1 + 0xc;
        iStack_34 = iStack_38;
        func_0x0185ec2c(uVar3,iVar8,iStack_2c,iVar7);
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      }
      iVar6 = iStack_34 + -0xc;
      if ((iVar6 != iVar1) && (iVar7 = func_0x018858cc(iStack_34 + -4,0xffffffff), iVar7 < 1)) {
        func_0x01871148(iVar6,auStack_3c);
      }
      iVar6 = iStack_38 + -0xc;
      if ((iVar6 != iVar1) && (iVar1 = func_0x018858cc(iStack_38 + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(iVar6,auStack_3c);
      }
    }
    else {
      uVar2 = func_0x00846888(iVar8,param_2);
      func_0x01871e84(uVar2,param_3);
    }
  }
  iVar1 = param_1 + 0x34;
  if (iVar1 == 0) {
    if (*(int *)(*param_3 + -0xc) == 0) {
      return;
    }
    iVar6 = func_0x00a0b570(param_3);
    if (iVar6 != 0) {
      return;
    }
  }
  else {
    func_0x00ea7488(iVar1);
    if ((*(int *)(*param_3 + -0xc) == 0) || (iVar6 = func_0x00a0b570(param_3), iVar6 != 0))
    goto code_r0x00a0c11e;
  }
  uVar2 = func_0x00846888(param_1 + 4,param_2);
  func_0x01871e84(uVar2,param_3);
  if (iVar1 == 0) {
    return;
  }
code_r0x00a0c11e:
  func_0x00ea7490(iVar1);
  return;
}





static void auto_00a0b83c(int param_1, int param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_1 + 0x34;
  if (iVar5 == 0) {
    iVar3 = *(int *)(param_1 + 0x10);
    if (iVar3 == param_1 + 8) {
      return;
    }
  }
  else {
    func_0x00ea7488(iVar5);
    iVar3 = *(int *)(param_1 + 0x10);
    if (iVar3 == param_1 + 8) goto code_r0x00a0b8b0;
  }
  do {
    while( true ) {
      iVar4 = iVar3 + 0x10;
      iVar2 = func_0x00a0b570(iVar4);
      if (iVar2 != 0) break;
      func_0x01871e84(iVar3 + 0x14,iVar4);
      iVar3 = func_0x0185ead8(iVar3);
      if (iVar3 == param_1 + 8) goto code_r0x00a0b8aa;
    }
    iVar2 = *(int *)(param_2 + 4);
    if (iVar2 == *(int *)(param_2 + 8)) {
      func_0x007aefbc(param_2,iVar4);
    }
    else {
      iVar1 = 0;
      if (iVar2 != 0) {
        func_0x01871e10(iVar2,iVar4);
        iVar1 = *(int *)(param_2 + 4);
      }
      *(int *)(param_2 + 4) = iVar1 + 4;
    }
    iVar3 = func_0x0185ead8(iVar3);
  } while (iVar3 != param_1 + 8);
code_r0x00a0b8aa:
  if (iVar5 == 0) {
    return;
  }
code_r0x00a0b8b0:
  func_0x00ea7490(iVar5);
  return;
}





static undefined4 auto_00a0bc2c(undefined4 param_1, int param_2, undefined4 param_3){
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [8];
  
  iVar1 = func_0x00673f90(param_2 + 0x1c,param_3);
  if (param_2 + 0x20 == iVar1) {
    func_0x018722e4(param_1,iRam00a0bc6c + 0xa0bc66,auStack_1c);
  }
  else {
    uVar2 = func_0x00846888(param_2 + 0x1c,param_3);
    func_0x01871e10(param_1,uVar2);
  }
  return param_1;
}





static void auto_00a0b8e0(undefined4 param_1){
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_28 [4];
  int *piStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  
  piStack_20 = (int *)0x0;
  uStack_1c = 0;
  piStack_24 = (int *)0x0;
  FUN_00a0b83c(param_1,&piStack_24);
  if ((intptr_t)piStack_20 - (intptr_t)piStack_24 >> 2 != 0) {
    uVar4 = 0;
    do {
      func_0x00ee03d0(piStack_24[uVar4]);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uintptr_t)((intptr_t)piStack_20 - (intptr_t)piStack_24 >> 2));
  }
  piVar1 = piStack_20;
  if (piStack_24 != piStack_20) {
    iVar6 = *(int *)(iRam00a0b97c + 0xa0b926);
    piVar3 = piStack_24;
    do {
      while( true ) {
        iVar5 = *piVar3 + -0xc;
        if ((iVar5 == iVar6) || (iVar2 = func_0x018858cc(*piVar3 + -4,0xffffffff), 0 < iVar2))
        break;
        piVar3 = piVar3 + 1;
        func_0x01871148(iVar5,auStack_28);
        if (piVar1 == piVar3) goto code_r0x00a0b954;
      }
      piVar3 = piVar3 + 1;
    } while (piVar1 != piVar3);
  }
code_r0x00a0b954:
  if (piStack_24 != (int *)0x0) {
    func_0x018414b4();
  }
  return;
}



