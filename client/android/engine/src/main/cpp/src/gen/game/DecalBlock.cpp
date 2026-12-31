/* class: DecalBlock */
#include "gen/game/DecalBlock.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dc8c68(int *param_1 = 0, int *param_2 = 0, int *param_3 = 0, int param_4 = 0);
extern "C" int func_0x009a820c(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x01884a38(...);
extern "C" int func_0x01884e50(...);
extern "C" int FUN_006f66dc(...);
static uintptr_t iRam00dc8df0 = 0;
static uintptr_t uRam00dc8de8 = 0;
static uintptr_t uRam00dc8dec = 0;

DecalBlock::DecalBlock()
{
  *(uint32_t *)((char *)this + 0x14c) = 0;
  *(uint32_t *)((char *)this + 0x150) = 0;
  *(uint32_t *)((char *)this + 0x154) = 0;
  *(uint32_t *)((char *)this + 0x158) = 0;
  *(uint32_t *)((char *)this + 0x15c) = 0;
  *(uint32_t *)((char *)this + 0x160) = 0;
}

DecalBlock::DecalBlock(char const*, int)
{
}

DecalBlock::~DecalBlock()
{
}

void DecalBlock::updateWorldCache()
{
  MovableObject::updateWorldCache();
}

void DecalBlock::render(Ogre::SceneRenderer* p1, Ogre::ShaderEnvData const& p2)
{
  // 原库: f0154 等于 0x7fffffff 时直接返回, 否则原样转给 SectionMesh::render.
  if (f0154_u32 == 0x7fffffffu)
  {
    return;
  }
  SectionMesh::render(p1, p2);
}

// ---- getSubMesh @ 00dc8b3c
int DecalBlock::getSubMesh(RenderBlockMaterial* arg1, bool arg2)
{
  return (*(unsigned int *)((char *)(const void *)this + 0x150));
}

void DecalBlock::setBlock(World* arg0, WCoord const& arg1, int arg2)
{
  auto_00dc8c68((int *)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)));
}

void DecalBlock_subvt1::printMemStat(_cg_ph_sFILE* a1)
{
  reinterpret_cast<Ogre::RenderableObject *>(reinterpret_cast<char *>(this) + (-224))->Ogre::RenderableObject::printMemStat(a1);
}

void DecalBlock_subvt1::_vt1()
{
  return;
}

void DecalBlock_subvt1::_vt2()
{
  return;
}

void DecalBlock_subvt1::_vt3()
{
  return;
}

void DecalBlock_subvt1::_vt4()
{
  return;
}

void DecalBlock_subvt1::_vt5()
{
  return;
}

void DecalBlock_subvt1::_vt6()
{
  return;
}

void DecalBlock_subvt1::_vt7()
{
  return;
}

static_assert(sizeof(DecalBlock_layout32) == 356, "sizeof mismatch for DecalBlock");
static_assert(sizeof(void*) == 8 ? sizeof(DecalBlock) == 360 : sizeof(DecalBlock) == 356,
              "sizeof mismatch for DecalBlock (a64/v7)");
static_assert(offsetof(DecalBlock_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, _pad_007c) == 124, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, _pad_00b4) == 180, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, _pad_00e4) == 228, "offset mismatch");
static_assert(offsetof(DecalBlock_layout32, _pad_012c) == 300, "offset mismatch");


static void auto_00dc8c68(int *param_1, int *param_2, int *param_3, int param_4){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (((*param_3 != param_1[0x55]) || (param_3[1] != param_1[0x56])) ||
     (param_3[2] != param_1[0x57])) {
    func_0x009a820c(param_1,0);
    iVar1 = (**(code **)(*param_2 + 0x2c))(param_2,param_3);
    if (iVar1 == 0) {
      return;
    }
    iStack_30 = param_3[1] - *(int *)(iVar1 + 0x10);
    iStack_2c = param_3[2] - *(int *)(iVar1 + 0x14);
    iStack_34 = *param_3 - *(int *)(iVar1 + 0xc);
    piVar2 = (int *)(**(code **)(*param_2 + 0x30))(param_2,param_3);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x24))(piVar2,iVar1,&iStack_34,param_1);
    }
    piVar2 = *(int **)(iRam00dc8df0 + 0xdc8cf2);
    uVar5 = func_0x018846f0(*(int *)(iVar1 + 0x10) * 1000 - piVar2[1]);
    func_0x01884a38((intptr_t)uVar5,(intptr_t)((ulonglong)uVar5 >> 0x20),uRam00dc8de8,uRam00dc8dec);
    iVar3 = func_0x01884e50();
    uVar5 = func_0x018846f0(*(int *)(iVar1 + 0x14) * 1000 - piVar2[2]);
    func_0x01884a38((intptr_t)uVar5,(intptr_t)((ulonglong)uVar5 >> 0x20),uRam00dc8de8,uRam00dc8dec);
    iVar4 = func_0x01884e50();
    uVar5 = func_0x018846f0(*(int *)(iVar1 + 0xc) * 1000 - *piVar2);
    func_0x01884a38((intptr_t)uVar5,(intptr_t)((ulonglong)uVar5 >> 0x20),uRam00dc8de8,uRam00dc8dec);
    iVar1 = func_0x01884e50();
    param_1[0x48] = iVar1;
    param_1[0x49] = iVar3;
    param_1[0x4a] = iVar4;
    (**(code **)(*param_1 + 0x7c))(param_1);
    param_1[0x55] = *param_3;
    param_1[0x56] = param_3[1];
    param_1[0x57] = param_3[2];
    param_1[0x58] = -1;
    (**(code **)(*param_1 + 0x48))(param_1);
  }
  if (param_1[0x58] != param_4) {
    FUN_006f66dc(param_1[0x53],param_4,10);
    param_1[0x58] = param_4;
  }
  return;
}



