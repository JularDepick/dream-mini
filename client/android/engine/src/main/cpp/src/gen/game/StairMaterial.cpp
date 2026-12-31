/* class: StairMaterial */
#include "gen/game/StairMaterial.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_006ea0c4(int *param_1 = 0, uint *param_2 = 0, uint *param_3 = 0, char *param_4 = 0);
extern "C" int func_0x006c1bf0(...);
static uintptr_t iRam006ea210 = 0;
static uintptr_t iRam006ea214 = 0;
static uintptr_t iRam006ea218 = 0;
static uintptr_t iRam006ea21c = 0;
static uintptr_t iRam006ea220 = 0;
static uintptr_t iRam006ea224 = 0;
static uintptr_t iRam006ea228 = 0;
static uintptr_t iRam006ea22c = 0;
static uintptr_t iRam006ea230 = 0;

StairMaterial::StairMaterial()
{
}

// ---- ~StairMaterial @ 006e9e84 ----
StairMaterial::~StairMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006e9d74 ----
int StairMaterial::getClassName() const
{
  // 原库返回 .rodata@0x19a7138 处的常量字符串.
  return (int)(intptr_t)"StairMaterial";
}

// ---- getGeomName @ 006e9d80
int StairMaterial::getGeomName()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0xb4));
}

void StairMaterial::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

void StairMaterial::createCollideData(CollisionDetect* arg0, World* arg1, WCoord const& arg2)
{
  BlockMaterial::createCollideData(arg0, arg1, arg2);
}

bool StairMaterial::hasSolidTopSurface(int p1)
{
  return (bool)((p1 & 7) >> 2);
}

undefined4 StairMaterial::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int)
{
  return (undefined4)0;
}

// ---- onBlockPlacedBy @ 0x006e9e58
void StairMaterial::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  uintptr_t _t0 = ((ClientActor *)(uintptr_t)(a3))->getCurPlaceDir();
  uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x40>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  uintptr_t _t2 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x50>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  return;
}

undefined4 StairMaterial::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

undefined4 * StairMaterial::getPhisicMeshBit(BaseSection*, WCoord const&)
{
  return 0;
}

// ---- getProtoBlockGeomID @ 006e9d88 ----
int StairMaterial::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 2;
  return 1;
}

void StairMaterial::GetMeshIDFromBlocks(BaseSection* arg0, WCoord const& arg1, int& arg2, bool& arg3)
{
  auto_006ea0c4((int *)((uintptr_t)this), (uint *)((uintptr_t)arg0), (uint *)((uintptr_t)&arg1), (char *)((uintptr_t)&arg2));
}

// ---- newObject @ 006c2efc ----
int * StairMaterial::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new StairMaterial();
}

static_assert(sizeof(StairMaterial_layout32) == 168, "sizeof mismatch for StairMaterial");
static_assert(offsetof(StairMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(StairMaterial_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(StairMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(StairMaterial_layout32, f00a4_u32) == 164, "offset mismatch");


static undefined4 auto_006ea0c4(int *param_1, uint *param_2, uint *param_3, char *param_4){
  ushort *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  
  iVar4 = *param_1;
  if (*(code **)(iVar4 + 0x14) == *(code **)(iRam006ea210 + 0x6ea0ea)) {
    if (param_1[6] == 0) {
      puVar7 = (ushort *)(param_1 + 0x25);
    }
    else {
      puVar7 = (ushort *)(param_1[6] + (*param_2 | param_2[2] << 4 | param_2[1] << 8) * 2);
    }
  }
  else {
    puVar7 = (ushort *)(**(code **)(iVar4 + 0x14))(param_1,*param_2,param_2[1],param_2[2]);
    iVar4 = *param_1;
  }
  uVar5 = (intptr_t)(uintptr_t)*puVar7 >> 0xc;
  uVar8 = uVar5 & 3;
  uVar6 = uVar5 & 4;
  iVar3 = uVar8 + 1;
  if ((intptr_t)(uVar5 << 0x1f) < 0) {
    iVar3 = uVar8 - 1;
  }
  puVar1 = (ushort *)(**(code **)(iVar4 + 0x18))(param_1,param_2,iVar3);
  if (puVar1 == (ushort *)0x0) {
code_r0x006ea130:
    puVar1 = (ushort *)(**(code **)(*param_1 + 0x18))(param_1,param_2,uVar8);
    if (puVar1 != (ushort *)0x0) {
      if ((((intptr_t)(uintptr_t)*puVar1 >> 0xc & 4U) == uVar6) &&
         (iVar4 = func_0x006c1bf0(*puVar1 & 0xfff,*puVar7 & 0xfff), iVar4 != 0)) {
        iVar4 = uVar8 * 4;
        uVar5 = (*puVar1 & 0x3fff) >> 0xc;
        if (*(uint *)(iVar4 + iRam006ea224 + 0x6ea1e0) == uVar5) {
          uVar2 = 2;
          *param_3 = *(uint *)(iVar4 + iRam006ea230 + 0x6ea20a);
          goto code_r0x006ea152;
        }
        if (*(uint *)(iVar4 + iRam006ea228 + 0x6ea1ee) == uVar5) {
          uVar2 = 2;
          *param_3 = *(uint *)(iVar4 + iRam006ea22c + 0x6ea1fc);
          goto code_r0x006ea152;
        }
      }
    }
  }
  else {
    if ((((intptr_t)(uintptr_t)*puVar1 >> 0xc & 4U) != uVar6) ||
       (iVar4 = func_0x006c1bf0(*puVar1 & 0xfff,*puVar7 & 0xfff), iVar4 == 0))
    goto code_r0x006ea130;
    iVar4 = uVar8 * 4;
    uVar5 = (*puVar1 & 0x3fff) >> 0xc;
    if (*(uint *)(iVar4 + iRam006ea214 + 0x6ea196) == uVar5) {
      uVar2 = 1;
      *param_3 = *(uint *)(iVar4 + iRam006ea220 + 0x6ea1c0);
      goto code_r0x006ea152;
    }
    if (*(uint *)(iVar4 + iRam006ea218 + 0x6ea1a4) == uVar5) {
      uVar2 = 1;
      *param_3 = *(uint *)(iVar4 + iRam006ea21c + 0x6ea1b2);
      goto code_r0x006ea152;
    }
  }
  uVar2 = 0;
  *param_3 = uVar8;
code_r0x006ea152:
  *param_4 = '\x01' - (uVar6 == 0);
  return uVar2;
}



