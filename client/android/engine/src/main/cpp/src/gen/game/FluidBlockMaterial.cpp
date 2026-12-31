/* class: FluidBlockMaterial */
#include "gen/game/FluidBlockMaterial.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/th_abi.h"
#include "gen/game/RenderBlockMaterial.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dad1e8(undefined4 param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x00997ac0(...);
extern "C" int func_0x009a3f54(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
static uintptr_t iRam00dad26c = 0;
static uintptr_t iRam00dad278 = 0;
static uintptr_t uRam00dad270 = 0;
static uintptr_t uRam00dad274 = 0;

// ---- FluidBlockMaterial @ 00dacb4c ----
FluidBlockMaterial::FluidBlockMaterial()
{
  // 原库 SolidBlockMaterial::SolidBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过; 之后初始化本类新增字段.
  f00a8_u32 = 0;
  f00ac_u32 = 0;
  f00b0_u32 = 0;
  f00b4_u32 = 0;
}

FluidBlockMaterial::~FluidBlockMaterial()
{
}

void FluidBlockMaterial::init(int arg0)
{
  BlockMaterial::init(arg0);
}

// ---- update @ 0x00dacadc
void FluidBlockMaterial::update(unsigned int a1)
{
  *thAt<0xB4, uint32_t>(this) = (a1 + *thAt<0xB4, uint32_t>(this));
  ((RenderBlockMaterial *)(uintptr_t)(*thAt<0xA8, uint32_t>(this)))->setTextureFrame((int)((a1 + *thAt<0xB4, uint32_t>(this))));
  return;
}

void FluidBlockMaterial::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

undefined4 FluidBlockMaterial::getDestroyTexture(Block* a1, BlockTexDesc& a2)
{
  uint8_t *const desc = reinterpret_cast<uint8_t *>(&a2);
  RenderBlockMaterial *const rm = reinterpret_cast<RenderBlockMaterial *>((uintptr_t)f00a8_u32);

  *reinterpret_cast<uint32_t *>(desc) = 3;
  desc[4] = 0;
  if (rm->f0024_u32 == 0) {
    rm->gainResource(2);
  }
  return (undefined4)rm->f0024_u32;
}


// ---- isSolid @ 0x00daca88 ----
undefined4 FluidBlockMaterial::isSolid()
{
  return (undefined4)0;
}


// ---- isLiquid @ 0x00daca8c ----
undefined4 FluidBlockMaterial::isLiquid()
{
  return (undefined4)1;
}


// ---- isOpaqueCube @ 0x00daca90 ----
undefined4 FluidBlockMaterial::isOpaqueCube()
{
  return (undefined4)0;
}


// ---- getRenderType @ 0x00daca94 ----
undefined4 FluidBlockMaterial::getRenderType()
{
  return (undefined4)2;
}


// ---- isBuddyBlockID @ 0x00dacab8 ----
bool FluidBlockMaterial::isBuddyBlockID(int arg1)
{
  return ((int32_t)f0008_u32 + 1) / 2 == (arg1 + 1) / 2;
}


// ---- canBlocksMovement @ 0x00daca98 ----
uint FluidBlockMaterial::canBlocksMovement(World*, WCoord const&)
{
  return f0008_u32 - 5U < 2U;
}


// ---- getTickRandomly @ 0x00dacaac ----
undefined4 FluidBlockMaterial::getTickRandomly()
{
  return (undefined4)1;
}

void FluidBlockMaterial::onPlayRandEffect(World* arg0, WCoord const& arg1)
{
  BlockMaterial::onPlayRandEffect(arg0, arg1);
}

undefined4 FluidBlockMaterial::getTickInterval()
{
  int id = *thAt<0x8, int>(this);
  if (this->isWater(id)) {
    return (undefined4)5;
  }
  if (this->isLava(id)) {
    return (undefined4)30;
  }
  if (this->isHoney(id)) {
    return (undefined4)10;
  }
  return (undefined4)0;
}

// ---- onBlockAdded @ 00dad434 ----
void FluidBlockMaterial::onBlockAdded(World *world, WCoord const &pos)
{
  // 原库尾调 checkForHarden(World*, WCoord const&), 反编译体省略透传参数.
  checkForHarden(world, pos);
  return;
}

// ---- onNotify @ 00dad42c ----
void FluidBlockMaterial::onNotify(World *world, WCoord const &pos, int)
{
  // 原库尾调 checkForHarden(World*, WCoord const&), 第三个实参不参与.
  checkForHarden(world, pos);
  return;
}


// ---- canAttachedToMecha @ 0x00dacab0 ----
undefined4 FluidBlockMaterial::canAttachedToMecha(int, DirectionType, int, int)
{
  return (undefined4)0;
}

undefined4 FluidBlockMaterial::coverNeighbor(int, SolidBlockMaterial*, int, DirectionType)
{
  return (undefined4)0;
}


uint FluidBlockMaterial::getFaceMtl(BiomeDef const*, DirectionType, int, BlockVector&)
{
  return (uint)*(uint32_t *)((uintptr_t)thAt<0xa8>(this));
}


// ---- isFullHeight @ 0x00dacab4 ----
undefined4 FluidBlockMaterial::isFullHeight()
{
  return (undefined4)0;
}

undefined4 FluidBlockMaterial::checkForHarden(World*, WCoord const&)
{
  return (undefined4)0;
}

int FluidBlockMaterial::getEffectiveFlowDecay(World*, WCoord const&)
{
  return (int)0;
}

undefined4 FluidBlockMaterial::getFlowDecay(World*, WCoord const&)
{
  return (undefined4)0;
}

void FluidBlockMaterial::getFlowVector(BaseSection*, WCoord const&)
{
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

Ogre::Vector3 FluidBlockMaterial::getFlowVector(World*, WCoord const&)
{
  return Ogre::Vector3();
}

float FluidBlockMaterial::getFluidHeight(BaseSection*, WCoord const&, WCoord const&)
{
  return 0.0f;
}

undefined4 FluidBlockMaterial::getFluidHeight(World*, WCoord const&)
{
  return (undefined4)0;
}

uint FluidBlockMaterial::getWaterGrade(Section*, WCoord const&, WCoord const&)
{
  return (uint)0;
}


// ---- isHoney @ 0x00dad144 ----
bool FluidBlockMaterial::isHoney(int arg1)
{
  return (uint32_t)(arg1 - 0xb) < 2U;
}


// ---- isLava @ 0x00dacc08 ----
bool FluidBlockMaterial::isLava(int arg1)
{
  return (uint32_t)(arg1 - 5) < 2U;
}


// ---- isWater @ 0x00dacc18 ----
bool FluidBlockMaterial::isWater(int arg1)
{
  return (uint32_t)(arg1 - 3) < 2U;
}

void FluidBlockMaterial::triggerLavaMixEffects(World* arg0, WCoord const& arg1)
{
  auto_00dad1e8((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

void FluidBlockMaterial::velocityToAddToEntity(World* world, WCoord const& pos, Ogre::Vector3& out)
{
  /* 原库 0x00dadc54: 先经 getFlowVector(World*, WCoord) 取流向向量, 再把三轴累加到出参. */
  Ogre::Vector3 flow = getFlowVector(world, pos);
  out.x += flow.x;
  out.y += flow.y;
  out.z += flow.z;
}

static_assert(sizeof(FluidBlockMaterial_layout32) == 328, "sizeof mismatch for FluidBlockMaterial");
static_assert(offsetof(FluidBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(FluidBlockMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(FluidBlockMaterial_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(FluidBlockMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(FluidBlockMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(FluidBlockMaterial_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(FluidBlockMaterial_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(FluidBlockMaterial_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(FluidBlockMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(FluidBlockMaterial_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(FluidBlockMaterial_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(FluidBlockMaterial_layout32, _pad_006c) == 108, "offset mismatch");
static_assert(offsetof(FluidBlockMaterial_layout32, _pad_00b8) == 184, "offset mismatch");


static void auto_00dad1e8(undefined4 param_1, int *param_2, int *param_3){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iStack_1c = *param_3 * 100 + 0x32;
  iStack_18 = param_3[1] * 100 + 0x32;
  iStack_14 = param_3[2] * 100 + 0x32;
  if (*(code **)(*param_2 + 0x20) == *(code **)(iRam00dad26c + 0xdad21a)) {
    iVar3 = param_2[0x16a];
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0x20))(param_2);
  }
  uVar1 = func_0x00997ac0();
  uVar2 = func_0x00997ac0();
  uVar1 = func_0x01884ef8(uVar1,uVar2);
  uVar1 = func_0x01885140(uVar1,uRam00dad270);
  uVar1 = func_0x01884efc(uVar1,uRam00dad274);
  func_0x009a3f54(iVar3,&iStack_1c,iRam00dad278 + 0xdad25c,0x3f800000,uVar1,3,0xffffffff);
  return;
}



