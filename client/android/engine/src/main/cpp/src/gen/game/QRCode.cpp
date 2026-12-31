/* class: QRCode */
#include "gen/game/QRCode.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00e277f8(undefined4 param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x00ee26ac(...);
extern "C" int func_0x00ef0ffc(...);
extern "C" int func_0x00ef27ec(...);
extern "C" int func_0x01177dd8(...);
extern "C" int func_0x01178380(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00e27a60 = 0;

QRCode::QRCode()
{
}

void QRCode::EncodeStringToPngFile(char const* arg0, char const* arg1, int arg2, LuaColorRGBA arg3, LuaColorRGBA arg4)
{
  auto_00e277f8((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int)((uintptr_t)arg1), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)&arg3));
}


static undefined4 auto_00e277f8(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5){
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  byte *pbStack_7c;
  int iStack_78;
  int iStack_70;
  int iStack_64;
  undefined1 uStack_54;
  undefined1 uStack_53;
  undefined1 uStack_52;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = func_0x01178380(param_1,0,1,2,1);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    iStack_70 = param_3;
    if (param_3 < 4) {
      iStack_70 = 4;
    }
    uStack_38 = 1;
    uStack_34 = 1;
    iStack_40 = *(int *)(iVar2 + 4) * iStack_70;
    uStack_44 = 0;
    uStack_2c = 0;
    iStack_3c = *(int *)(iVar2 + 4) * iStack_70;
    uStack_30 = 0xc;
    piVar3 = (int *)func_0x01843798(0x5c);
    func_0x00ef27ec(piVar3,&uStack_44,1);
    func_0x00ee26ac(piVar3,iRam00e27a60 + 0xe2787a);
    iVar4 = (**(code **)(*piVar3 + 0x28))(piVar3,0,0,0,&iStack_50);
    if (0 < iStack_3c) {
      iVar10 = 0;
      do {
        iVar7 = 0;
        if (0 < iStack_40) {
          do {
            puVar9 = (undefined1 *)(iVar4 + iVar7 * iStack_50 + iStack_4c * iVar10);
            *puVar9 = (undefined1)param_5;
            puVar9[1] = ((uint16_t)((uint32_t)(param_5) >> (8*1)));
            puVar9[2] = ((uint16_t)((uint32_t)(param_5) >> (8*2)));
            puVar9[3] = ((uint16_t)((uint32_t)(param_5) >> (8*3)));
            iVar7 = iVar7 + 1;
          } while (iVar7 < iStack_40);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < iStack_3c);
    }
    iVar10 = *(int *)(iVar2 + 4);
    if (0 < iVar10) {
      uStack_53 = (undefined1)((uintptr_t)param_4 >> 8);
      uStack_52 = (undefined1)((uintptr_t)param_4 >> 0x10);
      uStack_54 = (undefined1)param_4;
      iStack_64 = 1;
      iVar7 = iStack_70;
      do {
        if (0 < iVar10) {
          pbStack_7c = (byte *)(*(int *)(iVar2 + 8) + iVar10 * (iStack_64 + -1));
          iStack_78 = 1;
          iVar5 = iStack_70;
          do {
            if (((*pbStack_7c & 1) != 0) && (iVar7 - iStack_70 < iVar7)) {
              iVar10 = iVar7 - iStack_70;
              do {
                iVar8 = iVar5 - iStack_70;
                if (iVar5 - iStack_70 < iVar5) {
                  do {
                    puVar9 = (undefined1 *)(iVar4 + iVar8 * iStack_50 + iStack_4c * iVar10);
                    iVar8 = iVar8 + 1;
                    *puVar9 = uStack_54;
                    puVar9[1] = uStack_53;
                    puVar9[2] = uStack_52;
                    puVar9[3] = (char)((uintptr_t)param_4 >> 0x18);
                  } while (iVar8 != iVar5);
                }
                iVar10 = iVar10 + 1;
              } while (iVar10 != iVar7);
              iVar10 = *(int *)(iVar2 + 4);
            }
            pbStack_7c = pbStack_7c + 1;
            iVar5 = iVar5 + iStack_70;
            bVar1 = iStack_78 < iVar10;
            iStack_78 = iStack_78 + 1;
          } while (bVar1);
        }
        iVar7 = iVar7 + iStack_70;
        bVar1 = iStack_64 < iVar10;
        iStack_64 = iStack_64 + 1;
      } while (bVar1);
    }
    (**(code **)(*piVar3 + 0x2c))(piVar3,0,0);
    func_0x01177dd8(iVar2);
    uVar6 = (**(code **)(*piVar3 + 0x4c))(piVar3,0,0,1);
    uVar6 = func_0x00ef0ffc(uVar6,param_2);
    (**(code **)(*piVar3 + 0x50))(piVar3,0,0);
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  return uVar6;
}



