/* class: BlockBasketFrame */
#include "gen/game/BlockBasketFrame.h"
#include "gen/game/WCoord.h"
extern "C" int stub_func_0x00a37a0c(...);
extern "C" int stub_func_0x00a3795c(...);
#include "game/World.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/Chunk.h"
#include "gen/game/EffectManager.h"
#include "gen/game/ModelBlockMaterial.h"

#include "stubs.h"
// AUTO_COMPAT_DEFS
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
static inline uintptr_t VectorGetElement(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void VectorMultiplyAccumulate(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){}
static inline uintptr_t VectorAdd(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void SatQ(uintptr_t a,uintptr_t b,uintptr_t c){}
static inline void HintPreloadData(uintptr_t x){}
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00d944dc(undefined4 param_1 = 0, int param_2 = 0, int *param_3 = 0, int *param_4 = 0, int param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0);
extern "C" int func_0x00dd397c(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01884338(...);
static uintptr_t iRam00d946f0 = 0;
static uintptr_t iRam00d946f4 = 0;
static uintptr_t iRam00d946f8 = 0;
static uintptr_t iRam00d946fc = 0;
static uintptr_t iRam00d94700 = 0;

static int32_t iRam006c3a40 = 0;
static int32_t iRam00d941b8 = 0;
static int32_t iRam00d94a4c = 0;
static int32_t iRam00d94430 = 0;
static int32_t iRam00d94434 = 0;
static int32_t iRam00d94438 = 0;
static int32_t iRam00d9443c = 0;
static int32_t iRam00d944d8 = 0;
static int32_t iRam00d95010 = 0;
static int32_t iRam00d95014 = 0;
static int32_t iRam00d95018 = 0;
static int32_t iRam00d9501c = 0;
static int32_t iRam00d95020 = 0;
static uint32_t uRam00d9427c = 0;

// ---- 转写支撑层: 与原库 32 位布局一致, 字段一律按 (char *)基址 + 偏移 寻址 ----
typedef uintptr_t (*ui01_Fn)(...);
static uint8_t ui01_zero[0x800];
inline uint32_t &ui01_fldd(uintptr_t b, uintptr_t off) { return *reinterpret_cast<uint32_t *>((char *)b + off); }
template <typename T> inline T ui01_ptr(uint32_t &slot) { return (T)(uintptr_t)slot; }
template <typename T> struct ui01_pslot { uint32_t &s; T operator=(T v) { s = (uint32_t)(uintptr_t)v; return v; } };
template <typename T> inline ui01_pslot<T> ui01_pfldw(uint32_t &s) { ui01_pslot<T> r = {s}; return r; }
static inline float ui01_asf(uint32_t b) { float f; __builtin_memcpy(&f, &b, 4); return f; }
static inline float ui01_asf(int32_t b) { return ui01_asf((uint32_t)b); }
static inline float ui01_asf(uint64_t b) { return ui01_asf((uint32_t)b); }
static inline float ui01_asf(float f) { return f; }
static inline float ui01_asf(short b) { return ui01_asf((uint32_t)(uint16_t)b); }
static inline float ui01_asf(char b) { return ui01_asf((uint32_t)(uint8_t)b); }
static inline double ui01_asd(uint64_t b) { double d; __builtin_memcpy(&d, &b, 8); return d; }
static inline double ui01_asd(uint32_t b) { return ui01_asd((uint64_t)b); }
static inline double ui01_asd(double d) { return d; }
static inline double ui01_asd(int32_t b) { return ui01_asd((uint64_t)(uint32_t)b); }
static inline uint32_t ui01_fb(float f) { uint32_t b; __builtin_memcpy(&b, &f, 4); return b; }
static inline uint32_t ui01_fb(int v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(short v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(char v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(uintptr_t v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(double d) { uint32_t b; __builtin_memcpy(&b, &d, 4); return b; }
static inline uint64_t ui01_db(double d) { uint64_t b; __builtin_memcpy(&b, &d, 8); return b; }
static inline uint32_t ui01_w32(uint32_t v) { return v; }
static inline uint32_t ui01_w32(int32_t v) { return (uint32_t)v; }
static inline uint32_t ui01_w32(uint64_t v) { return (uint32_t)v; }
static inline uint32_t ui01_w32(float v) { return ui01_fb(v); }
static inline uint64_t ui01_w64(uint64_t v) { return v; }
static inline uint64_t ui01_w64(int64_t v) { return (uint64_t)v; }
static inline uint64_t ui01_w64(uint32_t v) { return (uint64_t)v; }
static inline uint64_t ui01_w64(int32_t v) { return (uint64_t)(int64_t)v; }
static inline int32_t ui01_idiv(int32_t a, int32_t b) { return b ? (int32_t)(a / b) : 0; }
static inline uint32_t ui01_uidiv(uint32_t a, uint32_t b) { return b ? (uint32_t)(a / b) : 0; }
static inline uint64_t ui01_idivmod(int32_t a, int32_t b) {
  int32_t q = b ? (int32_t)(a / b) : 0, r = b ? (int32_t)(a % b) : 0;
  return ((uint64_t)(uint32_t)r << 32) | (uint32_t)q; }
static inline uint64_t ui01_uidivmod(uint32_t a, uint32_t b) {
  uint32_t q = b ? (uint32_t)(a / b) : 0, r = b ? (uint32_t)(a % b) : 0;
  return ((uint64_t)r << 32) | q; }
static inline uint64_t ui01_ldivmod(int64_t a, int64_t b) { return (uint64_t)(b ? a / b : 0); }
static inline uint64_t ui01_uldivmod(uint64_t a, uint64_t b) { return b ? a / b : 0; }
static inline uint64_t ui01_lmul(uint64_t a, uint64_t b) { return a * b; }
static inline uint64_t ui01_llsl(uint64_t a, uint32_t b) { return a << (b & 63); }
static inline int32_t ui01_ulcmp(uint32_t a, uint32_t b) { return a < b ? -1 : (a > b ? 1 : 0); }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub___dynamic_cast(...) { return 0; }
static inline intptr_t uiadp_EffectManager_playSound_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); char const* p2=(char const*)(uintptr_t)va_arg(ap,uintptr_t); uint32_t b3=(uint32_t)va_arg(ap,uintptr_t); uint32_t b4=(uint32_t)va_arg(ap,uintptr_t); int p5=(int)(intptr_t)va_arg(ap,uintptr_t); int p6=(int)(intptr_t)va_arg(ap,uintptr_t); va_end(ap); float f3; float f4; __builtin_memcpy(&f3,&b3,4); __builtin_memcpy(&f4,&b4,4); ((EffectManager*)(uintptr_t)p0)->playSound(*reinterpret_cast<WCoord const*>((uintptr_t)p1),p2,f3,f4,p5,p6); return 0; }

// ---- BlockBasketFrame @ -
BlockBasketFrame::BlockBasketFrame()
{
  *(uint8_t *)((char *)this + 0xa9) = 0;
}

// ---- ~BlockBasketFrame @ 00d941f4
BlockBasketFrame::~BlockBasketFrame()
{
  ((void)0);
  return;
}

// ---- init @ 00d95250
void BlockBasketFrame::init(int n1)
{
  ModelBlockMaterial::init(n1);
  (*(uint32_t *)((char *)thAt<0xa8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xa9>(this))) = 0;
  return;
}

// ---- getClassName @ 00d941b0
int BlockBasketFrame::getClassName() const
{
  return (int)((uintptr_t)iRam00d941b8);
}

// ---- isSolid @ 00d941c0
undefined4 BlockBasketFrame::isSolid()
{
  return 0;
}

// ---- isLiquid @ 00d941c4
undefined4 BlockBasketFrame::isLiquid()
{
  return 0;
}

// ---- isOpaqueCube @ 00d941c8
undefined4 BlockBasketFrame::isOpaqueCube()
{
  return 0;
}

// ---- canBlocksMovement @ 00d941cc
uint BlockBasketFrame::canBlocksMovement(World* p1, WCoord const& p2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  return 0;
}

// ---- getTickRandomly @ 00d941d0
undefined4 BlockBasketFrame::getTickRandomly()
{
  return 0;
}

// ---- blockTick @ 00d94230
void BlockBasketFrame::blockTick(World* p1, WCoord const& p2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  int iVar1;
  int *piVar2;

  iVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x40)))(__b_p1,__b_p2);
  if ((0 < iVar1) &&
     (this->onNotify((World*)(__b_p1), *(WCoord const *)(uintptr_t)(__b_p2), (int)(uRam00d9427c)), iVar1 != 1)) {
    piVar2 = (int *)((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x1c)))(__b_p1);
    ((ui01_Fn)(*(void **)(*piVar2 + 0xc)))(piVar2,__b_p2,(*(uint32_t *)((char *)thAt<0x8>(this))),1,0xffffffff);
  }
  return;
}

// ---- onBlockAdded @ 00d95264
void BlockBasketFrame::onBlockAdded(World* p1, WCoord const& p2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  int iVar1;

  BlockMaterial::onBlockAdded(p1, p2);
  iVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x28)))(__b_p1,__b_p2);
  if (iVar1 != 0) {
    reinterpret_cast<Chunk *>(iVar1)->addSearchBlock(ui01_fldd((uintptr_t)__b_p2, 0) - *(int *)(iVar1 + 0x110), ui01_fldd((uintptr_t)__b_p2, (1) * 4) - *(int *)(iVar1 + 0x114), ui01_fldd((uintptr_t)__b_p2, (2) * 4) - *(int *)(iVar1 + 0x118), (*(uint32_t *)((char *)thAt<0x8>(this))));
  }
  return;
}

// ---- onBlockRemoved @ 00d952a8
void BlockBasketFrame::onBlockRemoved(World* p1, WCoord const& p2, int n3, int n4)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  int iVar1;

  reinterpret_cast<BlockMaterial *>(this)->onBlockRemoved((World *)(uintptr_t)(__b_p1), (*(WCoord *)(uintptr_t)(__b_p2)), n3, n4);
  iVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x28)))(__b_p1,__b_p2);
  if (iVar1 != 0) {
    reinterpret_cast<Chunk *>(iVar1)->removeSearchBlock(ui01_fldd((uintptr_t)__b_p2, 0) - *(int *)(iVar1 + 0x110), ui01_fldd((uintptr_t)__b_p2, (1) * 4) - *(int *)(iVar1 + 0x114), ui01_fldd((uintptr_t)__b_p2, (2) * 4) - *(int *)(iVar1 + 0x118), (*(uint32_t *)((char *)thAt<0x8>(this))));
  }
  return;
}

// ---- hasActorCollidedWithBlockLogic @ 00d941bc
undefined4 BlockBasketFrame::hasActorCollidedWithBlockLogic()
{
  return (undefined4)1;
}

// ---- onActorCollidedWithBlock @ 00d95024
undefined4 BlockBasketFrame::onActorCollidedWithBlock(World*, WCoord const&, ClientActor*)
{
  return (undefined4)0;
}

// ---- onNotify @ 00d94440
void BlockBasketFrame::onNotify(World* p1, WCoord const& p2, int n3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  iVar3 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x3c)))(__b_p1,__b_p2);
  iVar4 = (*(int32_t *)((char *)thAt<0x8>(this)));
  if (iVar3 == iVar4) {
    iVar3 = this->calculatePower((World *)(uintptr_t)(__b_p1), (*(WCoord *)(uintptr_t)(__b_p2)), n3);
    if (iVar3 == 0) {
      return;
    }
    iVar4 = (*(int32_t *)((char *)thAt<0x8>(this)));
  }
  ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x54)))(__b_p1,__b_p2,iVar4);
  piVar5 = *(int **)((uintptr_t)iRam00d944d8);
  piVar6 = piVar5 + 0x12;
  do {
    piVar1 = piVar5 + 1;
    iStack_2c = *piVar5;
    piVar2 = piVar5 + 2;
    piVar5 = piVar5 + 3;
    iStack_28 = ui01_fldd((uintptr_t)__b_p2, (1) * 4) + *piVar1;
    iStack_24 = ui01_fldd((uintptr_t)__b_p2, (2) * 4) + *piVar2;
    iStack_2c = ui01_fldd((uintptr_t)__b_p2, 0) + iStack_2c;
    ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x54)))(__b_p1,&iStack_2c,(*(uint32_t *)((char *)thAt<0x8>(this))));
  } while (piVar5 != piVar6);
  return;
}

// ---- outputStrongEnergy @ 00d94280
undefined4 BlockBasketFrame::outputStrongEnergy(World*, WCoord const&, DirectionType)
{
  return (undefined4)0;
}

undefined4 BlockBasketFrame::outputWeakEnergy(World* world, WCoord const& pos, DirectionType dir)
{
  // 原库虚槽 World vt[16] +0x40 -> int getBlockData(WCoord const&); 多余实参为 arginfo 缺失假象, 按头签名二实参写.
  int32_t const data = ((int32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x40>())))((void *)world, &pos);
  (void)data;
  return (undefined4)0;
}

// ---- coverNeighbor @ 00d941e8
undefined4 BlockBasketFrame::coverNeighbor(int n1, SolidBlockMaterial* p2, int n3, DirectionType v4)
{
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_v4 = (uintptr_t)&v4;
  return (undefined4)((*(int32_t *)((char *)thAt<0x8>(this))) == *(int *)(__b_p2 + 8));
}

// ---- hasActorCollided @ 00d94b84
void BlockBasketFrame::hasActorCollided(World*, WCoord const&, bool)
{
  if ((*(uint8_t *)((char *)thAt<0xa8>(this))) != 0) {
    (*(uint8_t *)((char *)thAt<0xa8>(this))) = 0;
  }
  return;
}

// ---- getDrawType @ 00d941d4
undefined4 BlockBasketFrame::getDrawType()
{
  return (undefined4)1;
}

// ---- calculatePower @ 00d942a4
undefined4 BlockBasketFrame::calculatePower(World* p1, WCoord const& p2, int n3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uint uVar1;
  uint16_t *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uStack_44;
  uint uStack_3c;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if ((*(uint32_t *)((char *)thAt<0x8>(this))) == n3) {
    return 0;
  }
  uVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x40)))(__b_p1,__b_p2);
  uStack_3c = uVar1;
  if ((*(uint32_t *)((char *)thAt<0x8>(this))) == iRam00d94430) {
    piVar3 = (int *)((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0xa4)))(__b_p1);
    iVar4 = ((ui01_Fn)(*(void **)(*piVar3 + 0x14)))(piVar3,__b_p2);
    if ((((iVar4 == 0) ||
         (iVar4 = stub___dynamic_cast(iVar4,*(uint32_t *)((uintptr_t)iRam00d94438),
                                 *(uint32_t *)((uintptr_t)iRam00d9443c),0), iVar4 == 0)) ||
        (*(char *)(iVar4 + 0x5c) != '\0')) ||
       (iVar4 = ((ui01_Fn)(*(void **)((*(uint32_t *)((char *)this + 0x0)) + 0x108)))(this,__b_p1,__b_p2,1), iVar4 == 0))
    goto LAB_00d943b6;
LAB_00d942f2:
    if ((int)uVar1 < 0xf) {
      uStack_3c = 0xf;
    }
    uStack_44 = 0xf;
  }
  else {
    iVar4 = ((ui01_Fn)(*(void **)((*(uint32_t *)((char *)this + 0x0)) + 0x108)))(this,__b_p1,__b_p2,0);
    if (iVar4 != 0) goto LAB_00d942f2;
LAB_00d943b6:
    uStack_44 = 0;
  }
  piVar3 = *(int **)((uintptr_t)iRam00d94434);
  piVar7 = piVar3 + 0x12;
  uVar6 = 0;
  do {
    while( true ) {
      uVar5 = (*(uint32_t *)((char *)thAt<0x8>(this)));
      iStack_30 = ui01_fldd((uintptr_t)__b_p2, (1) * 4) + piVar3[1];
      iStack_2c = ui01_fldd((uintptr_t)__b_p2, (2) * 4) + piVar3[2];
      iStack_34 = ui01_fldd((uintptr_t)__b_p2, 0) + *piVar3;
      puVar2 = (uint16_t *)((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x34)))(__b_p1,&iStack_34);
      if ((uVar5 != (*puVar2 & 0xfff)) || (uVar5 = (int)(uint)*puVar2 >> 0xc, uVar5 <= uVar6))
      break;
      piVar3 = piVar3 + 3;
      uVar6 = uVar5;
      if (piVar3 == piVar7) goto LAB_00d9435e;
    }
    piVar3 = piVar3 + 3;
  } while (piVar3 != piVar7);
LAB_00d9435e:
  if ((*(char *)(reinterpret_cast<uintptr_t>(thAt<0xa9>(this))) == '\0') || ((*(uint32_t *)((char *)thAt<0x8>(this))) != iRam00d94430)) {
    if ((int)uVar6 <= (int)uStack_3c) {
      if (uStack_3c == 0) goto LAB_00d94388;
      goto LAB_00d943c2;
    }
    uVar6 = uVar6 - 1;
  }
  else if ((int)uVar6 < (int)uStack_3c) {
LAB_00d943c2:
    uVar6 = uStack_3c - 1;
  }
  if ((int)uStack_44 < (int)uVar6) {
    uStack_44 = uVar6;
  }
LAB_00d94388:
  if (uVar1 == uStack_44) {
    return 0;
  }
  ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x50)))(__b_p1,__b_p2,uStack_44,2);
  return (undefined4)(1);
}

// ---- calculatePowerByActor @ 00d94c84
bool BlockBasketFrame::calculatePowerByActor(World* p1, WCoord const& p2, ClientActor* p3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint uVar1;
  uint uStack_44;
  uint uStack_3c;
  int *piVar2;
  int iVar3;

  uVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x40)))(__b_p1, __b_p2);
  piVar2 = (int *)((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0xa4)))(__b_p1);
  iVar3 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)piVar2, 0) + 0x14)))(piVar2, __b_p2);
  uStack_44 = uVar1;
  if ((iVar3 == 0) || (__b_p3 == 0)) {
    uStack_3c = 0;
  }
  else if ((*(uint8_t *)(iVar3 + 0x5c)) == 0) {
    uStack_3c = 0;
  }
  else {
    if ((int)uVar1 < 0xf) {
      uStack_44 = 0xf;
    }
    uStack_3c = 0xf;
  }
  if ((*(uint8_t *)((char *)thAt<0xa9>(this))) == 0) {
    if ((int)uStack_44 <= (int)uStack_44) {
      uStack_44 = uStack_44 - (uStack_44 != 0);
    }
  }
  if ((int)uStack_44 < (int)uStack_3c) {
    uStack_44 = uStack_3c;
  }
  if (uVar1 != uStack_44) {
    ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x50)))(__b_p1, __b_p2, uStack_44, 2);
  }
  if ((*(uint8_t *)((char *)thAt<0xa9>(this))) != 0) {
    return (bool)((*(uint32_t *)((char *)thAt<0x8>(this))) == uStack_44);
  }
  return (bool)0;
}

// ---- canTriggerByCollided @ 00d94704
void BlockBasketFrame::canTriggerByCollided(int n1, ClientActor* p2, World* p3, WCoord const& p4)
{
  uintptr_t __b_p3 = (uintptr_t)p3;

  if (__b_p3 == 0) {
    return;
  }
  if ((*(uint32_t *)((char *)thAt<0x8>(this))) != iRam00d94a4c) {
    return;
  }
  return;
}

// ---- doCheckNeighbor @ 00d944dc
void BlockBasketFrame::doCheckNeighbor(ClientActor* arg0, World* arg1, WCoord const& arg2, _cg_tmpl_Ogre_HashTable_WCoord_WorldContainer_WCoordHashCoder& arg3, int arg4, bool& arg5)
{
  auto_00d944dc((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0), (int *)((uintptr_t)arg1), (int *)((uintptr_t)&arg2), (int)((uintptr_t)&arg3), (undefined4)((uintptr_t)(arg4)), (undefined4)((uintptr_t)&arg5));
}

// ---- newObject @ 006c3a18
int * BlockBasketFrame::newObject()
{
  // 原库 func_0x00a37a0c(0xb0) 即 operator new(0xb0), 就地构造写回本类虚表.
  BlockBasketFrame *pObj = (BlockBasketFrame *)::operator new(0xb0);
  ::new ((void *)pObj) BlockBasketFrame();
  return (int *)pObj;
}

// ---- onNotifyByActor @ 00d94df4
void BlockBasketFrame::onNotifyByActor(World* p1, WCoord const& p2, int n3, ClientActor* p4)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar6 = (uintptr_t)iRam00d95010;
  iVar7 = *(int *)(**(int **)(iVar6 + iRam00d95014) + 0x18);
  if ((iVar7 != 0) && (iVar3 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0xa0)))(__b_p1), iVar3 != 0)) {
    uVar4 = *(uint32_t *)(__b_p4 + 0xe4);
    *(uint32_t *)(iVar7 + 0x18) = *(uint32_t *)(__b_p4 + 0xe0);
    *(uint32_t *)(iVar7 + 0x1c) = uVar4;
  }
  iVar3 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x3c)))(__b_p1,__b_p2);
  iVar5 = (*(int32_t *)((char *)thAt<0x8>(this)));
  if (iVar3 == iVar5) {
    iVar3 = this->calculatePowerByActor((World *)(uintptr_t)(__b_p1), (*(WCoord *)(uintptr_t)(__b_p2)), (ClientActor *)(uintptr_t)(__b_p4));
    if (iVar3 == 0) goto LAB_00d94e92;
    iVar5 = (*(int32_t *)((char *)thAt<0x8>(this)));
  }
  ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x54)))(__b_p1,__b_p2,iVar5);
  piVar8 = *(int **)(iVar6 + iRam00d95018);
  piVar9 = piVar8 + 0x12;
  do {
    piVar1 = piVar8 + 1;
    iStack_34 = *piVar8;
    piVar2 = piVar8 + 2;
    piVar8 = piVar8 + 3;
    iStack_30 = ui01_fldd((uintptr_t)__b_p2, (1) * 4) + *piVar1;
    iStack_2c = ui01_fldd((uintptr_t)__b_p2, (2) * 4) + *piVar2;
    iStack_34 = ui01_fldd((uintptr_t)__b_p2, 0) + iStack_34;
    ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x54)))(__b_p1,&iStack_34,(*(uint32_t *)((char *)thAt<0x8>(this))));
  } while (piVar8 != piVar9);
LAB_00d94e92:
  if ((iVar7 != 0) && (iVar3 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0xa0)))(__b_p1), iVar3 != 0)) {
    *(uint32_t *)(iVar7 + 0x18) = 0;
    *(uint32_t *)(iVar7 + 0x1c) = 0;
  }
  (*(uint32_t *)((char *)thAt<0xa9>(this))) = 0;
  iVar7 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x3c)))(__b_p1,__b_p2);
  if ((iVar7 == (*(int32_t *)((char *)thAt<0x8>(this)))) &&
     (iVar7 = this->calculatePowerByActor((World *)(uintptr_t)(__b_p1), (*(WCoord *)(uintptr_t)(__b_p2)), 0), iVar7 != 0)) {
    ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x54)))(__b_p1,__b_p2,(*(uint32_t *)((char *)thAt<0x8>(this))));
    piVar8 = *(int **)(iVar6 + iRam00d95018);
    piVar9 = piVar8 + 0x12;
    do {
      piVar1 = piVar8 + 1;
      iStack_34 = *piVar8;
      piVar2 = piVar8 + 2;
      piVar8 = piVar8 + 3;
      iStack_30 = ui01_fldd((uintptr_t)__b_p2, (1) * 4) + *piVar1;
      iStack_2c = ui01_fldd((uintptr_t)__b_p2, (2) * 4) + *piVar2;
      iStack_34 = ui01_fldd((uintptr_t)__b_p2, 0) + iStack_34;
      ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x54)))(__b_p1,&iStack_34,(*(uint32_t *)((char *)thAt<0x8>(this))));
    } while (piVar8 != piVar9);
    iStack_38 = ui01_fldd((uintptr_t)__b_p2, (2) * 4) * 100 + 0x32;
    iStack_3c = ui01_fldd((uintptr_t)__b_p2, (1) * 4) * 100 + 0x32;
    iStack_40 = ui01_fldd((uintptr_t)__b_p2, 0) * 100 + 0x32;
    uVar4 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x20)))(__b_p1);
    reinterpret_cast<EffectManager *>(uVar4)->playParticleEffect((char const *)(uintptr_t)((uintptr_t)iRam00d9501c), (*(WCoord *)(uintptr_t)(&iStack_40)), 200, 0, 0, 1, 0x50, 0, (*(Ogre::ColorQuad *)(uintptr_t)(0xffffffff)), 0);
    uVar4 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x20)))(__b_p1);
    iStack_30 = ui01_fldd((uintptr_t)__b_p2, (1) * 4) * 100 + 0x32;
    iStack_2c = ui01_fldd((uintptr_t)__b_p2, (2) * 4) * 100 + 0x32;
    iStack_34 = ui01_fldd((uintptr_t)__b_p2, 0) * 100 + 0x32;
    uiadp_EffectManager_playSound_2(uVar4, &iStack_34, (uintptr_t)iRam00d95020, 0x3f800000, 0x3f800000, 6, 0xffffffff);
  }
  return;
}

static_assert(sizeof(BlockBasketFrame_layout32) == 264, "sizeof mismatch for BlockBasketFrame");
static_assert(offsetof(BlockBasketFrame_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockBasketFrame_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockBasketFrame_layout32, f00a9_u8) == 169, "offset mismatch");
static_assert(offsetof(BlockBasketFrame_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockBasketFrame_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BlockBasketFrame_layout32, _pad_002a) == 42, "offset mismatch");
static_assert(offsetof(BlockBasketFrame_layout32, _pad_002b) == 43, "offset mismatch");
static_assert(offsetof(BlockBasketFrame_layout32, _pad_00aa) == 170, "offset mismatch");
static_assert(offsetof(BlockBasketFrame_layout32, _pad_00bc) == 188, "offset mismatch");


static undefined4 auto_00d944dc(undefined4 param_1, int param_2, int *param_3, int *param_4, int param_5, undefined4 param_6, undefined4 param_7){
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar1 = iRam00d946f4;
  piVar8 = *(int **)(iRam00d946f0 + 0xd944f8);
  piVar11 = piVar8 + 0x12;
  do {
    iStack_30 = param_4[1] + piVar8[1];
    iStack_2c = param_4[2] + piVar8[2];
    iStack_34 = *param_4 + *piVar8;
    iVar2 = (**(code **)(**(int **)(param_2 + 0x90) + 0x3c))(*(int **)(param_2 + 0x90),&iStack_34);
    if (iVar2 == iVar1) {
      piVar3 = (int *)(**(code **)(*param_3 + 0xa4))();
      iStack_30 = param_4[1] + piVar8[1];
      iStack_2c = param_4[2] + piVar8[2];
      iStack_34 = *param_4 + *piVar8;
      iVar2 = (**(code **)(*piVar3 + 0x14))(piVar3,&iStack_34);
      if ((iVar2 != 0) &&
         (iVar2 = func_0x018414c4(iVar2,*(undefined4 *)(iRam00d946f8 + 0xd9459c),
                                  *(undefined4 *)(iRam00d946fc + 0xd9459e),0), iVar2 != 0)) {
        iVar5 = *(int *)(iVar2 + 0x2c);
        iVar9 = *(int *)(iVar2 + 0x28);
        iVar6 = *(int *)(iVar2 + 0x30);
        func_0x01884338(iRam00d94700 + iVar5 + (iVar9 * 0x1f + iVar6) * 0x1f,
                        *(undefined4 *)(param_5 + 8));
        for (piVar3 = *(int **)(extraout_r1 * 4 + *(int *)(param_5 + 4)); piVar3 != (int *)0x0;
            piVar3 = (int *)piVar3[5]) {
          while ((iVar9 != *piVar3 || (iVar5 != piVar3[1]))) {
            piVar3 = (int *)piVar3[5];
            if (piVar3 == (int *)0x0) goto code_r0x00d94602;
          }
          if (iVar6 == piVar3[2]) goto code_r0x00d9453e;
        }
code_r0x00d94602:
        iVar5 = func_0x00dd397c(iVar2,param_6,param_7);
        if (iVar5 != 0) {
          return 1;
        }
        iVar5 = *(int *)(iVar2 + 0x2c);
        iVar6 = *(int *)(iVar2 + 0x30);
        iVar9 = *(int *)(iVar2 + 0x28);
        iVar7 = iRam00d94700 + iVar5 + (iVar9 * 0x1f + iVar6) * 0x1f;
        func_0x01884338(iVar7,*(undefined4 *)(param_5 + 8));
        piVar10 = (int *)(*(int *)(param_5 + 4) + extraout_r1_00 * 4);
        piVar3 = (int *)*piVar10;
        if (piVar3 == (int *)0x0) {
          piVar4 = (int *)func_0x01843798(0x18);
          piVar4[5] = 0;
          *piVar4 = iVar9;
          piVar4[1] = iVar5;
          piVar4[2] = iVar6;
          *piVar10 = (intptr_t)piVar4;
        }
        else {
          while( true ) {
            if (((iVar9 == *piVar3) && (iVar5 == piVar3[1])) && (iVar6 == piVar3[2])) {
              piVar4 = piVar3;
              goto code_r0x00d946a2;
            }
            if ((int *)piVar3[5] == (int *)0x0) break;
            piVar3 = (int *)piVar3[5];
          }
          piVar4 = (int *)func_0x01843798(0x18);
          *piVar4 = iVar9;
          piVar4[1] = iVar5;
          piVar4[2] = iVar6;
          piVar4[5] = 0;
          piVar3[5] = (intptr_t)piVar4;
        }
code_r0x00d946a2:
        *(int *)(param_5 + 0xc) = *(int *)(param_5 + 0xc) + 1;
        piVar4[3] = iVar7;
        piVar4[4] = iVar2;
        iVar2 = auto_00d944dc((undefined4)(uintptr_t)(param_1), (int)(uintptr_t)(param_2), (int *)(uintptr_t)(param_3), (int *)(uintptr_t)(iVar2 + 0x28), (int)(uintptr_t)(param_5), (undefined4)(uintptr_t)(param_6), (undefined4)(uintptr_t)(param_7));
        if (iVar2 != 0) {
          return 1;
        }
      }
    }
code_r0x00d9453e:
    piVar8 = piVar8 + 3;
    if (piVar8 == piVar11) {
      return 0;
    }
  } while( true );
}



