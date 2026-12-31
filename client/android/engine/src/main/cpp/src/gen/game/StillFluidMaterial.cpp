/* class: StillFluidMaterial */
#include "gen/game/StillFluidMaterial.h"
#include "gen/th_abi.h"
#include "game/World.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00daed50(int *param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0);
static uintptr_t iRam00daedc4 = 0;
static uintptr_t iRam00daedc8 = 0;

StillFluidMaterial::StillFluidMaterial()
{
}

// ---- ~StillFluidMaterial @ 00daed14 ----
StillFluidMaterial::~StillFluidMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  FluidBlockMaterial::~FluidBlockMaterial();
  return;
}

// ---- getClassName @ 0x00daecf8 ----
int StillFluidMaterial::getClassName() const
{
  // 原库返回 .rodata@0x1a56b0c 处的常量字符串.
  return (int)(intptr_t)"StillFluidMaterial";
}

undefined4 StillFluidMaterial::getTickRandomly()
{

  /* 原库取 this+8 的流体号交给 FluidBlockMaterial::isLava. */
  FluidBlockMaterial::isLava(*(int *)((char *)this + 8));
  return 0;
}


void StillFluidMaterial::blockTick(World* arg0, WCoord const& arg1)
{
  BlockMaterial::blockTick(arg0, arg1);
}

// ---- onNotify @ 00daefb4
void StillFluidMaterial::onNotify(World *world, WCoord const &pos, int arg3)
{
  // 原库先转交 FluidBlockMaterial::onNotify(反编译体省略透传实参), 再比世界虚槽 vt[15] (+0x3c)
  // 取到的方块号与本对象 +0x8 的流体号; 相等则把该位置复位成非静流体.
  FluidBlockMaterial::onNotify(world, pos, arg3);
  int blockID = (int)world->getBlockID((uintptr_t)&pos);
  if (blockID == (int)*thAt<0x8, uint32_t>(this)) {
    setNotStationary(world, pos);
  }
  return;
}

// ---- isFlowMaterial @ 00daed04
undefined4 StillFluidMaterial::isFlowMaterial()
{
  return 0;
}

uint StillFluidMaterial::isFlammable(World*, WCoord const&)
{

  return (uint)0;
}


// ---- newObject @ 006c55c8 ----
int * StillFluidMaterial::newObject()
{
  // 原库按 0xb8 字节分配后调 FluidBlockMaterial::FluidBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new StillFluidMaterial();
}

void StillFluidMaterial::setNotStationary(World* arg0, WCoord const& arg1)
{
  auto_00daed50((int *)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1));
}

static_assert(sizeof(StillFluidMaterial_layout32) == 140, "sizeof mismatch for StillFluidMaterial");
static_assert(offsetof(StillFluidMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(StillFluidMaterial_layout32, f0008_u32) == 8, "offset mismatch");


static void auto_00daed50(int *param_1, int *param_2, undefined4 param_3){
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
  (**(code **)(*param_2 + 0x44))(param_2,param_3,param_1[2] + 1,uVar1,2,0);
  if (*(code **)(*param_2 + 0x1c) == *(code **)(iRam00daedc4 + 0xdaed8a)) {
    piVar4 = *(int **)((intptr_t)param_2 + iRam00daedc8);
  }
  else {
    piVar4 = (int *)(**(code **)(*param_2 + 0x1c))(param_2);
  }
  pcVar2 = *(code **)(*piVar4 + 0xc);
  iVar3 = param_1[2];
  uVar1 = (**(code **)(*param_1 + 0x8c))(param_1);
  (*pcVar2)(piVar4,param_3,iVar3 + 1,uVar1,0);
  return;
}



