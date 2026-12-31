/* class: LevelModelSetter */
#include "gen/game/LevelModelSetter.h"

#include "stubs.h"
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0079f8d4(int *param_1 = 0, int *param_2 = 0);

LevelModelSetter::LevelModelSetter()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
}

void LevelModelSetter::load(FBSave::LevelSetterData const* arg0)
{
  auto_0079f8d4((int *)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

undefined4 LevelModelSetter::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

static_assert(sizeof(LevelModelSetter_layout32) == 288, "sizeof mismatch for LevelModelSetter");
static_assert(offsetof(LevelModelSetter_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(LevelModelSetter_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(LevelModelSetter_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(LevelModelSetter_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(LevelModelSetter_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(LevelModelSetter_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(LevelModelSetter_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(LevelModelSetter_layout32, _pad_0028) == 40, "offset mismatch");
static_assert(offsetof(LevelModelSetter_layout32, _pad_0047) == 71, "offset mismatch");
static_assert(offsetof(LevelModelSetter_layout32, _pad_0054) == 84, "offset mismatch");
static_assert(offsetof(LevelModelSetter_layout32, _pad_008e) == 142, "offset mismatch");
static_assert(offsetof(LevelModelSetter_layout32, _pad_0090) == 144, "offset mismatch");


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static void auto_0079f8d4(int *param_1, int *param_2){
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  ushort uVar8;
  
  puVar4 = (ushort *)((intptr_t)param_2 - *param_2);
  uVar8 = *puVar4;
  if (4 < uVar8) {
    piVar2 = (int *)((intptr_t)param_2 + (uintptr_t)puVar4[2]);
    if ((puVar4[2] != 0) && ((intptr_t)piVar2 + *piVar2 != 0)) {
      uVar3 = 0;
      piVar2 = param_1;
      while( true ) {
        piVar6 = (int *)((intptr_t)param_2 + (uintptr_t)puVar4[2]);
        if (puVar4[2] == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x79f928);
          (*pcVar1)();
        }
        puVar7 = (uint *)((intptr_t)piVar6 + *piVar6);
        if (*puVar7 <= uVar3) break;
        iVar5 = uVar3 * 2;
        uVar3 = uVar3 + 1;
        *piVar2 = (intptr_t)*(short *)((intptr_t)puVar7 + iVar5 + 4);
        piVar2 = piVar2 + 1;
        puVar4 = (ushort *)((intptr_t)param_2 - *param_2);
        uVar8 = *puVar4;
        if (uVar8 < 5) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x79f924);
          (*pcVar1)();
        }
      }
    }
    if (((6 < uVar8) && (piVar2 = (int *)((intptr_t)param_2 + (uintptr_t)puVar4[3]), puVar4[3] != 0)) &&
       ((intptr_t)piVar2 + *piVar2 != 0)) {
      uVar3 = 0;
      param_1 = param_1 + 0x14;
      while( true ) {
        piVar2 = (int *)((intptr_t)param_2 + (uintptr_t)puVar4[3]);
        if (puVar4[3] == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x79f976);
          (*pcVar1)();
        }
        puVar7 = (uint *)((intptr_t)piVar2 + *piVar2);
        if (*puVar7 <= uVar3) break;
        iVar5 = uVar3 * 2;
        uVar3 = uVar3 + 1;
        *param_1 = (intptr_t)*(short *)((intptr_t)puVar7 + iVar5 + 4);
        param_1 = param_1 + 1;
        puVar4 = (ushort *)((intptr_t)param_2 - *param_2);
        if (*puVar4 < 7) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x79f972);
          (*pcVar1)();
        }
      }
    }
  }
  return;
}



