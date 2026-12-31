/* class: RainbowGrassMaterial */
#include "gen/game/RainbowGrassMaterial.h"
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
static void auto_006d6878(int param_1 = 0, uint param_2 = 0, uint param_3 = 0);
extern "C" int func_0x00642448(...);
extern "C" int func_0x0066d9d4(...);
extern "C" int func_0x006ca37c(...);
extern "C" int func_0x006d6684(...);
extern "C" int func_0x006d6734(...);
extern "C" int func_0x006d67d8(...);
extern "C" int func_0x00a37c94(...);
extern "C" int func_0x00a37d78(...);
extern "C" int FUN_00a379c4(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam006d69fc = 0;
static uintptr_t iRam006d6a00 = 0;
static uintptr_t iRam006d6a04 = 0;
static uintptr_t iRam006d6a08 = 0;
static uintptr_t iRam006d6a0c = 0;

RainbowGrassMaterial::RainbowGrassMaterial()
{
}

RainbowGrassMaterial::~RainbowGrassMaterial()
{
}

// ---- init @ 006d62d8
void RainbowGrassMaterial::init(int arg1)
{
  // 原库仅把实参转交 BlockMaterial::init, 反编译体省略了透传参数.
  BlockMaterial::init(arg1);
  return;
}

// ---- getClassName @ 0x006d6260 ----
int RainbowGrassMaterial::getClassName() const
{
  // 原库返回 .rodata@0x19a6ab4 处的常量字符串.
  return (int)(intptr_t)"RainbowGrassMaterial";
}

// ---- getGeomName @ 0x006d6270 ----
int RainbowGrassMaterial::getGeomName()
{
  // 原库返回 .rodata@0x19a6718 处的常量字符串.
  return (int)(intptr_t)"hurbs";
}

void RainbowGrassMaterial::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::createBlockMesh(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), nullptr);
}

undefined4 RainbowGrassMaterial::getDestroyTexture(Block*, BlockTexDesc&)
{
  return (undefined4)0;
}

// ---- getTickRandomly @ 006d626c
undefined4 RainbowGrassMaterial::getTickRandomly()
{
  return 1;
}

void RainbowGrassMaterial::blockTick(World*, WCoord const&)
{
}

void RainbowGrassMaterial::onBlockPlacedBy(World*, WCoord const&, ClientPlayer*)
{
}

// ---- onNotify @ 0x006d6430
void RainbowGrassMaterial::onNotify(World* w1, WCoord const& p2, int)
{
  /* 与 BlockThicket::onNotify 字节级同形: 取世界代理做放置判定(虚槽 0xc4), 判定为零时
     按 vt[0xf0] 掉落本体(数量 0, 挖掘类型 1, 速度 1.0f), 再把该格置为 3 号空气. */
  WorldProxy* proxy = reinterpret_cast<WorldProxy*>(static_cast<uintptr_t>(w1->getWorldProxy()));
  if (this->canPutOntoPos(proxy, p2) == 0) {
    this->dropBlockAsItem(w1, p2, 0, static_cast<BLOCK_MINE_TYPE>(1), 1.0f);
    w1->setBlockAir(reinterpret_cast<uintptr_t>(&p2), 3);
  }
}

// ---- onFertilized @ 006d62d4
undefined4 RainbowGrassMaterial::onFertilized(World* arg1, WCoord const& arg2, int arg3)
{
  return 0;
}

uint RainbowGrassMaterial::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

void RainbowGrassMaterial::getBottomMaterial(int arg0, unsigned int arg1)
{
  auto_006d6878((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)));
}

undefined4 * RainbowGrassMaterial::getTopMaterial(int, unsigned int)
{
  return (undefined4 *)0;
}

// ---- newObject @ 006c5044 ----
undefined4 RainbowGrassMaterial::newObject()
{
  // 原库 func_0x00a37a0c(0xdc) 分配后就地构造本类.
  return (undefined4)(uintptr_t)new RainbowGrassMaterial();
}

static_assert(sizeof(RainbowGrassMaterial_layout32) == 220, "sizeof mismatch for RainbowGrassMaterial");
static_assert(offsetof(RainbowGrassMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(RainbowGrassMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(RainbowGrassMaterial_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(RainbowGrassMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(RainbowGrassMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(RainbowGrassMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(RainbowGrassMaterial_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(RainbowGrassMaterial_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(RainbowGrassMaterial_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(RainbowGrassMaterial_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(RainbowGrassMaterial_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(RainbowGrassMaterial_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(RainbowGrassMaterial_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(RainbowGrassMaterial_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(RainbowGrassMaterial_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(RainbowGrassMaterial_layout32, f00d8_u32) == 216, "offset mismatch");


static void auto_006d6878(int param_1, uint param_2, uint param_3){
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  uint uStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];
  
  if (param_2 < 0xf) {
    iVar7 = param_2 << 2;
  }
  else {
    iVar7 = 0;
    param_2 = 0;
  }
  iVar9 = param_1 + 0xc4;
  uStack_b4 = param_3;
  iVar2 = func_0x006d6684(iVar9,&uStack_b4);
  iVar10 = param_1 + 200;
  if (iVar10 == iVar2) {
    puVar4 = (undefined4 *)func_0x006d67d8(iVar9,&uStack_b4);
    uVar5 = func_0x00a37d78(0x3c);
    *puVar4 = uVar5;
    iVar2 = 0;
    do {
      piVar6 = (int *)func_0x006d67d8(iVar9,&uStack_b4);
      *(undefined4 *)(*piVar6 + iVar2) = 0;
      iVar2 = iVar2 + 4;
    } while (iVar2 != 0x3c);
  }
  iVar2 = iVar10;
  if (*(int *)(param_1 + 0xcc) != 0) {
    iVar3 = *(int *)(param_1 + 0xcc);
    iVar8 = iVar10;
    do {
      while (iVar2 = iVar3, uStack_b4 <= *(uint *)(iVar2 + 0x10)) {
        iVar3 = *(int *)(iVar2 + 8);
        iVar8 = iVar2;
        if (*(int *)(iVar2 + 8) == 0) goto code_r0x006d68d2;
      }
      piVar6 = (int *)(iVar2 + 0xc);
      iVar3 = *piVar6;
      iVar2 = iVar8;
    } while (*piVar6 != 0);
code_r0x006d68d2:
    if ((iVar10 != iVar2) && (iVar3 = iVar2, *(uint *)(iVar2 + 0x10) <= uStack_b4))
    goto code_r0x006d692c;
  }
  iVar3 = FUN_00a37a0c(0x18);
  uVar1 = uStack_b4;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(uint *)(iVar3 + 0x10) = uStack_b4;
  func_0x006d6734(&iStack_b0,iVar9,iVar2,iVar3 + 0x10);
  if (iStack_ac == 0) {
    FUN_00a379c4(iVar3);
    iVar3 = iStack_b0;
  }
  else {
    if ((iStack_b0 == 0) && (iVar10 != iStack_ac)) {
      bVar11 = uVar1 < *(uint *)(iStack_ac + 0x10);
    }
    else {
      bVar11 = true;
    }
    func_0x00a37c94(bVar11,iVar3,iStack_ac,iVar10);
    *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
  }
code_r0x006d692c:
  piVar6 = (int *)(*(int *)(iVar3 + 0x14) + iVar7);
  if (*piVar6 == 0) {
    iVar7 = func_0x0066d9d4(**(undefined4 **)(iRam006d69fc + 0x6d6954));
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xb0);
    if (iVar7 == 0) {
      func_0x00642448(auStack_a8,iRam006d6a0c + 0x6d69ea,uVar5);
    }
    else {
      func_0x00642448(auStack_a8,iRam006d6a00 + 0x6d6972,uVar5,uStack_b4,param_2);
    }
    func_0x00642448(auStack_68,iRam006d6a04 + 0x6d6986,
                    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xb0));
    iVar7 = func_0x006ca37c(**(undefined4 **)(iRam006d6a08 + 0x6d6992),auStack_a8,auStack_68,
                            *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c4),param_2,uStack_b4,1);
    *piVar6 = iVar7;
  }
  return;
}



